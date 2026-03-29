#include"tdvector.h"
#include"tdvertex.h"

void tdSetVertexPos(struct TdVector pos,struct TdVertex* v){
	float x,y,z;
	tdGetVXYZ(pos,&x,&y,&z);

	tdSetVXYZ(x,y,z,&( (*v).pos );
}
