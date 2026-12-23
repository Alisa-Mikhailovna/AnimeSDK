#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class ChimeraDuelTriggerEventRow; }
namespace System { class String; }

#define EPHAGINCKNI_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBE540)
#define EPHAGINCKNI_GET__ROW_OFFSET UNITYSDK_OFFSET(0x16FBE550)
#define EPHAGINCKNI_HCPPLMGGPBJ_OFFSET UNITYSDK_OFFSET(0x16FBE5B0)
#define EPHAGINCKNI_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0x16FBE650)
#define EPHAGINCKNI_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x16FBE560)
#define EPHAGINCKNI_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x16FBE600)

inline static constexpr unsigned int EPHAGINCKNI_TypeDefinitionIndex = 66014;

	class EPHAGINCKNI : public ::System::Object
	{
	public:
		::RPG::GameCore::ChimeraDuelTriggerEventRow* __Row_k__BackingField; // 0x10
		::System::Void _ctor(::RPG::GameCore::ChimeraDuelTriggerEventRow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ChimeraDuelTriggerEventRow*))((::PBYTE)hIl2Cpp + EPHAGINCKNI_CTOR_OFFSET))(this, a1);
		}

		::RPG::GameCore::ChimeraDuelTriggerEventRow* get__Row()
		{
			return ((::RPG::GameCore::ChimeraDuelTriggerEventRow*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHAGINCKNI_GET__ROW_OFFSET))(this);
		}

		::System::UInt32 MJGKNFEILLI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHAGINCKNI_MJGKNFEILLI_OFFSET))(this);
		}

		::System::String* HCPPLMGGPBJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHAGINCKNI_HCPPLMGGPBJ_OFFSET))(this);
		}

		::System::UInt32 PLNCKLJOJME()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHAGINCKNI_PLNCKLJOJME_OFFSET))(this);
		}

		::Il2CppArray<::System::Single>* HONGLJECAAC()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHAGINCKNI_HONGLJECAAC_OFFSET))(this);
		}

	};
