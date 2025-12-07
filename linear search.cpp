#include <stdio.h>
int main(){
	 int arr[] ={3,5,6,7,8,99,4};
	 int n = sizeof(arr)/sizeof(arr[0]);
	 int key = 34;
	 int position= -1;
	 
	  for(int i=0; i<n; i++){
	  	if(arr[i] ==key){
	  		position =i;
	  		 break;
		  }
	  }
	  if(position != -1){
	  	printf("key found %d at index %d",key,position);
	  }
	  else{
	  	printf("key %d not found in this array",key);
	  }
	return 0;
}
