#include <iostream>

class Date {
	public:
	class Invalid { };
	Date(int yy, int mm, int dd) : y{yy}, m{mm}, d{dd}
	{
	if (!is_valid()) throw Invalid { };
	
	}; //end initialization
	int year() { return y; }
	int month() { return m; }
	int day() { return d; }
	
	bool is_valid() {
	bool valid = true;	
	if (y < -130000){ 
		std::cout<<"Year "<<y<<" too low"<<"\n";
		valid = false; }
	if (m < 1 || m > 12) { 
		std::cout<<"Month "<<m<<" too low or high"<<"\n";
		valid = false; }
	if (m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12) {
		if (d < 1 || d > 31) { 
		std::cout<<"Day "<<d<<" too low or high"<<"\n";
		valid = false; }
	}
	if (m==2 || m==4 || m==6 || m==9 || m==11) {
		if (d < 1 || d > 30) {
		std::cout<<"Day "<<m<<" too low or high"<<"\n";
		valid = false; }
	// TODO: check Feb 29 on new year
	}
	return valid; 
	}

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

	private:
	int y; //year
	int m; //month
	int d; //day	
}; //end class Date

std::ostream& operator<<(std::ostream& os, Date d)
{
	return os << d.year() << "/" << d.month() << "/" << d.day();
}

int main(){

Date today {1994,4,4};
today.print_day(today);

std::cout << today << "\n";

today.add_days(today, 100);
today.print_day(today);

std::cout << today.year()<< " " << today.month()<< " " << today.day() << "\n";

//std::cout << today.m << "\n";

try {
Date impossible_date {100, 100, 100};
today.print_day(today);
} catch(Date::Invalid){
	std::cout << "invalid date" << "\n";
	std::runtime_error("invalid date");
}
return 0;
};
