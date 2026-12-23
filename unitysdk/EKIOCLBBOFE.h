#pragma once
#include "unitysdk/unitysdk.h"
class AMODLAOOHCO;
namespace RPG::GameCore { class TaskContext; }

#define EKIOCLBBOFE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0EE50)
#define EKIOCLBBOFE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F0EE80)

inline static constexpr unsigned int EKIOCLBBOFE_TypeDefinitionIndex = 55592;

	class EKIOCLBBOFE
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AMODLAOOHCO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::AMODLAOOHCO*))((::PBYTE)hIl2Cpp + EKIOCLBBOFE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKIOCLBBOFE_ONTASKBEGIN_OFFSET))(this);
		}

	};
