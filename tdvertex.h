#ifndef TDVERTEX_H
#define TDVERTEX_H
#include"tdvector.h"

struct TdVertex {
	struct TdVector pos;
};

void tdSetVertexPos(struct Vector pos,struct Vertex* v);

#endif
