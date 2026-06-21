//
//  main.cpp
//  Ackermann
//
//  Created by Ian Moss on 6/19/26.
//

#include <iostream>
#include <cmath>

size_t ackermann( size_t m, size_t n );


int main(int argc, const char * argv[])
{
    size_t M, N;
    
    std::cout << "enter a value for m:" << std::endl;
    std::cin >> M;
    
    std::cout << "enter a value for n:"<< std::endl;
    std::cin >> N;
    
    std::cout << std::to_string( ackermann(M, N) ) << std::endl;
    return EXIT_SUCCESS;
}

size_t ackermann( size_t m, size_t n )
{
    
    
    if( m == 0 )
    {
        return n+1;
    }
    if( n == 0 )
    {
        return ackermann( m-1, 1 );
    }
    if( m == 1 )
    {
        return n + 2;
    }
    if( m == 2 )
    {
        return 3 + 2*n;
    }
    if( m == 3 )
    {
        return std::pow(2,n+3) - 3;
    }
    
    
    return ackermann( m-1, ackermann( m, n-1 ) );
}
