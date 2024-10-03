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

