#pragma once
#include "Mylib2.h"
#define MAXVT 10000
#define MA 10500000

using namespace std;

struct VatTu{
	char maVatTu[10];
	char tenVatTu[40];
	char donViTinh[10];
	double soLuongTon;
//	Material()
//	{
//		maVatTu[0]='\0';
//		tenVatTu[0]='\0';
//		donViTinh[0]='\0';
//	}
};

struct NodeVatTu{
	VatTu vatTu;
	NodeVatTu* left = NULL;
	NodeVatTu* right = NULL;
};

struct DanhSachVatTu{
	NodeVatTu* roots = NULL;
	int soLuong = 0;
};


// Them vat tu vao cay
int LayMa(bool check[])
{
	int i;
	while(true)
	{	
		i = rand() % (10000 - 1) + 1;
		if(check[i] == false)
		{
			check[i] = true;
			break;
		}
	}
	return MA + i;
}

NodeVatTu* KhoiTaoNode(VatTu& vatTu)
{
	NodeVatTu* p = new NodeVatTu;
	p->vatTu = vatTu;
	p->left = NULL;
	p->right = NULL;
	return p;
}

NodeVatTu* ThemVaoCay(NodeVatTu*& dsVT, VatTu& ctVatTu, int& soLuong)
{	
//	cout << soLuong << endl;
	if(dsVT == NULL)
	{
		dsVT = KhoiTaoNode(ctVatTu);
		soLuong++;
//		cout << soLuong << endl;
	}
	else
	{
		if(strcmp(dsVT->vatTu.maVatTu, ctVatTu.maVatTu) > 0)
			dsVT->left = ThemVaoCay(dsVT->left, ctVatTu, soLuong);
		else
			dsVT->right = ThemVaoCay(dsVT->right, ctVatTu, soLuong);
	}
	return dsVT;
}

void ThemVatTu(NodeVatTu*& dsVT, VatTu& vatTu, int& soLuongVatTu)
{
	ThemVaoCay(dsVT, vatTu, soLuongVatTu);
	
//	cout << soLuongVatTu << endl;
}


void Xuat(NodeVatTu* dsVT)
{
	if(dsVT == NULL)
		return;
//	if(dsVT != NULL)
//	{
		Xuat(dsVT->left);
		cout << dsVT->vatTu.maVatTu << endl;
		Xuat(dsVT->right);
//	}
}


// Xoa node
void TimNodeThe(NodeVatTu*& nodeXoa, NodeVatTu*& nodeThe)
{
	if(nodeThe->right != NULL)
		TimNodeThe(nodeXoa, nodeThe->right);
	else
	{
		nodeXoa->vatTu = nodeThe->vatTu;
		nodeXoa = nodeThe;
		nodeThe = nodeThe->left;
	}
}

void XoaVatTu(NodeVatTu*& dsVT, char maVatCanXoa[], int& soLuong)
{
	if(dsVT == NULL)
	{
//		cout << 4 << endl;
		return;
	}
	else
	{
//		int kiemTra = KiemTra(dsVT->vatTu.maVatTu, maVatCanXoa);
		
		if(strcmp(dsVT->vatTu.maVatTu, maVatCanXoa) > 0 )
		{
			cout << 3 << endl;
			XoaVatTu(dsVT->left, maVatCanXoa, soLuong);
		}
		else if(strcmp(dsVT->vatTu.maVatTu, maVatCanXoa) < 0)
		{
			cout << 2 << endl;
			XoaVatTu(dsVT->right, maVatCanXoa, soLuong);
		}	
		else
		{
//			cout << 1 << endl;
			NodeVatTu* vatTuBiXoa = dsVT;
			
			if(dsVT->left == NULL)
				dsVT = dsVT->right;
			else if(dsVT->right == NULL)
				dsVT = dsVT->left;
			else
				TimNodeThe(vatTuBiXoa, dsVT->left);
			
//			cout << 2 << endl;
			delete vatTuBiXoa;
		}
	}
}



// Hieu chinh vat tu
void HieuChinhVT(NodeVatTu*& dsVT, VatTu vatHieuChinh)
{
	if(dsVT == NULL)
		return;
		
	if(stricmp(dsVT->vatTu.maVatTu, vatHieuChinh.maVatTu) > 0)
		HieuChinhVT(dsVT->left, vatHieuChinh);
	else if(stricmp(dsVT->vatTu.maVatTu, vatHieuChinh.maVatTu) < 0)
		HieuChinhVT(dsVT->right, vatHieuChinh);
	else
	{		
		dsVT->vatTu = vatHieuChinh;
//		strcpy(dsVT->vatTu.tenVatTu, vatHieuChinh.tenVatTu);
//		strcpy(dsVT->vatTu.donViTinh, vatHieuChinh.donViTinh);	
	}		
}


NodeVatTu* ChuanHoaMaVT(NodeVatTu* dsVT)
{
	if(dsVT == NULL)
		return dsVT;
	ChuanHoaMa(dsVT->vatTu.maVatTu);
	ChuanHoaMaVT(dsVT->left);
	ChuanHoaMaVT(dsVT->right);
}
// =============== Xuat ===================
void SaoChep(NodeVatTu* dsVT, VatTu* dsMangVT[], int i)
{
	if(dsVT == NULL)
		return;
		
//	if(dsVT != NULL)
//	{
		while(true)
		{
			if(dsMangVT[i] != NULL)
				i++;
			else
				break;	
		}
		dsMangVT[i] = new VatTu;
		*dsMangVT[i] = dsVT->vatTu;
		SaoChep(dsVT->left, dsMangVT, i);
		SaoChep(dsVT->right, dsMangVT, i);
//	}
}

void HoanVi(VatTu*& a, VatTu*& b)
{
	VatTu tam = *a;
	*a = *b;
	*b = tam;
}

void QuickSort(VatTu* dsMangVT[], int trai, int phai)
{
	if(trai >= phai)
		return;
	
	char* truc = dsMangVT[(trai + phai)/2]->tenVatTu;
	int i = trai, j = phai;
	while( i<j)
	{
		while(KiemTra(dsMangVT[i]->tenVatTu, truc) > 0)
			i++;
		while(KiemTra(dsMangVT[j]->tenVatTu, truc) < 0)
			j--;
		
		if(i <= j)
		{
			if(i<j)
				HoanVi(dsMangVT[i], dsMangVT[j]);
			i++;
			j--;
		}
	}
	
	QuickSort(dsMangVT, trai, j);
	QuickSort(dsMangVT, i, phai);
}

void ChuyenCaySangMang(NodeVatTu*& dsVT, VatTu* dsMangVT[], int soLuong)
{
	SaoChep(dsVT, dsMangVT, 0);
	QuickSort(dsMangVT, 0, soLuong-1);
}

void XoaPhanTuMang(VatTu* ds[], int n, int i)
{
	for(i; i<n; i++)
	{
		ds[i] = ds[i+1];
	}
}

void GiaiPhongVatTu(NodeVatTu*& dsVT)
{
	if(dsVT == NULL)
		return;
	GiaiPhongVatTu(dsVT->left);
	GiaiPhongVatTu(dsVT->right);
	
	delete dsVT;
	dsVT = NULL;
}

// ============== FILE =============================


void SaveNode(NodeVatTu*& dsVT, ofstream& outItem)
{
	if(dsVT != NULL)
	{
		outItem << dsVT->vatTu.maVatTu << "," << dsVT->vatTu.tenVatTu << "," << dsVT->vatTu.donViTinh << "," << dsVT->vatTu.soLuongTon << endl;
		SaveNode(dsVT->left, outItem);
		SaveNode(dsVT->right, outItem);
	}
}	

void SaveItem(NodeVatTu*& dsVT, int& soLuong)
{
	ofstream outItem;
	outItem.open("Data/ItemInfo.txt", ios_base::out);
	outItem << soLuong << endl;
	SaveNode(dsVT, outItem);
	outItem.close();
}


void Doc(VatTu& item, ifstream& inItem)
{
	inItem.getline(item.maVatTu, sizeof(item.maVatTu), ',');
//	cout << item.maVatTu << endl;
	inItem.getline(item.tenVatTu, sizeof(item.tenVatTu), ',');
//	cout << item.tenVatTu << endl;
	inItem.getline(item.donViTinh, sizeof(item.donViTinh), ',');
//	cout << item.donViTinh << endl;
	inItem >> item.soLuongTon;
//	cout << item.soLuongTon << endl;
	inItem.ignore();
}

void LoadFile(NodeVatTu*& dsVT, int& soLuong, bool check[])
{
	ifstream inItem;
	int count;
	inItem.open("Data/ItemInfo.txt", ios_base::in);
	inItem >> count;
	inItem.ignore();
	for(int i=0; i<count; i++)
	{
		VatTu item;
		Doc(item, inItem);
		int temp = ChuyenChuoiSangInt(item.maVatTu) - MA;
		check[temp] = false;
		ThemVatTu(dsVT, item, soLuong);
	}
	inItem.close();
}
