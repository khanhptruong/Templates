.PHONEY: all clean view

all: plaintext_template.txt

plaintext_template.txt: plaintext_template.ms.groff
	nroff -ms $< > $@

view: plaintext_template.ms.groff
	nroff -ms $<

clean:
	$(RM) plaintext_template.txt