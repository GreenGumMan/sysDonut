#include<stdio.h>
#include"tdvector.h"

int main(){
	struct TdVector v1,v2;

	v1.x = 1.0;
	v1.y = 1.0;
	v1.z = 2.0;
	v2.x = 2.0;
	v2.y = 3.0;
	v2.z = 4.0;

	float x1,y1,z1;
	tdGetVXYZ(v1,&x1,&y1,&z1);
	float x2,y2,z2;
	tdGetVXYZ(v2,&x2,&y2,&z2);

	//"dot" is v1 dot v2
	float dot;
	tdDot(v1,v2,&dot);

	//"cross" is v1 cross v2
	struct TdVector cross;
	tdCross(v1,v2,&cross);
	float cx,cy,cz;
	tdGetVXYZ(cross,&cx,&cy,&cz);

	struct TdVector projection;
	tdVProject(v1,v2,&projection);
	float px,py,pz;
	tdGetVXYZ(projection,&px,&py,&pz);	

	printf("v1: %f %f %f\n",x1,y1,z1);
	printf("v2: %f %f %f\n",x2,y2,z2);
	printf("dot: %f\n",dot);
	printf("cross: %f %f %f\n",cx,cy,cz);
	printf("projection: %f %f %f\n",px,py,pz);
	return 0;
}
