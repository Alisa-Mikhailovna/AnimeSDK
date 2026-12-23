#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEBEAKKOHLN;
class KIIIMKCMGOJ;
namespace UnityEngine { class GameObject; }

#define KIIIMKCMGOJ_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC3BCBA0)
#define KIIIMKCMGOJ_CLLANDGCOPJ_OFFSET UNITYSDK_OFFSET(0xC3BCA00)
#define KIIIMKCMGOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BC9F0)
#define KIIIMKCMGOJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC3BCCF0)

inline static constexpr unsigned int KIIIMKCMGOJ_TypeDefinitionIndex = 82811;

	class KIIIMKCMGOJ : public ::System::Object
	{
	public:
		::DEBEAKKOHLN* DBCCOEFFKCM; // 0x10
		::System::Single PBLGHIGPEIP; // 0x18
		::System::Single HBDJCFFDGDD; // 0x1C
		::System::Boolean EGGNNPNDIDD; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single HBANLBGKNKP; // 0x24
		::System::Void _ctor(::DEBEAKKOHLN* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::DEBEAKKOHLN*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KIIIMKCMGOJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::KIIIMKCMGOJ* CLLANDGCOPJ(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::KIIIMKCMGOJ*(*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KIIIMKCMGOJ_CLLANDGCOPJ_OFFSET))(a1, a2, a3);
		}

		::System::Void ACGBIOICLEO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIIIMKCMGOJ_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIIMKCMGOJ_HADOHLNHHGB_OFFSET))(this);
		}

	};
