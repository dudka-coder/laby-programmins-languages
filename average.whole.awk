#!/usr/bin/awk -f

{ 
	total = 0
	for (i = 1; i <= NF; i++) {
		total += $i
		count++
	}
}
END {
	if (count > 0) {
		print "Average for the whole file =", total / count
	}
}
