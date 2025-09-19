class magical_count {
    
public static int magic_Count(int N){

int count=0,i,j;
for(i=0; i<N; i++){
    String binary=Integer.toBinaryString(i);
    StringBuilder modified=new StringBuilder();
    for(char ch: binary.toCharArray()){
        if(ch=='1'){
            modified.append(2);
        }
        else if(ch=='0'){
            modified.append(1);
        }
    }
    int sum=0;
    for(j=0; j<modified.length(); j++){
        sum+=modified.charAt(j)-'0';
    }
    if(sum%2==1){
        count++;
    }
}

return count;
}
public static void main(String args[]){
    int N=5;
     System.out.println(magic_Count(N));

    }
}