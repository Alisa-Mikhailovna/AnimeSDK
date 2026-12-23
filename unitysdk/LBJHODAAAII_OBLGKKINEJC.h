#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define LBJHODAAAII_OBLGKKINEJC_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define LBJHODAAAII_OBLGKKINEJC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1EEC0)

inline static constexpr unsigned int LBJHODAAAII_OBLGKKINEJC_TypeDefinitionIndex = 49145;

	struct alignas(4) LBJHODAAAII_OBLGKKINEJC
	{
		::System::Int32 GAOAMKBNDPN; // 0x10
		::System::Int32 KIBPKPGDECO; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LBJHODAAAII_OBLGKKINEJC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJHODAAAII_OBLGKKINEJC_TOSTRING_OFFSET))(this);
		}

	};
