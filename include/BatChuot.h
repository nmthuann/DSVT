#include "DaoDien.h"

int BatMenuChinh()
{
	int x, y;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			if(y>=0 && y<=25)
			{
				if(x>0 && x<ViTriMucMenu[1])
					return 0;
				if(x>ViTriMucMenu[1] && x<ViTriMucMenu[2])
					return 1;
				if(x>ViTriMucMenu[2] && x<ViTriMucMenu[3])
					return 2;
				if(x>ViTriMucMenu[3] && x<ViTriMucMenu[4])
					return 3;
				if(x>ViTriMucMenu[4] && x<ViTriMucMenu[5])
					return 4;
			}
		}
	}
}

int BatMenuPhu(int viTri[], int slChia)
{
	int x, y;
	int chiaPhan=(viTri[1]-viTri[0])/slChia;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			
			if(x<viTri[2] || x>viTri[3])
				return -1;
			else
			{
				if(y<viTri[0] || y>viTri[1])
					return -1;
				if(y>viTri[0] && y<(viTri[0]+chiaPhan))
					return 1;
				if(y>(viTri[0]+chiaPhan) && y<(viTri[0]+2*chiaPhan))
					return 2;
				if(y>(viTri[0]+2*chiaPhan)&& y<(viTri[0]+3*chiaPhan))
					return 3;
				if(y>(viTri[0]+3*chiaPhan) && y<(viTri[0]+4*chiaPhan))
					return 4;
				}
		}
	}
}

int BatBangNoiDung(int& viTri, int& viTri2Chon, int& viTri3Chon, int x, int y)
{
	while(true)
	{
		delay(0.0001);
		if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			break;
		}
	}
		
	if(x>0 && x<700 && y>0 && y<25)
				return -1;
				
			if(y>507 && y<537)
			{
				if(x>250 && x<600)
					return 0;
				if(x>600 && x<950)
					return 1;
			}
			
			if(x>520 && x<850)
			{
				if(y>sizeKhungDate[2] && y<sizeKhungDate[2]+15)
				{
					viTri = 1;
					if(x>525 && x<580)	// 3 chon
						return 2;
					if(x>635 && x<710)
						return 3;
					if(x>775 && x<850)
						return 4;
					else
						return 5;
					
				}
				
				if(y>sizeKhungDate[3] && y<sizeKhungDate[3]+15)
				{
					viTri = 2;
					if(x>525 && x<580)	// 3 chon
					{
						viTri3Chon = 1;
						return 6;
					}
					if(x>635 && x<710)
					{
						viTri3Chon = 2;
						return 7;
					}
					if(x>775 && x<850)
					{
						viTri3Chon = 3;
						return 8;
					}
					else
						return 9;
				}
				
				if(y>sizeKhungDate[4] && y<sizeKhungDate[4]+15)
					{
						viTri = 3;
						return 10;
					}
					
				if(y>sizeKhungDate[5] && y<sizeKhungDate[5]+15)
				{
					if(x>522 && x<537)	// 2 chon
					{
						viTri2Chon = 1;
						return 11;
					}
					if(x>662 && x<677)
					{
						viTri2Chon = 2;
						return 12;
					}
					else
						return 13;
				}
			}
}

int BatBangCheck(int& viTriChon)
{
	int x, y;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			if(x>0 && x<1200 && y>0 && y<25)
				return -1;
						
			if(y>275 && y<310)
			{
				if(x>400 && x<600)
				{
					viTriChon = 1;
					return 3;
				}
							
				if(x>600 && x<800)
				{
					viTriChon = 2;
					return 4;
				}
			}
			else if(y>365 && y<400)
			{
				if(x>400 && x<600)	return 1;
							
				if(x>600 && x<800)	return 2;
			}			
		}
	}

}

void BatBangDanhSach(int& x, int& y)
{
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, x, y);
			break;
		}
	}	
}

int BatTungThongTin(int x, int y)	// doi lai ten. chuc nang la: bat bang remove and adjust
{
	int xB, yB;
	while(true)
	{
		delay(10);
		if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN, xB, yB);
			break;
		}
	}
	if(yB>y && yB<y+25)
	{
		if(xB>x && xB<x+75)
			return 1;
		else if(xB>x+75 && xB<x+150)
			return 2;
		else if(xB>x+150 && xB<x+225)
			return 3;
		else return -1;
	}
	else
		return -1;
}
