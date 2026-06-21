Just a goofy little recursive function made for my Discrete math class that evaluaes the ackermann funciton. 


The ackermann function is a classic example of a simple sequence, whoose complexity quickly explodes to the point of being practiaclly incomputable. At the moment this implementation returns A(4,2) = 18,446,744,073,709,551,615 ( maximum value of size_t ), and A(4,3) = 1. These two results lead me to belive that the value is simply too large to be stored as in the standard integer types. Maybe a custom data type which reserves more memory could be used, I get the feeling that utilizing the double data type would lead to other problems. 

*edit: tried it with double, which returns infinity. this means that the value is larger than the maximum value representable by a double: 1.79769313486232e308, so basically A(4,2) is fucking huge.
