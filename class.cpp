/*#include <iostream>
using namespace std;

int main() {
    for (int i = 0; i < 5; i++) {
        cout<< i;
        if (i == 3) {
            continue;
        }
    }
    return 0;
}
*/
//Wap print all natural even numbers up to n.
/*#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << n << " are: ";
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            cout << (i*i)-(i-1) << " ";
        }
    }
    return 0;
}*/

// TO merge 2 arrays
/*#include <iostream>
using namespace std;
int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {6, 7, 8, 9, 10};
    int s1a1= sizeof(arr1)/4;
    int s1a2= sizeof(arr2)/4;
    int arr3[s1a1+s1a2];
    for(int i=0;i<s1a1;i++){
        arr3[i]=arr1[i];
    }
    for(int i=0;i<s1a2;i++){
        arr3[s1a1+i]=arr2[i];
    }
    cout<<"Merged array is: ";
    for(int i=0;i<sizeof(arr3)/4;i++){
        cout<<arr3[i]<<" ";
    }
    return 0;
}*/

//Genrate sereis 1,9,25,49,81,121,169,225,289
/*#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number n: ";
    cin >> n;
    for(int i=0;i<=n;i++){
        if(i%2!=0)
        cout<<i*i<<" ";
    }
    return 0;
}*/

/* Make pattern 1
                12
                123
                1234 

#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number n: ";
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }
}*/

/*
    *
   **
  ***
 ****
*****   
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number n: ";
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=i;j<n;j++){
        cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
} */
/*  1 
    2 1 
    3 2 1 
    4 3 2 1 
    5 4 3 2 1 
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number n: ";
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=i;j>0;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
} */

#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number n: ";
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=i;j<n;j++){
        cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}                       
