#ifndef TDVERTEX_TRANSFORM_H
#define TDVERETX_TRANSFORM_H
#include"tdvector.h"
#include"tdvertex.h"


void rotateVertexOnAxe(struct TdVertex v,
		       struct TdVertex c,struct TdVector axe,float theta,
		       struct TdVertex* o
		       );
#endif
