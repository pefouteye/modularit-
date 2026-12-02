#include <iostream>
#include "broli.h"

int main(){
	
	auto a = 3, b =7, c = 10;
	auto max1 = max_of_two(a,b);
	std::cout << "max of "<<a<<" and "<<b<<" is"<< max1<<std::endl;
	
	auto evennumber = is_even(c) ;
	std::cout<< c << " is even ??"<<(evennumber ? "tue" : "false") <<std::endl;
	
	return 0 ;
}
