#include <capd/capdlib.h>

#include "fun.hpp"
#include "draw.hpp"

int main() {
    class gnuPlotManager manager{{
        "traj2d41.dat",
        "traj2d42.dat",
        "traj2d43.dat",
        "traj2d44.dat",
    }};

    constexpr uint32_t order = 20;
    capd::LDMap f{orbitkiAngle, 4, 4, 2}; {
        f.setParameter(CE, 1.0);
        f.setParameter(CS, 1e-5);
    }

    capd::LDOdeSolver::StepControlType s{2, 1.0 / 0x4000000};
    capd::LDOdeSolver solver{f, order};

    solver.setStep(1e-5);
    
    capd::LDVector u{0.0, 0.0, 0.0, 0.0};
    u[R] = 1.0;
    u[DT] = 1.1;

    long double t = 0.0;

    manager.print(0, "{} {}\n", u[0] * cos(u[1]), u[0] * sin(u[1]));
    manager.print(1, "{} {}\n", u[R], u[DR]);
    manager.print(2, "{} {}\n", u[R], u[DT]);
    manager.print(3, "{} {}\n", u[DR], u[DT]);
    manager.fflush();

    while (t < 1000000) {
        u = solver(t, u);
        manager.print(0, "{} {}\n", u[0] * cos(u[1]), u[0] * sin(u[1]));
        manager.print(1, "{} {}\n", u[R], u[DR]);
        manager.print(2, "{} {}\n", u[R], u[DT]);
        manager.print(3, "{} {}\n", u[DR], u[DT]);
    }

    return 0;
}
