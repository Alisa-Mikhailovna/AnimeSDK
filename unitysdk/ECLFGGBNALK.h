#pragma once
#include "unitysdk/unitysdk.h"
class CMLPCCDBGKD;
namespace RPG::GameCore { class TaskContext; }

#define ECLFGGBNALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1522F170)
#define ECLFGGBNALK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1522F1A0)
#define ECLFGGBNALK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1522F310)

inline static constexpr unsigned int ECLFGGBNALK_TypeDefinitionIndex = 55944;

	class ECLFGGBNALK
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CMLPCCDBGKD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::CMLPCCDBGKD*))((::PBYTE)hIl2Cpp + ECLFGGBNALK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLFGGBNALK_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLFGGBNALK_ONTASKRESET_OFFSET))(this);
		}

	};
