#pragma once
#include "unitysdk/unitysdk.h"
class FCGFCPOLLKL;
namespace RPG::GameCore { class TaskContext; }

#define HBJHFGNEOKB_CTOR_OFFSET UNITYSDK_OFFSET(0x17672E40)
#define HBJHFGNEOKB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17672E70)

inline static constexpr unsigned int HBJHFGNEOKB_TypeDefinitionIndex = 55393;

	class HBJHFGNEOKB
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FCGFCPOLLKL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::FCGFCPOLLKL*))((::PBYTE)hIl2Cpp + HBJHFGNEOKB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJHFGNEOKB_ONTASKBEGIN_OFFSET))(this);
		}

	};
