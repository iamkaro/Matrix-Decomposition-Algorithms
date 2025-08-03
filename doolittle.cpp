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
    float A[100][100],L[100][100],U[100][100],T;
    int i,j,k,n;

    clrscr();
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Doolittle Decomposition algorithm "; 
    cout<<"\n\n Enter n: "; cin>>n;    

    for(i=0;i<n;i++) 
      for(j=0;j<n;j++)
        A[i][j] = none; 

    Input: ; 
    clrscr(); 
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Doolittle Decomposition algorithm ";  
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

    for (i=0;i<n;i++)
    {
        L[i][i]=1;
        U[0][i]=A[0][i];
    }
    for(i=1;i<n;i++)
        L[i][0]=A[i][0]/U[0][0];
    for(i=1;i<n;i++)
    {
        for(j=i;j<n;j++)
        {
            T=0;
            for(k=0;k<i;k++)
                T=T+L[i][k]*U[k][j]; 
            U[i][j]=A[i][j]-T;
        } 
        for(j=i+1;j<n;j++)
        {  
            T=0;
            for(k=0;k<i;k++)
                T=T+L[j][k]*U[k][i]; 
            L[j][i]=(A[j][i]-T)/U[i][i];
        }
    }
    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++) 
        {
            L[i][j]=0;
            U[j][i]=0;
        }

    
    clrscr();
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Doolittle Decomposition algorithm "; 
    
    cout<<"\n\n Input Matrix: ";  PrintMatrix(A, n, false);  
    
    cout<<"\n\n Result: ";  
    cout<<"\n\n     Matrix L : ";     PrintMatrix(L, n, false); 
    cout<<"\n\n     Matrix U : ";     PrintMatrix(U, n, false); 
    
    cout<<"\n\n";
    getch();
    
    return 0; 
}
