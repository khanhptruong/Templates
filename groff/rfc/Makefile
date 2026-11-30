.PHONEY: all clean

all: rfc3315.txt rfc3633.txt

rfc3315.txt: rfc3315.fix.nroff
	nroff -ms $< > $@

rfc3633.txt: rfc3633.fix.nroff
	nroff -ms $< > $@

clean:
	$(RM) rfc3315.txt rfc3633.txt