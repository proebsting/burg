char rcsid_nonterminal[] = "$Id: nonterminal.c,v 4.4 1992/01/07 17:32:57 todd Exp $";

#include <stdio.h>
#include <string.h>
#include "b.h"

NonTerminal	start;
NonTerminalNum	max_nonterminal = 1;
NonTerminalNum	last_user_nonterminal;
List		nonterminals;

NonTerminal
newNonTerminal(char *name)
{
	NonTerminal nt;

	nt = (NonTerminal) zalloc(sizeof(struct nonterminal));
	assert(nt);
	if (max_nonterminal == 1) {
		start = nt;
	}
	nt->name = name;
	nt->num = max_nonterminal++;
	nonterminals = newList(nt, nonterminals);

	return nt;
}

const char *
nonTerminalName(int i)
{
	List l;

	for (l = nonterminals; l; l = l->next) {
		NonTerminal nt = (NonTerminal) l->x;
		if (nt->num == i) {
			return nt->name;
		}
	}
	return "(Unknown NonTerminal)";
}

void
dumpNonTerminal(NonTerminal n)
{
	printf("%s(%d)", n->name, n->num);
}
