#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define OPPEGLOCAGH_OKEJEAEMPGM_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

inline static constexpr unsigned int OPPEGLOCAGH_OKEJEAEMPGM_TypeDefinitionIndex = 43314;

	struct alignas(8) OPPEGLOCAGH_OKEJEAEMPGM
	{
		::System::String* OENAMINOLLF; // 0x10
		::System::String* IPKCFNKIDMB; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OPPEGLOCAGH_OKEJEAEMPGM_CTOR_OFFSET))(this, a1, a2);
		}

	};
