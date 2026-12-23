#pragma once
#include "unitysdk/unitysdk.h"
class NNHBMIGFPHN;
namespace RPG::GameCore { class TaskContext; }

#define GONINENNNGM_CTOR_OFFSET UNITYSDK_OFFSET(0x175E2310)
#define GONINENNNGM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175E2340)

inline static constexpr unsigned int GONINENNNGM_TypeDefinitionIndex = 57560;

	class GONINENNNGM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NNHBMIGFPHN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::NNHBMIGFPHN*))((::PBYTE)hIl2Cpp + GONINENNNGM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONINENNNGM_ONTASKBEGIN_OFFSET))(this);
		}

	};
