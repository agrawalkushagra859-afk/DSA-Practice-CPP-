#include <bits/stdc++.h>
using namespace std;

int main()
{
    // WAP to input breadth and length of rectangle and calculate its area and perimeter
    float length, breadth, area, perimeter;
    cin >> length;
    cin >> breadth;
    area = length * breadth;
    perimeter = 2 * (length + breadth);
    cout << "Area of rectangle is: " << area << endl;
    cout << "Perimeter of rectangle is: " << perimeter << endl;

    // WAP to input three nos and calculate their sum and average
    int a, b, c, sum;
    float average;
    cin >> a >> b >> c;
    sum = a + b + c;
    average = sum / 3.0;
    cout << "Sum of three numbers is: " << sum << endl;
    cout << "Average of three numbers is: " << average << endl;

    // WAP to input students age name and marks and display them
    string name;
    int age, marks;
    cin >> age >> marks;
    cin.ignore();
    getline(cin, name);
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Marks: " << marks << endl;

    //WAP to find out the gross salary of an employee
    //gross salary=basic+PA+HRA+PF
    //where PA is 150% of basic HRA is 50% of basic PF is 25% of basic 
    float basic,PA,HRA,PF;
    cin>>basic;
    PA=1.5*basic;
    HRA=0.5*basic;
    PF=0.25*basic;
    float gross_salary=basic+PA+HRA+PF;
    cout<<"your gross salary is: "<<gross_salary<<endl;
    
    //WAP to find out biggest of three nos.
    int a,b,c;
    cin>>a>>b>>c;
    if(a>b){
        if(a>c){
            cout<<a<<" is the biggest number"<<endl;
        }
        else{
            cout<<c<<" is the biggest number"<<endl;
        }
    }
    else{
        if(b>c){
            cout<<b<<" is the biggest number"<<endl;
        }
        else{
            cout<<c<<" is the biggest number"<<endl;
        }
    }
    
    //WAP to find out the smallest of three nos.
    int x,y,z;
    cin>>x>>y>>z;
    if(x<y){
        if(x<z){
            cout<<x<<" is the smallest number"<<endl;
        }
        else{
            cout<<z<<" is the smallest number"<<endl;
        }
    }
    else{
        if(y<z){
            cout<<y<<" is the smallest number"<<endl;
        }
        else{
            cout<<z<<" is the smallest number"<<endl;
        }
    }
    return 0;
    
    //WAP to find out biggest of two nos.(consider equal nos also)
    int m,n;
    cin>>m>>n;
    if(m>n){
        if (m==n){
            cout<<m<<" and "<<n<<" are equal numbers"<<endl;
        }
        else{
            cout<<m<<" is the biggest number"<<endl;
        }
    }
    else{
        if (m==n){
            cout<<m<<" and "<<n<<" are equal numbers"<<endl;
        }
        else{
            cout<<n<<" is the biggest number"<<endl;
        }
    }

    //WAP for taking input of 3 marks calculate percentage and display grade according to percentage using nested if else
    int mark1, mark2, mark3;
    cin >> mark1 >> mark2 >> mark3;
    float total = mark1 + mark2 + mark3;
    float percentage = (total / 300.0) * 100;

    cout<< "Percentage: " << percentage << "%" << endl;
    if (percentage >= 90) {
        cout<< "Grade: A+" << endl;
    }
    else{
        if (percentage >= 80) {
            cout<< "Grade: A" << endl;
        }
        else{
            if (percentage >= 70) {
                cout<< "Grade: B" << endl;
            }
            else{
                if (percentage >= 60) {
                    cout<< "Grade: C" << endl;
                }
                else{
                    cout<< "Grade: F" << endl;
                }
            }
        }
    }

    //WAP to find out the biggest of two nos. using ternary operator
    int p, q;
    cin >> p >> q;
    (p >= q) ? ((p>q)?cout<<p:cout<<q) : cout<<"the numbers are equal";

    //WAP to find out whether a given no. is even or odd using ternary operator
    int num;
    cin>>num;
    string result = (num % 2 == 0) ? "Even" : "Odd";
    cout << num << " is " << result << endl;

    //WAP to find out whether a given year is leap year or not using ternary operator
    int year;
    cin >> year;
    string leapYear = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0) ? "Leap Year" : "Not a Leap Year";
    cout << year << " is " << leapYear << endl;
    //WAP to find out the biggest of 3 nos. using ternary operator
    int a, b, c;
    cin>>a>>b>>c;
    int biggest=(a>b)?((a>c)?a:c):((b>c)?b:c);
    cout<<"The biggest number is: "<<biggest<<endl;

    //WAP to input a number if this no is >10 and <25 print yes otherwise print no using ternary operator
    int number;
    cin >> number;
    string output = (number > 10 && number < 25) ? "Yes" : "No";
    cout << output << endl;

    //WAP to input a no. print yes if this no. is >10 or <25 otherwise print no
    int number;
    cin>>number;
    string output=(number>10||number<25)?"Yes":"No";
    cout<<output<<endl;

    //Write a programme to print no if the number is !>10 and !<25 otherwise print yes
    int number;
    cin>>number;
    string output=(!(number>10 && number<25))?"No":"Yes";
    cout<<output<<endl;
    
    //WAP to input two nos. find out their bitwise AND,bitwise OR,ones complement,biwise XOR,bitwise left shif by 2 bits, bitwise right shift by 3 bits 
    int x, y, z;
    cin >> x >> y >> z;

    int bitwiseAND = x & y;
    cout << "Bitwise AND of " << x << " and " << y << " is: " << bitwiseAND << endl;

    int bitwiseOR = x | y;
    cout << "Bitwise OR of " << x << " and " << y << " is: " << bitwiseOR << endl;

    int onesComplement = ~x;
    cout << "One's complement of " << x << " is: " << onesComplement << endl;

    int bitwiseXOR = x ^ y;
    cout << "Bitwise XOR of " << x << " and " << y << " is: " << bitwiseXOR << endl;

    int leftShift = x << 2;
    cout << "Bitwise left shift of " << x << " by 2 bits is: " << leftShift << endl;
    
    int rightShift = x >> 3;
    cout << "Bitwise right shift of " << x << " by 3 bits is: " << rightShift << endl;

    //WAP to print all nos from 1 to 10 
    for(int i=0;i<10;i++){
        cout<<i;
    }

    //odd nos
    for(int i=1;i<10;i+=2){
        cout<<i;
    }

    // even nos
    for(int i=0;i<10;i++){
        cout<<i;
    }

    //1 to 100 
    for(int i=1;i<=100;i++){
        cout<<i;
    }

    //even nos from 2 to y
    int y;
    cin>>y;
    for(int i=0;i<y;i+=2){
        cout<<i;
    }
    
    // all nos from x to y
    int x,y;
    cin>>x>>y;
    for(int i=x;i<y;i++){
        cout<<i;
    }

    //factorial
    int fact=1;
    for(int i=n;i>=1;i--){
        fact*=i;
    }
    cout<<fact;

    //WAP to print table of a number
    //WAP to find out the sum of digits 
    int number,SOD,temp;
    cin>>number;
    while(number!=0){
        temp=number%10;
        SOD=SOD+temp;
        number/=10;
    }
    cout<<SOD;
}

