#include <graphics.h>
#include "DSNhanVien.h"
#include "BatChuot.h"
int Count;
using namespace std;

void VeMenu();
void NoiBatMuc(int sttMenuChinh, char menu[][30], int HL_COLOR);
void VeMenuPhu(int sttMenuChinh, char menu[][30]);
void VeLaiNen();
void VeKhung(int x, int y, char noiDung[], bool daChon, int mauNen, int mauChu);
void VeMuc2Chon(int x, int y, char noiDung[], char noiDungMucChon[][30], bool chonTrai, int mauNen, int mauChu);
void VeMucChonNgay(int x, int y, char noiDungMucChon[], int viTri, int mauNen, int mauChu);
void VeKhungCheck(char khungNoiDung[][30], int kieuKhung, bool mucChonTren, int mucChonDuoi);
void VeKhungNoiDung(char khungNoiDung[][30], char noiDung2Chon[][30], int viTriKhung[], int SoLuongKhung, int H, int W, int mucChon, int muc2Chon, bool viTri2Chon, int muc3Chon, int viTri3Chon);
void BangDanhSach(char noiDung[][30], int sizeKhung[], int soLuong, int H, int W);
void NutThem(int mauNen, int mauChu);
void NutXoaHieuChinhThoat(int x, int y, int kieu);
void Guild();
void About();
// ==================================

void RemoveAndAdjust(char ID[], int kieuKhung, int& viTri, int& triMuc);
void MucThongTin(char a1[], char a2[], char a3[], char a4[], char a5[], char a6[] , int x, int check);

// =============== Item ====================
void XuatThongTinItem(VatTu vatTu, int i, int y);
void AddItem(NodeVatTu*& dsVT, bool check[], int&soLuong);
void TaoMangItem(NodeVatTu* dsVT, VatTu* dsMangVT);
int TraMaItem(VatTu* mangVT[], char ID[], int n);
void RemoveItem(NodeVatTu*& dsVT, VatTu* mangVT[], int& soLuong);
NodeVatTu* NhapAdjustItem(NodeVatTu*& dsVT, VatTu& vatTu);
void AdjustItem(NodeVatTu*& dsVT, VatTu* mangVT[], int soLuong);
void ListItem(NodeVatTu* dsVT, VatTu* mangVT[], int soLuong);
void Items(DanhSachVatTu& rood, bool check[]);

// ============== Emp =====================
void XuatThongTinEmp(NhanVien nhanVien, int i, int y);
void AddEmp(NhanVien* dsNhanVien[], int& soLuong, bool check[]);
int TraMaEmp(NhanVien* dsNhanVien[], char ID[], int n);
void RemoveEmp(NhanVien* dsNhanVien[], int& soLuong, bool check[]);
void NhapAdjustEmp(NhanVien& nhanVien);
void AdjustEmp(NhanVien* dsNhanVien[], int soLuong);
void ListEmp(NhanVien* dsNhanVien[], int soLuong);
void Employee(DanhSachNhanVien& ds, bool checkID[]);

// ============= BIll =====================
int KiemTraItem(NodeVatTu*& dsVatTu, char ma[], char kieu, double soLuong);
void BangNoiDungDetailBill(NodeVatTu*& dsVatTu, CTHoaDon ctHoaDon[], int& n, bool check, char kieu);
void XuatThongTinDetailBill(CTHoaDon chiTiet, int i, int x, int y, bool kieu);
void ThemLaiSoLuongXoa(NodeVatTu*& dsVatTu, char ma[], double soLuong);
void DetailBill(NodeVatTu*& dsVatTu, CTHoaDon ctHoaDon[], int& n, char kieu);
void BangChiTietBill(HoaDon hoaDon, char maNV[]);
void AddBill(NodeVatTu*& dsVatTu, NhanVien* dsNhanVien[], int soLuongNV, int thuTu);
bool CheckCodeBill(NodeHoaDon* node, HoaDon& a, char ID[]);
void CheckBill(NhanVien* dsNhanVien[], int n);
void Bill(NodeVatTu*& dsVatTu, NhanVien* dsNhanVien[], int soLuongNV);

// ============ Statis ==================
void KhungStatis(char khungNoiDung[][30], int viTriChon);
void XuatTungThongTinBatStatis(HoaDon hoaDon, char ho[30], char ten[10], char giaTriDon[20], int i, int x, int y);
void ChuyenThoiGianBill(NgayLap thoiGian, char a[10]);
void NoiChuoiThoiGianSoSanh(char thoiGian[], char ngay[], char thang[], char nam[]);
double TinhGiaTriBill(CTHoaDon ctHoaDon[], int soLuong);
bool InStatisOfBill(NhanVien* dsNhanVien[], int soLuongNV, char thoiGianDau[15], char thoiGianCuoi[15]);
void LayTenVatTu(NodeVatTu* dsVatTu, char tenVatTu[], char ID[]);
void XuatTungThongTinStatisTopItem(char ID[], char tenVatTu[10], double doanhThu, int i, int x, int y);
bool InStatisTopItem(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuongNV, char thoiGianDau[15], char thoiGianCuoi[15]);
void NhapStatis(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuongNV, int kieu, char khungNoiDungNhap[][30]);
void StatisOfBill(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuong);
void StatisTopItem(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuong);
void Statis(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuong);

// ============ Help ======================
void Help();

// ============ Tong ======================
void MenuTong(DanhSachVatTu& tongNguonVatTu, DanhSachNhanVien& tongNguonNhanVien);


int main()
{
	DanhSachVatTu tongNguonVatTu;
	DanhSachNhanVien tongNguonNhanVien;
	MenuTong(tongNguonVatTu, tongNguonNhanVien);
	GiaiPhongVatTu(tongNguonVatTu.roots);
	GiaiPhongNhanVien(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
	return 0;
}

void VeMenu()
{
	// Ve nen menu chinh
	setbkcolor(MAU_NEN);
	cleardevice();	// Xoa man hinh
	setbkcolor(MAU_MENU);
	setfillstyle(SOLID_FILL, MAU_MENU);
	bar(0, 0, WD_WIDTH+500, 25);
	
	// Ve cac muc menu chinh
	setcolor(WHITE);
	setusercharsize(1, 2, 1, 2);
	settextstyle(COMPLEX_FONT, 0, USER_CHAR_SIZE);
	for (int i = 0; i < MAX_MENU; i++)
	{
		outtextxy(ViTriMucMenu[i], 2, MenuChinh[i]);
		ViTriMucMenu[i+1] = ViTriMucMenu[i] + textwidth(MenuChinh[i]) + DIS_MENUX;
	}
	setfillstyle(SOLID_FILL, WHITE);
	bar(1140, 0, 1198, 24);
	setbkcolor(WHITE);
	setcolor(RED);
	outtextxy(1160, 2, "X");
	
	// Gach duoi menu chinh
	setcolor(BLACK);
	setlinestyle(SOLID_LINE, EMPTY_FILL, NORM_WIDTH);
	line(0, 25, WD_WIDTH+500, 25);
}

// Ve noi bat len
void NoiBatMuc(int sttMenuChinh, char menu[][30], int HL_COLOR)
{
	setbkcolor(MAU_NEN);
	VeMenu();
	setbkcolor(HL_COLOR);
	setfillstyle(SOLID_FILL, HL_COLOR);
	setcolor(WHITE);
//	settextstyle(COMPLEX_FONT, 0, C_SIZE);
	if(sttMenuChinh == 5)
	{
		bar(1165, 0, 1200, 25);
		outtextxy(1175, 2, "X");
	}
	else
	{
		bar(ViTriMucMenu[sttMenuChinh]-DIS_MENUX/2, 0, ViTriMucMenu[sttMenuChinh+1]-DIS_MENUX/4-10, 25);
		outtextxy(ViTriMucMenu[sttMenuChinh], 2, menu[sttMenuChinh]);
	}
}

// Tao ra chuc nang cua tung muc
void VeMenuPhu(int sttMenuChinh, char menu[][30])
{
	int MAX;	//so luong muc trong menu phu
	switch(sttMenuChinh)
	{
		case 0: 
		{
			MAX = 4;
			break;
		}
		case 1: 
		{
			MAX = 4;
			break;
		}
		case 2: 
		{
			MAX = 2;
			break;
		}
		case 3: 
		{
			MAX = 2;
			break;
		}
		case 4: 
		{
			MAX = 2;
			break;
		}
		
	}
	setbkcolor(HIGHTLIGHT);
	setfillstyle(SOLID_FILL, HIGHTLIGHT);
//	setusercharsize(1, 2, 1, 2);
	setcolor(WHITE);
//	settextstyle(COMPLEX_FONT, 0, 2);
	
	// in nen menu phu
	bar(ViTriMucMenu[sttMenuChinh]-DIS_MENUX/2, 
	26, 
	ViTriMucMenu[sttMenuChinh]-DIS_MENUX/2+KichThuocMenuPhu[sttMenuChinh], 
	26+ViTriMucMenuPhu[MAX]);
	
//	cout << ViTriMucMenu[sttMenuChinh]-DIS_MENUX/2<< " "<< 	26 << " "<< ViTriMucMenu[sttMenuChinh]-DIS_MENUX/2+KichThuocMenuPhu[sttMenuChinh]<< " "<< 	26+ViTriMucMenuPhu[MAX] << endl;
	// in cac muc menu phu
	for (int i = 0; i < MAX; i++)
	{
		outtextxy(ViTriMucMenu[sttMenuChinh], 27+ViTriMucMenuPhu[i]+DIS_MENUY/2, menu[i]);
	}
}

// Ve lai khung nen
void VeLaiNen()
{
	setbkcolor(MAU_NEN);
	setfillstyle(SOLID_FILL, MAU_NEN);
	bar(0, 26, WD_HEIGHT, WD_WIDTH);
}

// Khung noi dung
void VeKhung(int x, int y, char noiDung[], bool daChon, int mauNen, int mauChu)
{
//	setbkcolor(mauNen);
	setcolor(mauChu);
	outtextxy(x, y, noiDung);
	int H = textheight(noiDung);
	int W = 275;
	int dis = 175;
	
	if(daChon)
		setfillstyle(SOLID_FILL, WHITE);
	else
		setfillstyle(SOLID_FILL, BLACK);
	bar(x+dis-1, y-2-1, x+dis+W+1, y+2+textheight(noiDung)+1);
	
	setfillstyle(SOLID_FILL, TEXTBOX);
	bar(x+dis, y-2, x+dis+W, y+2+textheight(noiDung));
}

// Ve phan có 2 nut chon. vd: gioi tinh Nam : Nu
void VeMuc2Chon(int x, int y, char noiDung[], char noiDungMucChon[][30], bool chonTrai, int mauNen, int mauChu)
{
	setbkcolor(mauNen);
	setcolor(mauChu);
	outtextxy(x, y, noiDung);
	int H = textheight(noiDung);
	int W = 275;
	int rad = H / 2 - 2;
	int dis1 = 180;
	int dis2 = 320;
	outtextxy(x + dis2 + H, y, noiDungMucChon[1]);
	outtextxy(x + dis1 + H, y, noiDungMucChon[0]);
	setfillstyle(SOLID_FILL, GREEN);
	
//	cout << x+dis1<< " "<< y+H/2<< " "<< rad << " " << x+dis2;
	if (chonTrai)
	{
		setcolor(WHITE);
		setlinestyle(SOLID_LINE, 1, NORM_WIDTH);
		circle(x+dis1, y+H/2, rad);
		setfillstyle(SOLID_FILL, GREEN);
		setcolor(BLACK);
		circle(x+dis1, y+H/2, rad-2);
		floodfill(x+dis1, y+H/2, BLACK);
		
		setcolor(WHITE);
		setlinestyle(SOLID_LINE, 1, NORM_WIDTH);
		circle(x+dis2, y+H/2, rad);
		setfillstyle(SOLID_FILL, mauNen);
		setcolor(BLACK);
		circle(x+dis2, y+H/2, rad-2);
		floodfill(x+dis2, y+H/2, BLACK);
	}
	else
	{
		setcolor(WHITE);
		setlinestyle(SOLID_LINE, 1, NORM_WIDTH);
		circle(x+dis1, y+H/2, rad);
		setfillstyle(SOLID_FILL, mauNen);
		setcolor(BLACK);
		circle(x+dis1, y+H/2, rad-2);
		floodfill(x+dis1, y+H/2, BLACK);
		
		setcolor(WHITE);
		setlinestyle(SOLID_LINE, 1, NORM_WIDTH);
		circle(x+dis2, y+H/2, rad);
		setfillstyle(SOLID_FILL, GREEN);
		setcolor(BLACK);
		circle(x+dis2, y+H/2, rad-2);
		floodfill(x+dis2, y+H/2, BLACK);
	}
	
	setfillstyle(SOLID_FILL, TEXTBOX);
}

// 
void VeMucChonNgay(int x, int y, char noiDungMucChon[], int viTri, int mauNen, int mauChu)
{
	setbkcolor(mauNen);
	setcolor(mauChu);
	outtextxy(x, y, noiDungMucChon);
	int H = textheight(noiDungMucChon);
	int W = 55;
	int dis = 175;
	for (int i = 1; i <= 5; i++)
	{
		setfillstyle(SOLID_FILL, BLACK);
	//	cout << (x + dis - 1)<<" " <<  y - 2<<" " <<  (x + dis + sizeKhungDate[i - 1])<<" " <<  y + textheight(noiDungMucChon) + 1<< endl;
	//	cout << (x + dis - 1) + sizeKhungDate[1]<<" " << y - 2<<" " << (x + dis + sizeKhungDate[2])<<" " << y + textheight(noiDungMucChon) + 1 << endl;
	//	cout << (x + dis - 1) + sizeKhungDate[3]<<" " << y - 2<<" " << (x + dis + sizeKhungDate[4])<<" " << y + textheight(noiDungMucChon) + 1 << endl;
			
		if (i % 2 != 0)	// ve cac khung nhap
		{
			setcolor(BLACK);
			if (i == 1)
			{
				if (viTri == 1)
				{
					setfillstyle(SOLID_FILL, WHITE);
					setcolor(WHITE);
				}
				else
					setfillstyle(SOLID_FILL, BLACK);
				//ve khung nhap ngay
//				line((x + dis - 1) - 1, y - 2 - 1, (x + dis - 1) - 1, y + textheight(noiDungMucChon) + 2);
				bar((x + dis - 1), y - 2 - 1, (x + dis + sizeKhungDate[i - 1]), y + textheight(noiDungMucChon) + 2);
				setfillstyle(SOLID_FILL, TEXTBOX);
				bar((x + dis), y - 2, (x + dis + sizeKhungDate[i - 1])-1, y + textheight(noiDungMucChon) + 1);
			}
			else
			{
				if (viTri == 2)
				{
					setfillstyle(SOLID_FILL, WHITE);
					setcolor(WHITE);
				}
				// ve khung nhap thang
				bar((x + dis - 1) + sizeKhungDate[1], y - 2 - 1, (x + dis + sizeKhungDate[2] - 10), y + textheight(noiDungMucChon) + 2);
				setfillstyle(SOLID_FILL, TEXTBOX);
				bar((x + dis) + sizeKhungDate[1], y - 2, (x + dis + sizeKhungDate[2] - 11), y + textheight(noiDungMucChon) + 1);
				setfillstyle(SOLID_FILL, BLACK);
				setcolor(BLACK);
				if (viTri == 3)
				{
					setfillstyle(SOLID_FILL, WHITE);
					setcolor(WHITE);
				}
				// ve khung nhap nam
				bar((x + dis - 1) + sizeKhungDate[3] - 20, y - 2 - 1, (x + dis + sizeKhungDate[4] - 20), y + textheight(noiDungMucChon) + 2);
				setfillstyle(SOLID_FILL, TEXTBOX);
				bar((x + dis) + sizeKhungDate[3] - 20, y - 2, (x + dis + sizeKhungDate[4] - 1 - 20), y + textheight(noiDungMucChon) + 1);
			}
		}
		else	// ve dau ngan cach "/"
		{
			setcolor(WHITE);
			if(i == 4)
				outtextxy(x + dis + (sizeKhungDate[i - 2] + sizeKhungDate[i - 1]) / 2 - 20, y - 2, type[2]);
			else
			outtextxy(x + dis + (sizeKhungDate[i - 2] + sizeKhungDate[i - 1]) / 2 - 5, y - 2, type[2]);
		}
//		line((x + dis + sizeKhungDate[i - 1]), y - 2 - 1, (x + dis + sizeKhungDate[i - 1]), y + textheight(noiDungMucChon) + 2);
	}
}

// Ve khung cho nhap ID de kiem tra
void VeKhungCheck(char khungNoiDung[][30], int kieuKhung, bool mucChonTren, int mucChonDuoi)	// kieu 1: item, Emp
{
	int U = WD_WIDTH/2 - 150;
	int D = WD_WIDTH/2 + 50;
	int L = WD_HEIGHT / 2 - 220;
	int R = WD_HEIGHT / 2 + 220;
	
	setfillstyle(SOLID_FILL, BLACK);
	bar(L-1, U-1, R+1, D+1);
	setfillstyle(SOLID_FILL, NEN_KHUNG);
	bar(L, U, R, D);
	
	setfillstyle(SOLID_FILL, MAU_MENU);
	bar(L, U, R, U+30);
	
	setfillstyle(SOLID_FILL, WHITE);
	if(kieuKhung == 1)
	{	
		bar(L+20-1, U+75-1, L+220+1, U+110+1);
		bar(L+220-1, U+75-1, R-20+1, U+110+1);
		setfillstyle(SOLID_FILL, NEN_KHUNG);
		bar(L+20, U+75, L+220, U+110);
		bar(L+220+1, U+75, R-20, U+110);
	}
	else
	{
		bar(L+120-1, U+75-1, R-120+1, U+110+1);
		setfillstyle(SOLID_FILL, NEN_KHUNG);
		bar(L+120, U+75, R-120, U+110);
	}
	
	setbkcolor(NEN_KHUNG);
	setcolor(WHITE);
	if(kieuKhung == 1)
	{
		outtextxy(L+27, U+83, khungNoiDung[0]);
		outtextxy(L+275, U+83, khungNoiDung[1]);
	}
	
	outtextxy(L+70, D-27, khungNoiDung[2]);
	outtextxy(R-130, D-27, khungNoiDung[3]);
	
	setfillstyle(SOLID_FILL, 1);
	setbkcolor(1);
	if(kieuKhung == 1)
	{
		if(mucChonTren)
		{
			bar(L+20, U+75, L+220, U+110);
			outtextxy(L+27, U+83, khungNoiDung[0]);
		}	
		else
		{
			bar(L+220+1, U+75, R-20, U+110);
			outtextxy(L+275, U+83, khungNoiDung[1]);
		}
		
		setfillstyle(SOLID_FILL, WHITE);
		bar(L+60, U+81, L+textheight(khungNoiDung[0])+190+1, U+textheight(khungNoiDung[0])+81+5);
	
		setfillstyle(SOLID_FILL, TEXTBOX);
		bar(L+60+1, U+81+1, L+textheight(khungNoiDung[0])+190, U+textheight(khungNoiDung[0])+81+4);
	}
	else
	{
		bar(L+120, U+75, R-120, U+110);
		outtextxy(L+127, U+83, khungNoiDung[0]);
		
		setfillstyle(SOLID_FILL, WHITE);
		bar(L+155, U+81, L+textheight(khungNoiDung[0])+280+1, U+textheight(khungNoiDung[0])+81+5);
	
		setfillstyle(SOLID_FILL, TEXTBOX);
		bar(L+155+1, U+81+1, L+textheight(khungNoiDung[0])+280, U+textheight(khungNoiDung[0])+81+4);
	}
	
	if(mucChonDuoi==1)
	{
		bar(L, D-35, L+220, D);
		outtextxy(L+70, D-27, khungNoiDung[2]);
	}
	else if(mucChonDuoi==2)
	{
		bar(L+220, D-35, R, D);
		outtextxy(R-130, D-27, khungNoiDung[3]);
	}
		
	setcolor(BLACK);
	line(L, D-35, R, D-35);
	line(L+220, D-35, L+220, D);
	
}

// Ve tat ca noi dung can nhap trong moi chuc nang
void VeKhungNoiDung(char khungNoiDung[][30], char noiDung2Chon[][30], int viTriKhung[], int SoLuongKhung, int H, int W, int mucChon, int muc2Chon, bool viTri2Chon, int muc3Chon, int viTri3Chon)	// 250,350; 
{
	int U = WD_WIDTH / 2 - H;
	int D = WD_WIDTH / 2 + H/2 + H/4;
	int L = WD_HEIGHT / 2 - W;
	int R = WD_HEIGHT / 2 + W;

	setfillstyle(SOLID_FILL, NEN_KHUNG);
	bar(L, U, R, D);

//	settextstyle(COMPLEX_FONT, 0, USER_CHAR_SIZE);	
	setfillstyle(SOLID_FILL, MAU_MENU);
	setbkcolor(MAU_MENU);
	setcolor(WHITE);
	bar(L, U, R, U+25);
	outtextxy(L+10, U+2, khungNoiDung[0]);
	
	setbkcolor(NEN_KHUNG);
	outtextxy(L + L/2, D - 25, khungNoiDung[1]);						//nut trai
	outtextxy(R - R/4 + 30, D - 25, khungNoiDung[2]);			//nut phai
	
//	cout << L + L/2 << "   " << R - R/4 + 30 << "   " << D - 25 << endl;
//	VeKhungCheck(bangCheckItem, 0, 0);
	//ve khung nhap lieu
	for (int i = 1; i <= SoLuongKhung; i++)
	{
		if (i != muc2Chon && i != muc3Chon)
		{
			if (i == mucChon)
				VeKhung(350, viTriKhung[i+1], khungNoiDung[i + 2], 1, NEN_KHUNG, WHITE);
			else
				VeKhung(350, viTriKhung[i+1], khungNoiDung[i + 2], 0, NEN_KHUNG, WHITE);
		}
		else if(i == muc2Chon)
			VeMuc2Chon(350, viTriKhung[i+1], khungNoiDung[i + 2], noiDung2Chon, viTri2Chon, NEN_KHUNG, WHITE);
		else
			VeMucChonNgay(350, viTriKhung[i+1], khungNoiDung[i+2], viTri3Chon, NEN_KHUNG, WHITE);
	}
	
	setcolor(BLACK);
	setlinestyle(SOLID_LINE, EMPTY_FILL, NORM_WIDTH);
	line(L, D -H/10-5, R, D -H/10-5);								//bottom line
	line(WD_HEIGHT / 2, D -H/10, WD_HEIGHT / 2, D);					//center line
//	cout << L << " " << " "<<D-H/10-5 <<" "<< R <<" "<< D;
	line(L, U, L, D);
	line(L, D, R, D);
	line(L, U, R, U);
	line(R, U, R, D);
}

// In cac ds ra man hinh
void BangDanhSach(char noiDung[][30], int sizeKhung[], int soLuong, int H, int W)
{
	int U = 100 - H;
	int D = WD_WIDTH - 50 - H;
	int L = 250 + W;
	int R = WD_HEIGHT - 300 + W;
	
	if(soLuong==7)
		{
			L -= 100;
			R += 145;
		}
	
	int x = L;
	int y = U;
//	cout << L << " " << R  << "   "<< D << endl;
	setfillstyle(SOLID_FILL, NEN_KHUNG);
	setbkcolor(NEN_KHUNG);
	setcolor(WHITE);
	setusercharsize(1, 2, 1, 2);
	bar(L, U, R, D);
	line(x, U, x, U+(textheight(noiDung[0])+7)*21);
	
	int i;
	for(i=0; i<soLuong; i++)
	{
		x+=sizeKhung[i];
//		cout << x << endl;
		outtextxy(x, y+3, noiDung[i]);
		x+=sizeKhung[i] + textwidth(noiDung[i]);
		line(x, U, x, U+(textheight(noiDung[0])+7)*21);
		
	}
	
	line(L, y, R, y);
	y += textheight(noiDung[0])+7;
	line(L, y, R, y);
	
	y += 20*(textheight(noiDung[0])+7);
	line(L, y, R, y);
	
//	bar(R-51, 75, R, 99);	
	
	outtextxy(L+15, U+(textheight(noiDung[0])+7)*21 +3, "<<");
	outtextxy(R-35, U+(textheight(noiDung[0])+7)*21 +3, ">>");
//	cout << L+15<< " " << U+(textheight(noiDung[0])+7)*21 << endl;
//	cout << R-35 << " " <<  U+(textheight(noiDung[0])+7)*21<< endl;
	line(L, D, R, D);
	line(L, U+(textheight(noiDung[0])+7)*21, L, D);
	line(L+50, U+(textheight(noiDung[0])+7)*21, L+50, D);
	line(R-50, U+(textheight(noiDung[0])+7)*21, R-50, D);
	line(R-1, U+(textheight(noiDung[0])+7)*21, R-1, D);
}

void NutThem(int mauNen, int mauChu)
{
	setfillstyle(SOLID_FILL, mauNen);
	setbkcolor(mauNen);
	setcolor(mauChu);
	bar(250, 75, 330, 99);
	outtextxy(270, 78, "Add");
	line(250, 75, 250, 100);
	line(250, 75, 330, 75);
	line(330, 75, 330, 100);
}

void NutXoaHieuChinhThoat(int x, int y, int kieu)		
{
	setfillstyle(SOLID_FILL, MAU_MENU);
	setbkcolor(MAU_MENU);
	setcolor(WHITE);
	if(kieu == 1 || kieu == 2)
	{
		bar(x, y, x+150, y+24);
		line(x, y, x, y+24);
		line(x+75, y, x+75, y+24);
		line(x+150, y, x+150, y+24);
		if(kieu == 1)
		{
			outtextxy(x+10, y+4, removeAndAdjust[0]);
			outtextxy(x+85, y+4, removeAndAdjust[2]);
		}
		else
		{
			outtextxy(x+10, y+4, removeAndAdjust[1]);
			outtextxy(x+85, y+4, removeAndAdjust[2]);
		}
		
	}
	else
	{
		bar(x, y, x+225, y+24);
		line(x, y, x, y+24);
		line(x+75, y, x+75, y+24);
		line(x+150, y, x+150, y+24);
		line(x+225, y, x+225, y+24);
	
		outtextxy(x+10, y+4, removeAndAdjust[0]);
		outtextxy(x+85, y+4, removeAndAdjust[1]);
		outtextxy(x+165, y+4, removeAndAdjust[2]);
	}
}

void Guild()
{
	MessageBox(GetActiveWindow(),
	"Execution:	Use Left Mouse\n"
	"Add Bill:		Import ID Employee\n"
	"Check Bill:	Import ID Bill\n",
	"Guild", MB_APPLMODAL | MB_ICONINFORMATION);
} 

void About()
{
	MessageBox(GetActiveWindow(), 
	"Materials-Management \n"
	"Version 1.0.2\n\n"
	"Authors:\n"
	"Nguyen Xuan Thuong	\t- N19DCCN206\n"
	"Nguyen Minh Thuan	\t- N19DCCN202\n",
	"About", MB_APPLMODAL | MB_ICONINFORMATION);
}

void ThongBaoDay()
{
	MessageBox(GetActiveWindow(),
	fail[8],
	"Employees", MB_APPLMODAL | MB_ICONINFORMATION);
} 

// ================= Phan Chung ==============================================================================
// Bat Bang check
void RemoveAndAdjust(char ID[],char NoiDung[][30], int kieuKhung, int& viTri, int& triMuc)
{
	int x = 450, y = 284;
	VeKhungCheck(NoiDung, kieuKhung, 1, 0);
	if(kieuKhung == 1)
		Nhap(ID, 10, x, y, 2);
	else
		Nhap(ID, 10, x+90, y, 2);
	while(true)
	{
		triMuc=BatBangCheck(viTri);
	
		if(triMuc == -1 || triMuc == 1 || triMuc == 2)		// them || triMuc == -1. chua sua
			break;
		
		switch(triMuc)
		{
			case 3:	
				VeKhungCheck(NoiDung, kieuKhung, 1, 0);
				if(kieuKhung == 1)
					Nhap(ID, 10, x, y, 2);
				else
					Nhap(ID, 10, x+90, y, 2);
				break;
			case 4:
				if(kieuKhung != 1)
				{
					VeKhungCheck(NoiDung, kieuKhung, 1, 0);
					Nhap(ID, 10, x+90, y, 2);
				}
				else
				{
					VeKhungCheck(NoiDung, kieuKhung, 0, 0);
					setbkcolor(TEXTBOX);
					setcolor(WHITE);
					outtextxy(x, y, ID);	
				}
				break;		
		}		
	}
}

//// Xuat Thong tin vao cac bang nhap lieu
void MucThongTin(char a1[], char a2[], char a3[], char a4[], char a5[], char a6[] , int x, int check)
{
	setbkcolor(NEN_TEXT);
	setcolor(WHITE);
	x+=10;
	if(check == 1)
	{
		outtextxy(x, sizeKhungDate[2], a1);
		outtextxy(x, sizeKhungDate[3], a2);
		outtextxy(x, sizeKhungDate[4], a3);
		outtextxy(x, sizeKhungDate[5], a4);
	}
	else if(check == 2)
	{
		outtextxy(x, sizeKhungDate[2], a1);
		outtextxy(x, sizeKhungDate[3], a2);
		outtextxy(x, sizeKhungDate[4], a3);
	}
	else if(check == 3)
	{
		outtextxy(x, sizeKhungDate[2], a1);
		outtextxy(x, sizeKhungDate[3], a2);
		outtextxy(x+110, sizeKhungDate[3], a3);
		outtextxy(x+230, sizeKhungDate[3], a4);
		outtextxy(x, sizeKhungDate[4], a5);
	}
	else if(check == 4)
	{
		outtextxy(x, sizeKhungDate[2]-50, a1);
		outtextxy(x, sizeKhungDate[3]-50, a2);
		outtextxy(x+110, sizeKhungDate[3]-50, a3);
		outtextxy(x+230, sizeKhungDate[3]-50, a4);
		outtextxy(x, sizeKhungDate[4]-50, a5);
		outtextxy(x, sizeKhungDate[5]-50, a6);
	}
	else
	{
		outtextxy(x, sizeKhungDate[2], a1);
		outtextxy(x+110, sizeKhungDate[2], a2);
		outtextxy(x+230, sizeKhungDate[2], a3);
		outtextxy(x, sizeKhungDate[3], a4);
		outtextxy(x+110, sizeKhungDate[3], a5);
		outtextxy(x+230, sizeKhungDate[3], a6);
	}	
}
//
////========================================================================================================
//// ================= phan Item =======================
void AddItem(NodeVatTu*& dsVT, int&  soLuong, bool check[])
{
	VatTu item;
	int triMuc = -1, viTri, viTri2Chon, viTri3Chon;
	int x=-1, y=-1, temp = -1;
	int i;
	char tamSoLuong[20];
	
	while(true)
	{
		tamSoLuong[0] = '\0';
		item.tenVatTu[0] = '\0';
		item.donViTinh[0] = '\0';
		
		while(true)
		{
			i = RamDom(10000, 0);
			if(!check[i])
			{
				check[i] = true;
				break;
			}
		}
		
		ChuyenIntSangChuoi(KHOIDAUMAVT+i, item.maVatTu);
	
		VeKhungNoiDung(khungItem,Sex, sizeKhungDate, 4, 250, 350, 2, 0, 0, 0, 0);
		MucThongTin(item.maVatTu, item.tenVatTu, item.donViTinh, tamSoLuong, "\0", "\0", 530, 1);
		Nhap(item.tenVatTu, 25, 540, sizeKhungDate[3], 3);
		ChuanHoaChuoi(item.tenVatTu);
	
		while(true)
		{
			triMuc=BatBangNoiDung(viTri, viTri2Chon, viTri3Chon, x, y);
			
			if(triMuc == 1 || triMuc == -1)
			{
				check[i] = false;
				break;
			}
			else if(triMuc == 0)
			{
				if(item.tenVatTu[0]=='\0' || item.donViTinh[0]=='\0' || tamSoLuong[0]=='\0')
				{
					ThongBao(820, 105, fail[0], RED, MAU_MENU);
					continue;
				}
				else
				{
					item.soLuongTon = ChuyenChuoiSangDouble(tamSoLuong);
					ThemVatTu(dsVT, item, soLuong);
					ThongBao(750, 105, success[0], GREEN, MAU_MENU);
				}
				break;
			}
			switch(triMuc)
			{
				case 2: case 3: case 4: case 5:
					break;
				
				 case 6: case 7: case 8: case 9:
					VeKhungNoiDung(khungItem,Sex, sizeKhungDate, 4, 250, 350, 2, 0, 0, 0, 0);
					MucThongTin(item.maVatTu, item.tenVatTu, item.donViTinh, tamSoLuong, "\0", "\0", 530, 1);
					Nhap(item.tenVatTu, 25, 540, sizeKhungDate[3], 3);
					ChuanHoaChuoi(item.tenVatTu);
					break;
				
				case 10:
					VeKhungNoiDung(khungItem,Sex, sizeKhungDate, 4, 250, 350, 3, 0, 0, 0, 0);
					MucThongTin(item.maVatTu, item.tenVatTu, item.donViTinh, tamSoLuong, "\0", "\0", 530, 1);
					Nhap(item.donViTinh, 20, 540, sizeKhungDate[4], 1);
					ChuanHoaChuoi(item.donViTinh);
					break;
				
				case 11: case 12: case 13:
					VeKhungNoiDung(khungItem,Sex, sizeKhungDate, 4, 250, 350, 4, 0, 0, 0, 0);
					MucThongTin(item.maVatTu, item.tenVatTu, item.donViTinh, tamSoLuong, "\0", "\0", 530, 1);
					Nhap(tamSoLuong, 20, 540, sizeKhungDate[5], 0);
					break;
			}
		}
		if(triMuc == 1 || triMuc == -1)
		{
			VeMenu();
			break;
		}
	}
//	Xuat(dsVT);	
}

void XuatThongTinItem(VatTu vatTu, int i, int y)
{
	char luongTon[20];
	char stt[4];
	int x=255;
	x += sizeDanhSachItem[0];
	
	bar(250+1, y-4, 899, y+20);
	
	ChuyenIntSangChuoi(i+1, stt);
	outtextxy(x, y, stt);
					
	x += sizeDanhSachItem[0] + textwidth(danhSachItem[0]);
	outtextxy(x, y, vatTu.maVatTu);
	line(x-5, y-7, x-5, y+20);
					
	x += 2*sizeDanhSachItem[1] + textwidth(danhSachItem[1]);
	outtextxy(x, y, vatTu.tenVatTu);
	line(x-5, y-7, x-5, y+20);
					
	x += 2*sizeDanhSachItem[2] + textwidth(danhSachItem[2]);
	outtextxy(x, y, vatTu.donViTinh);
	line(x-5, y-7, x-5, y+20);
					
	x+= 2*sizeDanhSachItem[3] + textwidth(danhSachItem[3]);
	ChuyenDoubleSangChuoi(vatTu.soLuongTon, luongTon);
	outtextxy(x, y, luongTon);
	line(x-5, y-7, x-5, y+20);	
	line(250, y+20, 900, y+20);
}

void TaoMangItem(NodeVatTu* dsVT, VatTu* dsMangVT)
{
	if(dsVT == NULL)
		return;		
	else
	{
		dsMangVT[Count] = dsVT->vatTu;
		Count++;
		TaoMangItem(dsVT->left, dsMangVT);
		TaoMangItem(dsVT->right, dsMangVT);
	}
}

int TraMaItem(VatTu mangVT[], char ID[], int n)
{
	for(int i=0; i<n ;i++)
	{
		if(strcmp(mangVT[i].maVatTu, ID) == 0)
			return i;
	}
	return -1;
}

void RemoveItem(NodeVatTu*& dsVT, int& soLuong, bool check[])
{
	VatTu* mangVT = new VatTu[soLuong];
	Count = 0;
	TaoMangItem(dsVT, mangVT);
	QSortItem(mangVT, 0, soLuong-1);

	char ID[10]; ID[0] = '\0';
	int viTri;
	int triMuc;
	int iCheck;
	while(true)
	{
		triMuc = 0;
		viTri = 1;
		RemoveAndAdjust(ID,bangCheckItem, 1, viTri, triMuc);
		
		if(triMuc == 2 || triMuc == -1)
		{
			VeMenu();
			break;
		}
		
		if(triMuc == 1)
		{
			if(viTri == 1)
			{
				int i = TraMaItem(mangVT, ID, soLuong);
				if(i != -1)
				{
					iCheck = ChuyenChuoiSangInt(ID);
					iCheck -= KHOIDAUMAVT;
					check[iCheck] = false;
					
					XoaVatTu(dsVT, mangVT[i].maVatTu, soLuong);
					XoaPhanTuMang(mangVT, soLuong, i);
					soLuong--;
//					Xuat(dsVT);
					ThongBao(600, 208, success[1], GREEN, MAU_MENU);
				}
				else
					ThongBao(700, 208, fail[1], RED, MAU_MENU);
			}
			else
			{
//				VeMenu();
				BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);
				
				
				int xA = 255, yA = 130;
				int xB, yB, temp = -1;
				int countSBang = 1, count;
				bool chuyenTrang;
				int n = soLuong;
				int j=-1;	
					
				if(soLuong >= 19)
					n = 19;
					
				for(int i=0; i<n; i++)
				{
					XuatThongTinItem(mangVT[i], i, yA);
					yA += (textheight(danhSachItem[0])+7);
				}
				
				while(true)
				{
					chuyenTrang = false;
					delay(10);
					if(ismouseclick(WM_MOUSEMOVE))
					{
						getmouseclick(WM_MOUSEMOVE, xB, yB);
				
						if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
						{
							if(temp == 1)
								continue;
							setfillstyle(SOLID_FILL, RED);
							setbkcolor(RED);
							setcolor(BLACK);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							temp = 1;
						}
						else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
						{
							if(temp == 2)
								continue;
							setbkcolor(NEN_TEXT);
							setcolor(GREEN);
							outtextxy(265, 630, "<<");
							temp = 2;
						}
						else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
						{
							if(temp == 2)
								continue;
							setbkcolor(NEN_KHUNG);
							setcolor(GREEN);
							outtextxy(865, 630, ">>");
							temp = 2;
						}
						else
						{
							if(temp == 0)
								continue;
							setfillstyle(SOLID_FILL, WHITE);
							setbkcolor(WHITE);
							setcolor(RED);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							setbkcolor(NEN_KHUNG);
							setcolor(WHITE);
							outtextxy(265, 630, "<<");
							outtextxy(865, 630, ">>");
							temp = 0;
						}
						continue;
					}
					else if(ismouseclick(WM_LBUTTONDOWN))
					{
						getmouseclick(WM_LBUTTONDOWN, xB, yB);
//					BatBangDanhSach(xB, yB);
					
						if(xB>850 && xB<900 && yB>65 && yB<100)
						{
							VeMenu();
							break;
						}
						
						if(xB>850 && xB<900 && yB>625 && yB<650)
						{
							if(soLuong > countSBang*19)
							{
								chuyenTrang = true;
								countSBang++;
							}		
						}
						else if(xB>250 && xB<300 && yB>625 && yB<650)
						{
							if(countSBang > 1)
							{
								chuyenTrang = true;
								countSBang--;
							}
						}
						
						if(chuyenTrang == true)
						{
							yA= 130;
							n = soLuong;
							if(soLuong >= countSBang*19)
								n = countSBang*19;
							
							BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);	
							setfillstyle(SOLID_FILL, NEN_KHUNG);
							setbkcolor(NEN_KHUNG);
							setcolor(WHITE);
							for(int i=(countSBang-1)*19; i<n; i++)
							{
								XuatThongTinItem(mangVT[i], i, yA);
								yA += (textheight(danhSachItem[0])+7);
							}
						}
						else
						{		
							count = -1;
							for(int i=(countSBang-1)*19; i<n; i++)
							{
								count++;
								if(yB>(125+25*(count%20)) && yB<(125+25*((count+1)%20)) && xB>250  && xB<900)
								{
									if(j!=-1 && (j>=(countSBang-1)*19 && j<countSBang*19))
									{
										setfillstyle(SOLID_FILL, NEN_KHUNG);
										setbkcolor(NEN_KHUNG);
										XuatThongTinItem(mangVT[j], j, 125+25*(j%19)+5);								
									}
								
									setfillstyle(SOLID_FILL, GREEN);
									setbkcolor(GREEN);
									XuatThongTinItem(mangVT[i], i, 125+25*count+5);
									NutXoaHieuChinhThoat(297, 125+25*(count+1)+1, 1);
									
// XXXXXXXXX									// sua temp bang batThongTin
									int batThongTin = BatTungThongTin(297, 125+25*(count+1)+1);
									setfillstyle(SOLID_FILL, NEN_KHUNG);
									setbkcolor(NEN_KHUNG);
									
									
									if(batThongTin == 1)
									{
										iCheck = ChuyenChuoiSangInt(mangVT[i].maVatTu);
										iCheck -= KHOIDAUMAVT;
										check[iCheck] = false;
										
										XoaVatTu(dsVT, mangVT[i].maVatTu, soLuong);
										XoaPhanTuMang(mangVT, soLuong, i);
										soLuong--;									
										
										n = soLuong;
										if(soLuong >= countSBang*19)
											n = countSBang*19;
								
										yA = 130;
										BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);
										for(int z=(countSBang-1)*19; z<n; z++)
										{
											XuatThongTinItem(mangVT[z], z, yA);
											yA += (textheight(danhSachItem[0])+7);
	//										cout << mangVT[z]->maVatTu << " " << mangVT[z]->donViTinh << " " << mangVT[z]->tenVatTu << " " << mangVT[z]->soLuongTon << endl;
										}
										j=-1;
							//			cout << 4 << endl;
									}
									else if(batThongTin == 2 || batThongTin == 3 || batThongTin == -1)
									{
										yA = 130;
										if(i+1 < n)
											XuatThongTinItem(mangVT[i+1], i+1, yA+(count+1)*(textheight(danhSachItem[0])+7));
										else
										{
											bar(298, yA+(count+1)*(textheight(danhSachItem[0])+7)-5, 450, yA+(count+1)*(textheight(danhSachItem[0])+7) + 20);
											line(415, yA+(count+1)*(textheight(danhSachItem[0])+7)-5, 415, yA+(count+1)*(textheight(danhSachItem[0])+7) + 20);
										}	
										j=i;								
									}
									break;
								}	
							}					
						}
					}
					
				}
				if(xB>850 && xB<900 && yB>65 && yB<100)
				{
					break;
				}
			}
		}
	}
	delete[] mangVT;
}

// Adiust Xong ========================================================================
NodeVatTu* NhapAdjustItem(NodeVatTu*& dsVT, VatTu& vatTu)
{
	VatTu vatTuTam = vatTu;
	int triMuc, viTri, viTri2Chon, viTri3Chon;
	int x=0, y=0;
	char soLuong[20];
	
	ChuyenDoubleSangChuoi(vatTuTam.soLuongTon, soLuong);
	VeKhungNoiDung(khungItem,Sex, sizeKhungDate, 4, 250, 350, 2, 0, 0, 0, 0);
	MucThongTin(vatTuTam.maVatTu, vatTuTam.tenVatTu, vatTuTam.donViTinh, soLuong, "\0", "\0", 530, 1);
	Nhap(vatTuTam.tenVatTu, 25, 540, sizeKhungDate[3], 1);
	ChuanHoaChuoi(vatTuTam.tenVatTu);
									
	while(true)
	{
		triMuc=BatBangNoiDung(viTri, viTri2Chon, viTri3Chon, x, y);
		if(triMuc == 1 || triMuc == -1)
			break;
			
		if(triMuc == 0)
		{
			if(vatTu.tenVatTu[0]=='\0' || vatTu.donViTinh[0]=='\0')
			{
				ThongBao(820, 105, fail[0], RED, MAU_MENU);
				continue;
			}
			vatTu = vatTuTam;										
			HieuChinhVT(dsVT, vatTuTam);
			ThongBao(750, 105, success[2], GREEN, MAU_MENU);
		}
		switch(triMuc)
		{
			case 2: case 3: case 4: case 5: case 11: case 12: case 13:
				break;
												
			case 6: case 7: case 8: case 9:
				VeKhungNoiDung(khungItem,Sex, sizeKhungDate, 4, 250, 350, 2, 0, 0, 0, 0);
				MucThongTin(vatTuTam.maVatTu, vatTuTam.tenVatTu, vatTuTam.donViTinh, soLuong, "\0", "\0", 530, 1);
				Nhap(vatTu.tenVatTu, 25, 540, sizeKhungDate[3], 1);
				ChuanHoaChuoi(vatTuTam.tenVatTu);
				break;
												
			case 10:
				VeKhungNoiDung(khungItem,Sex, sizeKhungDate, 4, 250, 350, 3, 0, 0, 0, 0);
				MucThongTin(vatTuTam.maVatTu, vatTuTam.tenVatTu, vatTuTam.donViTinh, soLuong, "\0", "\0", 530, 1);
				Nhap(vatTu.donViTinh, 20, 540, sizeKhungDate[4], 1);
				ChuanHoaChuoi(vatTuTam.donViTinh);
				break;		
		}
	}
	return dsVT;
}

void AdjustItem(NodeVatTu*& dsVT, int soLuong)
{
	VatTu* mangVT = new VatTu[soLuong];
	Count = 0;
	TaoMangItem(dsVT, mangVT);
	QSortItem(mangVT, 0, soLuong-1);
	
	char ID[10]; ID[0] = '\0';
	int viTri;
	int triMuc;
	while(true)
	{
		triMuc = 0;
		viTri = 1;
		RemoveAndAdjust(ID,bangCheckItem, 1, viTri, triMuc);
		if(triMuc == 2 || triMuc == -1)
		{
			VeMenu();
			break;
		}
		else if(triMuc == 1)
		{
			if(viTri == 1)
			{
				int i = TraMaItem(mangVT, ID, soLuong);
				if(i != -1)
				{
					NhapAdjustItem(dsVT, mangVT[i]);
					VeMenu();
					break;
				}
				else
					ThongBao(700, 208, fail[1], RED, MAU_MENU);
			}
			else
			{
				VeMenu();
				BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);
				
				int xA = 255, yA = 130;
				int xB, yB, temp = -1;
				int countSBang = 1, count;
				bool check;
				int n = soLuong;
				int j=-1;	
					
				if(soLuong >= 19)
					n = 19;
					
				for(int i=0; i<n; i++)
				{
					XuatThongTinItem(mangVT[i], i, yA);
					yA += (textheight(danhSachItem[0])+7);
				}
				
				while(true)
				{
					check = false;
					delay(10);
					if(ismouseclick(WM_MOUSEMOVE))
					{
						getmouseclick(WM_MOUSEMOVE, xB, yB);
				
						if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
						{
							if(temp == 1)
								continue;
							setfillstyle(SOLID_FILL, RED);
							setbkcolor(RED);
							setcolor(BLACK);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							temp = 1;
						}
						else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
						{
							if(temp == 2)
								continue;
							setbkcolor(NEN_TEXT);
							setcolor(GREEN);
							outtextxy(265, 630, "<<");
							temp = 2;
						}
						else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
						{
							if(temp == 2)
								continue;
							setbkcolor(NEN_KHUNG);
							setcolor(GREEN);
							outtextxy(865, 630, ">>");
							temp = 2;
						}
						else
						{
							if(temp == 0)
								continue;
							setfillstyle(SOLID_FILL, WHITE);
							setbkcolor(WHITE);
							setcolor(RED);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							setbkcolor(NEN_KHUNG);
							setcolor(WHITE);
							outtextxy(265, 630, "<<");
							outtextxy(865, 630, ">>");
							temp = 0;
						}
						continue;
					}
					else if(ismouseclick(WM_LBUTTONDOWN))
					{
						getmouseclick(WM_LBUTTONDOWN, xB, yB);
//						BatBangDanhSach(xB, yB);
						
						if(xB>850 && xB<900 && yB>65 && yB<100)
						{
							VeMenu();
							break;
						}
						if(xB>850 && xB<900 && yB>625 && yB<650)
						{
							if(soLuong > countSBang*20)
							{
								check = true;
								countSBang++;
							}		
						}
						else if(xB>250 && xB<300 && yB>625 && yB<650)
						{
							if(countSBang > 1)
							{
								check = true;
								countSBang--;
							}
						}
						

						if(check == true)
						{
							yA = 130;
							n = soLuong;
							if(soLuong >= countSBang*19)
								n = countSBang*19;
								
//							setfillstyle(SOLID_FILL, NEN_KHUNG);
//							setbkcolor(NEN_KHUNG);
							BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);
							for(int i=(countSBang-1)*19; i<n; i++)
							{
								XuatThongTinItem(mangVT[i], i, yA);
								yA += (textheight(danhSachItem[0])+7);
							}
						}
						else
						{
							count = -1;
							for(int i=(countSBang-1)*19; i<n; i++)
							{
								count++;
								if(yB>(125+25*count) && yB<(125+25*(count+1)) && xB>250  && xB<900)
								{
									if(j!=-1 && (j>=(countSBang-1)*19 && j<countSBang*19))
									{
										setfillstyle(SOLID_FILL, NEN_KHUNG);
										setbkcolor(NEN_KHUNG);
										XuatThongTinItem(mangVT[j], j, 125+25*(j%19)+5);								
									}
								
									setfillstyle(SOLID_FILL, GREEN);
									setbkcolor(GREEN);
									XuatThongTinItem(mangVT[i], i, 125+25*count+5);
									NutXoaHieuChinhThoat(297, 125+25*(count+1)+1, 2);
									
									int batThongTin = BatTungThongTin(297, 125+25*(count+1));
									setfillstyle(SOLID_FILL, NEN_KHUNG);
									setbkcolor(NEN_KHUNG);
									
									yA = 130;
									if(batThongTin == 1)
									{
										NhapAdjustItem(dsVT, mangVT[i]);
										VeMenu();								
										BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);
										
										for(int z=(countSBang-1)*19; z<n; z++)
										{
											XuatThongTinItem(mangVT[z], z, yA);
											yA += (textheight(danhSachItem[0])+7);
	//										cout << mangVT[z]->maVatTu << " " << mangVT[z]->donViTinh << " " << mangVT[z]->tenVatTu << " " << mangVT[z]->soLuongTon << endl;
										}
										j=-1;									
									}
									else if(batThongTin == 2 || batThongTin == -1 || batThongTin == 3)
									{
										if(i+1 < n)
											XuatThongTinItem(mangVT[i+1], i+1, yA+(count+1)*(textheight(danhSachItem[0])+7));
										else
										{
											bar(298, yA+(count+1)*(textheight(danhSachItem[0])+7)-5, 450, yA+(count+1)*(textheight(danhSachItem[0])+7) + 20);
											line(415, yA+(count+1)*(textheight(danhSachItem[0])+7)-5, 415, yA+(count+1)*(textheight(danhSachItem[0])+7) + 20);
										}	
										j=i;								
									}
									break;
								}	
							}					
						}
					}
					
				}
				if(xB>850 && xB<900 && yB>65 && yB<100)
				{
					break;
				}
			}
		}
	}
	delete[] mangVT;
}

void ListItem(NodeVatTu*& dsVT, int& soLuong)
{
	VatTu* mangVT = new VatTu[soLuong];
	Count = 0;
	TaoMangItem(dsVT, mangVT);
	QSortItem(mangVT, 0, soLuong-1);
	
//	Xuat(dsVT);
	VeMenu();
	BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);
				
	int xA = 255, yA = 130;
	int xB, yB, temp = -1;
	int countSBang = 1;
	bool check;
	int n = soLuong;	
					
	if(soLuong >= 19)
		n = 19;
					
	for(int i=0; i<n; i++)
	{
		XuatThongTinItem(mangVT[i], i, yA);
		yA += (textheight(danhSachItem[0])+7);
	}
				
	while(true)
	{
		check = false;
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, xB, yB);
				
			if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
			{
				if(temp == 1)
					continue;
				setfillstyle(SOLID_FILL, RED);
				setbkcolor(RED);
				setcolor(BLACK);
				bar(850, 75, 900, 100);		// Nut thoat
				outtextxy(865, 78, "X");
				temp = 1;
			}
			else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
			{
				if(temp == 2)
					continue;
				setbkcolor(NEN_TEXT);
				setcolor(GREEN);
				outtextxy(265, 630, "<<");
				temp = 2;
			}
			else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
			{
				if(temp == 2)
					continue;
				setbkcolor(NEN_KHUNG);
				setcolor(GREEN);
				outtextxy(865, 630, ">>");
				temp = 2;
			}
			else
			{
				if(temp == 0)
					continue;
				setfillstyle(SOLID_FILL, WHITE);
				setbkcolor(WHITE);
				setcolor(RED);
				bar(850, 75, 900, 100);		// Nut thoat
				outtextxy(865, 78, "X");
				setbkcolor(NEN_KHUNG);
				setcolor(WHITE);
				outtextxy(265, 630, "<<");
				outtextxy(865, 630, ">>");
				temp = 0;
			}
			continue;
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, xB, yB);
//		BatBangDanhSach(xB, yB);
		
			if(xB>850 && xB<900 && yB>65 && yB<100)
			{
				VeMenu();
				break;
			}
			if(xB>850 && xB<900 && yB>625 && yB<650)
			{
				if(soLuong > countSBang*20)
				{
					check = true;
					countSBang++;
				}		
			}
			else if(xB>250 && xB<300 && yB>625 && yB<650)
			{
				if(countSBang > 1)
				{
					check = true;
					countSBang--;
				}
			}
			else
				check == false;
						
			if(check == true)
			{
				n = soLuong;
				if(soLuong >= countSBang*19)
				n = countSBang*19;
				
				yA = 130;
				BangDanhSach(danhSachItem, sizeDanhSachItem, 5, 0, 0);			
				for(int i=(countSBang-1)*19; i<n; i++)
				{
					XuatThongTinItem(mangVT[i], i, yA);
					yA += (textheight(danhSachItem[0])+7);
				}
			}
		}					
	}
	delete[] mangVT;				
}

void Items(DanhSachVatTu& tongNguonVatTu, bool check[])
{
	int triMuc;
	setbkcolor(BLUE);
	int x,y;
	int temp;
	while(true)
	{
		delay(1);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, x, y);
			
			if(x >= 0 && x <= 195)
			{
				if(y>viTriItem[0] && y<(viTriItem[0]+42))
				{
					if(temp == 1)
						continue;
					triMuc = 1;
				}
				else if(y>(viTriItem[0]+42) && y<(viTriItem[0]+84))
				{
					if(temp == 2)
						continue;
					triMuc = 2;
				}
				else if(y>(viTriItem[0]+84)&& y<(viTriItem[0]+126))
				{
					if(temp == 3)
						continue;
					triMuc = 3;
				}
				else if(y>(viTriItem[0]+126) && y<(viTriItem[0]+168))
				{
					if(temp == 4)
						continue;
					triMuc = 4;
				}
				else
					triMuc = -1;
			}
			else	triMuc = -1;
					
			switch(triMuc)
			{
				case 1:
					VeMenuPhu(0, MenuItem);
					rectangle(0, 26, 194, viTriItem[0]+42);
					break;
				case 2:
					VeMenuPhu(0, MenuItem);
					rectangle(0, viTriItem[0]+42, 194, viTriItem[0]+84);
					break;
				case 3:
					VeMenuPhu(0, MenuItem);
					rectangle(0, viTriItem[0]+84, 194, viTriItem[0]+126);
					break;
				case 4:
					VeMenuPhu(0, MenuItem);
					rectangle(0, viTriItem[0]+126, 194, viTriItem[0]+167);
					break;
			}
			temp = triMuc;
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			
			if(x >= 0 && x <= 195)
			{
				if(y>viTriItem[0] && y<(viTriItem[0]+42))
					triMuc = 1;
				else if(y>(viTriItem[0]+42) && y<(viTriItem[0]+84))
					triMuc = 2;
				else if(y>(viTriItem[0]+84)&& y<(viTriItem[0]+126))
					triMuc = 3;
				else if(y>(viTriItem[0]+126) && y<(viTriItem[0]+168))
					triMuc = 4;
				else
					triMuc = -1;
				break;
			}
			else
			{
				triMuc = -1;
				break;
			}
		}
	}
	
	switch(triMuc)
	{
		case -1:
			VeMenu();
			break;
		case 1:
			VeMenu();
			AddItem(tongNguonVatTu.roots, tongNguonVatTu.soLuong, check);
			break;
		case 2:
			VeMenu();
			RemoveItem(tongNguonVatTu.roots, tongNguonVatTu.soLuong, check);
			break;
		case 3:
			VeMenu();
			AdjustItem(tongNguonVatTu.roots, tongNguonVatTu.soLuong);
			break;
		case 4:
			VeMenu();
			ListItem(tongNguonVatTu.roots, tongNguonVatTu.soLuong);
			break;
	}
}
//===============================================================================================
// ============== phan Emp =================
// =========================================== Xong =========================================
void XuatThongTinEmp(NhanVien nhanVien, int i, int y)
{
	char stt[4];
	int x=255;
	x += sizeDanhSachItem[0];
	
	bar(250+1, y-4, 899, y+20);
	
	ChuyenIntSangChuoi(i+1, stt);
	outtextxy(x, y, stt);
					
	x += sizeDanhSachEmp[0] + textwidth(danhSachEmp[0]);
	outtextxy(x, y, nhanVien.maNhanVien);
	line(x-5, y-7, x-5, y+20);
					
	x += 2*sizeDanhSachEmp[1] + textwidth(danhSachEmp[1]);
	outtextxy(x, y, nhanVien.ho);
	line(x-5, y-7, x-5, y+20);
					
	x += 2*sizeDanhSachEmp[2] + textwidth(danhSachEmp[2]);
	outtextxy(x, y, nhanVien.ten);
	line(x-5, y-7, x-5, y+20);
					
	x+= 2*sizeDanhSachEmp[3] + textwidth(danhSachEmp[3]);
	if(nhanVien.phai == 1)
		outtextxy(x, y, "Nam");
	else
		outtextxy(x, y, "Nu");
	line(x-5, y-7, x-5, y+20);
	line(250, y+20, 900, y+20);
}

void AddEmp(NhanVien* dsNhanVien[], int& soLuong, bool check[])
{
	int triMuc, viTri=2, viTri2Chon=1, viTri3Chon;
	int x=0, y =0;
	int i;
	while(true)
	{
		NhanVien nhanVien;
		
		if(soLuong>=500)
			i=-1;
		else
		{
			while(true)		// mang 550 
			{
				i = RamDom(599, 100);
				if(!check[i-100])//tu 0-> 499
				{
					check[i-100] = true;
					break;
				}
			}
		}
		
		if(i==-1)
		{
			ThongBaoDay();
			break;
		}

		ChuyenIntSangChuoi(KHOIDAUMANV+i, nhanVien.maNhanVien);
		nhanVien.ho[0] = '\0';
		nhanVien.ten[0] = '\0';
		
		VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 1, 0, 0);
		MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);	
		Nhap(nhanVien.ho, 25, 540, sizeKhungDate[3], 1);
		ChuanHoaChuoi(nhanVien.ho);
		
		while(true)
		{
			triMuc=BatBangNoiDung(viTri, viTri2Chon, viTri3Chon, x, y);
			if(triMuc == 1 || triMuc == -1)
			{
				check[i-100] = false;
				break;
			}
			
			if(triMuc == 0)
			{
//				if(soLuong >= 500)
//				{
//					ThongBao(820, 103, fail[8], RED, MAU_MENU);
//					continue;
//				}
				if(nhanVien.ho[0] == '\0' || nhanVien.ten[0] == '\0')
				{
					ThongBao(820, 103, fail[0], RED, MAU_MENU);
					continue;
				}
				
				ThemNhanVien(dsNhanVien, nhanVien, soLuong);
				ThongBao(750, 103, success[0], GREEN, MAU_MENU);
				break;
			}
			
			switch(triMuc)
			{
				case 2: case 3: case 4: case 5: case 13:
					break;
				 case 6: case 7: case 8: case 9:
				 	if(viTri2Chon == 1)
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 1, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
						Nhap(nhanVien.ho, 25, 540, sizeKhungDate[3], 1);
						ChuanHoaChuoi(nhanVien.ho);
					}
					else
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 0, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
						Nhap(nhanVien.ho, 25, 540, sizeKhungDate[3], 1);
						ChuanHoaChuoi(nhanVien.ho);
					}
					break;
				case 10:
					if(viTri2Chon == 1)
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 1, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
						Nhap(nhanVien.ten, 10, 540, sizeKhungDate[4], 3);
						ChuanHoaChuoi(nhanVien.ten);
					}
					else
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 0, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
						Nhap(nhanVien.ten, 10, 540, sizeKhungDate[4], 3);
						ChuanHoaChuoi(nhanVien.ten);
					}
					break;
				case 11:
					if(viTri == 2)
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 1, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
					}
					else
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 1, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
					}
					nhanVien.phai = true;
					break;
				case 12:
					if(viTri == 2)
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 0, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
					}
					else
					{
						VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 0, 0, 0);
						MucThongTin(nhanVien.maNhanVien, nhanVien.ho, nhanVien.ten, "\0", "\0", "\0", 530, 2);
					}
					nhanVien.phai = false;
					break;
			}
		}
		if(triMuc == 1 || triMuc == -1)
		{
			VeMenu();
			break;
		}
	}
	TongSapXepNhanVien(dsNhanVien, soLuong);
}

int TraMaEmp(NhanVien* dsNhanVien[], char ID[], int n)
{
	for(int i=0; i<n ;i++)
	{
//		string s;
//		s = dsNhanVien[i]->maNhanVien;
//		if(s[0]<'0' || s[0]>'9')
//			s.erase(s.begin() + 0);
		if(strcmp(dsNhanVien[i]->maNhanVien, ID) == 0)
			return i;
	}
	return -1;
}

void RemoveEmp(NhanVien* dsNhanVien[], int& soLuong, bool check[])
{
	char ID[10]; ID[0] = '\0';
	int viTri;
	int triMuc;
	while(true)
	{
		triMuc = 0;
		viTri = 1;
		RemoveAndAdjust(ID,bangCheckEmp, 1, viTri, triMuc);
		if(triMuc == 2 || triMuc == -1)
		{
			VeMenu();
			break;
		}
		else if(triMuc == 1)
		{
			if(viTri == 1)//nhap ID
			{
				int i = TraMaEmp(dsNhanVien, ID, soLuong);
				if(i != -1)
				{
//					for(node; node != NULL; node = node->next)
//					{
//						if(strcmp(node->hoaDon.soHoaDon, ID) == 0)
//						{
//							a = node->hoaDon;
//						}
//					}

					if(dsNhanVien[i]->dsHoaDon != NULL)
					{
						//bao loi
						ThongBao(700, 208, fail[1], RED, MAU_MENU);
						continue;
					}
					
					int iCheck = ChuyenChuoiSangInt(ID);
					iCheck -= KHOIDAUMANV;
					check[iCheck-100] = false;
					XoaNhanVien(dsNhanVien, soLuong, i);

					ThongBao(600, 208, success[1], GREEN, MAU_MENU);
				}
				else
					ThongBao(700, 208, fail[1], RED, MAU_MENU);
			}
			else
			{
				VeMenu();
				BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);
				
				
				int xA = 255, yA = 130;//xA , yA ve bang danh sach
				int xB, yB, temp = -1;//xB,yB bat su kien chuot - temp : bat di chuot tranh nhap nhay
				int countSBang = 1, count;//bat su kien tai tung dong trong danh sach
				bool checkChuot;
				int n = soLuong;
				int j=-1;//ve lai	
					
				if(soLuong >= 19)
					n = 19;
					
				for(int i=0; i<n; i++)
				{
					XuatThongTinEmp(*dsNhanVien[i], i, yA);
					yA += (textheight(danhSachEmp[0])+7);
				}
				
				
				while(true)
				{
					checkChuot = false;
					delay(10);
					if(ismouseclick(WM_MOUSEMOVE))
					{
						getmouseclick(WM_MOUSEMOVE, xB, yB);
				
						if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
						{
							if(temp == 1)
								continue;
							setfillstyle(SOLID_FILL, RED);
							setbkcolor(RED);
							setcolor(BLACK);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							temp = 1;
						}
						else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
						{
							if(temp == 2)
								continue;
							setbkcolor(NEN_TEXT);
							setcolor(GREEN);
							outtextxy(265, 630, "<<");
							temp = 2;
						}
						else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
						{
							if(temp == 3)
								continue;
							setbkcolor(NEN_KHUNG);
							setcolor(GREEN);
							outtextxy(865, 630, ">>");
							temp = 3;
						}
						else
						{
							if(temp == 0)
								continue;
							setfillstyle(SOLID_FILL, WHITE);
							setbkcolor(WHITE);
							setcolor(RED);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							setbkcolor(NEN_KHUNG);
							setcolor(WHITE);
							outtextxy(265, 630, "<<");
							outtextxy(865, 630, ">>");
							temp = 0;
						}
						continue;
					}
					else if(ismouseclick(WM_LBUTTONDOWN))
					{
						getmouseclick(WM_LBUTTONDOWN, xB, yB);
					
						if(xB>850 && xB<900 && yB>65 && yB<100)
						{
							VeMenu();
							break;
						}
						// count = 1;	coout = 2	
						// 25 	n=19;	
						if(xB>850 && xB<900 && yB>625 && yB<650) //>>
						{
							if(soLuong > countSBang*19)
							{
								checkChuot = true;
								countSBang++;
							}		
						}
						else if(xB>250 && xB<300 && yB>625 && yB<650) //<<
						{
							if(countSBang > 1)
							{
								checkChuot = true;
								countSBang--;
							}
						}
						
						if(checkChuot == true)//in lai danh sach 
						{
						//	n = soLuong;	n=19 khong gan 25
							if(soLuong > countSBang*19)
								n = countSBang*19;
							
							yA = 130;
							BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);
							for(int i=(countSBang-1)*19; i<n; i++)
							{
								XuatThongTinEmp(*dsNhanVien[i], i, yA);
								yA += (textheight(danhSachEmp[0])+7);
							}
						}
						else//checkchuot == false -> ko sang trang
						{
							count = -1;
							for(int i=(countSBang-1)*19; i<n; i++)
							{
								count++;
								if(yB>(125+25*(count)) && yB<(125+25*(count+1)) && xB>250  && xB<900)//
								{
									if(j!=-1 && j>=(countSBang-1)*19 && j<countSBang*19)
									{
										setfillstyle(SOLID_FILL, NEN_KHUNG);
										setbkcolor(NEN_KHUNG);
										XuatThongTinEmp(*dsNhanVien[j], j, 125+25*(j%19)+5);								
									}
								
									setfillstyle(SOLID_FILL, GREEN);
									setbkcolor(GREEN);
									XuatThongTinEmp(*dsNhanVien[i], i, 125+25*count+5);
									NutXoaHieuChinhThoat(297, 125+25*(count+1)+1, 1);
									
									int batThongTin = BatTungThongTin(297, 125+25*(count+1)+1);
									setfillstyle(SOLID_FILL, NEN_KHUNG);
									setbkcolor(NEN_KHUNG);
									
									yA = 130;
	
									if(batThongTin == 1)//remove
									{
										// sau doc sua dong nay
										int iCheck = ChuyenChuoiSangInt(dsNhanVien[i]->maNhanVien);
										iCheck -= KHOIDAUMANV;
										check[iCheck-100] = false;
										
										XoaNhanVien(dsNhanVien, soLuong, i);
//										ThongBao(800, 103, success[1], GREEN, MAU_MENU);		// xua lai toa do
										n = soLuong;
										if(soLuong >= countSBang*19)
											n = countSBang*19;
										
										BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);
										setfillstyle(SOLID_FILL, NEN_KHUNG);
										setbkcolor(NEN_KHUNG);
										
										for(int z=(countSBang-1)*19; z<n; z++)
										{
											XuatThongTinEmp(*dsNhanVien[z], z, yA);
											yA += (textheight(danhSachEmp[0])+7);
//											cout << dsNhanVien[z]->maNhanVien << " " << dsNhanVien[z]->ho << " " << dsNhanVien[z]->ten << endl;
										}
										j=-1;
							//			cout << 4 << endl;
									}
									else if(batThongTin == 2 || batThongTin == -1 || batThongTin == 3)// exit hoac X hoac nhan vien khac
									{
										if(i+1 < n)//ve lai vi tri cua phim remove de len
											XuatThongTinEmp(*dsNhanVien[i+1], i+1, yA+(count+1)*(textheight(danhSachEmp[0])+7));
										else
										{
											bar(298, yA+(count+1)*(textheight(danhSachEmp[0])+7)-5, 500, yA+(count+1)*(textheight(danhSachEmp[0])+7) + 20);
											line(415, yA+(count+1)*(textheight(danhSachEmp[0])+7)-5, 415, yA+(count+1)*(textheight(danhSachEmp[0])+7) + 20);
										}	
										j=i;//ve lai thong tin vi tri thu i								
									}
									break;
								}	
							}					
						}
					}
					
				}
				if(xB>850 && xB<900 && yB>65 && yB<100)
				{
					break;
				}
			}
		}
	}
}

void NhapAdjustEmp(NhanVien& nhanVien)
{
	NhanVien nhanVienTam = nhanVien;
	int triMuc, viTri=2, viTri2Chon=1, viTri3Chon;
	int x=0, y =0;
	int i;
	
		
	VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, nhanVien.phai, 0, 0);
	MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
	Nhap(nhanVienTam.ho, 25, 540, sizeKhungDate[3], 1);
	ChuanHoaChuoi(nhanVienTam.ho);
	while(true)
	{
		triMuc=BatBangNoiDung(viTri, viTri2Chon, viTri3Chon, x, y);
		if(triMuc == 1 || triMuc == -1)
		{
			VeMenu();
			break;
		}
		
		if(triMuc == 0)
		{
			if(nhanVienTam.ho[0] == '\0' || nhanVienTam.ten[0] == '\0')
			{
				ThongBao(820, 105, fail[0], RED, MAU_MENU);
				continue;
			}
			nhanVien = nhanVienTam;
			ThongBao(750, 105, success[2], GREEN, MAU_MENU);
		}
				
		switch(triMuc)
		{
			case 2: case 3: case 4: case 5: case 13:
				break;
			 case 6: case 7: case 8: case 9:
			 	if(viTri2Chon == 1)
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 1, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
					Nhap(nhanVienTam.ho, 25, 540, sizeKhungDate[3], 1);
					ChuanHoaChuoi(nhanVienTam.ho);
				}
				else
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 0, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
					Nhap(nhanVienTam.ho, 25, 540, sizeKhungDate[3], 1);
					ChuanHoaChuoi(nhanVienTam.ho);
				}
				break;
			case 10:
				if(viTri2Chon == 1)
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 1, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
					Nhap(nhanVienTam.ten, 10, 540, sizeKhungDate[4], 1);
					ChuanHoaChuoi(nhanVienTam.ten);
				}
				else
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 0, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
					Nhap(nhanVienTam.ten, 10, 540, sizeKhungDate[4], 1);
					ChuanHoaChuoi(nhanVienTam.ten);
				}
				break;
			case 11:
				if(viTri == 2)
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 1, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
				}
				else
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 1, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
				}
				break;
			case 12:
				if(viTri == 2)
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 2, 4, 0, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
				}
				else
				{
					VeKhungNoiDung(khungEmp,Sex, sizeKhungDate, 4, 250, 350, 3, 4, 0, 0, 0);
					MucThongTin(nhanVienTam.maNhanVien, nhanVienTam.ho, nhanVienTam.ten, "\0", "\0", "\0", 530, 2);
				}
				break;
		}
	}
}

void AdjustEmp(NhanVien* dsNhanVien[], int soLuong)
{
	char ID[10]; ID[0] = '\0';
	int viTri;
	int triMuc;
	while(true)
	{
		triMuc = 0;
		viTri = 1;
		RemoveAndAdjust(ID,bangCheckEmp, 1, viTri, triMuc);
		
		if(triMuc == 2 || triMuc == -1)
		{
			VeMenu();
			break;
		}
		else if(triMuc == 1)
		{
			if(viTri == 1)
			{
				int i = TraMaEmp(dsNhanVien, ID, soLuong);
				if(i != -1)
				{
					NhapAdjustEmp(*dsNhanVien[i]);
					VeMenu();
				}
				else
					ThongBao(700, 208, fail[1], RED, MAU_MENU);
			}
			else
			{
				VeMenu();
				BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);
				
				int xA = 255, yA = 130;//toa do bang danh sach
				int xB, yB, temp = -1;//xByB su kien
				int countSBang = 1, count;
				bool checkChuot;
				int n = soLuong;
				int j=-1;	
					
				if(soLuong > 19)
					n = 19;
					
				for(int i=0; i<n; i++)
				{
					XuatThongTinEmp(*dsNhanVien[i], i, yA);
					yA += (textheight(danhSachEmp[0])+7);
				}	
				
				while(true)
				{
					checkChuot = false;
					delay(10);
					if(ismouseclick(WM_MOUSEMOVE))
					{
						getmouseclick(WM_MOUSEMOVE, xB, yB);
				
						if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
						{
							if(temp == 1)
								continue;
							setfillstyle(SOLID_FILL, RED);
							setbkcolor(RED);
							setcolor(BLACK);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							temp = 1;
						}
						else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
						{
							if(temp == 2)
								continue;
							setbkcolor(NEN_TEXT);
							setcolor(GREEN);
							outtextxy(265, 630, "<<");
							temp = 2;
						}
						else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
						{
							if(temp == 3)
								continue;
							setbkcolor(NEN_KHUNG);
							setcolor(GREEN);
							outtextxy(865, 630, ">>");
							temp = 3;
						}
						else
						{
							if(temp == 0)
								continue;
							setfillstyle(SOLID_FILL, WHITE);
							setbkcolor(WHITE);
							setcolor(RED);
							bar(850, 75, 900, 100);		// Nut thoat
							outtextxy(865, 78, "X");
							setbkcolor(NEN_KHUNG);
							setcolor(WHITE);
							outtextxy(265, 630, "<<");
							outtextxy(865, 630, ">>");
							temp = 0;
						}
						continue;
					}
					else if(ismouseclick(WM_LBUTTONDOWN))
					{
						getmouseclick(WM_LBUTTONDOWN, xB, yB);
					
						if(xB>850 && xB<900 && yB>65 && yB<100)
						{
							VeMenu();
							break;
						}
						
						if(xB>850 && xB<900 && yB>625 && yB<650)
						{
							if(soLuong > countSBang*19)
							{
								checkChuot = true;
								countSBang++;
							}		
						}
						else if(xB>250 && xB<300 && yB>625 && yB<650)//<<
						{
							if(countSBang > 1)
							{
								checkChuot = true;
								countSBang--;
							}
						}
						
						if(checkChuot == true)
						{
							n = soLuong;//cap nhat lai so luong n
							if(soLuong > countSBang*19)
								n = countSBang*19;
								
							yA = 130;
							BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);
							for(int i=(countSBang-1)*19; i<n; i++)
							{							
								XuatThongTinEmp(*dsNhanVien[i], i, yA);
								yA += (textheight(danhSachEmp[0])+7);
							}
						}
						else
						{	
							count = -1;
							for(int i=(countSBang-1)*19; i<n; i++)
							{
								count++;
								if(yB>(125+25*count) && yB<(125+25*(count+1)) && xB>250  && xB<900)
								{
									if(j!=-1 && j>=(countSBang-1)*19 && j<countSBang*19)
									{
										setfillstyle(SOLID_FILL, NEN_KHUNG);
										setbkcolor(NEN_KHUNG);
										XuatThongTinEmp(*dsNhanVien[j], j, 125+25*(j%19)+5);								
									}
								
									setfillstyle(SOLID_FILL, GREEN);
									setbkcolor(GREEN);
									XuatThongTinEmp(*dsNhanVien[i], i, 125+25*count+5);
									NutXoaHieuChinhThoat(297, 125+25*(count+1)+1, 2);
									
									int batThongTin = BatTungThongTin(297, 125+25*(count+1)+1);
									setfillstyle(SOLID_FILL, NEN_KHUNG);
									setbkcolor(NEN_KHUNG);
									
									yA = 130;
									if(batThongTin == 1)
									{					
										NhapAdjustEmp(*dsNhanVien[i]);
										TongSapXepNhanVien(dsNhanVien, soLuong);
										BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);
										setfillstyle(SOLID_FILL, NEN_KHUNG);
										setbkcolor(NEN_KHUNG);
										
										for(int z=(countSBang-1)*19; z<n; z++)
										{
											XuatThongTinEmp(*dsNhanVien[z], z, yA);
											yA += (textheight(danhSachEmp[0])+7);
										}
										j=-1;
									}
									
									else if(batThongTin == 2 || batThongTin == -1 || batThongTin == 3)
									{
										if(i+1 < n)
											XuatThongTinEmp(*dsNhanVien[i+1], i+1, yA+(count+1)*(textheight(danhSachEmp[0])+7));
										else
										{
											bar(298, yA+(count+1)*(textheight(danhSachEmp[0])+7)-5, 500, yA+(count+1)*(textheight(danhSachEmp[0])+7) + 20);
											line(415, yA+(count+1)*(textheight(danhSachEmp[0])+7)-5, 415, yA+(count+1)*(textheight(danhSachEmp[0])+7) + 20);
										}		
										j=i;								
									}
									break;
								}	
							}					
						}
					}
					
				}
				if(xB>850 && xB<900 && yB>65 && yB<100)
				{
					break;
				}
			}
		}
	}
}

void ListEmp(NhanVien* dsNhanVien[], int soLuong)
{
	VeMenu();
	BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);
				
	int xA = 255, yA = 130;
	int xB, yB, temp = -1;
	int countSBang = 1;
	bool checkChuot;
	int n = soLuong;
					
	if(soLuong > 19)
	n = 19;
					
	for(int i=0; i<n; i++)
	{
		XuatThongTinEmp(*dsNhanVien[i], i, yA);
		yA += (textheight(danhSachEmp[0])+7);
	}	
				
	while(true)
	{
		checkChuot = false;
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, xB, yB);
				
			if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
			{
				if(temp == 1)
					continue;
				setfillstyle(SOLID_FILL, RED);
				setbkcolor(RED);
				setcolor(BLACK);
				bar(850, 75, 900, 100);		// Nut thoat
				outtextxy(865, 78, "X");
				temp = 1;
			}
			else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
			{
				if(temp == 2)
					continue;
				setbkcolor(NEN_TEXT);
				setcolor(GREEN);
				outtextxy(265, 630, "<<");
				temp = 2;
			}
			else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
			{
				if(temp == 3)
					continue;
				setbkcolor(NEN_KHUNG);
				setcolor(GREEN);
				outtextxy(865, 630, ">>");
				temp = 3;
			}
			else
			{
				if(temp == 0)
					continue;
				setfillstyle(SOLID_FILL, WHITE);
				setbkcolor(WHITE);
				setcolor(RED);
				bar(850, 75, 900, 100);		// Nut thoat
				outtextxy(865, 78, "X");
				setbkcolor(NEN_KHUNG);
				setcolor(WHITE);
				outtextxy(265, 630, "<<");
				outtextxy(865, 630, ">>");
				temp = 0;
			}
			continue;
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, xB, yB);
			if(xB>850 && xB<900 && yB>65 && yB<100)
			{
				VeMenu();
				break;
			}
			if(xB>850 && xB<900 && yB>625 && yB<650)
			{
				if(soLuong > countSBang*19)
				{
					checkChuot = true;
					countSBang++;
				}		
			}
			else if(xB>250 && xB<300 && yB>625 && yB<650)
			{
				if(countSBang > 1)
				{
					checkChuot = true;
					countSBang--;
				}
			}
						
			if(checkChuot == true)
			{
				n = soLuong;
				if(soLuong > countSBang*19)
					n = countSBang*19;
				
				yA = 130;
				BangDanhSach(danhSachEmp, sizeDanhSachEmp, 5, 0, 0);			
				for(int i=(countSBang-1)*19; i<n; i++)
				{
					XuatThongTinEmp(*dsNhanVien[i], i, yA);
					yA += (textheight(danhSachEmp[0])+7);
				}
			}
		}
	}
}

void Employee(DanhSachNhanVien& tongNguonNhanVien, bool checkID[])
{
//	int triMuc = BatMenuPhu(viTriEmp, 4);
	int triMuc = 0; //= BatMenuPhu(viTriItem, 4);
	setbkcolor(BLUE);
	int x,y;
	int temp;
	while(true)
	{
		delay(0.0001);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, x, y);
			
			if(x >= 80 && x <= 280)
			{
				if(y>viTriEmp[0] && y<(viTriEmp[0]+42))
				{
					if(temp == 1)
						continue;
					triMuc = 1;
				}
				else if(y>(viTriEmp[0]+42) && y<(viTriEmp[0]+84))
				{
					if(temp == 2)
						continue;
					triMuc = 2;
				}
				else if(y>(viTriEmp[0]+84)&& y<(viTriEmp[0]+126))
				{
					if(temp == 3)
						continue;
					triMuc = 3;
				}
				else if(y>(viTriEmp[0]+126) && y<(viTriEmp[0]+168))
				{
					if(temp == 4)
						continue;
					triMuc = 4;
				}
				else	triMuc = -1;
			}
			else	triMuc = -1;
					
			switch(triMuc)
			{
				case 1:
					VeMenuPhu(1, MenuEmp);
					rectangle(80, 26, 279, viTriEmp[0]+42);
					break;
				case 2:
					VeMenuPhu(1, MenuEmp);
					rectangle(80, viTriEmp[0]+42, 279, viTriEmp[0]+84);
					break;
				case 3:
					VeMenuPhu(1, MenuEmp);
					rectangle(80, viTriEmp[0]+84, 279, viTriEmp[0]+126);
					break;
				case 4:
					VeMenuPhu(1, MenuEmp);
					rectangle(80, viTriEmp[0]+126, 279, viTriEmp[0]+167);
					break;
			}
			temp = triMuc;
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			
			if(x >= 80 && x <= 280)
			{
				if(y>viTriEmp[0] && y<(viTriEmp[0]+42))
					triMuc = 1;
				else if(y>(viTriEmp[0]+42) && y<(viTriEmp[0]+84))
					triMuc = 2;
				else if(y>(viTriEmp[0]+84)&& y<(viTriEmp[0]+126))
					triMuc = 3;
				else if(y>(viTriEmp[0]+126) && y<(viTriEmp[0]+168))
					triMuc = 4;
				else
					triMuc = -1;
				break;
			}
			else
			{
				triMuc = -1;
				break;
			}
		}
	}
	
	switch(triMuc)
	{
		case -1:
			VeMenu();
			break;
		case 1:
			VeMenu();
			AddEmp(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong, checkID);
			break;
		case 2:
			VeMenu();
			RemoveEmp(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong, checkID);
			break;
		case 3:
			VeMenu();
			AdjustEmp(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
			break;
		case 4:
			VeMenu();
			ListEmp(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
			break;
	}
}

//===========================================================================================================================
// ================= phan Bill ===============

int KiemTraItem(NodeVatTu*& dsVatTu, char ma[], char kieu, double soLuong)
{
	if(dsVatTu == NULL)
		return 0;
	else
	{
		if(strcmp(dsVatTu->vatTu.maVatTu, ma) > 0)
			KiemTraItem(dsVatTu->left, ma, kieu, soLuong);
		else if(strcmp(dsVatTu->vatTu.maVatTu, ma) < 0)
			KiemTraItem(dsVatTu->right, ma, kieu, soLuong);
		else
		{
			if(kieu == 'X')
			{
				if(dsVatTu->vatTu.soLuongTon >= soLuong)
				{
					dsVatTu->vatTu.soLuongTon -= soLuong;
					return 1;
				}
				else
					return -1;
			}
			else
			{
				dsVatTu->vatTu.soLuongTon += soLuong;
				return 1;	
			}
		}
	}
}

 {
//	CTHoaDon ctTemp = ctHoaDon[n];//them :n; sau :i
	int triMuc, viTri, viTri2Chon, viTri3Chon;
	int x=0, y =0;
	int traSoLuong;
	char ma[10];
	char soLuong[20];
	char donGia[20];
	char VAT[10];
	
	if(check)//them
	{
		ma[0]='\0';
		soLuong[0]='\0';
		donGia[0]='\0';
		VAT[0]='\0';
	}
	else//sua
	{
		strcpy(ma, ctHoaDon[n].maVatTu);
		ChuyenDoubleSangChuoi(ctHoaDon[n].soLuong, soLuong);
		ChuyenIntSangChuoi(ctHoaDon[n].donGia, donGia);
		ChuyenDoubleSangChuoi(ctHoaDon[n].VAT, VAT);
	}
	
//	VeKhungNoiDung(khungDetailBill,Sex, sizeKhungDate, 4, 250, 350, 2, 0, 0, 0, 0);
//	MucThongTin(ma, soLuong, donGia, VAT, "\0", "\0", 530, 1);
	//======= sua
	if(check)
	{
		VeKhungNoiDung(khungDetailBill,Sex, sizeKhungDate, 4, 250, 350, 1, 0, 0, 0, 0);
		MucThongTin(ma, soLuong, donGia, VAT, "\0", "\0", 530, 1);
		Nhap(ma, 10, 540, sizeKhungDate[2], 2);	
	}	
	else//chi sua so luong,%VAT,Don gia khong sua ma
	{
		VeKhungNoiDung(khungDetailBill,Sex, sizeKhungDate, 4, 250, 350, 2, 0, 0, 0, 0);
		MucThongTin(ma, soLuong, donGia, VAT, "\0", "\0", 530, 1);
		Nhap(soLuong, 15, 540, sizeKhungDate[3], 2);
	}
		
	while(true)
	{
		triMuc=BatBangNoiDung(viTri, viTri2Chon, viTri3Chon, x, y);
		if(triMuc == 1 || triMuc == -1)
		{
			VeMenu();
			break;
		}
		
		if(triMuc == 0)
		{
			if(ma[0] == '\0' || soLuong[0] == '\0' || donGia[0] == '\0' || VAT[0] == '\0')
			{
				// Them thong bao
				ThongBao(820, 103, fail[3], RED, MAU_MENU);
				continue;
			}
			if(check)//them
			{
				traSoLuong = KiemTraItem(dsVatTu, ma, kieu, ChuyenChuoiSangDouble(soLuong));
				if(traSoLuong == 0)//ma khong dung (NULL)
				{
					ThongBao(820, 105, fail[1], RED, MAU_MENU);
					continue;
				}
				else if(traSoLuong < 0)
				{
					char chuoiNoi[70];
					char soLuongCon[20];
					ChuyenDoubleSangChuoi(dsVatTu->vatTu.soLuongTon, soLuongCon);
					strcpy(chuoiNoi, fail[6]);
					strcat(chuoiNoi, fail[7]);
					strcat(chuoiNoi, soLuongCon);
					ThongBao(500, 105, chuoiNoi, RED, MAU_MENU);
					continue;
				}
			}
			else//sua		// vt 50, lay lan 1 40,  sua 20 , du 10		30 		10 - 30 
			{
				traSoLuong = KiemTraItem(dsVatTu, ma, kieu, (ChuyenChuoiSangDouble(soLuong) - ctHoaDon[n].soLuong));//câp nhat lai so luong  = soluongmoi - da co
				if(traSoLuong == 0)
				{
					ThongBao(820, 105, fail[1], RED, MAU_MENU);
					continue;
				}
				else if(traSoLuong < 0)
				{
					char chuoiNoi[70];
					char soLuongCon[20];
					ChuyenDoubleSangChuoi(dsVatTu->vatTu.soLuongTon+ctHoaDon[n].soLuong, soLuongCon);
					strcpy(chuoiNoi, fail[6]);
					strcat(chuoiNoi, fail[7]);
					strcat(chuoiNoi, soLuongCon);
					ThongBao(500, 105, chuoiNoi, RED, MAU_MENU);
					continue;
				}
			}
			
			if(check)
				ThongBao(750, 105, success[0], GREEN, MAU_MENU);
			else
				ThongBao(750, 105, success[2], GREEN, MAU_MENU);
			
			//luu lai thong tin 
			strcpy(ctHoaDon[n].maVatTu, ma);
			ctHoaDon[n].soLuong = ChuyenChuoiSangDouble(soLuong);
			ctHoaDon[n].donGia = ChuyenChuoiSangInt(donGia);
			ctHoaDon[n].VAT = ChuyenChuoiSangDouble(VAT);
			
			if(check)
				n++;
				
			break;
		}
		
		switch(triMuc)
		{
			case 2: case 3: case 4: case 5:
				if(check == 1)
				{
					VeKhungNoiDung(khungDetailBill,Sex, sizeKhungDate, 4, 250, 350, 1, 0, 0, 0, 0);
					MucThongTin(ma, soLuong, donGia, VAT, "\0", "\0", 530, 1);
					Nhap(ma, 10, 540, sizeKhungDate[2], 2);
				}
				break;
			 case 6: case 7: case 8: case 9:
				VeKhungNoiDung(khungDetailBill,Sex, sizeKhungDate, 4, 250, 350, 2, 0, 0, 0, 0);
				MucThongTin(ma, soLuong, donGia, VAT, "\0", "\0", 530, 1);
				Nhap(soLuong, 15, 540, sizeKhungDate[3], 2);
				break;
			case 10:
				VeKhungNoiDung(khungDetailBill,Sex, sizeKhungDate, 4, 250, 350, 3, 0, 0, 0, 0);
				MucThongTin(ma, soLuong, donGia, VAT, "\0", "\0", 530, 1);
				Nhap(donGia, 15, 540, sizeKhungDate[4], 2);
				break;
			case 11: case 12: case 13:
				VeKhungNoiDung(khungDetailBill,Sex, sizeKhungDate, 4, 250, 350, 4, 0, 0, 0, 0);
				MucThongTin(ma, soLuong, donGia, VAT, "\0", "\0", 530, 1);
				Nhap(VAT, 5, 540, sizeKhungDate[5], 2);
				break;
		}
	}
}

void XuatThongTinDetailBill(CTHoaDon chiTiet, int i, int x, int y, bool kieu)		// x = 225, x = 
{
	char stt[4];
	char soLuong[20];
	char donGia[20];
	char VAT[10];
//	int x=255;
	x += sizeDanhSachItem[0];
	
	if(kieu)
	{
		bar(251, y-4, 898, y+20);
		line(250, y+20, 899, y+20);
	}
	else
		line(535, y+20, 1183, y+20);
	
	ChuyenIntSangChuoi(i+1, stt);
	ChuyenDoubleSangChuoi(chiTiet.soLuong, soLuong);
	ChuyenIntSangChuoi(chiTiet.donGia, donGia);
	ChuyenDoubleSangChuoi(chiTiet.VAT, VAT);
	
	outtextxy(x, y, stt);
					
	x += sizeDanhSachDetailBill[0] + textwidth(danhSachDetailBill[0]);
	outtextxy(x, y, chiTiet.maVatTu);
	line(x-5, y-7, x-5, y+20);
					
	x += 2*sizeDanhSachDetailBill[1] + textwidth(danhSachDetailBill[1]);
	outtextxy(x, y, donGia);
	line(x-5, y-7, x-5, y+20);
					
	x += 2*sizeDanhSachDetailBill[2] + textwidth(danhSachDetailBill[2]);
	outtextxy(x, y, VAT);
	line(x-5, y-7, x-5, y+20);
					
	x+= 2*sizeDanhSachDetailBill[3] + textwidth(danhSachDetailBill[3]);
	outtextxy(x, y, soLuong);
	line(x-5, y-7, x-5, y+20);
	
}

void ThemLaiSoLuongXoa(NodeVatTu*& dsVatTu, char ma[], double soLuong) //
{
	if(strcmp(dsVatTu->vatTu.maVatTu, ma) > 0)
		ThemLaiSoLuongXoa(dsVatTu->left, ma, soLuong);
	else if(strcmp(dsVatTu->vatTu.maVatTu, ma) < 0)
		ThemLaiSoLuongXoa(dsVatTu->right, ma, soLuong);
	else
	{
		dsVatTu->vatTu.soLuongTon += soLuong;
		return;
	}
}

void DetailBill(NodeVatTu*& dsVatTu, CTHoaDon ctHoaDon[], int& n, char kieu)	// Xoa
{
	VeMenu();
	BangDanhSach(danhSachDetailBill, sizeDanhSachDetailBill, 5, 0, 0);
							
	int xA = 255, yA;
	int xB, yB;
	int countSBang = 1;
	bool checkChuot;
	int j=-1;
	int temp;	
													
	while(true)
	{
		yA = 130;
		if(temp == 1 || temp == 2)
		{
			VeMenu();
			BangDanhSach(danhSachDetailBill, sizeDanhSachDetailBill, 5, 0, 0);
			NutThem(NEN_KHUNG, WHITE);									
			for(int i=0; i<n; i++)
			{
				XuatThongTinDetailBill(ctHoaDon[i], i, xA, yA, true);
				yA += (textheight(danhSachDetailBill[0])+7);
			}
		}
		
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, xB, yB);
				
			if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
			{
				if(temp == 3)
					continue;
				setfillstyle(SOLID_FILL, RED);
				setbkcolor(RED);
				setcolor(BLACK);
				bar(850, 75, 900, 100);		// Nut thoat
				outtextxy(865, 78, "X");
				temp = 3;
			}
			else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
			{
				if(temp == 3)
					continue;
				setbkcolor(NEN_TEXT);
				setcolor(GREEN);
				outtextxy(265, 630, "<<");
				temp = 3;
			}
			else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
			{
				if(temp == 3)
					continue;
				setbkcolor(NEN_KHUNG);
				setcolor(GREEN);
				outtextxy(865, 630, ">>");
				temp = 3;
			}
			else if(xB>=250 && xB<=330 && yB>=75 && yB<=99)
			{
				if(temp == 3)
					continue;
				NutThem(WHITE, BLACK);
				temp = 3;
			}
			else
			{
				if(temp == 0)
					continue;
				NutThem(NEN_KHUNG, WHITE);
				setfillstyle(SOLID_FILL, WHITE);
				setbkcolor(WHITE);
				setcolor(RED);
				bar(850, 75, 900, 100);		// Nut thoat
				outtextxy(865, 78, "X");
				setbkcolor(NEN_KHUNG);
				setcolor(WHITE);
				outtextxy(265, 630, "<<");
				outtextxy(865, 630, ">>");
				temp = 0;
			}
			continue;
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, xB, yB);
		
			if(xB>850 && xB<900 && yB>65 && yB<100)//X
			{
				VeMenu();
				break;
			}
			else if(xB>250 && xB<330 && yB>65 && yB<100)//du 20 vat tu ADD
			{
				if(n >= 20)
					ThongBao(370, 75, fail[8], RED, MAU_NEN);
				else
				{
					BangNoiDungDetailBill(dsVatTu, ctHoaDon, n, 1, kieu);
					temp=1;
				}
					
			}
			else if(xB>250 && xB<900 && yB>125 && yB<625)
			{					
				for(int i=0; i<n; i++)
				{
					if(yB>(125+25*(i%21)) && yB<(125+25*((i+1)%21)) && xB>250  && xB<900)
					{
						if(j!=-1)
						{
							setfillstyle(SOLID_FILL, NEN_KHUNG);
							setbkcolor(NEN_KHUNG);
							XuatThongTinDetailBill(ctHoaDon[j], j, xA, 125+25*(j%21)+5, true);								
						}
									
						setfillstyle(SOLID_FILL, GREEN);
						setbkcolor(GREEN);
						XuatThongTinDetailBill(ctHoaDon[i], i, xA, 125+25*(i%21)+5, true);
						NutXoaHieuChinhThoat(297, 125+25*((i+1)%21)+1, 3);
										
						int batThongTin = BatTungThongTin(297, 125+25*((i+1)%21)+1);
						setfillstyle(SOLID_FILL, NEN_KHUNG);
						setbkcolor(NEN_KHUNG);
										
						yA = 130;
						if(batThongTin == 1)
						{	
							ThemLaiSoLuongXoa(dsVatTu, ctHoaDon[i].maVatTu, ctHoaDon[i].soLuong);		//cap nhat lai so luong cho vat tu minh them	
							XoaCTHoaDon(ctHoaDon, n, i);
							j=-1;
						}
						else if(batThongTin == 2)
						{
							BangNoiDungDetailBill(dsVatTu, ctHoaDon, i, 0, kieu);
							j=-1;	
						}
						else
						{
							if(i+1 < n)
								XuatThongTinDetailBill(ctHoaDon[i+1], i+1, 255, yA+(i+1)*(textheight(danhSachDetailBill[0])+7), true);
							else
							{
								bar(298, yA+(i+1)*(textheight(danhSachDetailBill[0])+7)-5, 560, yA+(i+1)*(textheight(danhSachDetailBill[0])+7) + 20);
								line(415, yA+(i+1)*(textheight(danhSachDetailBill[0])+7)-5, 415, yA+(i+1)*(textheight(danhSachDetailBill[0])+7) + 20);
							}	
							j=i;								
						}
						
						break;
					}	
				}
			}
		}
	}
}

//===================== BIll =================

void BangChiTietBill(HoaDon hoaDon, char maNV[])
{
	int U = 80;
	int D = 450;
	int L = 5;
	int R = 520;

	setfillstyle(SOLID_FILL, NEN_KHUNG);
	bar(L, U, R, D);

	settextstyle(COMPLEX_FONT, 0, USER_CHAR_SIZE);	
	setfillstyle(SOLID_FILL, MAU_MENU);
	setbkcolor(MAU_MENU);
	setcolor(WHITE);
	bar(L, U, R, U+25);
	outtextxy(L+10, U+2, khungBill[0]);
	
	setbkcolor(NEN_KHUNG);
	outtextxy(L+230, D-33, khungBill[2]);

	for (int i = 1; i <= 4; i++)
	{
		if (i != 2)
			VeKhung(10, sizeKhungDate[i+1]-50, khungBill[i + 2], 0, NEN_KHUNG, WHITE);
		else
			VeMucChonNgay(10, sizeKhungDate[i+1]-50, khungBill[i+2], 0, NEN_KHUNG, WHITE);
	}
	
	setcolor(BLACK);
	setlinestyle(SOLID_LINE, EMPTY_FILL, NORM_WIDTH);
	line(L, D-50 , R, D-50);
	line(L, U, L, D);
	line(L, D, R, D);
	line(L, U, R, U);
	line(R, U, R, D);
	
	char ngay[6];
	char thang[6];
	char nam[6];
	char loai[6];
	
	ChuyenIntSangChuoi(hoaDon.ngayLapHoaDon.ngay, ngay);
	ChuyenIntSangChuoi(hoaDon.ngayLapHoaDon.thang, thang);
	ChuyenIntSangChuoi(hoaDon.ngayLapHoaDon.nam, nam);
	if(hoaDon.loai == 'N')
		strcpy(loai, "Nhap");
	else
		strcpy(loai, "Xuat");
	
	MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, loai, 190, 4);
	
	BangDanhSach(danhSachDetailBill, sizeDanhSachDetailBill, 5, 20, 285);
	
	int y = 112;		
	for(int i=0; i<hoaDon.ctHoaDon.soLuong; i++)
	{
		XuatThongTinDetailBill(hoaDon.ctHoaDon.dsChiTiet[i], i, 540, y, false);
		y += (textheight(danhSachDetailBill[0])+5);
	}
	
	int xB, yB, temp = -1;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, xB, yB);
			
			if(xB >= 10 && xB <= 520 && yB >= 400 && yB <= 450)
			{
				if(temp == 1)
					continue;
				setfillstyle(SOLID_FILL, BLUE);
				setbkcolor(BLUE);
				setcolor(WHITE);
				bar(7,401, 519, 449);
				outtextxy(230, 418, "Exit");
				temp = 1;
			}
			else
			{
				if(temp == -1)
					continue;
				setfillstyle(SOLID_FILL, NEN_KHUNG);
				setbkcolor(NEN_KHUNG);
				setcolor(WHITE);
				bar(7,401, 519, 449);
				outtextxy(230, 418, "Exit");
				temp = -1;
			}
			continue;		
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, xB, yB);
			
			if(xB >= 10 && xB <= 520 && yB >= 400 && yB <= 450)
			{
				VeMenu();
				break;
			}
		}
	}
}

void AddBill(NodeVatTu*& dsVatTu, NhanVien* dsNhanVien[], int soLuongNV, int thuTu)	// Them
{
	HoaDon hoaDon;
	int triMuc, viTri = 2, viTri2Chon = 1, viTri3Chon = 1;
	int x=0, y =0;
	int i = -1;
	char maNV[10];
	char ngay[6];
	char thang[6];
	char nam[6];
	
	maNV[0]='\0';
	ngay[0]='\0';
	thang[0]='\0';
	nam[0]='\0';
	
	while(true)
	{
		RemoveAndAdjust(maNV,bangCheckBill, 0, viTri, triMuc);
		if(triMuc == -1 || triMuc == 2)// menu tong -1 | exit 2
		{
			VeMenu();
			break;
		}
		else if(triMuc == 1)
		{
			i = TraMaEmp(dsNhanVien, maNV, soLuongNV);
			if(i == -1)
			{
				ThongBao(620, 208, fail[5], RED, MAU_MENU);
				continue;
			}
			else
				break;
		}
	}
	
	if(i == -1)
	{
		VeMenu();
		return;
	}		
	
	
	int soHD;
	if(dsNhanVien[i]->dsHoaDon == NULL)
	{
		int soDau = ChuyenChuoiSangInt(maNV);
		soDau -= KHOIDAUMANV;
		soHD = soDau*1000000;
	}
	else
	{
		for(NodeHoaDon* p = dsNhanVien[i]->dsHoaDon; p != NULL; p = p->next)
		{
			if(p->next == NULL)
			{
				soHD = ChuyenChuoiSangInt(p->hoaDon.soHoaDon) + 1;
				break;
			}
		}
	}	

	ChuyenIntSangChuoi(soHD, hoaDon.soHoaDon);
		
	VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 2, 4, 1, 2, 1);
	MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
	NhapNgay(ngay, thang, nam, 2, 540, sizeKhungDate[3], 1);
	
	while(true)
	{
		triMuc=BatBangNoiDung(viTri,viTri2Chon, viTri3Chon, x, y);
		if(triMuc == 1 || triMuc == -1)
		{
			VeMenu();
			break;
		}
			
		if(triMuc == 0)
		{
			if(ngay[0]=='\0' || thang[0]=='\0' || nam[0]=='\0')
			{
				ThongBao(820, 103, fail[3], RED, MAU_MENU);
				continue;
			}
			
			hoaDon.ngayLapHoaDon.ngay = ChuyenChuoiSangInt(ngay);
			hoaDon.ngayLapHoaDon.thang = ChuyenChuoiSangInt(thang);
			hoaDon.ngayLapHoaDon.nam = ChuyenChuoiSangInt(nam);
			
			DetailBill(dsVatTu, hoaDon.ctHoaDon.dsChiTiet, hoaDon.ctHoaDon.soLuong, hoaDon.loai);
			
			if(hoaDon.ctHoaDon.soLuong == 0)//xem soluong =0 neu co thaot ko cho them
				break;
			ThemHoaDon(dsNhanVien[i]->dsHoaDon, hoaDon);// 
			break;
		}
		
		switch(triMuc)
		{
			case 2: case 3: case 4: case 5: case 9: case 10: case 13:
				break;
					//
			case 6:
				if(viTri2Chon == 1)
				{
					VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 2, 4, 1, 2, 1);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
					NhapNgay(ngay, thang, nam, 2, 540, sizeKhungDate[3], 1);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				}
				else 
				{
					VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 2, 4, 0, 2, 1);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
					NhapNgay(ngay, thang, nam, 2, 540, sizeKhungDate[3], 1);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				}
				break;
			case 7:
				if(viTri2Chon == 1)
				{
					VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 2, 4, 1, 2, 2);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
					NhapNgay(ngay, thang, nam, 2, 540, sizeKhungDate[3], 2);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				}
				else 
				{
					VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 2, 4, 0, 2, 2);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
					NhapNgay(ngay, thang, nam, 2, 540, sizeKhungDate[3], 2);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				}
				break;
			case 8:
				if(viTri2Chon == 1)
				{
					VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 2, 4, 1, 2, 3);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
					NhapNgay(ngay, thang, nam, 4, 540, sizeKhungDate[3], 3);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				}
				else 
				{
					VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 2, 4, 0, 2, 3);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
					NhapNgay(ngay, thang, nam, 4, 540, sizeKhungDate[3], 3);
					MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				}
				break;
			case 11:
				VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 0, 4, 1, 2, 0);
				MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				hoaDon.loai = 'N';
				break;
			case 12:
				VeKhungNoiDung(khungBill,type, sizeKhungDate, 4, 250, 350, 0, 4, 0, 2, 0);
				MucThongTin(hoaDon.soHoaDon, ngay, thang, nam, maNV, "\0", 530, 3);
				hoaDon.loai = 'X';
				break;
					
		}
	}
}

bool CheckIDBill(NodeHoaDon* node, HoaDon& a, char ID[])
{
	for(node; node != NULL; node = node->next)
	{
		if(strcmp(node->hoaDon.soHoaDon, ID) == 0)
		{
			a = node->hoaDon;
			return true;
		}
	}
	return false;
}

void CheckBill(NhanVien* dsNhanVien[], int soLuongNV)
{
	HoaDon hoaDon;
	char ID[10]; ID[0] = '\0';
	int viTri;
	int triMuc;
	int i;
	bool check;
//	strcpy(hoaDon.soHoaDon, "1111111");
//	hoaDon.ngayLapHoaDon.ngay = 21;
//	hoaDon.ngayLapHoaDon.thang = 2;
//	hoaDon.ngayLapHoaDon.nam = 2111;
//	hoaDon.loai = 'N';
//	BangChiTietBill(hoaDon, "1111111");
	while(true)
	{
		RemoveAndAdjust(ID,bangCheckBill, 0, viTri, triMuc);
		if(triMuc == -1 || triMuc == 2)
		{
			VeMenu();
			break;
		}
		
		for(i=0; i<soLuongNV; i++)
		{
			check = CheckIDBill(dsNhanVien[i]->dsHoaDon, hoaDon, ID);
			if(check == true)
			{
				VeMenu();
				BangChiTietBill(hoaDon, dsNhanVien[i]->maNhanVien);
				break;
			}
		}
		
		if(check == true)
			break;
		else
		{
			ThongBao(700, 208, fail[1], RED, MAU_MENU);
		}
	}	
}

void Bill(NodeVatTu*& dsVatTu, NhanVien* dsNhanVien[], int soLuongNV)
{
//	int triMuc = BatMenuPhu(viTriBill, 2);
	int triMuc = 0;
	setbkcolor(BLUE);
	int x,y;
	int temp = -1;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, x, y);
			
				if(x >= 200 && x <= 400)
				{
					if(y>viTriBill[0] && y<(viTriBill[0]+42))
					{
						if(temp == 1)
							continue;
						triMuc = 1;
					}
					else if(y>(viTriBill[0]+42) && y<(viTriBill[0]+84))
					{
						if(temp == 2)
							continue;
						triMuc = 2;
					}
					else	triMuc = -1;
				}
				else	triMuc = -1;
					
				switch(triMuc)
				{
					case 1:
						VeMenuPhu(2, MenuBill);
						rectangle(201, 26, 399, viTriBill[0]+42);
						break;
					case 2:
						VeMenuPhu(2, MenuBill);
						rectangle(201, viTriBill[0]+42, 399, viTriBill[0]+83);
						break;
				}
				temp = triMuc;
		//	}
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			
			if(x >= 200 && x <= 400)
			{
				if(y>viTriBill[0] && y<(viTriBill[0]+42))
					triMuc = 1;
				else if(y>(viTriBill[0]+42) && y<(viTriBill[0]+84))
					triMuc = 2;
				else
					triMuc = -1;
				break;
			}
			else
			{
				triMuc = -1;
				break;
			}
		}
	}
	switch(triMuc)
	{
		case -1:
			VeMenu();
			break;
		case 1:
			VeMenu();
			AddBill(dsVatTu, dsNhanVien, soLuongNV, 1);
			break;
		case 2:
			VeMenu();
			CheckBill(dsNhanVien, soLuongNV);
			break;
	}
}
//=======================================================================================================================
// ============== Statisticals ================
// Ve khung cua nhap ngay thang nam cua in thong tin xet theo thoi gian
void KhungStatis(char khungNoiDung[][30], int viTriChon)
{
	int U = WD_WIDTH / 2 - 250;
	int D = WD_WIDTH / 2 + 250/2 + 250/4;
	int L = WD_HEIGHT / 2 - 350;
	int R = WD_HEIGHT / 2 + 350;

	setfillstyle(SOLID_FILL, NEN_KHUNG);
	bar(L, U, R, D);

	settextstyle(COMPLEX_FONT, 0, USER_CHAR_SIZE);	
	setfillstyle(SOLID_FILL, MAU_MENU);
	setbkcolor(MAU_MENU);
	setcolor(WHITE);
	bar(L, U, R, U+25);
	outtextxy(L+10, U+2, khungNoiDung[0]);
	
	setbkcolor(NEN_KHUNG);
	outtextxy(L + L/2, D - 25, khungNoiDung[1]);						//nut trai
	outtextxy(R - R/4 + 30, D - 25, khungNoiDung[2]);			//nut phai

//	VeKhungCheck(bangCheckItem, 0, 0);
	//ve khung nhap lieu
	if(viTriChon == 1 || viTriChon == 2 || viTriChon == 3)
	{
		if(viTriChon == 1)
			VeMucChonNgay(350, sizeKhungDate[2], khungNoiDung[3], 1, NEN_KHUNG, WHITE);
		else if(viTriChon == 2)
			VeMucChonNgay(350, sizeKhungDate[2], khungNoiDung[3], 2, NEN_KHUNG, WHITE);
		else
		 	VeMucChonNgay(350, sizeKhungDate[2], khungNoiDung[3], 3, NEN_KHUNG, WHITE);
		VeMucChonNgay(350, sizeKhungDate[3], khungNoiDung[4], 0, NEN_KHUNG, WHITE);
	}
	else
	{
		if(viTriChon == 4)
			VeMucChonNgay(350, sizeKhungDate[3], khungNoiDung[4], 1, NEN_KHUNG, WHITE);
		else if(viTriChon == 5)
			VeMucChonNgay(350, sizeKhungDate[3], khungNoiDung[4], 2, NEN_KHUNG, WHITE);
		else
		 	VeMucChonNgay(350, sizeKhungDate[3], khungNoiDung[4], 3, NEN_KHUNG, WHITE);
		VeMucChonNgay(350, sizeKhungDate[2], khungNoiDung[3], 0, NEN_KHUNG, WHITE);
	}
	
	setcolor(BLACK);
	setlinestyle(SOLID_LINE, EMPTY_FILL, NORM_WIDTH);
	line(L, D -250/10-5, R, D -250/10-5);								//bottom line
	line(WD_HEIGHT / 2, D -250/10, WD_HEIGHT / 2, D);					//center line
//	cout << L << " " << " "<<D-H/10-5 <<" "<< R <<" "<< D;
	line(L, U, L, D);
	line(L, D, R, D);
	line(L, U, R, U);
	line(R, U, R, D);
}
// =============== Khung tong statis ===============
// Bat khi kich chuot den tung o

void XuatTungThongTinBatStatis(HoaDon hoaDon, char ho[30], char ten[10], char giaTriDon[20], int i, int x, int y)		// x = 225, x = 
{
	char stt[4];
	char ngay[6];
	char thang[6];
	char nam[6];
	char thoiGian[20];
	
	ChuyenIntSangChuoi(hoaDon.ngayLapHoaDon.ngay, ngay);
	ChuyenIntSangChuoi(hoaDon.ngayLapHoaDon.thang, thang);
	ChuyenIntSangChuoi(hoaDon.ngayLapHoaDon.nam, nam);
	strcpy(thoiGian, ngay);
	strcat(thoiGian, "/");
	strcat(thoiGian, thang);
	strcat(thoiGian, "/");
	strcat(thoiGian, nam);
	
	
	x += sizeDanhSachItem[0];
	
	//86,173,291,397,553,784,994
	
	ChuyenIntSangChuoi(i+1, stt);	
	outtextxy(x, y, stt);
					
	x += sizeTrangBill[0] + textwidth(trangBill[0]);
	outtextxy(x+12, y, hoaDon.soHoaDon);
					
	x += 2*sizeTrangBill[1] + textwidth(trangBill[1]);
	outtextxy(x+20, y, thoiGian);
					
	x += 2*sizeTrangBill[2] + textwidth(trangBill[2]);
	if(hoaDon.loai == 'N')
		outtextxy(x+10, y, "Nhap");
	else
		outtextxy(x+10, y, "Xuat");
					
	x+= 2*sizeTrangBill[3] + textwidth(trangBill[3]);
	outtextxy(x, y, ho);
	
	x+= 2*sizeTrangBill[4] + textwidth(trangBill[4]);
	outtextxy(x, y, ten);
	
	x+= 2*sizeTrangBill[5] + textwidth(trangBill[5]);
	outtextxy(x, y, giaTriDon);
	line(150, y+20, 1045, y+20);
}

void ChuyenThoiGianBill(NgayLap thoiGian, char a[])
{
	char temp[6];
	ChuyenIntSangChuoi(thoiGian.nam, temp);
 	strcpy(a, temp);
	ChuyenIntSangChuoi(thoiGian.thang, temp);
	if(temp[1] == '\0')
	{
		temp[1] = temp[0];
		temp[0] = '0';
		temp[2] = '\0';
 	}
 	strcat(a, temp);
	ChuyenIntSangChuoi(thoiGian.ngay, temp);
	if(temp[1] == '\0')
	{
		temp[1] = temp[0];
		temp[0] = '0';
		temp[2] = '\0';
 	}
	strcat(a, temp);
//	cout << a << endl;
}

void NoiChuoiThoiGianSoSanh(char thoiGian[], char ngay[], char thang[], char nam[])
{
	strcpy(thoiGian, nam);
	strcat(thoiGian, thang);
	strcat(thoiGian, ngay);
}

double TinhGiaTriBill(CTHoaDon ctHoaDon[], int soLuong)
{
	double tongGiaTri = 0;
	double giaTriTungItem;
	for(int i=0; i<soLuong; i++)
	{
		giaTriTungItem = ctHoaDon[i].soLuong*(long)ctHoaDon[i].donGia;
//		giaTriTungItem += (giaTriTungItem*(ctHoaDon[i].VAT/100));
		tongGiaTri += giaTriTungItem;
	}
	return tongGiaTri;
}

bool InStatisOfBill(NhanVien* dsNhanVien[], int soLuongNV, char thoiGianDau[15], char thoiGianCuoi[15])
{
	struct ThongTinThongKe
	{
		char ho[30];
		char ten[10];
		char giaTriDon[20];	
	};
	ThongTinThongKe* thongTin[MAXDS];
	HoaDon* hoaDonThongKe[MAXDS];
	int soLuongHDTK = 0;
	char thoiGianDuyet[10];
	long giaTri;
	for(int i=0; i<soLuongNV; i++)
	{
		for(NodeHoaDon* ds = dsNhanVien[i]->dsHoaDon; ds != NULL; ds = ds->next)
		{
			ChuyenThoiGianBill(ds->hoaDon.ngayLapHoaDon, thoiGianDuyet);
			if(strcmp(thoiGianDuyet, thoiGianDau) >= 0 && strcmp(thoiGianDuyet, thoiGianCuoi) <= 0)//lay tg dau  den tg cuoi de so sanh tg duyet
			{
			
				thongTin[soLuongHDTK] = new ThongTinThongKe;
				strcpy(thongTin[soLuongHDTK]->ho, dsNhanVien[i]->ho);
				strcpy(thongTin[soLuongHDTK]->ten, dsNhanVien[i]->ten);
				giaTri = TinhGiaTriBill(ds->hoaDon.ctHoaDon.dsChiTiet, ds->hoaDon.ctHoaDon.soLuong);
				ChuyenIntSangChuoi(giaTri, thongTin[soLuongHDTK]->giaTriDon);
			
				hoaDonThongKe[soLuongHDTK] = new HoaDon;
				*hoaDonThongKe[soLuongHDTK] = ds->hoaDon;
				soLuongHDTK++;
			}	
		}
	}
	if(soLuongHDTK == 0)
		return false;
	else
	{
		int yA = 130;
		int xB, yB, temp = -1;
		int n = soLuongHDTK;
		int countSBang = 1;
		bool checkChuot;
		if(soLuongHDTK > 20)
			n = 20;
		BangDanhSach(trangBill, sizeTrangBill, 7, 0, 0);
		
		for(int i=0; i<n; i++)
		{
			XuatTungThongTinBatStatis(*hoaDonThongKe[i], thongTin[i]->ho, thongTin[i]->ten, thongTin[i]->giaTriDon, i, 160, yA);
			yA += (textheight(trangBill[0])+7);
		}
		
		while(true)
		{
			checkChuot = false;
			delay(10);
			if(ismouseclick(WM_MOUSEMOVE))
			{
				getmouseclick(WM_MOUSEMOVE, xB, yB);
					
				if(xB>=995 && xB<=1045 && yB>=75 && yB<=99)
				{
					if(temp == 3)
						continue;
					setfillstyle(SOLID_FILL, RED);
					setbkcolor(RED);
					setcolor(BLACK);
					bar(995, 75, 1045, 100);		// Nut thoat
					outtextxy(1010, 78, "X");
					temp = 3;
				}
				else if(xB>=150 && xB<=200 && yB>=615 && yB<=650)
				{
					if(temp == 3)
						continue;
					setbkcolor(NEN_TEXT);
					setcolor(GREEN);
					outtextxy(165, 630, "<<");
					temp = 3;
				}
				else if(xB>=995 && xB<=1045 && yB>=615 && yB<=650)
				{
					if(temp == 3)
						continue;
					setbkcolor(NEN_KHUNG);
					setcolor(GREEN);
					outtextxy(1010, 630, ">>");
					temp = 3;
				}
				else
				{
					if(temp == 0)
						continue;
					setfillstyle(SOLID_FILL, WHITE);
					setbkcolor(WHITE);
					setcolor(RED);
					bar(995, 75, 1045, 100);		// Nut thoat
					outtextxy(1010, 78, "X");
					setbkcolor(NEN_KHUNG);
					setcolor(WHITE);
					outtextxy(165, 630, "<<");
					outtextxy(1010, 630, ">>");
					temp = 0;
				}
				continue;
			}
			else if(ismouseclick(WM_LBUTTONDOWN))
			{
				getmouseclick(WM_LBUTTONDOWN, xB, yB);
				if(xB >= 990 && xB <= 1055 && yB>= 65 && yB <= 100)// "X"
				{
					for(int i=0; i<soLuongHDTK; i++)
					{
						delete thongTin[i];
						delete hoaDonThongKe[i];
					}
					return true;
				}
					
				if(xB>995 && xB<1045 && yB>625 && yB<650)
				{
					if(soLuongHDTK > countSBang*20)
					{
						checkChuot = true;
						countSBang++;
					}		
				}
				else if(xB>150 && xB<200 && yB>625 && yB<650)
				{
					if(countSBang > 1)
					{
						checkChuot = true;
						countSBang--;
					}
				}
						
				if(checkChuot == true)
				{
					n = soLuongHDTK;
					yA = 130;
					if(soLuongHDTK > countSBang*20)
						n = countSBang*20;
							
					for(int i=(countSBang-1)*20; i<n; i++)
					{
						XuatTungThongTinBatStatis(*hoaDonThongKe[i], thongTin[i]->ho, thongTin[i]->ten, thongTin[i]->giaTriDon, i, 160, yA);
						yA += (textheight(trangBill[0])+7);
					}
				}
			}
		}
	}
//	
}

void LayTenVatTu(NodeVatTu* dsVatTu, char tenVatTu[], char ID[])
{
	if(dsVatTu == NULL)
		return;
	else if(strcmp(dsVatTu->vatTu.maVatTu, ID) > 0)
		LayTenVatTu(dsVatTu->left, tenVatTu, ID);
	else if(strcmp(dsVatTu->vatTu.maVatTu, ID) < 0)
		LayTenVatTu(dsVatTu->right, tenVatTu, ID);
	else
	{
		strcpy(tenVatTu, dsVatTu->vatTu.tenVatTu);
		return;
	}
		
}


void XuatTungThongTinStatisTopItem(char ID[], char tenVatTu[10], double doanhThu, int i, int x, int y)		// x = 225, x = 
{
	char stt[4];
	char doanhThuItemp[20];
	
	x += sizeDanhSachItem[0];
	ChuyenIntSangChuoi(i+1, stt);	
	outtextxy(x+20, y, stt);
					
	x += sizeTrangTop[0] + textwidth(trangTop[0]);
	outtextxy(x+20, y, ID);
					
	x += 2*sizeTrangTop[1] + textwidth(trangTop[1]);
	outtextxy(x+20, y, tenVatTu);
					
	x += 2*sizeTrangTop[2] + textwidth(trangTop[2]);
	ChuyenIntSangChuoi(doanhThu, doanhThuItemp);
	outtextxy(x+25, y, doanhThuItemp);
	line(250, y+20, 899, y+20);
}

bool InStatisTopItem(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuongNV, char thoiGianDau[15], char thoiGianCuoi[15])
{
	struct ThongTinThongKe
	{
		char ID[10];
		char tenVatTu[40];
		long doanhThu = 0;
	};
	ThongTinThongKe* thongTin[MAXDS];
	int soLuongTK = 0;
	char thoiGianDuyet[10];
	for(int i=0; i<soLuongNV; i++)
	{
		for(NodeHoaDon* ds = dsNhanVien[i]->dsHoaDon; ds != NULL; ds = ds->next)
		{
			if(ds->hoaDon.loai == 'X')
			{
				ChuyenThoiGianBill(ds->hoaDon.ngayLapHoaDon, thoiGianDuyet);
				if(strcmp(thoiGianDuyet, thoiGianDau) >= 0 && strcmp(thoiGianDuyet, thoiGianCuoi) <= 0)
				{
					for(int j=0; j<ds->hoaDon.ctHoaDon.soLuong; j++)
					{
						thongTin[soLuongTK] = new ThongTinThongKe;
						strcpy(thongTin[soLuongTK]->ID, ds->hoaDon.ctHoaDon.dsChiTiet[j].maVatTu);
						LayTenVatTu(dsVatTu, thongTin[soLuongTK]->tenVatTu, thongTin[soLuongTK]->ID);
						thongTin[soLuongTK]->doanhThu = ds->hoaDon.ctHoaDon.dsChiTiet[j].soLuong * ds->hoaDon.ctHoaDon.dsChiTiet[j].donGia;
						thongTin[soLuongTK]->doanhThu -= (thongTin[soLuongTK]->doanhThu * ds->hoaDon.ctHoaDon.dsChiTiet[j].VAT / 100);
						soLuongTK++;
					}
//					for(int j=0; j<soLuongTK; j++)
//					{
//						cout << thongTin[j]->tenVatTu << "  " << thongTin[j]->ID << "  " << thongTin[j]->doanhThu << endl;
//					}
					
				}	
			}
		}
	}
	
	if(soLuongTK == 0)
		return false;
	else
	{
		for(int i=0; i<soLuongTK; i++)
		{
			for(int j=i+1; j<soLuongTK; j++)
			{
				if(strcmp(thongTin[i]->ID, thongTin[j]->ID) == 0)
				{
					thongTin[i]->doanhThu += thongTin[j]->doanhThu;
					
					*thongTin[j] = *thongTin[soLuongTK-1];
					j--;
					soLuongTK--;
				}
			}
		}
		
		for(int i=0; i<soLuongTK; i++)
		{
			for(int j=i+1; j<soLuongTK; j++)
			{
				if(thongTin[i]->doanhThu < thongTin[j]->doanhThu)
				{
					ThongTinThongKe temp = *thongTin[i];
					*thongTin[i] = *thongTin[j];
					*thongTin[j] = temp;
				}
			}
		}
		
		int yA = 130;
		int xB, yB, temp = -1;
		int n = soLuongTK;
		if(soLuongTK > 10)
			n = 10;
		
		VeMenu();
		BangDanhSach(trangTop, sizeTrangTop, 4, 0, 0);
		for(int i=0; i<n; i++)
		{
			XuatTungThongTinStatisTopItem(thongTin[i]->ID, thongTin[i]->tenVatTu, thongTin[i]->doanhThu, i, 250, yA);
			yA += (textheight(trangTop[0])+7);
		}
		
		while(true)
		{
			delay(10);
			if(ismouseclick(WM_MOUSEMOVE))
			{
				getmouseclick(WM_MOUSEMOVE, xB, yB);
					
				if(xB>=850 && xB<=900 && yB>=75 && yB<=99)
				{
					if(temp == 3)
						continue;
					setfillstyle(SOLID_FILL, RED);
					setbkcolor(RED);
					setcolor(BLACK);
					bar(850, 75, 900, 100);		// Nut thoat
					outtextxy(865, 78, "X");
					temp = 3;
				}
				else if(xB>=250 && xB<=300 && yB>=615 && yB<=650)
				{
					if(temp == 3)
						continue;
					setbkcolor(NEN_TEXT);
					setcolor(GREEN);
					outtextxy(265, 630, "<<");
					temp = 3;
				}
				else if(xB>=850 && xB<=900 && yB>=615 && yB<=650)
				{
					if(temp == 3)
						continue;
					setbkcolor(NEN_KHUNG);
					setcolor(GREEN);
					outtextxy(865, 630, ">>");
					temp = 3;
				}
				else
				{
					if(temp == 0)
						continue;
					setfillstyle(SOLID_FILL, WHITE);
					setbkcolor(WHITE);
					setcolor(RED);
					bar(850, 75, 900, 100);		// Nut thoat
					outtextxy(865, 78, "X");
					setbkcolor(NEN_KHUNG);
					setcolor(WHITE);
					outtextxy(265, 630, "<<");
					outtextxy(865, 630, ">>");
					temp = 0;
				}
				continue;
			}
			else if(ismouseclick(WM_LBUTTONDOWN))
			{
				getmouseclick(WM_LBUTTONDOWN, xB, yB);
				if(xB>850 && xB<900 && yB>65 && yB<100)
				{
					for(int i=0; i<soLuongTK; i++)
					{
						delete thongTin[i];
					}
					return true;
				}
			}
		}
	}
}

void NhapStatis(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuongNV, int kieu, char khungNoiDungNhap[][30])
{
	char thoiGianDau[15];
	char thoiGianCuoi[15];
	char dNgay[6], dThang[6], dNam[6];
	char cNgay[6], cThang[6], cNam[6];
	dNgay[0] = '\0'; dThang[0] = '\0'; dNam[0] = '\0';
	cNgay[0] = '\0'; cThang[0] = '\0'; cNam[0] = '\0';
	
	int triMuc, viTri, viTri2Chon, viTri3Chon;
	int x=0, y =0;
	
	KhungStatis(khungNoiDungNhap, 1);
	NhapNgay(dNgay, dThang, dNam, 2, 540, sizeKhungDate[2], 1);
	while(true)
	{
		triMuc=BatBangNoiDung(viTri, viTri2Chon, viTri3Chon, x, y);
		if(triMuc==1 || triMuc==-1)
		{
			VeMenu();
			break;
		}
		if(triMuc == 0)
		{
			if(dNgay[0] == '\0' || dThang[0] == '\0' || dNam[0] == '\0' || cNgay[0] == '\0' || cThang[0] == '\0' || cNam[0] == '\0')
			{
				ThongBao(800, 103, fail[3], RED, MAU_MENU);
				continue;
			}

			NoiChuoiThoiGianSoSanh(thoiGianDau, dNgay, dThang, dNam);
			NoiChuoiThoiGianSoSanh(thoiGianCuoi, cNgay, cThang, cNam);
			
			bool check;
			
			if(kieu == 1)
			{
				check = InStatisOfBill(dsNhanVien, soLuongNV, thoiGianDau, thoiGianCuoi);
			}
			else
			{
				check = InStatisTopItem(dsVatTu, dsNhanVien, soLuongNV, thoiGianDau, thoiGianCuoi);
			}
			
			if(check == false)
			{
				ThongBao(800, 103, fail[2], RED, MAU_MENU);
				continue;
			}
			else
			{
				VeMenu();
				break;
			}
			
		}
		switch(triMuc)
		{
			case 5: case 9: case 10: case 11: case 12: case 13:
				break;
			case 2:
				KhungStatis(khungNoiDungNhap, 1);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				NhapNgay(dNgay, dThang, dNam, 2, 540, sizeKhungDate[2], 1);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				break;
			case 3:
				KhungStatis(khungNoiDungNhap, 2);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				NhapNgay(dNgay, dThang, dNam, 2, 540, sizeKhungDate[2], 2);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				break;
			case 4:
				KhungStatis(khungNoiDungNhap, 3);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				NhapNgay(dNgay, dThang, dNam, 4, 540, sizeKhungDate[2], 3);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				break;
			case 6:
				KhungStatis(khungNoiDungNhap, 4);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				NhapNgay(cNgay, cThang, cNam, 2, 540, sizeKhungDate[3], 1);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				break;
			case 7:
				KhungStatis(khungNoiDungNhap, 5);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				NhapNgay(cNgay, cThang, cNam, 2, 540, sizeKhungDate[3], 2);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				break;
			case 8:
				KhungStatis(khungNoiDungNhap, 6);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				NhapNgay(cNgay, cThang, cNam, 4, 540, sizeKhungDate[3], 3);
				MucThongTin(dNgay, dThang, dNam, cNgay, cThang, cNam, 530, 5);
				break;
		}
	}	
}

// hoa don trong thoi gian nhap
void StatisOfBill(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuong)
{
	NhapStatis(dsVatTu, dsNhanVien, soLuong, 1, khungNhapNgay);
}

// Top vat tu trong thoi gian nhap
void StatisTopItem(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuong)
{
	NhapStatis(dsVatTu, dsNhanVien, soLuong, 2, khungNhapNgay);
}

void Statis(NodeVatTu* dsVatTu, NhanVien* dsNhanVien[], int soLuong)
{
//	int triMuc, viTri, viTri2Chon, viTri3Chon;
	int triMuc = 0;
	setbkcolor(BLUE);
	int x,y;
	int temp = -1;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, x, y);
			
				if(x >= 285 && x <= 485)
				{
					if(y>viTriStat[0] && y<(viTriStat[0]+42))
					{
						if(temp == 1)
							continue;
						triMuc = 1;
					}
					else if(y>(viTriStat[0]+42) && y<(viTriStat[0]+84))
					{
						if(temp == 2)
							continue;
						triMuc = 2;
					}
					else	triMuc = -1;
				}
				else	triMuc = -1;
					
				switch(triMuc)
				{
					case 1:
						VeMenuPhu(3, MenuStat);
						rectangle(286, 26, 484, viTriStat[0]+42);
						break;
					case 2:
						VeMenuPhu(3, MenuStat);
						rectangle(286, viTriStat[0]+42, 484, viTriStat[0]+83);
						break;
				}
				temp = triMuc;
		//	}
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			
			if(x >= 285 && x <= 485)
			{
				if(y>viTriStat[0] && y<(viTriStat[0]+42))
					triMuc = 1;
				else if(y>(viTriStat[0]+42) && y<(viTriStat[0]+84))
					triMuc = 2;
				else	triMuc = -1;
			}
			else	triMuc = -1;
			
			break;
		}
	}
	switch(triMuc)
	{
		case -1:
			VeMenu();
			break;
		case 1:
			VeMenu();
			StatisOfBill(dsVatTu, dsNhanVien, soLuong);
			break;
		case 2:
			VeMenu();
			StatisTopItem(dsVatTu, dsNhanVien, soLuong);
			break;
	}
}

void Help()
{
	int triMuc;
	int x, y, temp = -1;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, x, y);
			
				if(x >= 435 && x <= 553)
				{
					if(y>viTriHelp[0] && y<(viTriHelp[0]+42))
					{
						if(temp == 1)
							continue;
						triMuc = 1;
					}
					else if(y>(viTriHelp[0]+42) && y<(viTriHelp[0]+84))
					{
						if(temp == 2)
							continue;
						triMuc = 2;
					}
					else	triMuc = -1;
				}
				else	triMuc = -1;
					
				switch(triMuc)
				{
					case 1:
						VeMenuPhu(4, MenuHelp);
						rectangle(435, 26, 553, viTriHelp[0]+42);
						break;
					case 2:
						VeMenuPhu(4, MenuHelp);
						rectangle(435, viTriHelp[0]+42, 553, viTriHelp[0]+83);
						break;
				}
				temp = triMuc;
		//	}
		}
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			
			if(x >= 435 && x <= 553)
			{
				if(y>viTriHelp[0] && y<(viTriHelp[0]+42))
					triMuc = 1;
				else if(y>(viTriHelp[0]+42) && y<(viTriHelp[0]+84))
					triMuc = 2;
				else	triMuc = -1;
			}
			else	triMuc = -1;
			
			break;
		}
	}
	switch(triMuc)
	{
		case -1:
			VeMenu();
			break;
		case 1:
			VeMenu();
			Guild();
			break;
		case 2:
			VeMenu();
			About();
			break;
	}
}

void MenuTong(DanhSachVatTu& tongNguonVatTu, DanhSachNhanVien& tongNguonNhanVien)
{
	bool checkIDItem[MAXVT] = {};
	bool checkIDEmp[MAXNV] = {};
	LoadFile(tongNguonVatTu.roots, tongNguonVatTu.soLuong, checkIDItem);
	LoadFile(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong, checkIDEmp);
	TongSapXepNhanVien(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
	initwindow(WD_HEIGHT, WD_WIDTH);
	int triMuc = -1;
	HoaDon hoaDon;
	int x, y, temp = -1;
	VeMenu();
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_MOUSEMOVE))
		{
			getmouseclick(WM_MOUSEMOVE, x, y);
			
			if(y>=0 && y<=25)
			{
				if(x>0 && x<80)
				{
					if(temp == 0)
						continue;
					triMuc = 0;
				}
				else if(x>80 && x<201)
				{
					if(temp == 1)
						continue;
					triMuc = 1;
				}
				else if(x>201 && x<286)
				{
					if(temp == 2)
						continue;
					triMuc = 2;
				}
				else if(x>286 && x<434)
				{
					if(temp == 3)
						continue;
					triMuc = 3;
				}
				else if(x>434 && x<510)
				{
					if(temp == 4)
						continue;
					triMuc = 4;
				}
				else if(x>1140)
				{
					if(temp == 5)
						continue;
					triMuc = 5;
				}
				else
				{
					if(temp == -1)
						continue;
					triMuc = -1;
				}
			}
			else
			{
				if(temp == -1)
					continue;
				triMuc = -1;
			}
				
			switch(triMuc)
			{
				case -1:
					setfillstyle(SOLID_FILL, WHITE);
					bar(1140, 0, 1198, 24);
					setbkcolor(WHITE);
					setcolor(RED);
					outtextxy(1160, 2, "X");
					break;
				case 0:
					NoiBatMuc(triMuc, MenuChinh, 2);
					break;
				case 1:
					NoiBatMuc(triMuc, MenuChinh, 2);
					break;
				case 2:
					NoiBatMuc(triMuc, MenuChinh, 2);
					break;
				case 3:
					NoiBatMuc(triMuc, MenuChinh, 2);
					break;
				case 4:
					NoiBatMuc(triMuc, MenuChinh, 2);
					break;
				case 5:
					setfillstyle(SOLID_FILL, RED);
					bar(1140, 0, 1198, 24);
					setbkcolor(RED);
					setcolor(BLACK);
					outtextxy(1160, 2, "X");
					break;		
			}
			temp = triMuc;
			continue;
		}
		
		else if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			if(y>=0 && y<=25)
			{
				if(x>0 && x<ViTriMucMenu[1]-20)
					triMuc = 0;
				else if(x>ViTriMucMenu[1]-20 && x<ViTriMucMenu[2]-20)
					triMuc = 1;
				else if(x>ViTriMucMenu[2]-20 && x<ViTriMucMenu[3]-20)
					triMuc = 2;
				else if(x>ViTriMucMenu[3]-20 && x<ViTriMucMenu[4]-20)
					triMuc = 3;
				else if(x>ViTriMucMenu[4]-20 && x<ViTriMucMenu[5]-20)
					triMuc = 4;
				else if(x>1140)
					triMuc = 5;
				else
					triMuc = -1;
			}
			
			if(triMuc == 5)
			{
				closegraph();
				break;
			}
			switch(triMuc)
			{
				case 0:
					NoiBatMuc(triMuc, MenuChinh, 0);
					VeMenuPhu(triMuc, MenuItem);
					Items(tongNguonVatTu, checkIDItem);
					SaveItem(tongNguonVatTu.roots, tongNguonVatTu.soLuong);
			
					break;
				case 1:
					NoiBatMuc(triMuc, MenuChinh, 0);
					VeMenuPhu(triMuc, MenuEmp);
					Employee(tongNguonNhanVien, checkIDEmp);
					SaveEmps(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
					break;
				case 2:
					NoiBatMuc(triMuc, MenuChinh, 0);
					VeMenuPhu(triMuc, MenuBill);
					Bill(tongNguonVatTu.roots, tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
					SaveItem(tongNguonVatTu.roots, tongNguonVatTu.soLuong);
					SaveEmps(tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
					break;
				case 3:
					NoiBatMuc(triMuc, MenuChinh, 0);
					VeMenuPhu(triMuc, MenuStat);
					Statis(tongNguonVatTu.roots, tongNguonNhanVien.dsNhanVien, tongNguonNhanVien.soLuong);
					break;
				case 4:
					NoiBatMuc(triMuc, MenuChinh, 0);
					VeMenuPhu(triMuc, MenuHelp);
					Help();
					break;				
			}
		}
	}
	if(triMuc != 5)
	{
		while(!kbhit()) delay(1);
	}
}

