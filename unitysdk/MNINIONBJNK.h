#pragma once
#include "unitysdk/unitysdk.h"
class NABOEBEOBDB;
namespace RPG::GameCore { class TaskContext; }

#define MNINIONBJNK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA61EA0)
#define MNINIONBJNK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA61ED0)

inline static constexpr unsigned int MNINIONBJNK_TypeDefinitionIndex = 60602;

	class MNINIONBJNK
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NABOEBEOBDB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::NABOEBEOBDB*))((::PBYTE)hIl2Cpp + MNINIONBJNK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNINIONBJNK_ONTASKBEGIN_OFFSET))(this);
		}

	};
