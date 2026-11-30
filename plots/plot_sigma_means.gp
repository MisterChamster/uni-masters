set title "Sigma means over knight probability"
set xlabel "Sigma mean"
set ylabel "Knight probability"
set grid
set key bottom right

set datafile separator ","
plot ARG1 using 1:2 with lines title "Data"

pause -1