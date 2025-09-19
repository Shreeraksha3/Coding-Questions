/*You're working on a financial analysis tool which represents daily stock price
of a company over time each element in an integer array a of size N represents
the closing price of the stock for that particular day your task is to find and
return an integer value representing the total number of days where the stock
market price decreased indicating a negative growth

input - N = 6 , arr[] = [2,3,1,4,5,2]
output - 2*/

import java.util.Scanner;
class stock{
    public static void main(String args[]){
        Scanner scan=new Scanner(System.in);
        int count=0;
        int size=scan.nextInt();
        int arr[]=new int[size];
        for(int i=0; i<size; i++){
            arr[i]=scan.nextInt();
        }
        for(int i=0; i<size-1; i++){
            if(arr[i]>arr[i+1]){
                count++;
            }
        }
        System.out.println(count);
    }
}