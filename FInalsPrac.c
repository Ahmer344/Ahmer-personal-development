//Prep for finals 
// #include <stdio.h>
// int main() {
// int a[10];
// int counte=0, counto=0;
//     printf("Enter the elements of array\n");
//     for(int i=0; i<10; i++){
//         scanf("%d", &a[i]);
//     }
//      for(int i=0; i<10; i++){
//       if(a[i]%2==0){
//           counte++;
//       }
//          else{
//             counto++;
//          }
//     }
//     printf("The even number are %d and odd are %d\n", counte, counto);
//     return 0;
// }

// #include <stdio.h>
// int main() {
// int a[5], b[5], c[5];
//     printf("Enter the elements of array A\n");
//     for(int i=0; i<5; i++){
//         scanf("%d", &a[i]);
//     }
//     printf("Enter the elements of array B\n");
//     for(int i=0; i<5; i++){
//         scanf("%d", &b[i]);
//     }
//     for(int i=0; i<5; i++){
//         c[i]=a[i]+b[i];
//     }
//     printf("The elements of array c are: ");
//     for(int i=0; i<5; i++){
//         printf("%d ", c[i]);
//     }
//     printf("\n");
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int a[3][3], sum=0;;
//     printf("Enter the elements of the 3x3 matrix:\n");
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             scanf("%d", &a[i][j]);
//         }
//     }
//     printf("The elements of the matrix are:\n");
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             printf("%d ", a[i][j]);
//         }
//         printf("\n");
//     }
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             sum += a[i][j];
//         }
//     }
//     printf("The sum of all elements in the matrix is: %d\n", sum);
//     return 0;
// }




// #include<stdio.h>
// int main(){
//     int a[3][3], b[3][3];
//     printf("Enter the elements of matrix \n");
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             scanf("%d", a[i][j]);
//         }
//     }
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//         a[i][j]=2*a[i][j];
//         }
//     }
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             if(a[i][j]>100){
//                 printf("Limit exceeded\n");
//             }
//             else{
//                 printf("%d", b[i][j]);
//             }
//         }
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int count1=0;
//     int  count0=0;
//     int max, min;
//    int arr[4][4] = {
//     {1, 0, 1, 1},
//     {0, 1, 0, 1},
//     {1, 1, 0, 0},
//     {0, 1, 1, 1}
// };
//     for(int i=0; i<4; i++){
//         for(int j=0; j<4; j++){
//             if(arr[4][4]==1){
//                 count1++;
//             }
//                 else{
//                 count0++;
//                 }
//                 }
//             }
// printf("Total 1s are %d \n 0s are %d", count1, count0);
//     return 0;
// }

//BANK SYSTEM 
/*#include <stdio.h>
int main() {
    double balance, withdrawal, dailyUsed;
    double dailyLimit, charges, chargeRate;
    double totalDebit, remaining;
    int accountType;
    int transactionCount;
    int securityVerified;
    int additionalVerification = 1;
    int additionalSecurity = 1;
    int approved = 1;
    printf("Enter account balance: ");
    scanf("%lf", &balance);
    printf("Enter withdrawal amount: ");
    scanf("%lf", &withdrawal);
    printf("Enter amount already withdrawn today: ");
    scanf("%lf", &dailyUsed);
    printf("\nSelect Account Type:\n");
    printf("1. Premium\n");
    printf("2. Standard\n");
    printf("Enter choice: ");
    scanf("%d", &accountType);
    printf("Enter previous transaction count: ");
    scanf("%d", &transactionCount);
    printf("Security verified? (1 = Yes, 0 = No): ");
    scanf("%d", &securityVerified);
    if (balance < 0 || withdrawal <= 0 ||
        dailyUsed < 0 || transactionCount < 0) {
        printf("\nInvalid input!");
        return 0;
    }
    if (accountType == 1) {
        dailyLimit = 200000;
        chargeRate = 0.01;
    }
    else if (accountType == 2) {
        dailyLimit = 50000;
        chargeRate = 0.02;
    }
    else {
        printf("\nInvalid account type!");
        return 0;
    }
    if (securityVerified != 0 && securityVerified != 1) {
        printf("\nInvalid security status!");
        return 0;
    }
    charges = withdrawal * chargeRate;
    totalDebit = withdrawal + charges;
    printf("\nTransaction Charges: Rs. %.2f", charges);
    if (balance < totalDebit) {
        printf("\nTransaction Rejected!");
        printf("\nReason: Insufficient account balance.");
        approved = 0;
    }
    else {
        if (dailyUsed + withdrawal > dailyLimit) {
            printf("\nTransaction Rejected!");
            printf("\nReason: Daily withdrawal limit exceeded.");
            approved = 0;
        }
        else {
            if (securityVerified == 0) {
                printf("\nTransaction Rejected!");
                printf("\nReason: Security verification failed.");
                approved = 0;
            }
            else {
                if (withdrawal > 100000) {
printf("\nAdditional verification required.");
printf("\nDid additional verification pass? (1 Yes, 0 No): ");
scanf("%d", &additionalVerification);
if (additionalVerification != 1) {
                        printf("\nTransaction Rejected!");
   printf("\nReason: Additional verification failed.");
                        approved = 0;
                    }
                }
                if (approved && transactionCount >= 5) {
                    printf("\nAdditional security check required.");
                    printf("\nDid additional security check pass? (1 Yes, 0 No): ");
                    scanf("%d", &additionalSecurity);
                    if (additionalSecurity != 1) {
                        printf("\nTransaction Rejected!");
                        printf("\nReason: Additional security check failed.");
                        approved = 0;
                    }
                }
            }
        }
    }
    if (approved == 1) {
        balance = balance - totalDebit;
        dailyUsed = dailyUsed + withdrawal;
        remaining = dailyLimit - dailyUsed;
        printf("\n\n========== TRANSACTION APPROVED ==========");
        printf("\nWithdrawal Amount: Rs. %.2f", withdrawal);
        printf("\nTransaction Charges: Rs. %.2f", charges);
        printf("\nTotal Deducted: Rs. %.2f", totalDebit);
        printf("\nUpdated Account Balance: Rs. %.2f", balance);
        printf("\nDaily Amount Used: Rs. %.2f", dailyUsed);
        printf("\nRemaining Daily Allowance: Rs. %.2f", remaining);
    }
    return 0;
} */

//COLLEGE SYSTEM
/*#include <stdio.h>
int main() {
float intermediate, entry, interview, extra, maths;
float aggregate;
int preference[3];
int department = 0;
int i;
printf("Enter Intermediate percentage: ");
scanf("%f", &intermediate);
printf("Enter Entry Test percentage: ");
scanf("%f", &entry);
printf("Enter Interview percentage: ");
scanf("%f", &interview);
printf("Enter Extracurricular percentage: ");
scanf("%f", &extra);
printf("Enter Mathematics percentage: ");
scanf("%f", &maths);
if(intermediate < 0 || intermediate > 100 || entry < 0 || entry > 100 || interview < 0 || interview > 100 || extra < 0 || extra > 100 || maths < 0 || maths > 100) {
printf("Invalid marks entered!");
return 0;
}
aggregate = (intermediate * 0.40) + (entry * 0.40) + (interview * 0.15) + (extra * 0.05);
printf("\nAggregate = %.2f%%", aggregate);
if(entry < 50) {
printf("\nAdmission Rejected!");
printf("\nReason: Entry test score is below 50.");
return 0;
}
printf("\n\nDepartment Choices:");
printf("\n1. Computer Science");
printf("\n2. Software Engineering");
printf("\n3. Artificial Intelligence");
printf("\nEnter FIRST preference: ");
scanf("%d", &preference[0]);
printf("Enter SECOND preference: ");
scanf("%d", &preference[1]);
printf("Enter THIRD preference: ");
scanf("%d", &preference[2]);
if(preference[0] < 1 || preference[0] > 3 || preference[1] < 1 || preference[1] > 3 || preference[2] < 1 || preference[2] > 3 || preference[0] == preference[1] || preference[0] == preference[2] || preference[1] == preference[2]) {
printf("\nInvalid department preferences!");
return 0;
}
for(i = 0; i < 3; i++) {
if(preference[i] == 1) {
if(entry >= 70) {
department = 1;
break;
}
}
else if(preference[i] == 2) {
if(entry >= 60) {
department = 2;
break;
}
}
else if(preference[i] == 3) {
if(entry >= 65 && maths >= 80) {
department = 3;
break;
}
}
}
if(department == 0) {
printf("\nAdmission Rejected!");
printf("\nReason: Not eligible for any preferred department.");
}
else {
printf("\n\n========== ADMISSION SUCCESSFUL ==========");
if(department == 1) {
printf("\nAllocated Department: Computer Science");
}
else if(department == 2) {
printf("\nAllocated Department: Software Engineering");
}
else if(department == 3) {
printf("\nAllocated Department: Artificial Intelligence");
}
printf("\nAggregate: %.2f%%", aggregate);
if(aggregate > 90) {
printf("\nScholarship: 100%% Full Scholarship");
}
else if(aggregate >= 80) {
printf("\nScholarship: 50%%");
}
else if(aggregate >= 70) {
printf("\nScholarship: 25%%");
}
else {
printf("\nScholarship: No Scholarship");
}
printf("\nFinal Merit Status: Admitted on Merit");
}
    return 0;
}*/

// ELECTRICITY BILLING SYSTEM

/*#include <stdio.h>
int main() {
double previousReading, currentReading, units;
double energyCharge = 0, meterCharge, tax = 0;
double discount = 0, subsidy = 0, penalty = 0;
double finalBill;
int category, connectionType, previousBillUnpaid;
printf("Select Consumer Category:\n");
printf("1. Residential\n");
printf("2. Commercial\n");
printf("3. Industrial\n");
printf("Enter category: ");
scanf("%d", &category);
printf("Enter previous meter reading: ");
scanf("%lf", &previousReading);
printf("Enter current meter reading: ");
scanf("%lf", &currentReading);
printf("Select Connection Type:\n");
printf("1. Single Phase\n");
printf("2. Three Phase\n");
printf("Enter connection type: ");
scanf("%d", &connectionType);
printf("Was previous bill unpaid? (1 Yes, 0 No): ");
scanf("%d", &previousBillUnpaid);
if(category < 1 || category > 3 || connectionType < 1 || connectionType > 2 || previousBillUnpaid < 0 || previousBillUnpaid > 1 || previousReading < 0 || currentReading < 0 || currentReading < previousReading) {
printf("\nInvalid Input!");
return 0;
}
units = currentReading - previousReading;
printf("\nConsumed Units: %.2f", units);
if(connectionType == 1) {
meterCharge = 500;
}
else {
meterCharge = 1000;
}
if(units <= 100) {
energyCharge = units * 8;
}
else if(units <= 200) {
energyCharge = (100 * 8) + ((units - 100) * 12);
}
else if(units <= 500) {
energyCharge = (100 * 8) + (100 * 12) + ((units - 200) * 18);
}
else {
energyCharge = (100 * 8) + (100 * 12) + (300 * 18) + ((units - 500) * 25);
}
if(category == 1) {
if(units < 200) {
subsidy = energyCharge * 0.10;
}
}
else if(category == 2) {
tax = energyCharge * 0.15;
}
else if(category == 3) {
if(units > 1000) {
discount = energyCharge * 0.05;
}
}
if(previousBillUnpaid == 1) {
penalty = energyCharge * 0.05;
}
finalBill = energyCharge + meterCharge + tax + penalty - discount - subsidy;
printf("\n\n========== ELECTRICITY BILL ==========");
printf("\nConsumer Category: ");
if(category == 1) {
printf("Residential");
}
else if(category == 2) {
printf("Commercial");
}
else {
printf("Industrial");
}
printf("\nEnergy Charges: Rs. %.2f", energyCharge);
printf("\nMeter Maintenance: Rs. %.2f", meterCharge);
printf("\nTax: Rs. %.2f", tax);
printf("\nDiscount: Rs. %.2f", discount);
printf("\nSubsidy: Rs. %.2f", subsidy);
printf("\nLate Payment Penalty: Rs. %.2f", penalty);
printf("\n----------------------------------");
printf("\nFinal Bill: Rs. %.2f", finalBill);
return 0;
}*/

// AUTONOMOUS VEHICLE SYSTEM

/*#include <stdio.h>
int main() {
float speed, distance, safeDistance;
float normalMaxSpeed, maxAllowedSpeed;
int trafficSignal, pedestrian;
int roadCondition, emergencyVehicle;
printf("Enter vehicle speed: ");
scanf("%f", &speed);
printf("Enter distance from front vehicle: ");
scanf("%f", &distance);
printf("Enter safe distance threshold: ");
scanf("%f", &safeDistance);
printf("Enter normal maximum speed: ");
scanf("%f", &normalMaxSpeed);
printf("\nTraffic Signal:\n");
printf("1. Green\n");
printf("2. Yellow\n");
printf("3. Red\n");
printf("Enter traffic signal: ");
scanf("%d", &trafficSignal);
printf("\nPedestrian detected? (1 Yes, 0 No): ");
scanf("%d", &pedestrian);
printf("\nRoad Condition:\n");
printf("1. Normal\n");
printf("2. Slippery\n");
printf("Enter road condition: ");
scanf("%d", &roadCondition);
printf("\nEmergency vehicle detected? (1 Yes, 0 No): ");
scanf("%d", &emergencyVehicle);
if(speed < 0 || distance < 0 || safeDistance <= 0 || normalMaxSpeed <= 0 || trafficSignal < 1 || trafficSignal > 3 || pedestrian < 0 || pedestrian > 1 || roadCondition < 1 || roadCondition > 2 || emergencyVehicle < 0 || emergencyVehicle > 1) {
printf("\nInvalid Input!");
return 0;
}
maxAllowedSpeed = normalMaxSpeed;
if(roadCondition == 2) {
maxAllowedSpeed = normalMaxSpeed * 0.5;
printf("\nWarning: Slippery road detected.");
printf("\nMaximum allowed speed reduced to %.2f", maxAllowedSpeed);
}
printf("\n\n========== VEHICLE DECISION ==========");
if(pedestrian == 1 && distance <= safeDistance) {
printf("\nDecision: STOP");
printf("\nReason: Pedestrian detected within dangerous distance.");
}
else if(distance <= safeDistance) {
printf("\nDecision: EMERGENCY BRAKING");
printf("\nReason: Distance from front vehicle is below safe threshold.");
}
else if(trafficSignal == 3) {
printf("\nDecision: STOP");
printf("\nReason: Traffic signal is RED.");
}
else if(emergencyVehicle == 1) {
printf("\nDecision: YIELD SAFELY");
printf("\nReason: Emergency vehicle detected. Prioritize creating safe passage.");
}
else if(trafficSignal == 2) {
printf("\nDecision: SLOW DOWN");
printf("\nReason: Traffic signal is YELLOW.");
}
else if(trafficSignal == 1 && pedestrian == 0 && distance > safeDistance) {
if(speed > maxAllowedSpeed) {
printf("\nDecision: REDUCE SPEED");
printf("\nReason: Speed exceeds the allowed speed for current road conditions.");
}
else if(speed < maxAllowedSpeed) {
printf("\nDecision: SAFE ACCELERATION PERMITTED");
printf("\nReason: Green signal and road is clear.");
}
else {
printf("\nDecision: MAINTAIN SPEED");
printf("\nReason: Maximum allowed speed reached.");
}
}
else {
printf("\nDecision: MAINTAIN SPEED");
printf("\nReason: No acceleration condition is satisfied.");
}
return 0;
}*/


//MULTIMODE CALCULATOR
/* #include<stdio.h>
int main(){
int choice,i,j,n,count,digit;
long long a,b,temp,fact,sum,rev,power,gcd,lcm,x,y;
double num1,num2;
char op;
do{
printf("\n========== SCIENTIFIC CALCULATOR ==========");
printf("\n1. Basic Arithmetic");
printf("\n2. Power");
printf("\n3. Factorial");
printf("\n4. Prime Detection");
printf("\n5. GCD and LCM");
printf("\n6. Armstrong Number");
printf("\n7. Perfect Number");
printf("\n8. Fibonacci Series");
printf("\n9. Reverse Number");
printf("\n10. Sum of Digits");
printf("\n0. Exit");
printf("\nEnter choice: ");
scanf("%d",&choice);
switch(choice){
case 1:
printf("Enter operator (+,-,*,/): ");
scanf(" %c",&op);
printf("Enter two numbers: ");
scanf("%lf%lf",&num1,&num2);
switch(op){
case '+':
printf("Result = %.2lf",num1+num2);
break;
case '-':
printf("Result = %.2lf",num1-num2);
break;
case '*':
printf("Result = %.2lf",num1*num2);
break;
case '/':
if(num2==0){
printf("Division by zero is not allowed.");
}
else{
printf("Result = %.2lf",num1/num2);
}
break;
default:
printf("Invalid operator");
}
break;
case 2:
printf("Enter base and exponent: ");
scanf("%lld%lld",&a,&b);
if(b<0){
printf("Negative exponent is not supported.");
}
else{
power=1;
for(i=1;i<=b;i++){
power=power*a;
}
printf("Answer = %lld",power);
}
break;
case 3:
printf("Enter a number: ");
scanf("%d",&n);
if(n<0||n>20){
printf("Enter a number between 0 and 20.");
}
else{
fact=1;
for(i=1;i<=n;i++){
fact=fact*i;
}
printf("Factorial = %lld",fact);
}
break;
case 4:
printf("Enter a number: ");
scanf("%d",&n);
count=0;
if(n<2){
count=1;
}
else{
for(i=2;i<=n/i;i++){
if(n%i==0){
count=1;
break;
}
}
}
if(count==0){
printf("Prime Number");
}
else{
printf("Not a Prime Number");
}
break;
case 5:
printf("Enter two positive numbers: ");
scanf("%lld%lld",&a,&b);
if(a<=0||b<=0){
printf("Invalid input.");
}
else{
x=a;
y=b;
while(b!=0){
temp=a%b;
a=b;
b=temp;
}
gcd=a;
lcm=(x/gcd)*y;
printf("GCD = %lld",gcd);
printf("\nLCM = %lld",lcm);
}
break;
case 6:
printf("Enter a number: ");
scanf("%lld",&a);
if(a<0){
printf("Negative numbers are not supported.");
break;
}
temp=a;
count=0;
do{
count++;
temp=temp/10;
}while(temp!=0);
temp=a;
sum=0;
do{
digit=temp%10;
power=1;
for(j=1;j<=count;j++){
power=power*digit;
}
sum=sum+power;
temp=temp/10;
}while(temp!=0);
if(sum==a){
printf("Armstrong Number");
}
else{
printf("Not an Armstrong Number");
}
break;
case 7:
printf("Enter a positive number: ");
scanf("%d",&n);
if(n<=0){
printf("Invalid input.");
}
else{
sum=0;
for(i=1;i<=n/2;i++){
if(n%i==0){
sum=sum+i;
}
}
if(sum==n){
printf("Perfect Number");
}
else{
printf("Not a Perfect Number");
}
}
break;
case 8:
printf("Enter number of terms (1-90): ");
scanf("%d",&n);
if(n<1||n>90){
printf("Invalid number of terms.");
}
else{
a=0;
b=1;
for(i=1;i<=n;i++){
printf("%lld ",a);
temp=a+b;
a=b;
b=temp;
}
}
break;
case 9:
printf("Enter a number: ");
scanf("%lld",&a);
if(a<0){
printf("Negative numbers are not supported.");
}
else{
rev=0;
temp=a;
do{
digit=temp%10;
rev=rev*10+digit;
temp=temp/10;
}while(temp!=0);
printf("Reversed Number = %lld",rev);
}
break;
case 10:
printf("Enter a number: ");
scanf("%lld",&a);
if(a<0){
printf("Negative numbers are not supported.");
}
else{
sum=0;
do{
digit=a%10;
sum=sum+digit;
a=a/10;
}while(a!=0);
printf("Sum of Digits = %lld",sum);
}
break;
case 0:
printf("Calculator Closed.");
break;
default:
printf("Invalid choice.");
}
}while(choice!=0);
return 0;
}*/


//Intelligent Parking Management and Billing System

/* #include<stdio.h>
#include<string.h>
int main(){
char registration[150][20]={0};
char searchReg[20];
int occupied[150]={0};
int category[150]={0};
int entryHour[150]={0};
int choice,i,start,end,slot,found;
int exitHour,duration,maxDuration;
double rate,baseCharge,extraCharge,discount,total;
do{
printf("\n========== PARKING MANAGEMENT ==========");
printf("\n1. Park Vehicle");
printf("\n2. Vehicle Exit");
printf("\n3. Display Occupied Spaces");
printf("\n0. Exit Program");
printf("\nEnter choice: ");
scanf("%d",&choice);
switch(choice){
case 1:
printf("Enter registration number: ");
scanf("%19s",searchReg);
found=0;
for(i=0;i<150;i++){
if(occupied[i]==1&&strcmp(registration[i],searchReg)==0){
found=1;
break;
}
}
if(found==1){
printf("Duplicate registration number!");
break;
}
printf("\n1. Motorcycle");
printf("\n2. Car");
printf("\n3. Heavy Vehicle");
printf("\nEnter vehicle category: ");
scanf("%d",&category[i]);
if(category[i]==1){
start=0;
end=50;
}
else if(category[i]==2){
start=50;
end=130;
}
else if(category[i]==3){
start=130;
end=150;
}
else{
printf("Invalid category!");
break;
}
slot=start;
while(slot<end&&occupied[slot]==1){
slot++;
}
if(slot==end){
printf("No parking space available in this category!");
break;
}
printf("Enter entry hour (0-23): ");
scanf("%d",&entryHour[slot]);
if(entryHour[slot]<0||entryHour[slot]>23){
printf("Invalid entry hour!");
break;
}
strcpy(registration[slot],searchReg);
occupied[slot]=1;
category[slot]=category[i];
printf("\nVehicle Parked Successfully!");
printf("\nAssigned Parking Space: %d",slot+1);
break;
case 2:
printf("Enter registration number: ");
scanf("%19s",searchReg);
found=0;
for(i=0;i<150;i++){
if(occupied[i]==1&&strcmp(registration[i],searchReg)==0){
found=1;
slot=i;
break;
}
}
if(found==0){
printf("Vehicle not found!");
break;
}
printf("Enter exit hour (0-23): ");
scanf("%d",&exitHour);
if(exitHour<entryHour[slot]||exitHour>23){
printf("Invalid exit hour!");
break;
}
duration=exitHour-entryHour[slot];
if(duration==0){
duration=1;
}
if(category[slot]==1){
rate=20;
maxDuration=12;
}
else if(category[slot]==2){
rate=50;
maxDuration=24;
}
else{
rate=100;
maxDuration=12;
}
baseCharge=duration*rate;
extraCharge=0;
discount=0;
if(duration>8){
extraCharge=(duration-8)*rate*0.50;
}
if(duration>5){
discount=baseCharge*0.10;
}
total=baseCharge+extraCharge-discount;
printf("\n========== PARKING BILL ==========");
printf("\nRegistration: %s",registration[slot]);
printf("\nParking Space: %d",slot+1);
printf("\nDuration: %d Hours",duration);
printf("\nBasic Charges: Rs. %.2lf",baseCharge);
printf("\nExtra Charges: Rs. %.2lf",extraCharge);
printf("\nDiscount: Rs. %.2lf",discount);
printf("\nFinal Bill: Rs. %.2lf",total);
if(duration>maxDuration){
printf("\nWarning: Maximum parking duration exceeded!");
}
occupied[slot]=0;
registration[slot][0]='\0';
category[slot]=0;
entryHour[slot]=0;
printf("\nParking Space %d is now free.",slot+1);
break;
case 3:
printf("\n========== OCCUPIED SPACES ==========");
found=0;
for(i=0;i<150;i++){
if(occupied[i]==1){
found=1;
printf("\nSpace: %d",i+1);
printf(" | Registration: %s",registration[i]);
printf(" | Category: %d",category[i]);
printf(" | Entry Hour: %d",entryHour[i]);
}
}
if(found==0){
printf("\nNo vehicles are currently parked.");
}
break;
case 0:
printf("\nParking System Closed.");
break;
default:
printf("\nInvalid choice!");
}
}while(choice!=0);
return 0;
}*/

//Advanced Digital Number Investigation System

/*  #include<stdio.h>
int factorial(int n){
int fact=1;
for(int i=1;i<=n;i++){
fact=fact*i;
}
return fact;
}
int main(){
int start,end,n,temp,digit,rev;
int i,sum,evenSum,oddSum;
int maxDigit,minDigit;
int freq[10],repeatCount;
int prime,armstrong,palindrome,perfect,strong;
int count,properties,found=0;
printf("Enter starting number: ");
scanf("%d",&start);
printf("Enter ending number: ");
scanf("%d",&end);
if(start<0||end<0||start>end){
printf("Invalid range!");
return 0;
}
for(n=start;n<=end;n++){
temp=n;
evenSum=0;
oddSum=0;
maxDigit=0;
minDigit=9;
repeatCount=0;
rev=0;
for(i=0;i<10;i++){
freq[i]=0;
}
do{
digit=temp%10;
if(digit%2==0){
evenSum=evenSum+digit;
}
else{
oddSum=oddSum+digit;
}
if(digit>maxDigit){
maxDigit=digit;
}
if(digit<minDigit){
minDigit=digit;
}
freq[digit]++;
rev=rev*10+digit;
temp=temp/10;
}while(temp>0);
for(i=0;i<10;i++){
if(freq[i]>1){
repeatCount=repeatCount+freq[i]-1;
}
}
if(n>=2){
prime=1;
for(i=2;i<=n/i;i++){
if(n%i==0){
prime=0;
break;
}
}
}
else{
prime=0;
}
if(n==rev){
palindrome=1;
}
else{
palindrome=0;
}
temp=n;
count=0;
do{
count++;
temp=temp/10;
}while(temp>0);
temp=n;
sum=0;
do{
digit=temp%10;
int power=1;
for(i=1;i<=count;i++){
power=power*digit;
}
sum=sum+power;
temp=temp/10;
}while(temp>0);
if(sum==n){
armstrong=1;
}
else{
armstrong=0;
}
sum=0;
for(i=1;i<=n/2;i++){
if(n%i==0){
sum=sum+i;
}
}
if(n>0&&sum==n){
perfect=1;
}
else{
perfect=0;
}
temp=n;
sum=0;
do{
digit=temp%10;
sum=sum+factorial(digit);
temp=temp/10;
}while(temp>0);
if(sum==n){
strong=1;
}
else{
strong=0;
}
properties=prime+armstrong+palindrome+perfect+strong;
printf("\n\n========== NUMBER: %d ==========",n);
printf("\nPrime: %s",prime?"Yes":"No");
printf("\nArmstrong: %s",armstrong?"Yes":"No");
printf("\nPalindrome: %s",palindrome?"Yes":"No");
printf("\nPerfect: %s",perfect?"Yes":"No");
printf("\nStrong: %s",strong?"Yes":"No");
printf("\nDivisors: ");
if(n==0){
printf("Not defined");
}
else{
for(i=1;i<=n;i++){
if(n%i==0){
printf("%d ",i);
}
}
}
printf("\nEven Digit Sum: %d",evenSum);
printf("\nOdd Digit Sum: %d",oddSum);
printf("\nLargest Digit: %d",maxDigit);
printf("\nSmallest Digit: %d",minDigit);
printf("\nRepeated Digit Count: %d",repeatCount);
printf("\nReverse: %d",rev);
printf("\nProperties Satisfied: %d",properties);
if(properties>=3){
printf("\nQualifies: Yes");
found++;
}
else{
printf("\nQualifies: No");
}
}
printf("\n\n========== FINAL RESULT ==========");
printf("\nNumbers satisfying at least 3 properties: ");
for(n=start;n<=end;n++){
prime=0;
if(n>=2){
prime=1;
for(i=2;i<=n/i;i++){
if(n%i==0){
prime=0;
break;
}
}
}
temp=n;
rev=0;
do{
rev=rev*10+temp%10;
temp=temp/10;
}while(temp>0);
palindrome=(n==rev);
temp=n;
count=0;
do{
count++;
temp=temp/10;
}while(temp>0);
temp=n;
sum=0;
do{
digit=temp%10;
int power=1;
for(i=1;i<=count;i++){
power=power*digit;
}
sum=sum+power;
temp=temp/10;
}while(temp>0);
armstrong=(sum==n);
sum=0;
for(i=1;i<=n/2;i++){
if(n%i==0){
sum=sum+i;
}
}
perfect=(n>0&&sum==n);
temp=n;
sum=0;
do{
sum=sum+factorial(temp%10);
temp=temp/10;
}while(temp>0);
strong=(sum==n);
properties=prime+armstrong+palindrome+perfect+strong;
if(properties>=3){
printf("%d ",n);
}
}
printf("\nTotal qualifying numbers: %d",found);
return 0;
}    */


//Intelligent Restaurant Order and Billing System

/* #include<stdio.h>
void displayMenu(){
printf("\n========== RESTAURANT MENU ==========");
printf("\n1. Burger - Rs. 500");
printf("\n2. Pizza - Rs. 1200");
printf("\n3. Sandwich - Rs. 450");
printf("\n4. Fries - Rs. 300");
printf("\n5. Drink - Rs. 150");
printf("\n6. Cancel Item");
printf("\n0. Finish Order");
}
double getPrice(int choice){
switch(choice){
case 1:
return 500;
case 2:
return 1200;
case 3:
return 450;
case 4:
return 300;
case 5:
return 150;
default:
return 0;
}
}
int main(){
int itemQty[6];
int choice,quantity;
int cancelItem,cancelQty;
int i,addMore,orderAgain;
double subtotal,quantityDiscount;
double orderDiscount,delivery,tax;
double netAmount,finalBill;
orderAgain=1;
do{
for(i=0;i<6;i++){
itemQty[i]=0;
}
addMore=1;
subtotal=0;
quantityDiscount=0;
orderDiscount=0;
delivery=0;
tax=0;
printf("\n\n========== NEW CUSTOMER ==========");
do{
displayMenu();
printf("\nEnter choice: ");
scanf("%d",&choice);
switch(choice){
case 0:
addMore=0;
break;
case 6:
printf("Enter item number to cancel (1-5): ");
scanf("%d",&cancelItem);
if(cancelItem<1||cancelItem>5){
printf("Invalid item number!");
}
else{
printf("Enter quantity to cancel: ");
scanf("%d",&cancelQty);
if(cancelQty<=0||cancelQty>itemQty[cancelItem]){
printf("Invalid cancellation quantity!");
}
else{
itemQty[cancelItem]=itemQty[cancelItem]-cancelQty;
printf("Item cancelled successfully!");
}
}
break;
case 1:
case 2:
case 3:
case 4:
case 5:
printf("Enter quantity: ");
scanf("%d",&quantity);
if(quantity<=0){
printf("Invalid quantity!");
}
else{
itemQty[choice]=itemQty[choice]+quantity;
printf("Item added successfully!");
}
break;
default:
printf("Invalid menu selection!");
}
}while(addMore==1);
for(i=1;i<=5;i++){
subtotal=subtotal+(itemQty[i]*getPrice(i));
if(itemQty[i]>=5){
quantityDiscount=quantityDiscount+(itemQty[i]*getPrice(i)*0.05);
}
}
printf("\n\n========== CUSTOMER BILL ==========");
if(subtotal==0){
printf("\nNo items ordered!");
}
else{
netAmount=subtotal-quantityDiscount;
if(subtotal>10000){
orderDiscount=netAmount*0.15;
}
netAmount=netAmount-orderDiscount;
if(netAmount<2000){
delivery=150;
}
tax=netAmount*0.05;
finalBill=netAmount+tax+delivery;
printf("\nOrdered Items:");
for(i=1;i<=5;i++){
if(itemQty[i]>0){
switch(i){
case 1:
printf("\nBurger x %d = Rs. %.2lf",itemQty[i],itemQty[i]*500);
break;
case 2:
printf("\nPizza x %d = Rs. %.2lf",itemQty[i],itemQty[i]*1200);
break;
case 3:
printf("\nSandwich x %d = Rs. %.2lf",itemQty[i],itemQty[i]*450);
break;
case 4:
printf("\nFries x %d = Rs. %.2lf",itemQty[i],itemQty[i]*300);
break;
case 5:
printf("\nDrink x %d = Rs. %.2lf",itemQty[i],itemQty[i]*150);
break;
}
}
}
printf("\n--------------------------------");
printf("\nSubtotal: Rs. %.2lf",subtotal);
printf("\nQuantity Discount: Rs. %.2lf",quantityDiscount);
printf("\nOrder Discount: Rs. %.2lf",orderDiscount);
printf("\nDelivery Charges: Rs. %.2lf",delivery);
printf("\nTax (5%%): Rs. %.2lf",tax);
printf("\n--------------------------------");
printf("\nFinal Bill: Rs. %.2lf",finalBill);
}
printf("\n\nAnother customer? (1 Yes / 0 Restaurant Closed): ");
scanf("%d",&orderAgain);
}while(orderAgain==1);
printf("\nRestaurant Closed!");
return 0;
}  */


//Dynamic Examination Seating Arrangement


/* #include<stdio.h>
#define MAX 20
int main(){
int seats[MAX][MAX]={0},subjectGrid[MAX][MAX]={0};
int studentSubject[MAX],special[MAX],extra[MAX],assigned[MAX]={0};
int rows,cols,n,i,j,r,c,pass,startRow,endRow;
int bestRow,bestCol,bestScore,score,hConflict,vConflict;
int occupied=0,empty=0;
int horizontalConflicts=0,verticalConflicts=0;
printf("Enter number of rows: ");
scanf("%d",&rows);
printf("Enter number of columns: ");
scanf("%d",&cols);
if(rows<1||rows>MAX||cols<1||cols>MAX){
printf("Invalid dimensions!");
return 0;
}
printf("Enter number of students: ");
scanf("%d",&n);
if(n<1||n>rows*cols){
printf("Invalid number of students!");
return 0;
}
for(i=0;i<n;i++){
printf("\nEnter subject code for student %d: ",i+1);
scanf("%d",&studentSubject[i]);
printf("Special requirement? (1 Yes, 0 No): ");
scanf("%d",&special[i]);
printf("Additional time? (1 Yes, 0 No): ");
scanf("%d",&extra[i]);
if(studentSubject[i]<=0||(special[i]!=0&&special[i]!=1)||(extra[i]!=0&&extra[i]!=1)){
printf("Invalid student information!");
return 0;
}
}
for(pass=1;pass<=3;pass++){
for(i=0;i<n;i++){
if((pass==1&&extra[i]==1)||(pass==2&&special[i]==1&&extra[i]==0)||(pass==3&&special[i]==0&&extra[i]==0)){
if(pass==1){
startRow=rows-1;
endRow=rows;
}
else{
startRow=0;
endRow=rows-1;
}
bestScore=999999;
bestRow=-1;
bestCol=-1;
for(r=startRow;r<endRow;r++){
for(c=0;c<cols;c++){
if(seats[r][c]==0){
hConflict=0;
vConflict=0;
if(c>0&&subjectGrid[r][c-1]==studentSubject[i]){
hConflict++;
}
if(c<cols-1&&subjectGrid[r][c+1]==studentSubject[i]){
hConflict++;
}
if(r>0&&subjectGrid[r-1][c]==studentSubject[i]){
vConflict++;
}
if(r<rows-1&&subjectGrid[r+1][c]==studentSubject[i]){
vConflict++;
}
if(pass==2){
score=hConflict*10000+r*100+vConflict;
}
else{
score=hConflict*10000+vConflict*100+r;
}
if(score<bestScore){
bestScore=score;
bestRow=r;
bestCol=c;
}
}
}
}
if(bestRow!=-1){
seats[bestRow][bestCol]=i+1;
subjectGrid[bestRow][bestCol]=studentSubject[i];
assigned[i]=1;
}
else{
printf("\nStudent %d could not be assigned a seat.",i+1);
}
}
}
}
printf("\n\n========== SEATING ARRANGEMENT ==========\n");
for(r=0;r<rows;r++){
for(c=0;c<cols;c++){
printf("%4d",seats[r][c]);
if(seats[r][c]==0){
empty++;
}
else{
occupied++;
}
}
printf("\n");
}
printf("\nOccupied Seats: %d",occupied);
printf("\nEmpty Seats: %d",empty);
printf("\n\n========== CONFLICT DETECTION ==========");
for(r=0;r<rows;r++){
for(c=0;c<cols;c++){
if(subjectGrid[r][c]!=0){
if(c<cols-1&&subjectGrid[r][c]==subjectGrid[r][c+1]){
horizontalConflicts++;
printf("\nHorizontal conflict at row %d, columns %d and %d",r+1,c+1,c+2);
}
if(r<rows-1&&subjectGrid[r][c]==subjectGrid[r+1][c]){
verticalConflicts++;
printf("\nVertical conflict at column %d, rows %d and %d",c+1,r+1,r+2);
}
}
}
}
printf("\nHorizontal Conflicts: %d",horizontalConflicts);
printf("\nVertical Conflicts: %d",verticalConflicts);
if(horizontalConflicts==0&&verticalConflicts==0){
printf("\nNo subject allocation conflicts!");
}
printf("\n\nUnassigned Students: ");
for(i=0;i<n;i++){
if(assigned[i]==0){
printf("%d ",i+1);
}
}
return 0;
}  */
