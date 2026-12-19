set term qt 0 size 800,600
set title 'Time To Minimal'
set xlabel 'dθ'
set ylabel 't'
set pointsize 1.5
set grid

safeReplot = ' \
    undefine STATS_*; \
    stats ARG1 nooutput; \
    if (exists("STATS_records")) { \
        replot \
    } \
    else { \
        clear \
    } \
'

plot ARG1 with lines lc rgb '#000000'

bind 'Close' 'exit'
bind 'End' 'exit'

while (1) {
    pause 1

    @safeReplot
}
