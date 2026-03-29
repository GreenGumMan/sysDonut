#include"tdvector.h"
#include"tdvertex.h"
#include"tdvertex_transform.h"

void rotateVertexOnAxe(struct TdVertex v,
		       struct TdVertex c,struct TdVector axe,float theta,
		       struct TdVertex* o
		       ){
	/* |axe     
	 * |    >* v
	 * |   /
	 * |p /s
	 * | /
	 * |/
	 * */
	//s
	struct TdVector s;
	tdVMin(v.pos,c.pos,&s);

	struct TdVector p;
	tdVProject(s,axe,&p);

	struct TdVector i;
	tdVMin(s,p,&i);
	tdVNormalize(i,&i);

	struct tdVector j;
	tdCross(i,axe,&j);
	tdVNormalize(i,&j);

	//result = cos(theta) * i + sin(theta) * j
	float res_cos = cos(theta);
	float res_sin = sin(theta);

	struct TdVector ri;

}


