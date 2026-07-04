#include <iostream>

enum class Month {
jan=1,feb,mar,apr,may,jun,jul,aug,sep,oct,nov,dec
};

enum class Day {
sunday=1, monday, tuesday, wednesday, thursday, friday, saturday
};

int to_int(Month m) { return static_cast<int>(m); };

Month int_to_month(int m){
	if(m<to_int(Month::jan)||to_int(Month::dec)<m){
		std::cerr << "Invalid month" << "\n";	
	}
	return Month{m};
};

int main(){

Month m = Month::feb;

Month x = Month{7};

Month y = int_to_month(11);

std::cout << static_cast<int>(m) << "\n";
std::cout << static_cast<int>(x) << "\n";
std::cout << static_cast<int>(y) << "\n";
return 0;
}
