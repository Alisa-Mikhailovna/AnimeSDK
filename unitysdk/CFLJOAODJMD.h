#pragma once
#include "unitysdk/unitysdk.h"
class GOJAIPLCGPI;
namespace RPG::GameCore { class TaskContext; }

#define CFLJOAODJMD_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF03B0)
#define CFLJOAODJMD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDFF03E0)

inline static constexpr unsigned int CFLJOAODJMD_TypeDefinitionIndex = 58226;

	class CFLJOAODJMD
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GOJAIPLCGPI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::GOJAIPLCGPI*))((::PBYTE)hIl2Cpp + CFLJOAODJMD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLJOAODJMD_ONTASKBEGIN_OFFSET))(this);
		}

	};
