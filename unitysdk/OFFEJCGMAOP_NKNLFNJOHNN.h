#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define OFFEJCGMAOP_NKNLFNJOHNN_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define OFFEJCGMAOP_NKNLFNJOHNN_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define OFFEJCGMAOP_NKNLFNJOHNN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OFFEJCGMAOP_NKNLFNJOHNN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)

inline static constexpr unsigned int OFFEJCGMAOP_NKNLFNJOHNN_TypeDefinitionIndex = 14896;

	struct alignas(4) OFFEJCGMAOP_NKNLFNJOHNN
	{
		::System::UInt32 HNPDLANHONH; // 0x10
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OFFEJCGMAOP_NKNLFNJOHNN_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFEJCGMAOP_NKNLFNJOHNN_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::OFFEJCGMAOP_NKNLFNJOHNN a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OFFEJCGMAOP_NKNLFNJOHNN))((::PBYTE)hIl2Cpp + OFFEJCGMAOP_NKNLFNJOHNN_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFEJCGMAOP_NKNLFNJOHNN_GETHASHCODE_OFFSET))(this);
		}

	};
