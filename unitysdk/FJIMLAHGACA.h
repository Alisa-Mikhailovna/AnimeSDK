#pragma once
#include "unitysdk/unitysdk.h"
class PHKIDNKGPOH;
namespace RPG::GameCore { class TaskContext; }

#define FJIMLAHGACA_CTOR_OFFSET UNITYSDK_OFFSET(0x17229340)
#define FJIMLAHGACA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17229370)

inline static constexpr unsigned int FJIMLAHGACA_TypeDefinitionIndex = 55261;

	class FJIMLAHGACA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PHKIDNKGPOH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::PHKIDNKGPOH*))((::PBYTE)hIl2Cpp + FJIMLAHGACA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIMLAHGACA_ONTASKBEGIN_OFFSET))(this);
		}

	};
