#pragma once
#include "unitysdk/unitysdk.h"
class CBJAAOJNEEN;
namespace RPG::GameCore { class TaskContext; }

#define OJIFHKEJDEE_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA7960)
#define OJIFHKEJDEE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFA7990)

inline static constexpr unsigned int OJIFHKEJDEE_TypeDefinitionIndex = 54756;

	class OJIFHKEJDEE
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CBJAAOJNEEN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::CBJAAOJNEEN*))((::PBYTE)hIl2Cpp + OJIFHKEJDEE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIFHKEJDEE_ONTASKBEGIN_OFFSET))(this);
		}

	};
