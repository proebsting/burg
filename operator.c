char rcsid_operator[] = "$Id: operator.c,v 4.3 1992/01/07 17:32:57 todd Exp $";

#include <stdio.h>
#include "b.h"

int max_arity = -1;

List operators;
List leaves;

Operator
newOperator(char *name, OperatorNum num, ArityNum arity)
{
	Operator op;

	assert(arity <= MAX_ARITY);
	op = (Operator) zalloc(sizeof(struct operator));
	assert(op);
	op->name = name;
	op->num = num;
	op->arity = arity;

	operators = newList(op, operators);

	return op;
}

void
dumpOperator_s(Operator op)
{
	printf("Op: %s(%d)=%d\n", op->name, op->arity, op->num);
}

void
dumpOperator(Operator op, int full)
{
	dumpOperator_s(op);
	if (full) {
		dumpTable(op->table, 0);
	}
}

void
dumpOperator_l(void *x)
{
	Operator op = x;
	dumpOperator(op, 1);
}

