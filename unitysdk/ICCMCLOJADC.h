#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ModifyAdventureCharacterCollider; }
namespace RPG::GameCore { class TaskContext; }

#define ICCMCLOJADC_CTOR_OFFSET UNITYSDK_OFFSET(0x1793BA60)
#define ICCMCLOJADC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1793BA90)

inline static constexpr unsigned int ICCMCLOJADC_TypeDefinitionIndex = 58212;

	class ICCMCLOJADC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyAdventureCharacterCollider* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyAdventureCharacterCollider*))((::PBYTE)hIl2Cpp + ICCMCLOJADC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCMCLOJADC_ONTASKBEGIN_OFFSET))(this);
		}

	};
