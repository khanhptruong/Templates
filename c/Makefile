.PHONY: all make build install gcc
BUILDDIR=build

all: make

make: 
	cmake -B $(BUILDDIR)

build: 
	cmake --build $(BUILDDIR)

install:
	cmake --install $(BUILDDIR) --config release --verbose

gcc:
	gcc -o MYPROJECT.exe main.c SpParse.c -std=c11 -static -static-libgcc