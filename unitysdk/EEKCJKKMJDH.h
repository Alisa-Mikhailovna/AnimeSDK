#pragma once
#include "unitysdk/unitysdk.h"
class FGMDCIDDILA;
namespace RPG::GameCore { class TaskContext; }

#define EEKCJKKMJDH_CTOR_OFFSET UNITYSDK_OFFSET(0x15D42070)
#define EEKCJKKMJDH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x15D420A0)

inline static constexpr unsigned int EEKCJKKMJDH_TypeDefinitionIndex = 55643;

	class EEKCJKKMJDH
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FGMDCIDDILA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::FGMDCIDDILA*))((::PBYTE)hIl2Cpp + EEKCJKKMJDH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKCJKKMJDH_ONTASKBEGIN_OFFSET))(this);
		}

	};
