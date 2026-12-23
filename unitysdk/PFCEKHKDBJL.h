#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class StopMunicipalChat; }
namespace RPG::GameCore { class TaskContext; }

#define PFCEKHKDBJL_CTOR_OFFSET UNITYSDK_OFFSET(0xD339810)
#define PFCEKHKDBJL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD339840)

inline static constexpr unsigned int PFCEKHKDBJL_TypeDefinitionIndex = 61137;

	class PFCEKHKDBJL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StopMunicipalChat* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StopMunicipalChat*))((::PBYTE)hIl2Cpp + PFCEKHKDBJL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFCEKHKDBJL_ONTASKBEGIN_OFFSET))(this);
		}

	};
