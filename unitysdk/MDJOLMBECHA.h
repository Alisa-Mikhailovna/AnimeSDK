#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADBMFDNMBIJ.h"
#include "unitysdk/RPG/GameCore/ModifierBehaviorFlag.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class TaskContext; }
namespace System { class String; }

#define MDJOLMBECHA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC8DF3C0)
#define MDJOLMBECHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DF430)

inline static constexpr unsigned int MDJOLMBECHA_TypeDefinitionIndex = 60122;

	class MDJOLMBECHA : public ::System::Object
	{
	public:
		::ADBMFDNMBIJ LKFNPPCHCII; // 0x10
		::ADBMFDNMBIJ CFKOIAGCFDA; // 0x28
		::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* DMFMNGOGDOH; // 0x40
		::ADBMFDNMBIJ KIPAGNCANAJ; // 0x48
		::System::String* KKPCDKKLMIO; // 0x60
		::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x68
		::ADBMFDNMBIJ FMIINGDFPKN; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJOLMBECHA_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDJOLMBECHA_CLEAR_OFFSET))(this);
		}

	};
