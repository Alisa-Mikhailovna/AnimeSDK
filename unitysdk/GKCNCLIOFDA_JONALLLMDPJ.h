#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOIFBABMIGP.h"
namespace System { class String; }

#define GKCNCLIOFDA_JONALLLMDPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x307B390)
#define GKCNCLIOFDA_JONALLLMDPJ_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0x1F670)
#define GKCNCLIOFDA_JONALLLMDPJ_GET_ROLENAME_OFFSET UNITYSDK_OFFSET(0x1D30)

inline static constexpr unsigned int GKCNCLIOFDA_JONALLLMDPJ_TypeDefinitionIndex = 55814;

	struct alignas(8) GKCNCLIOFDA_JONALLLMDPJ
	{
		::System::String* _RoleName_k__BackingField; // 0x10
		::OOIFBABMIGP _Member_k__BackingField; // 0x18
		::System::Void _ctor(::System::String* a1, ::OOIFBABMIGP a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::OOIFBABMIGP))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_JONALLLMDPJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_RoleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_JONALLLMDPJ_GET_ROLENAME_OFFSET))(this);
		}

		::OOIFBABMIGP get_Member()
		{
			return ((::OOIFBABMIGP(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_JONALLLMDPJ_GET_MEMBER_OFFSET))(this);
		}

	};
