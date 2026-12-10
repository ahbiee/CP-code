#include <bits/stdc++.h>
using namespace std;

int arr[9];

void output(){
    bool first = true;
    for(int i=0; i<9; ++i){
        if(arr[i] == 0) continue;
        if(first){
            if(arr[i] == 1 && 8-i) ;
            else if(arr[i] == -1 && 8-i) printf("-");
            else printf("%d", arr[i]);
        }
        else{
            if(arr[i] > 0) printf(" + ");
            else printf(" - ");

            if(abs(arr[i]) != 1) printf("%d", abs(arr[i]));
            else if(i == 8 && abs(arr[i]) == 1) printf("%d", abs(arr[i]));
        }
        first = false;
        if(8-i) printf("x");
        if(7 - i > 0) printf("^%d", 8-i); // no ^1, ^0
    }
    if(first) printf("%d", arr[8]);
    printf("\n");
}

int main() {
    while(cin >> arr[0]){
        for(int i=1; i<9; ++i) cin >> arr[i];
        output();
    }
    return 0;
}

/*
0 0 0 1 22 -333 0 1 -1
0 0 0 0 0 0 -55 5 0
1 1 1 1 1 1 1 1 1
2 2 2 2 2 2 2 2 2
-2 -2 -2 -2 -2 -2 -2 -2 -2
-1 -1 -1 -1 -1 -1 -1 -1 -1
0 0 0 0 0 0 0 0 0
0 0 0 0 0 0 0 0 1
*/