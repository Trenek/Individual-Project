#include <capd/capdlib.h>

#include "fun3d.hpp"
#include "draw.hpp"

int main() {
    class gnuPlotManager manager{{
        "traj2d3.dat",
    }};

    constexpr uint32_t order = 20;
    capd::LDMap f{orbitkiAngle3D, 3, 3, 2}; {
        f.setParameter(CE, 1.0);
        f.setParameter(CS, 1e-5);
    }

    capd::LDOdeSolver::StepControlType s{2, 1.0 / 0x4000000};
    capd::LDOdeSolver solver{f, order, s};

    // solver.setStep(0.00001);

    capd::LDVector u{0.0, 0.0, 0.0};
    u[R] = 1.0;
    u[DT] = 0.051;

    long double t = 0.0;

    manager.print(0, "{} {} {}\n", u[R], u[DR], u[DT]);
    manager.fflush();

    while (t < 20) {
        u = solver(t, u);

        manager.print(0, "{} {} {}\n", u[R], u[DR], u[DT]);
    }

    return 0;
}
