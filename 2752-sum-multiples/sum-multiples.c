int sumOfMultiples(int n) {
    int temp=1;
    int result=0;
    while(temp<=n){
        if(temp%3==0 || temp%5==0 || temp%7==0){
            result+=temp;
        }temp++;
    }return result;
}