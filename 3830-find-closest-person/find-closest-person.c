int findClosest(int x, int y, int z) {
int num=abs(x-z);
int num2=abs(y-z);
if(num==num2){
    return 0;
}
return num>num2?2:1;
}