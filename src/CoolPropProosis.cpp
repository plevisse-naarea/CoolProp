#if defined(_MSC_VER)
#    define _CRTDBG_MAP_ALLOC
#    define _CRT_SECURE_NO_WARNINGS
#    include <crtdbg.h>
#else
#    include <fenv.h>
#endif
#include "CoolPropProosis.h"
#include "CoolPropLib.h"
#include "CoolProp.h"
#include "HumidAirProp.h"
#include "DataStructures.h"
#include "Exceptions.h"
#include "float.h"
#include "crossplatform_shared_ptr.h"
#include "AbstractState.h"
#include "Exceptions.h"
#include "Configuration.h"
#include <string.h>


using namespace CoolProp; 


        void CP_Proosis::init( std::string Backend_Method_type, std::string Fluid_type)
                {      shared_ptr<AbstractState> Fluid(CoolProp::AbstractState::factory(Backend_Method_type,Fluid_type));
                        fluid_ptr = Fluid;
                };

        double  CP_Proosis::update_ST(double val_1, double val_2) {
                try {
                        fluid_ptr->update(SmassT_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_HP(double val_1, double val_2) {
               try {         
                        fluid_ptr->update(HmassP_INPUTS  , val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}        
                return _HUGE;
               };

        double  CP_Proosis::update_PS(double val_1, double val_2) {
                try {          
                        fluid_ptr->update(PSmass_INPUTS   , val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_HS(double val_1, double val_2) {
                try {    
                        fluid_ptr->update(HmassSmass_INPUTS    , val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_HT(double val_1, double val_2) {
                try {     
                        fluid_ptr->update(HmassT_INPUTS , val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_PT(double val_1, double val_2) {
                try {
                        fluid_ptr->update(PT_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_HQ(double val_1, double val_2) {
                try {
                        fluid_ptr->update(HmassQ_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_PQ(double val_1, double val_2) {
                try {
                        fluid_ptr->update(PQ_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };
        double  CP_Proosis::update_QT(double val_1, double val_2) {
                try {
                        fluid_ptr->update(QT_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_DP(double val_1, double val_2) {
                try {
                        fluid_ptr->update(DmassP_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::update_DT(double val_1, double val_2) {
                try {
                        fluid_ptr->update(DmassT_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };
        double  CP_Proosis::update_DH(double val_1, double val_2) {
                try {
                        fluid_ptr->update(DmassHmass_INPUTS, val_1, val_2);
                        return 1; }
                catch (...) {
                                CoolProp::set_error_string("Undefined error");}
                return _HUGE;
               };

        double  CP_Proosis::T(){       
                try {
                return fluid_ptr->T();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };

        double  CP_Proosis::h()
        {       try {
                    return fluid_ptr->hmass();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double  CP_Proosis::P()
        {       try {
                return fluid_ptr->p();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double  CP_Proosis::s()
        {       try {
                
                return fluid_ptr->smass();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };

        double  CP_Proosis::rho()
        {       try {
                
                return fluid_ptr->rhomass();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };

        double  CP_Proosis::Q()
        {       try {
                
                return fluid_ptr->Q();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double  CP_Proosis::viscosity()
        {       try {
                return fluid_ptr->viscosity();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                std::cerr <<"Double Max"<<std::endl;
                                return DBL_MAX;}
        };
        double  CP_Proosis::Prandtl()
        {       try {
                
                return fluid_ptr->Prandtl();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double  CP_Proosis::lambda()
        {       try {
                
                return fluid_ptr->conductivity();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double  CP_Proosis::speed_sound()
        {       try {
                
                return fluid_ptr->speed_sound();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };       
        double  CP_Proosis::T_crit()
        {       try {
                
                return fluid_ptr->T_critical();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };       
        double  CP_Proosis::P_crit()
        {       try {
                
                return fluid_ptr->p_critical();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };       

        double CP_Proosis::Tmin()
        {       try {
                
                return fluid_ptr->Tmin();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };

        double CP_Proosis::molar_mass()
        {       try {
                
                return fluid_ptr->molar_mass();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };

        double CP_Proosis::isentropic_expansion_coefficient()
        {       try {
                
                return fluid_ptr->isentropic_expansion_coefficient();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double CP_Proosis::cpmolar()
        {       try {
                
                return fluid_ptr->cpmolar();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double CP_Proosis::cvmolar()
        {       try {
                
                return fluid_ptr->cvmolar();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double CP_Proosis::compressibility_factor()
        {       try {
                
                return fluid_ptr->compressibility_factor();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double CP_Proosis::fundamental_derivative_of_gas_dynamics()
        {       try {
                
                return fluid_ptr->fundamental_derivative_of_gas_dynamics();}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double CP_Proosis::drho_dh()
        {       try {
                
                return fluid_ptr->first_partial_deriv(iDmass,iHmass,iSmass);}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };
        double CP_Proosis::dP_dv_T()
        {       double derivative;
                double rho;
                try {
                
                derivative = fluid_ptr->first_partial_deriv(iP,iDmass,iT);
                rho =fluid_ptr->rhomass() ;

                return -derivative*(rho*rho);}
                catch (...) {
                                CoolProp::set_error_string("Undefined error");
                                return DBL_MAX;}
        };