#pragma once
#include "DSVatTu.h"
#define MAXDS 1000
#define MAXNV 500
#define KHOIDAUMANV 15570000

// ========================= CTHD ===========================

#define MAXCTHOADON 20

struct CTHoaDon{
	char maVatTu[10];
	double soLuong;
	long donGia;
	double VAT;
};

struct DanhSachCTHoaDon{
	CTHoaDon dsChiTiet[MAXCTHOADON];
	int soLuong=0;
};


void ThemCTHoaDon(CTHoaDon dsCTHoaDon[], CTHoaDon& ctHoaDon, int& soLuong)
{
	dsCTHoaDon[soLuong] = ctHoaDon;
	soLuong++;
}

void XoaCTHoaDon(CTHoaDon cTHoaDon[], int& n, int i)
{
	for(; i<n-1; i++)
		cTHoaDon[i] = cTHoaDon[i+1];
	
	n--;
}

void HieuChinhCTHoaDon(CTHoaDon ctDSHoaDon[], CTHoaDon& ctHoaDon, int i)
{
	ctDSHoaDon[i] = ctHoaDon;
}


// ============================================= HD ===============================
#define MADAUHD 15500000

struct NgayLap{
	int ngay;
	int thang;
	int nam;
};

struct HoaDon{
	char soHoaDon[10];
	NgayLap ngayLapHoaDon;
	char loai;
	DanhSachCTHoaDon ctHoaDon;
};

struct NodeHoaDon{
	HoaDon hoaDon;
	NodeHoaDon* next=NULL;
};

NodeHoaDon* KhoiTaoNode(HoaDon a)
{
	NodeHoaDon* p = new NodeHoaDon;
	p->hoaDon = a;
	p->next = NULL;
	
	return p;
}

void ThemHoaDon(NodeHoaDon*& ds, HoaDon a)
{
	if(ds == NULL)
		ds = KhoiTaoNode(a);
	else
	{
		NodeHoaDon* p = KhoiTaoNode(a);
		p->next = ds;
		ds = p;
	}
}



// =================== NV ===============================
struct NhanVien{
	char maNhanVien[10];
	char ho[30];
	char ten[10];
	bool phai;
	NodeHoaDon* dsHoaDon = NULL;
};

struct DanhSachNhanVien{
	NhanVien* dsNhanVien[MAXNV];
	int soLuong=0;
};


void HoanViNV(NhanVien*& a, NhanVien*& b)
{
	NhanVien tam = *a;
	*a = *b;
	*b = tam;
}

void QuickSort(NhanVien* dsNhanVien[], int trai, int phai)
{
	if(trai >= phai)
		return;
	
	char* truc = dsNhanVien[(trai + phai)/2]->ten;
	int i = trai, j = phai;
	while( i<j)
	{
		while(KiemTra(dsNhanVien[i]->ten, truc) > 0)
			i++;
		while(KiemTra(dsNhanVien[j]->ten, truc) < 0)
			j--;
		
		if(i <= j)
		{
			if(i<j)
				HoanViNV(dsNhanVien[i], dsNhanVien[j]);
			i++;
			j--;
		}
	}
	
	QuickSort(dsNhanVien, trai, j);
	QuickSort(dsNhanVien, i, phai);
}

void TongSapXep(NhanVien* dsNhanVien[], int soLuong)
{
	QuickSort(dsNhanVien, 0, soLuong-1);
	
	for(int i=0; i<soLuong-1; i++)
	{
		if(strcmp(dsNhanVien[i]->ten, dsNhanVien[i+1]->ten) == 0)
		{
			for(int j = i+1; j<soLuong; j++)
			{
				if(strcmp(dsNhanVien[i]->ten, dsNhanVien[j]->ten) != 0)
					break;
				if(strcmp(dsNhanVien[i]->ho, dsNhanVien[j]->ho) > 0)
					HoanViNV(dsNhanVien[i], dsNhanVien[j]);
			}
		}
	}
}

void ThemNhanVien(NhanVien* dsNhanVien[], NhanVien nhanVien, int& soLuong)
{
	dsNhanVien[soLuong] = new NhanVien;
	*dsNhanVien[soLuong] = nhanVien;
	soLuong++;
	TongSapXep(dsNhanVien, soLuong);
}

void XoaNhanVien(NhanVien* dsNhanVien[], int& n, int i)
{
	for(i; i<n-1; i++)
		*dsNhanVien[i] = *dsNhanVien[i+1];
		
	n--;
}

void GiaiPhongHoaDon(NodeHoaDon*& dsHoaDon)
{
	NodeHoaDon* p;
	while(dsHoaDon != NULL)
	{
		p = dsHoaDon;
		dsHoaDon = dsHoaDon->next;
		delete p;
	}
}

void GiaiPhongNhanVien(NhanVien* dsNhanVien[], int soLuong)
{
	for(int i=0; i<soLuong; i++)
	{
		GiaiPhongHoaDon(dsNhanVien[i]->dsHoaDon);
	}
	delete[] dsNhanVien;
}

// ============== FILE =============================

void SaveDetailBills(ofstream& outDetailBill, CTHoaDon a[], int soLuong, char ma[])
{
	for(int i=0; i<soLuong; i++)
	{
		outDetailBill << ma << endl;
		outDetailBill << a[i].maVatTu << "," << a[i].soLuong << "," << a[i].donGia << "," << a[i].VAT << endl;
	}
}

void SaveBill(ofstream& outBill, HoaDon a)
{
	outBill << a.soHoaDon << "," << a.ngayLapHoaDon.ngay << "/" << a.ngayLapHoaDon.thang << "/" << a.ngayLapHoaDon.nam << "," << a.loai << endl;
}	

void SaveBills(ofstream& outBill, ofstream& outDetailBill, NodeHoaDon* ds, char ma[])
{
	for(ds; ds != NULL; ds = ds->next)
	{
		outBill << ma << endl;
		SaveBill(outBill, ds->hoaDon);
		SaveDetailBills(outDetailBill, ds->hoaDon.ctHoaDon.dsChiTiet, ds->hoaDon.ctHoaDon.soLuong, ds->hoaDon.soHoaDon);
	}
}

void SaveEmp(ofstream& outEmp, NhanVien nhanVien)
{
	string s;
	s = nhanVien.maNhanVien;
	if(s[0]<'0' || s[0]>'9')
		s.erase(s.begin() + 0);
	outEmp << s << "," << nhanVien.ho << "," << nhanVien.ten << ",";
	if(nhanVien.phai == 1)
		outEmp << "Nam" << endl;
	else
		outEmp << "Nu" << endl;
}	

void SaveEmps(NhanVien* dsNhanVien[], int& soLuong)
{
	ofstream outEmp;
	outEmp.open("Data/EmployeesInfo.txt", ios_base::out);
	ofstream outBill;
	outBill.open("Data/BillInfo.txt", ios_base::out);
	ofstream outDetailBill;
	outDetailBill.open("Data/DetailBillInfo.txt", ios_base::out);
	
	outEmp << soLuong << endl;
	
	for(int i=0; i<soLuong; i++)
	{
		SaveEmp(outEmp, *dsNhanVien[i]);
		SaveBills(outBill, outDetailBill, dsNhanVien[i]->dsHoaDon, dsNhanVien[i]->maNhanVien);
	}
	
	outEmp.close();
	outBill.close();
	outDetailBill.close();
}

// ============= LOADFILE ==========================
void DocDetailBill(CTHoaDon& a, ifstream& inDetailBill)
{
	char c;
	inDetailBill.getline(a.maVatTu, sizeof(a.maVatTu), ',');
	inDetailBill >> a.soLuong;
	inDetailBill >> c;
	inDetailBill >> a.donGia;
	inDetailBill >> c;
	inDetailBill >> a.VAT;
	inDetailBill.ignore();
}

void LoadFileDetailBill(ifstream& inDetailBill, CTHoaDon ds[], char ma[], int& soLuong)
{
	string temp;
	char maHD[10];
	while(!inDetailBill.eof())
	{
		getline(inDetailBill, temp);
		if(temp.length() > 10)
			continue;
			
		strcpy(maHD, temp.c_str());
		
		if(strcmp(ma, maHD) == 0)
		{
			DocDetailBill(ds[soLuong], inDetailBill);
			cout << ds[soLuong].soLuong << endl;
			soLuong++;
		}
	}
}

void DocBill(HoaDon& a, ifstream& inBill)
{
	char c;
	inBill.getline(a.soHoaDon, sizeof(a.soHoaDon), ',');
	inBill >> a.ngayLapHoaDon.ngay;
	inBill >> c;
	inBill >> a.ngayLapHoaDon.thang;
	inBill >> c;
	inBill >> a.ngayLapHoaDon.nam;
	inBill >> c;
	inBill >> a.loai;
	inBill.ignore();
}

void LoadFileBill(ifstream& inBill, NodeHoaDon*& ds, char ma[])
{
	string temp;
	char maNV[10];
	HoaDon hoaDon;
	
//	cout << 3 << endl;
	while(!inBill.eof())
	{
//		cout << 1 << endl;
		getline(inBill, temp);
		if(temp.length() > 10)
			continue;
			
		strcpy(maNV, temp.c_str());
		if(strcmp(ma, maNV) == 0)
		{
			DocBill(hoaDon, inBill);
			
			ifstream inDetailBill;
			inDetailBill.open("Data/DetailBillInfo.txt", ios_base::in);
			LoadFileDetailBill(inDetailBill, hoaDon.ctHoaDon.dsChiTiet, hoaDon.soHoaDon, hoaDon.ctHoaDon.soLuong);
			
			ThemHoaDon(ds, hoaDon);
			cout << hoaDon.soHoaDon << " " <<hoaDon.ngayLapHoaDon.ngay << endl;
			
			inDetailBill.close();
		}
	}
//	
}

void DocEmp(NhanVien& nhanVien, ifstream& inItem)
{
	char tam[10];
	inItem.getline(nhanVien.maNhanVien, sizeof(nhanVien.maNhanVien), ',');
	inItem.getline(nhanVien.ho, sizeof(nhanVien.ho), ',');
	inItem.getline(nhanVien.ten, sizeof(nhanVien.ten), ',');
	inItem.getline(tam, sizeof(tam));
	
	if(strcmp(tam, "Nam") == 0)
		nhanVien.phai = true;
	else
		nhanVien.phai = false;
//	cout << nhanVien.maNhanVien << endl;
}

void LoadFile(NhanVien* dsNhanVien[], int& soLuong)
{
	ifstream inEmp;
	inEmp.open("Data/EmployeesInfo.txt", ios_base::in);

	inEmp >> soLuong;
//	inEmp.ignore();
	for(int i=0; i<soLuong; i++)
	{
		ifstream inBill;
		inBill.open("Data/BillInfo.txt", ios_base::in);
		dsNhanVien[i] = new NhanVien;
		DocEmp(*dsNhanVien[i], inEmp);
		LoadFileBill(inBill, dsNhanVien[i]->dsHoaDon, dsNhanVien[i]->maNhanVien);
		inBill.close();
	}
	inEmp.close();
}
