#include <iostream>

struct Date {
	int y; //year
	int m; //month
	int d; //day

}; //end struct Date

void init_day(Date& dd, int y, int m, int d){
	bool valid = true;
	if (y < -130000){ valid = false; }
	if (m < 1 || m > 12) { valid = false; }
	if (m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12) {
		if (d < 1 || d > 31) { valid = false; }
	}
	if (m==2 || m==4 || m==6 || m==9 || m==11) {
		if (d < 1 || d > 30) { valid = false; }
	// TODO: check Feb 29 on new year
	}
	dd.y = y; dd.m = m; dd.d = d; return;
}; //end void init_day

void print_day(Date& dd){ std::cout << "Today is " <<dd.y<<"-"<<dd.m<<"-"<<dd.d<<"\n"; };

void add_days(Date& dd, int num_days){
	dd.y += num_days / 365;
	int days_left = num_days % 365;	
	dd.m += days_left / 30;
	if (dd.m > 12) {
		dd.y += 1;
		dd.m = dd.m % 12;
	}
	dd.d += days_left % 30;
	if (dd.d > 30) {
		dd.m += 1;
		dd.d = dd.d % 30;
	}
}; //end void add_days

int main(){

Date today;
init_day(today, 1994, 4, 4);
print_day(today);
add_days(today, 100);
print_day(today);
add_days(today,36500);
print_day(today);
add_days(today, 250);
print_day(today);
return 0;
};
