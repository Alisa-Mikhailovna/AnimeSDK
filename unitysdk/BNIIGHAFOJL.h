#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }

#define BNIIGHAFOJL_CTOR_OFFSET UNITYSDK_OFFSET(0x2CC10)
#define BNIIGHAFOJL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2CCC0)
#define BNIIGHAFOJL_EQUALS_OFFSET UNITYSDK_OFFSET(0x2CC20)
#define BNIIGHAFOJL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2CCD0)
#define BNIIGHAFOJL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x2A380)
#define BNIIGHAFOJL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BNIIGHAFOJL_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int BNIIGHAFOJL_TypeDefinitionIndex = 86033;

	struct alignas(4) BNIIGHAFOJL
	{
		::System::UInt32 _LevelID_k__BackingField; // 0x10
		::System::UInt32 _Star_k__BackingField; // 0x14
		::System::Boolean _IsFinished_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + BNIIGHAFOJL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIIGHAFOJL_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIIGHAFOJL_GET_STAR_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIIGHAFOJL_GET_ISFINISHED_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::BNIIGHAFOJL a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BNIIGHAFOJL))((::PBYTE)hIl2Cpp + BNIIGHAFOJL_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BNIIGHAFOJL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIIGHAFOJL_GETHASHCODE_OFFSET))(this);
		}

	};
