#pragma once
#include "unitysdk/unitysdk.h"
class DJAHHFCGPFF;
namespace RPG::GameCore { class TaskContext; }

#define MDCBGLBJDLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CBEC0)
#define MDCBGLBJDLA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8CBEF0)

inline static constexpr unsigned int MDCBGLBJDLA_TypeDefinitionIndex = 54757;

	class MDCBGLBJDLA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DJAHHFCGPFF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DJAHHFCGPFF*))((::PBYTE)hIl2Cpp + MDCBGLBJDLA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCBGLBJDLA_ONTASKBEGIN_OFFSET))(this);
		}

	};
