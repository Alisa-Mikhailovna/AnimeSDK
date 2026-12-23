#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Type; }

#define EKOGCACGADH_MMNKFOOJPGL_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define EKOGCACGADH_MMNKFOOJPGL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3070470)

inline static constexpr unsigned int EKOGCACGADH_MMNKFOOJPGL_TypeDefinitionIndex = 74539;

	struct alignas(8) EKOGCACGADH_MMNKFOOJPGL
	{
		::System::Int32 JGGDKOCIEGH; // 0x10
		::System::Byte _padding0[0x4];
		::System::Type* GMCNLFICNOB; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Type* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + EKOGCACGADH_MMNKFOOJPGL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOGCACGADH_MMNKFOOJPGL_GETHASHCODE_OFFSET))(this);
		}

	};
