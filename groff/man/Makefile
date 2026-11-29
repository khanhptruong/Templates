.PHONY: all view clean
OUTPUT=man_template.txt
RMANSIIESC=sed -e 's/\x1b\[[0-9;]*m//g'

all: $(OUTPUT)

$(OUTPUT): man_template.man.nroff
	nroff -Tascii -man $< | $(RMANSIIESC) > $@

view: man_template.man.nroff
	nroff -man $<

clean:
	$(RM) $(OUTPUT)