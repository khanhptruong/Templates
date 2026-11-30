.PHONY: all generate tidy clean

BUILDDIR=build
README=$(BUILDDIR)/README.txt
PROG=$(BUILDDIR)/MyProgram
DEPS=$(shell find internal -name "*.go" -type f)

all: $(PROG)

$(PROG): main.go $(DEPS)
	go build -o $@ $<

generate:
	go generate ./internal/...

tidy:
	go mod tidy

clean:
	$(RM) $(PROG)
