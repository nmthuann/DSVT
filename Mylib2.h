#pragma one
#include "TotalLib.h"
#define DELAY_NOTI 1000
using namespace std;


int RamDom(int max, int min)
{
	int so = rand() % (max - min ) + min;
	return so;
}

bool CheckLetterAndNum(char s)
{
	if((s>= 65 && s<= 90) || (s>= 97 && s<= 122 ) || (s==32) || (s >= 48 && s <= 57))
		return true;
	return false;
}

bool CheckLetter(char s)
{
	if((s>= 65 && s<= 90) || (s>= 97 && s<= 122 ) || (s==32))
		return true;
	return false;	 
}

bool CheckLetterName(char s)
{
	if((s>= 65 && s<= 90) || (s>= 97 && s<= 122 ) )
		return true;
	return false;	 
}

bool CheckNum(char s)
{
		if(s >= 48 && s <= 57 || s == 46)
			return true;
	return false;	 
}

void Nhap(char arr[], int n, int x, int y, int kieu)
{
	char c = 'l';
	int b;
	bool tra = true;
	int size = strlen(arr);
	setbkcolor(NEN_TEXT);
	setcolor(WHITE);
	outtextxy(x, y, arr);
	while(true)
	{		
		

		if(ismouseclick(WM_LBUTTONDOWN))
			break;

		if(kbhit())
		{
			b = getch();
			if(b == 8 && arr[0] == '\0')
			{
				while(true)
				{
					b = getch();
					if(b != 8)
						break;
				}
			}
			if(b == 8)
			{
				if(size != 0)
				{
					arr[size-1] = ' ';
					outtextxy(x, y, arr);
					arr[--size] = '\0';	
				}
			}	
			else
			{
				if(size >= n)
					continue;
				if((arr[size-1] == 32 || size == 0 ) && b == 32)
					continue;
				
				if(kieu == 1)
				{
					if(CheckLetter(b) == true)
						c = (char)b;
					else	continue;
				}
				else if(kieu == 3)
				{
					if(CheckLetterName(b) == true)
						c = (char)b;
					else	continue;
				}
				else if(kieu == 2)
				{
					if(CheckNum(b) == true)
						c = (char)b;
					else	continue;
				}
				else
				{
					if(CheckLetterAndNum(b) == true)
						c = (char)b;
					else	continue;
				}
				
				if(size == 0 || arr[size-1] == 32)
				{
					if(c>= 97 && c<= 122 )
						c-=32;
				}
			
				arr[size] = c;
				arr[++size] = '\0';
				outtextxy(x, y, arr);
			}
		}
	}
}

void ChuanHoaChuoi(char* s)
{
	int n = strlen(s);
	if(s[n-1] == 32)
		s[n-1] = '\0';
}

long ChuyenChuoiSangInt(char a[])
{
	return atoi(a);
}

double ChuyenChuoiSangDouble(char a[])
{
	return atof(a);
}

void ChuyenIntSangChuoi(long x, char a[])
{
	itoa(x, a, 10);
}

void ChuyenDoubleSangChuoi(double x, char a[])
{
	x = roundf(x * 100) / 100;
	double y = x - (int)x;
	if(y != 0)	snprintf(a, 19,"%.3f", x);
	else	snprintf(a, 19,"%.0f", x);
}

//int KiemTra(char a1[], char a2[])
//{
//	if(stricmp(a1, a2) < 0)
//		return 1;
//	else if(stricmp(a1, a2) > 0)
//		return -1;
//	return 0;
//}

void ThongBao(int x, int y, char noti[70], int mauChu, int mauNen)
{	
	setbkcolor(mauNen);
	setcolor(mauChu);
	outtextxy(x, y, noti);
	Sleep(DELAY_NOTI);
	setfillstyle(SOLID_FILL, mauNen);
	bar(x, y, x + textwidth(noti), y + textheight(noti));
}

void InThongTin(int x, int y, char *s)
{
	setcolor(WHITE);
	setbkcolor(NEN_TEXT);
	outtextxy(x, y, s);
}

//void ChuanHoaMa(char a[])
//{
//	for(int i=0; i<strlen(a); i++)
//	{
//		if(a[i]<48 && a[i] >57)
//		{
//			for(int j=i+1; j<strlen(a); j++)
//			{
//				a[i] = a[j];
//			}
//			a[strlen(a)-1] = '\0';
//		}
//	}
//}

void NhapNgay(char ngay[], char thang[], char nam[], int n, int x, int y, int check)
{
	char arr[6];
	char c = 'l';
	int b;
	bool tra = true;
	
	if(check == 1)
		strcpy(arr, ngay);
	else if(check == 2)
	{
		strcpy(arr, thang);
		x+=110;
	}
	else
	{
		strcpy(arr, nam);
		x+=230;
	}
		
	int size = strlen(arr);
	setbkcolor(NEN_TEXT);
	setcolor(WHITE);
	outtextxy(x, y, arr);
	while(true)
	{
		if(ismouseclick(WM_LBUTTONDOWN))
			break;

		if(kbhit())
		{
			b = getch();
		
			if(b == 8 && arr[0] == '\0')
			{
				while(true)
				{
					b = getch();
					if(b != 8)
						break;
				}
			}
			if(b == 8)
			{
				if(size != 0)
				{
					arr[size-1] = ' ';
					outtextxy(x, y, arr);
					arr[--size] = '\0';	
				}
			}	
			else
			{
				if(size >= n)
					continue;

				if(CheckNum(b) == true)
				{
					if(check == 1)
					{
						if(arr[0] == '3')
						{
							if(b >= 50)
								continue;
						}
						else if(arr[0] > '3')
							continue;
						c = (char)b;
					}
					else if(check == 2)
					{
						if(arr[0] == '1')
						{
							if(b >= 51)
								continue;
						}
						else if(arr[0] > '1')
							continue;
						c = (char)b;
					}
					else
						c = (char)b;
				
				arr[size] = c;
				arr[++size] = '\0';
				outtextxy(x, y, arr);
				}
			}
		}
		
	}
	
	if(check == 1)
	{
		if(arr[1] == '\0')
		{
			arr[1] = arr[0];
			arr[0] = '0';
			arr[2] = '\0';
 		}
 		strcpy(ngay, arr);
	}
	else if(check == 2)
	{
		if(arr[1] == '\0')
		{
			arr[1] = arr[0];
			arr[0] = '0';
			arr[2] = '\0';
 		}
 		strcpy(thang, arr);
	}
	else
	{
		if(arr[3] == '\0')
			strcpy(nam, "2000");
		else
			strcpy(nam, arr);
	}
	
	if(strcmp(thang, "02") == 0)
	{
		if((ChuyenChuoiSangInt(nam)%4 == 0 && ChuyenChuoiSangInt(nam)%100 != 0) || ChuyenChuoiSangInt(nam)%400 == 0)
		{
			if(ChuyenChuoiSangInt(ngay) > ChuyenChuoiSangInt("29"))
				strcpy(ngay, "29");
		}
		else
		{
			if(ChuyenChuoiSangInt(ngay) > ChuyenChuoiSangInt("28"))
				strcpy(ngay, "28");
		}
	}
	else if(strcmp(thang, "04") == 0 || strcmp(thang, "06") == 0 || strcmp(thang, "09") == 0 || strcmp(thang, "11") == 0)
	{
		if(ChuyenChuoiSangInt(ngay) > ChuyenChuoiSangInt("30"))
				strcpy(ngay, "30");
	}
}
