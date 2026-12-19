#include <capd/capdlib.h>

#include "fun6d.hpp"
#include "draw.hpp"

int main() {
    class gnuPlotManager manager{{
        "traj3d.dat"
    }};

    constexpr uint32_t order = 20;
    capd::LDMap f{orbitkiAngle6D, 6, 6, 2}; {
        f.setParameter(CE, 1.0);
        f.setParameter(CS, 0.00001);
    }

    capd::LDOdeSolver::StepControlType s{2, 1.0 / 0x400000};
    capd::LDOdeSolver solver{f, order, s};

    capd::LDVector u(6); {
        u[X] = 1.0;
        u[Y] = 0.0;
        u[Z] = 1.0;
        u[DX] = 0.0;
        u[DY] = 0.0;
        u[DZ] = 0.0;
    }

    long double t = 0.0;

    manager.print(0, "{} {} {}\n", u[X], u[Y], u[Z]);
    manager.fflush();

    while (t < 100) {
        u = solver(t, u);

        manager.print(0, "{} {} {}\n", u[X], u[Y], u[Z]);
    }

    return 0;
} 
