Just a goofy little recursive function made for my Discrete math class that evaluaes the ackermann funciton. 

$$ \textrm{Let } A:\mathbb{Z}^2 \rightarrow \mathbb{Z} $$
$$ \begin{align} A(m,n) &= A( m-1,A(m,n-1) \\
A(0,n) &= n+1 \\
A(m,0) &= A(m-1,1) \end{align} $$ 

The ackermann function is a classic example of a simple sequence, whoose complexity quickly explodes to the point of being practiaclly incomputable. At the moment this implementation returns A(4,2) = 18,446,744,073,709,551,615 ( maximum value of size_t ), and A(4,3) = 1. These two results lead me to belive that the value is simply too large to be stored as in the standard integer types. Maybe a custom data type which reserves more memory could be used, I get the feeling that utilizing the double data type would lead to other problems. 

The three optimizations are for the three "rows" where I found a closed form solution. If you let the evaluations of this function represent the heights over a grid where the rows correspond the the value of m, and the columns represent the value of n a pattern apears to emerge in the first four rows:


