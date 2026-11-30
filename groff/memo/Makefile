.PHONEY: all clean

all: memo_template.pdf

memo_template.pdf: memo_template.ms.groff
	groff -Tpdf -dpaper=letter -P -pletter -ms $< > $@

memo_template.txt: memo_template.ms.groff
	groff -Tascii -ms $< > $@

clean:
	$(RM) memo_template.pdf memo_template.txt