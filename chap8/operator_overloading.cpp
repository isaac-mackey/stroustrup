#include <iostream>
#include <vector>
#include <string>

enum class Month {
jan=1,feb,mar,apr,may,jun,jul,aug,sep,oct,nov,dec
};

int to_int(Month m){ return static_cast<int>(m); };

Month operator++(Month& m){
std::cout << "test: "<<to_int(m)<<"\n";
m = (m == Month::dec)? Month::jan : Month{to_int(m)+1};
return m;
}; 

std::vector<std::string> month_tbl = {"Not a month", "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December", "Not a month"};

std::ostream& operator<<(std::ostream& os, Month m){
return os << month_tbl[to_int(m)];
};

void print_Month(Month& m){
};

int main(){

Month m = Month{4};
++m;
std::cout << m << "\n";



return 0;
};
