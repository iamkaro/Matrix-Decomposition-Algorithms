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

#pragma once 


#include<iostream>
#include<math.h>

#include "consts.cpp" 

using namespace std;



int Digits (long int n) {  
   if (n < 0) n = -n; 
   if (n < 10) return 1;
   if (n < 100) return 2;
   if (n < 1000) return 3;
   if (n < 10000) return 4;
   if (n < 100000) return 5;
   if (n < 1000000) return 6; 
   if (n < 10000000) return 7;  
   if (n < 100000000) return 8; 
   if (n < 1000000000) return 9; 
   if (n < 10000000000) return 10; 
   if (n < 100000000000) return 11; 
   if (n < 1000000000000) return 12;  
   return 0; 
}

string Space(int length) {  
    if (length > 0) return Space(length-1) + " ";
    return "";  
}

void PrintCenter(float value, int len) 
{
    string str = to_string(value); 
    
    int c = len - str.length(),  i = 1;  

    for (i=1; i<str.length(); i++)
        if (str[i] == 'e' || str[i] == 'E')
        {
            cout<<Space((c/2)+(c%2))<<str<<Space((c/2)); 
            return; 
        }

    for (i=3; (str.length() > 10) && (i < str.length()); i++) 
        if (str[i-3]=='.') { 
            str = str.substr(0, str.length()-1); 
            i--; 
        } 

    while (str[str.length()-1]=='0') str = str.substr(0, str.length()-1);
    while (str[str.length()-1]=='.') str = str.substr(0, str.length()-1); 

    c = len - str.length();   
    cout<<Space((c/2)+(c%2))<<str<<Space((c/2)); 
}

void PrintMatrix (float M[100][100], int n, bool rotation) 
{
    int i, j; float v; 
    string sps = Space((12*n)); 
    cout<<"\n"<<Space(10)<<"+--"<<sps<<"--+"; 
    for(i=0; i<n; i++) 
    { 
        cout<<"\n"<<Space(10)<<"|  "; 
        for(j=0;j<n;j++) 
        {
            v = rotation ? M[j][i] : M[i][j] ;
            if (v == none) cout<<"    ???     "; 
            else PrintCenter( v , 12); 
        }
        cout<<"  |";  
        if (i < (n-1)) 
            cout<<"\n"<<Space(10)<<"|  "<<sps<<"  |";  
    } 
    cout<<"\n"<<Space(10)<<"+--"<<sps<<"--+ "<<n<<"x"<<n;  
}

