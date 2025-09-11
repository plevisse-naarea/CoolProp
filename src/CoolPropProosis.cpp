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

        double  CP_Proosis::T()
        {       return fluid_ptr->T();
        };

        double  CP_Proosis::h()
        {           return fluid_ptr->hmass();
        };
        double  CP_Proosis::P()
        {       
                return fluid_ptr->p();
        };
        double  CP_Proosis::s()
        {       
                return fluid_ptr->smass();
        };

        double  CP_Proosis::rho()
        {       
                return fluid_ptr->rhomass();
        };

        double  CP_Proosis::Q()
        {       
                return fluid_ptr->Q();
        };
        double  CP_Proosis::viscosity()
        {       
                return fluid_ptr->viscosity();
        };
        double  CP_Proosis::Prandtl()
        {       
                return fluid_ptr->Prandtl();
        };
        double  CP_Proosis::lambda()
        {       
                return fluid_ptr->conductivity();
        };
        double  CP_Proosis::speed_sound()
        {       
                return fluid_ptr->speed_sound();
        };       
        double  CP_Proosis::T_crit()
        {       
                return fluid_ptr->T_critical();
        };       
        double  CP_Proosis::P_crit()
        {       
                return fluid_ptr->p_critical();
        };       

        double CP_Proosis::Tmin()
        {       
                return fluid_ptr->Tmin();
        };

        double CP_Proosis::molar_mass()
        {       
                return fluid_ptr->molar_mass();
        };

        double CP_Proosis::isentropic_expansion_coefficient()
        {       
                return fluid_ptr->isentropic_expansion_coefficient();
        };
        double CP_Proosis::cpmolar()
        {       
                return fluid_ptr->cpmolar();
        };
        double CP_Proosis::cvmolar()
        {       
                return fluid_ptr->cvmolar();
        };
        double CP_Proosis::compressibility_factor()
        {       
                return fluid_ptr->compressibility_factor();
        };
        double CP_Proosis::fundamental_derivative_of_gas_dynamics()
        {       
                return fluid_ptr->fundamental_derivative_of_gas_dynamics();
        };
        double CP_Proosis::drho_dh()
        {       
                return fluid_ptr->first_partial_deriv(iDmass,iHmass,iSmass);
        };
        double CP_Proosis::dP_dv_T()
        {       double derivative;
                double rho;
                derivative = fluid_ptr->first_partial_deriv(iP,iDmass,iT);
                rho =fluid_ptr->rhomass() ;

                return -derivative*(rho*rho);
        };