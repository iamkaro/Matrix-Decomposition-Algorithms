/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Matrix-Decomposition algorithms  
 * https://github.com/iamkaro/Matrix-Decomposition-Algorithms.git
 * Copyright © 2013 developed. 
 */

#include<iostream>
#include<fstream> 
#include<math.h>

#include "tools.cpp" 
#include "consts.cpp" 

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

using namespace std; 



int main() 
{ 
    float A[100][100], L[100][100], T; 
    int i,j,k,n;

    clrscr();
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Cholesky Decomposition algorithm ";  
    cout<<"\n\n Enter n: "; cin>>n;    

    for(i=0;i<n;i++) 
      for(j=0;j<n;j++)
        A[i][j] = none; 

    Input: ; 
    clrscr(); 
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Cholesky Decomposition algorithm ";  
    cout<<"\n\n Enter Matrix: "; 
    PrintMatrix(A, n, false);  
    cout<<"\n"; 
    for(i=0;i<n;i++) 
        for(j=0;j<n;j++)
            if (A[i][j] == none) 
            {  
                gotoxy( 13+5+(j*12) ,  7+(i*2) ); 
                cin>>A[i][j]; 
                goto Input;
            } 

    L[0][0]=sqrt(A[0][0]);
    for(i=1;i<n;i++)
        L[0][i]=A[0][i]/L[0][0];
    
    for(i=1;i<n;i++)
    {
        T=0;
        for(k=0;k<i;k++) 
            T=T+(L[k][i]*L[k][i]);

        L[i][i]=sqrt(abs(A[i][i]-T));


        for(j=i+1;j<n;j++)
        {
            T=0; 
            for(k=0;k<i;k++)
                T=T+L[k][j]*L[k][i];
            L[i][j]=(A[i][j]-T)/L[i][i];
        }

    }
    for(i=1;i<n;i++)
        for(j=0;j<i;j++)
            L[i][j]=0; 
    
    clrscr();
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Cholesky Decomposition algorithm ";  
    
    cout<<"\n\n Input Matrix: ";  PrintMatrix(A, n, false);  

    cout<<"\n\n Result: ";  
    cout<<"\n\n     Matrix L : ";     PrintMatrix(L, n, true );   
    cout<<"\n\n     Matrix L^t : ";   PrintMatrix(L, n, false); 
    
    cout<<"\n\n";
    getch();

    return 0;
}
