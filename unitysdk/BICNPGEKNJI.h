#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class AutoUseUltraSkill; }
namespace RPG::GameCore { class TaskContext; }

#define BICNPGEKNJI_CTOR_OFFSET UNITYSDK_OFFSET(0xC53FF00)
#define BICNPGEKNJI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC53FF30)

inline static constexpr unsigned int BICNPGEKNJI_TypeDefinitionIndex = 57171;

	class BICNPGEKNJI
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AutoUseUltraSkill* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AutoUseUltraSkill*))((::PBYTE)hIl2Cpp + BICNPGEKNJI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BICNPGEKNJI_ONTASKBEGIN_OFFSET))(this);
		}

	};
