#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBFIBDGJLHE_EIntersectionConnectState.h"
#include "unitysdk/HBFIBDGJLHE_EIntersectionSignRuleExecuteType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/CityCarFlow/MonoCityCarFlowIntersection_SignRuleData.h"
class HBFIBDGJLHE_FDMNBEBGMPI;
class NNJOIHFDHML;

#define HBFIBDGJLHE_DMPEMBLJCEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1765C3B0)
#define HBFIBDGJLHE_DMPEMBLJCEM_DBGGBDAGEDM_OFFSET UNITYSDK_OFFSET(0x1765C600)
#define HBFIBDGJLHE_DMPEMBLJCEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1765C3D0)
#define HBFIBDGJLHE_DMPEMBLJCEM_DOMAPEAJHDP_OFFSET UNITYSDK_OFFSET(0x1765C6B0)
#define HBFIBDGJLHE_DMPEMBLJCEM_GEEFHNPCPEL_OFFSET UNITYSDK_OFFSET(0x1765C510)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1765C370)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_RULE_OFFSET UNITYSDK_OFFSET(0x1765C390)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1765C380)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1765C360)
#define HBFIBDGJLHE_DMPEMBLJCEM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1765C420)
#define HBFIBDGJLHE_DMPEMBLJCEM_SET_RULE_OFFSET UNITYSDK_OFFSET(0x1765C3A0)

inline static constexpr unsigned int HBFIBDGJLHE_DMPEMBLJCEM_TypeDefinitionIndex = 88422;

	class HBFIBDGJLHE_DMPEMBLJCEM : public ::System::Object
	{
	public:
		::HBFIBDGJLHE_FDMNBEBGMPI* _Rule_k__BackingField; // 0x10
		::HBFIBDGJLHE_EIntersectionSignRuleExecuteType _Type_k__BackingField; // 0x18
		::System::Int32 _Value_k__BackingField; // 0x1C
		::System::Single _Duration_k__BackingField; // 0x20
		::System::Void _ctor(::HBFIBDGJLHE_FDMNBEBGMPI* a1, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection_SignRuleData a2, ::HBFIBDGJLHE_EIntersectionSignRuleExecuteType a3)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FDMNBEBGMPI*, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection_SignRuleData, ::HBFIBDGJLHE_EIntersectionSignRuleExecuteType))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 get_Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_GET_VALUE_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_GET_DURATION_OFFSET))(this);
		}

		::HBFIBDGJLHE_EIntersectionSignRuleExecuteType get_Type()
		{
			return ((::HBFIBDGJLHE_EIntersectionSignRuleExecuteType(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_GET_TYPE_OFFSET))(this);
		}

		::HBFIBDGJLHE_FDMNBEBGMPI* get_Rule()
		{
			return ((::HBFIBDGJLHE_FDMNBEBGMPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_GET_RULE_OFFSET))(this);
		}

		::System::Void set_Rule(::HBFIBDGJLHE_FDMNBEBGMPI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_FDMNBEBGMPI*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_SET_RULE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_DISPOSE_OFFSET))(this);
		}

		::System::Void PKADDEPKJFN(::NNJOIHFDHML* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NNJOIHFDHML*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_PKADDEPKJFN_OFFSET))(this, a1);
		}

		::System::Boolean GEEFHNPCPEL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_GEEFHNPCPEL_OFFSET))(this);
		}

		::System::Void DBGGBDAGEDM(::HBFIBDGJLHE_EIntersectionConnectState a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE_EIntersectionConnectState))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_DBGGBDAGEDM_OFFSET))(this, a1);
		}

		::System::Void DOMAPEAJHDP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_DMPEMBLJCEM_DOMAPEAJHDP_OFFSET))(this, a1);
		}

	};
