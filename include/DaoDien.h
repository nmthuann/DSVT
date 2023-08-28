#pragma once

#define WD_HEIGHT 1200
#define WD_WIDTH 700
#define MAX_MENU 5
#define DIS_MENUX 40 //khoang cach giua 2 muc menu
#define DIS_MENUY 20

char MenuChinh[MAX_MENU+1][30] = {"Items", "Employees", "Bills", "Statisticals", "Help"};
char MenuItem[][30] = {"Add", "Remove", "Adjust", "Materials List"};
char MenuEmp[][30] = {"Add", "Remove", "Adjust", "Employees List"};
char MenuBill[][30] = {"Create Bill", "Check Bill"};
char MenuStat[][30] = {"Bills", "Top Items"};
char MenuHelp[][30] = {"Guild", "About"};

// THong so
int ViTriMucMenu[MAX_MENU+1] = {15};
int ViTriMucMenuPhu[5] = {0, 42, 84, 126, 168};
int KichThuocMenuPhu[MAX_MENU+1] = {200, 200, 200, 200, 120};
int ViTriKhungMenuPhu[] = {0, 200, 260, 320, 380, 440};
int viTriItem[] = {26, 194, 0, 195};	// U , D , L, R
int viTriEmp[] = {26, 194, 80, 280};
int viTriBill[] = {26, 110, 200, 400};
int viTriStat[] = {26, 110, 285, 485};
int viTriHelp[] = {26, 110, 435, 555};

// Noti
char success[][70] = {"Added Successfully!", "Remove Successfully!", "Adjust Successfully!", "Save Successfully!"};
char fail[][70]    = {"Empty Field", "Not Found", "Empty List","Wrong Date!", "Already exists!", 
					"Employee Not Found!", "Not Enough Material!"," Current quantity: ", "Full List!", "Value must not equal 0!"};


//error 
char sameItem[][50] 	  = {"Error: The same  Material's ID already exists!", "Yes", "No","Would you like to Adjust the existing object?"};
char sameEmp[][50]    = {"Error: The same  Employees's ID already exists!", "Yes", "No","Would you like to Adjust the existing object?"};
char lackAmount[][30] = {"Current Quantity" };

char remove1[][30] = {"Remove", "Exit"};
char adjust1[][30] = {"Adjust", "Exit"};
char removeAndAdjust[][30] = {"Remove", "Adjust", "Exit"};
// Item=============
char khungItem[][30]     ={"Item's informations", "Add Item", "Exit", "ID", "Name", "Unit", "Quantity", "Confirm"};	// xong
char checkItem[][30]     = {"Item's informations", "Confirm", "Exit", "ID", "Name", "Unit", "Quantity"};	// dong bang ID
char danhSachItem[][30]  = {"STT", "ID", "Name", "Unit", "Quantity"};	// xong
char bangCheckItem[][30] = {"ID", "Items List", "Check info", "Exit"};	// xong
int sizeDanhSachItem[]   = {10, 50, 100, 50, 20};

//Emloyees============
char khungEmp[][30] 	 = {"Employee's Informations", "Add Employee", "Exit", "ID", "First Name", "Last Name", "Sex"};	// xong
char Sex[][30] 			 = {"Male", "Female"};	// xong
char khungAdjustEmp[][30]= {"Employee's Informations", "Save", "Exit", "ID", "First Name", "Last Name", "Sex"};	// Dong bang ID
char danhSachEmp[][30]   = {"STT", "ID", "Last Name", "First Name", "Sex", "Nam", "Nu"};	// xong
char bangCheckEmp[][30]  = {"ID", "Employees List", "Check info", "Exit"};	// xong
int  sizeDanhSachEmp[]   = {10, 50, 90, 33, 20};

//Bill==============
char khungBill[][30]		  = {"Bill's Informations", "Material List", "Exit", "ID", "Date (DD/MM/YYYY)", "Biller's ID", "Type", "Biller"}; // xong
char danhSachBill[][30]       = {"STT", "ID", "Date (DD/MM/YYYY)", "Biller's ID", "Type"};
char bangCheckBill[][30]      = {"ID", "Bills List", "Check info", "Exit"};
char khungListBill[][30]   	  = {"Add Material", "Confirm", "Exit"};	// text
char khungchooseBill[][30] 	  = {"Add Item", "Remove", "Adjust", "Exit"};	// text 
char type[][30] 	          = {"N", "X","/"};
char danhSachDetailBill[][30] = {"STT", "ID", "Rate", "VAT", "Quantity"};	// xong
char khungDetailBill[][30]    = {"Item's Informations", "Add Item", "Exit", "ID", "Quantity", "Rate (Dong)", "VAT (%)"};	// xong
char choiceBillList[][30] 	  = {"ID", "Bill List", "Check info", "Exit"};	// xong
int  sizeKhungDate[] 		  = {55, 110, 185, 250, 325, 395};
int sizeDanhSachBill[]		  = {10, 50, 30, 50, 18};
int sizeDanhSachDetailBill[]  = {10, 50, 99, 25, 50};

//Statistic============
char khungNhapNgay[][30] = {"Statistics of bills in: ", "Check", "Exit", "From date:", "To date:"};
char ngayTopVT[][30]     = {"Top 10 Materials in:", "Check", "Exit", "From date:", "To date:"};
char trangBill[][30] 	 = {"STT", "ID", "Date", "Type", "Last Name", "First Name", "Value (Dong)"};	// xong
char trangTop[][30]		 = {"Rank", "ID", "Name", "Revenue"};	// xong
int  sizeTrangBill[]	 = {10, 50, 50, 20, 80, 20, 19};
int  sizeTrangTop[]		 = {15, 70, 70, 93};

