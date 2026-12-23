#pragma once
#include "unitysdk/unitysdk.h"
class PBJEJLGCCAA;
namespace RPG::GameCore { class TaskContext; }

#define MPKHONPBKML_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9E140)
#define MPKHONPBKML_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA9E170)

inline static constexpr unsigned int MPKHONPBKML_TypeDefinitionIndex = 60453;

	class MPKHONPBKML
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PBJEJLGCCAA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::PBJEJLGCCAA*))((::PBYTE)hIl2Cpp + MPKHONPBKML_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKHONPBKML_ONTASKBEGIN_OFFSET))(this);
		}

	};
