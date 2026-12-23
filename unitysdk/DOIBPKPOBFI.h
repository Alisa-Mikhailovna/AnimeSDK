#pragma once
#include "unitysdk/unitysdk.h"
class ONMBDCJIDBJ;
namespace RPG::GameCore { class TaskContext; }

#define DOIBPKPOBFI_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9AEF0)
#define DOIBPKPOBFI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E9AF20)

inline static constexpr unsigned int DOIBPKPOBFI_TypeDefinitionIndex = 60514;

	class DOIBPKPOBFI
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ONMBDCJIDBJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::ONMBDCJIDBJ*))((::PBYTE)hIl2Cpp + DOIBPKPOBFI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIBPKPOBFI_ONTASKBEGIN_OFFSET))(this);
		}

	};
