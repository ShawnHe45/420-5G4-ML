#include <pybind11/pybind11.h>
#include <pybind11/stl.h>
#include "library.h"
#include "filemanager.h"

using namespace std;
namespace py = pybind11;

PYBIND11_MODULE(bibliotheque_core, m) {
    m.doc() = "API Python de la bibliotheque";


}