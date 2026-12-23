#pragma once
#include "unitysdk/unitysdk.h"
class BMLOBBDPFCO;
namespace RPG::GameCore { class TaskContext; }
namespace System { class String; }

#define EHBHFKOLEDA_CTOR_OFFSET UNITYSDK_OFFSET(0x16E8CBD0)
#define EHBHFKOLEDA_JJNLKPGLJHF_OFFSET UNITYSDK_OFFSET(0x16E8CF30)
#define EHBHFKOLEDA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16E8CC00)

inline static constexpr unsigned int EHBHFKOLEDA_TypeDefinitionIndex = 57697;

	class EHBHFKOLEDA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BMLOBBDPFCO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::BMLOBBDPFCO*))((::PBYTE)hIl2Cpp + EHBHFKOLEDA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBHFKOLEDA_ONTASKBEGIN_OFFSET))(this);
		}

		::System::String* JJNLKPGLJHF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBHFKOLEDA_JJNLKPGLJHF_OFFSET))(this);
		}

	};
