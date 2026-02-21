#!/usr/bin/awk -f

{
	sum = 0
	for (i = 1; i <= NF; i++) {
		sum += $i
	}
	
	print "Average of line", NR, "=", sum / NF
}

