char rcsid_queue[] = "$Id: queue.c,v 4.2 1992/01/07 17:32:57 todd Exp $";

#include <stdio.h>
#include <stdlib.h>
#include "b.h"

Queue globalQ;

Queue
newQ(void)
{
	Queue q;

	q = (Queue) zalloc(sizeof(struct queue));
	assert(q);
	q->head = 0;
	q->tail = 0;

	return q;
}

void
addQ(Queue q, Item_Set ts)
{
	List qe;

	assert(q);
	assert(ts);

	qe = newList(ts, 0);
	if (q->head) {
		assert(q->tail);
		q->tail->next = qe;
		q->tail = qe;
	} else {
		q->head = q->tail = qe;
	}
}

Item_Set
popQ(Queue q)
{
	List qe;
	Item_Set ts;

	assert(q);

	if (q->head) {
		qe = q->head;
		q->head = q->head->next;
		ts = (Item_Set) qe->x;
		zfree(qe);
		return ts;
	} else {
		return 0;
	}
}

void
dumpQ(Queue q)
{
	List l;

	printf("Begin Queue\n");
	for (l = q->head; l; l = l->next) {
		dumpItem_Set((Item_Set) l->x);
	}
	printf("End Queue\n");
}
