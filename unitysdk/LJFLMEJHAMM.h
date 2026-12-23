#pragma once
#include "unitysdk/unitysdk.h"
class AKOHMMLBOOM;
namespace RPG::GameCore { class TaskContext; }

#define LJFLMEJHAMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC714840)
#define LJFLMEJHAMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC714870)
#define LJFLMEJHAMM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7148B0)

inline static constexpr unsigned int LJFLMEJHAMM_TypeDefinitionIndex = 56199;

	class LJFLMEJHAMM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AKOHMMLBOOM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::AKOHMMLBOOM*))((::PBYTE)hIl2Cpp + LJFLMEJHAMM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFLMEJHAMM_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFLMEJHAMM_ONTASKBEGIN_OFFSET))(this);
		}

	};
