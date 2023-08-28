#pragma once
#include "Mylib2.h"
#define MAXVT 10000
#define KHOIDAUMAVT 10500000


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
NodeVatTu* KhoiTaoNode(VatTu& vatTu)
{
	NodeVatTu* p = new NodeVatTu;
	p->vatTu = vatTu;
	p->left = NULL;
	p->right = NULL;
	return p;
}

NodeVatTu* ThemVatTu(NodeVatTu*& dsVT, VatTu& ctVatTu, int& soLuong)
{	
	if(dsVT == NULL)
	{
		dsVT = KhoiTaoNode(ctVatTu);
		soLuong++;
//		cout << soLuong << endl;
	}
	else
	{
		if(strcmp(dsVT->vatTu.maVatTu, ctVatTu.maVatTu) > 0)
			dsVT->left = ThemVatTu(dsVT->left, ctVatTu, soLuong);
		else
			dsVT->right = ThemVatTu(dsVT->right, ctVatTu, soLuong);
	}
	return dsVT;
}

//void ThemVatTu(NodeVatTu*& dsVT, VatTu& vatTu, int& soLuongVatTu)
//{
//	ThemVaoCay(dsVT, vatTu, soLuongVatTu);
//}


//void Xuat(NodeVatTu* dsVT)
//{
//	if(dsVT == NULL)
//		return;
//
//		Xuat(dsVT->left);
//		cout << dsVT->vatTu.maVatTu << endl;
//		Xuat(dsVT->right);
//
//}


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
		return;
	else
	{
		
		if(strcmp(dsVT->vatTu.maVatTu, maVatCanXoa) > 0 )
		{
			XoaVatTu(dsVT->left, maVatCanXoa, soLuong);
		}
		else if(strcmp(dsVT->vatTu.maVatTu, maVatCanXoa) < 0)
		{
			XoaVatTu(dsVT->right, maVatCanXoa, soLuong);
		}	
		else
		{
			NodeVatTu* vatTuBiXoa = dsVT;
			
			if(dsVT->left == NULL)
				dsVT = dsVT->right;
			else if(dsVT->right == NULL)
				dsVT = dsVT->left;
			else
				TimNodeThe(vatTuBiXoa, dsVT->left);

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

//
//NodeVatTu* ChuanHoaMaVT(NodeVatTu* dsVT)
//{
//	if(dsVT == NULL)
//		return dsVT;
//	ChuanHoaMa(dsVT->vatTu.maVatTu);
//	ChuanHoaMaVT(dsVT->left);
//	ChuanHoaMaVT(dsVT->right);
//}
// =============== Xuat ===================

void HoanVi(VatTu& a, VatTu& b)
{
	VatTu tam = a;
	a = b;
	b = tam;
}

void QSortItem(VatTu dsMangVT[], int trai, int phai)
{
	if(trai >= phai)
		return;
	
	char* truc = dsMangVT[(trai + phai)/2].tenVatTu;
	int i = trai, j = phai;
	while( i<j)
	{
		while(strcmp(dsMangVT[i].tenVatTu, truc) < 0)
			i++;
		while(strcmp(dsMangVT[j].tenVatTu, truc) > 0)
			j--;
		
		if(i <= j)
		{
			if(i<j)
				HoanVi(dsMangVT[i], dsMangVT[j]);
			i++;
			j--;
		}
	}
	
	QSortItem(dsMangVT, trai, j);
	QSortItem(dsMangVT, i, phai);
}

void XoaPhanTuMang(VatTu ds[], int n, int i)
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
	
	free(dsVT);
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
		int temp = ChuyenChuoiSangInt(item.maVatTu) - KHOIDAUMAVT;
		check[temp] = false;
		ThemVatTu(dsVT, item, soLuong);
	}
	inItem.close();
}
