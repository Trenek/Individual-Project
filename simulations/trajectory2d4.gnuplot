set term wxt 0 size 800,600
set title ARG2
set xlabel ARG3
set ylabel ARG4
set pointsize 1.5
set grid

plot ARG1 with dots lc rgb '#000000' notitle

bind 'Close' 'exit'
bind 'End' 'exit'

while (1) {
    pause 1
    replot
}
