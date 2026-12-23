#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AbilityDynamicFloatInjection.h"
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class RtOwnerEntityAddAbility; }
namespace RPG::GameCore { class TaskContext; }

#define KOMLODJGOMI_BHPIFFHAPHB_OFFSET UNITYSDK_OFFSET(0xC50B840)
#define KOMLODJGOMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC50B670)
#define KOMLODJGOMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC50BB40)
#define KOMLODJGOMI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC50B6A0)

inline static constexpr unsigned int KOMLODJGOMI_TypeDefinitionIndex = 56111;

	class KOMLODJGOMI
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RtOwnerEntityAddAbility* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtOwnerEntityAddAbility*))((::PBYTE)hIl2Cpp + KOMLODJGOMI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMLODJGOMI_ONTASKBEGIN_OFFSET))(this);
		}

		::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicFloatInjection>* BHPIFFHAPHB()
		{
			return ((::RPG::PoolList_1<::RPG::GameCore::AbilityDynamicFloatInjection>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMLODJGOMI_BHPIFFHAPHB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMLODJGOMI_DISPOSE_OFFSET))(this);
		}

	};
