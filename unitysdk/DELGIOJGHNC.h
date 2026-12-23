#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ShowBattleZZZQTEUI; }
namespace RPG::GameCore { class TaskContext; }

#define DELGIOJGHNC_CTOR_OFFSET UNITYSDK_OFFSET(0xFE06AF0)
#define DELGIOJGHNC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFE06B20)

inline static constexpr unsigned int DELGIOJGHNC_TypeDefinitionIndex = 61021;

	class DELGIOJGHNC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowBattleZZZQTEUI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleZZZQTEUI*))((::PBYTE)hIl2Cpp + DELGIOJGHNC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELGIOJGHNC_ONTASKBEGIN_OFFSET))(this);
		}

	};
