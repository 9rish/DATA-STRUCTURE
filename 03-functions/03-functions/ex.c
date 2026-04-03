int minindx(double* A, int n, int minindex, double min, int current){
	if (current == n){
		return minindex;
	}
	if (A[current]<min){
		min = A[current];
		minindex = current;
	}
	return minindx(A, n, min, minindex, current+1);
}
int recMinIndex(double* A, int n) {
	//TODO
	return minindx(A, n, A[0],0,1); // Replace the return value here as required
}