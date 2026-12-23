#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ModifyAddModifierBindValue; }
namespace RPG::GameCore { class TaskContext; }

#define EOOJOKNMMLF_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB41D0)
#define EOOJOKNMMLF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16FB4200)

inline static constexpr unsigned int EOOJOKNMMLF_TypeDefinitionIndex = 57498;

	class EOOJOKNMMLF
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyAddModifierBindValue* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyAddModifierBindValue*))((::PBYTE)hIl2Cpp + EOOJOKNMMLF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOJOKNMMLF_ONTASKBEGIN_OFFSET))(this);
		}

	};
