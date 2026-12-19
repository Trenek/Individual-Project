set term qt 0 size 800,600
set title 'Trajectory'
set view 60, 30, 1, 1
set xlabel 'R'
set ylabel 'DR'
set zlabel 'Dϕ'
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

splot ARG1 with lines lc rgb '#000000'

bind 'Close' 'exit'
bind 'End' 'exit'

while (1) {
    pause 1

    @safeReplot
}
