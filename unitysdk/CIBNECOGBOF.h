#pragma once
#include "unitysdk/unitysdk.h"
class NGAIHLKLKCH;
namespace RPG::GameCore { class TaskContext; }

#define CIBNECOGBOF_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C0D90)
#define CIBNECOGBOF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE2C0DC0)

inline static constexpr unsigned int CIBNECOGBOF_TypeDefinitionIndex = 60827;

	class CIBNECOGBOF
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NGAIHLKLKCH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::NGAIHLKLKCH*))((::PBYTE)hIl2Cpp + CIBNECOGBOF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBNECOGBOF_ONTASKBEGIN_OFFSET))(this);
		}

	};
