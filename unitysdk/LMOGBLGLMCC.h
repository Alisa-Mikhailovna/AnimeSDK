#pragma once
#include "unitysdk/unitysdk.h"
class BPFKBEICDAK;
namespace RPG::GameCore { class TaskContext; }

#define LMOGBLGLMCC_CTOR_OFFSET UNITYSDK_OFFSET(0xC79B580)
#define LMOGBLGLMCC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC79B5B0)

inline static constexpr unsigned int LMOGBLGLMCC_TypeDefinitionIndex = 57668;

	class LMOGBLGLMCC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BPFKBEICDAK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::BPFKBEICDAK*))((::PBYTE)hIl2Cpp + LMOGBLGLMCC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOGBLGLMCC_ONTASKBEGIN_OFFSET))(this);
		}

	};
