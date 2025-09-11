//#include "crossplatform_shared_ptr.h"
//#include <string.h>  
#include "AbstractState.h"
#include "crossplatform_shared_ptr.h"

#ifndef COOLPROPDLL_H
#define COOLPROPDLL_H

// See also http://stackoverflow.com/questions/5919996/how-to-detect-reliably-mac-os-x-ios-linux-windows-in-c-preprocessor
// Copied verbatim from PlatformDetermination.h in order to have a single-include header
#if _WIN64
#    define __ISWINDOWS__
#elif _WIN32
#    define __ISWINDOWS__
#elif __APPLE__
#    define __ISAPPLE__
#elif __linux || __unix || __posix
#    define __ISLINUX__
#elif __powerpc__
#    define __ISPOWERPC__
#else
#    pragma error
#endif

#if defined(COOLPROP_LIB)
#    ifndef EXPORT_CODE
#        if defined(__ISWINDOWS__)
#            define EXPORT_CODE extern "C" __declspec(dllexport)
#        else
#            define EXPORT_CODE extern "C"
#        endif
#    endif
#    ifndef CONVENTION
#        if defined(__ISWINDOWS__)
#            define CONVENTION __stdcall
#        else
#            define CONVENTION
#        endif
#    endif
#else
#    ifndef EXPORT_CODE
#        define EXPORT_CODE
#    endif
#    ifndef CONVENTION
#        define CONVENTION
#    endif
#endif

// Hack for PowerPC compilation to only use extern "C"
#if defined(__powerpc__) || defined(EXTERNC)
#    undef EXPORT_CODE
#    define EXPORT_CODE extern "C"
#endif

#if defined(__powerpc__)
// From https://rowley.zendesk.com/entries/46176--Undefined-reference-to-assert-error-message
// The __assert function is an error handler function that is invoked when an assertion fails.
// If you are writing a program that uses the assert macro then you must supply you own __assert error handler function. For example
inline void __assert(const char* error) {
    while (1)
        ;
}
#endif


   class __declspec(dllexport) CP_Proosis {
      public: 
        std::shared_ptr<CoolProp::AbstractState> fluid_ptr;
        void    init( std::string Backend_Method_type,  std::string Fluid_type);
        double    update_PT(double val_1, double val_2);
        double    update_ST(double val_1, double val_2);
        double    update_HP(double val_1, double val_2);
        double    update_PS(double val_1, double val_2);
        double    update_HS(double val_1, double val_2);
        double    update_HT(double val_1, double val_2);
        double    update_HQ(double val_1, double val_2);
        double    update_PQ(double val_1, double val_2);
        double    update_QT(double val_1, double val_2);
        double    update_DT(double val_1, double val_2);
        double    update_DP(double val_1, double val_2);
        double    update_DH(double val_1, double val_2);

        double dP_dv_T();
        double drho_dh();
        double  T();
        double  h();
        double  P();
        double  s();
        double  rho();
        double  Q();
        double  Prandtl();
        double  viscosity();
        double  lambda();
        double  speed_sound();
        double  T_crit();
        double  P_crit();
        double  Tmin();
		    double molar_mass();
		    double isentropic_expansion_coefficient();
		    double cpmolar();
		    double cvmolar();
		    double compressibility_factor();
		    double fundamental_derivative_of_gas_dynamics();

      };
#ifdef __cplusplus
#else
typedef struct CP_Proosis;
#endif

#endif