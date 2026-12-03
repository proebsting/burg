# Burg (unpacked shell archive)

This directory holds the unpacked contents of `burg.shar.gz`, a gzip-compressed
shell archive (shar) of the Burg code-generator generator.

## Origin

The shar header says the archive was packed ("Wrapped") by
`todd@benguiat.CS.Arizona.EDU` on Tue Dec 15 14:52:37 1998.

The gzip header of `burg.shar.gz` records a last-modified date of
June 4, 2001 for the compressed `burg.shar`.

## Source

The archive was downloaded on 2026-10-22 from the LLVM project's Git
repository, release 1.5.x branch:

<https://llvm.googlesource.com/llvm-project/+/refs/heads/release/1.5.x/llvm/utils/Burg/burg.shar.gz>

Gitiles (googlesource.com) serves an HTML page at that URL, not the raw
file. Adding `?format=TEXT` returns the file base64-encoded, so it was fetched
and decoded with:

```sh
curl -sL 'https://llvm.googlesource.com/llvm-project/+/refs/heads/release/1.5.x/llvm/utils/Burg/burg.shar.gz?format=TEXT' | base64 -d > burg.shar.gz
gzip -t burg.shar.gz   # verify integrity
```

## Extraction

```sh
gunzip -k burg.shar.gz   # produces burg.shar, keeps the .gz
sh burg.shar             # recreates the files listed below
```

Before running `burg.shar`, all of its lines outside the embedded file data
were checked. It contains only the standard shar extraction commands
(`sed "s/^X//"` here-documents plus size checks). All 29 files extracted with
no size-mismatch warnings.

## Contents

Apart from this `README.md`, every file is exactly as extracted:

- Documentation: `README`, `COPYRIGHT`, `doc.tex`
- Build: `Makefile`
- Source: `b.h`, `fe.h`, `gram.y`, `be.c`, `burs.c`, `closure.c`, `delta.c`,
  `fe.c`, `item.c`, `lex.c`, `list.c`, `main.c`, `map.c`, `nonterminal.c`,
  `operator.c`, `pattern.c`, `plank.c`, `queue.c`, `rule.c`, `string.c`,
  `symtab.c`, `table.c`, `trim.c`, `zalloc.c`
- Example grammar: `sample.gr`
- The original archives: `burg.shar.gz` and `burg.shar`

## Building

```sh
make burg    # build the generator
make         # build, then run the self-test on sample.gr
```

The sources are ISO C99 and build without warnings under
`-Wall -Wextra -pedantic`. The parser (`gram.y`) uses only POSIX yacc
syntax; the Makefile runs `$(YACC)` (default `yacc`) if it works and
otherwise falls back to `bison -y`, then `byacc`. To pick one explicitly:

```sh
make YACC='bison -y'
```

Add `-DNOLEX` to `CFLAGS` to build without lexicographic (`-=`) costs.
