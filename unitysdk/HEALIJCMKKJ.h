#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAKOLMIPFFE.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftConstraintConditionPredicateType.h"
class APBBGIIOKCD;
class HEALIJCMKKJ_OAEADEHBDNA;
namespace System { class Action; }
namespace System { class Object; }

#define HEALIJCMKKJ_AOCOBDLIALP_OFFSET UNITYSDK_OFFSET(0x1E51D960)
#define HEALIJCMKKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51DA00)
#define HEALIJCMKKJ_FENOMPCEFII_OFFSET UNITYSDK_OFFSET(0x1E51D8E0)
#define HEALIJCMKKJ_JGHDBJLBEEG_1_OFFSET UNITYSDK_OFFSET(0x1E51DAE0)
#define HEALIJCMKKJ_JGHDBJLBEEG_OFFSET UNITYSDK_OFFSET(0x1E51DA40)
#define HEALIJCMKKJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1E51DC80)
#define HEALIJCMKKJ_MAIMJGKONJO_OFFSET UNITYSDK_OFFSET(0x1E51DD40)
#define HEALIJCMKKJ_PGFCOBHJEDK_OFFSET UNITYSDK_OFFSET(0x1E51D9B0)

inline static constexpr unsigned int HEALIJCMKKJ_TypeDefinitionIndex = 43469;

	class HEALIJCMKKJ : public ::MAKOLMIPFFE
	{
	public:
		::APBBGIIOKCD* BCNKCIJBGEF; // 0x28
		::HEALIJCMKKJ_OAEADEHBDNA* PCKNJEDAMIM; // 0x30
		::System::Void _ctor(::APBBGIIOKCD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::APBBGIIOKCD*))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 FENOMPCEFII()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_FENOMPCEFII_OFFSET))(this);
		}

		::System::Int32 AOCOBDLIALP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_AOCOBDLIALP_OFFSET))(this);
		}

		::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType PGFCOBHJEDK()
		{
			return ((::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType(*)(::PVOID))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_PGFCOBHJEDK_OFFSET))(this);
		}

		::System::Action* JGHDBJLBEEG(::System::Object* a1)
		{
			return ((::System::Action*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_JGHDBJLBEEG_OFFSET))(this, a1);
		}

		::System::Action* JGHDBJLBEEG_1(::HEALIJCMKKJ_OAEADEHBDNA* a1)
		{
			return ((::System::Action*(*)(::PVOID, ::HEALIJCMKKJ_OAEADEHBDNA*))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_JGHDBJLBEEG_1_OFFSET))(this, a1);
		}

		::System::Void MAIMJGKONJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_MAIMJGKONJO_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ(::HEALIJCMKKJ_OAEADEHBDNA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HEALIJCMKKJ_OAEADEHBDNA*))((::PBYTE)hIl2Cpp + HEALIJCMKKJ_KANMCJHEFJJ_OFFSET))(this, a1);
		}

	};
