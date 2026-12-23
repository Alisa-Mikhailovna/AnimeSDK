#pragma once
#include "unitysdk/unitysdk.h"
class GCHHAPIBLAE;
namespace RPG::GameCore { class TaskContext; }

#define OIPGBGNJGMN_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8F490)
#define OIPGBGNJGMN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF8F4C0)

inline static constexpr unsigned int OIPGBGNJGMN_TypeDefinitionIndex = 54759;

	class OIPGBGNJGMN
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GCHHAPIBLAE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::GCHHAPIBLAE*))((::PBYTE)hIl2Cpp + OIPGBGNJGMN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPGBGNJGMN_ONTASKBEGIN_OFFSET))(this);
		}

	};
