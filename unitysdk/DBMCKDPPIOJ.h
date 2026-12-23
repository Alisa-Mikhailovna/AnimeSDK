#pragma once
#include "unitysdk/unitysdk.h"
class OKIBCDEFAAM;
namespace System { class Object; }

#define DBMCKDPPIOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x105E40)
#define DBMCKDPPIOJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x105F10)
#define DBMCKDPPIOJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x105E60)
#define DBMCKDPPIOJ_FDODGJDKICM_OFFSET UNITYSDK_OFFSET(0xF84AEF0)
#define DBMCKDPPIOJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x105F20)
#define DBMCKDPPIOJ_GET_CASTCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DBMCKDPPIOJ_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DBMCKDPPIOJ_GET_HASREPEATBUFF_OFFSET UNITYSDK_OFFSET(0xF1CF0)
#define DBMCKDPPIOJ_GET_USESMULTIPLIERFORMAT_OFFSET UNITYSDK_OFFSET(0x173A0)

inline static constexpr unsigned int DBMCKDPPIOJ_TypeDefinitionIndex = 81018;

	struct alignas(4) DBMCKDPPIOJ
	{
		::System::Int32 _Damage_k__BackingField; // 0x10
		::System::Boolean _UsesMultiplierFormat_k__BackingField; // 0x14
		::System::Boolean _HasRepeatBuff_k__BackingField; // 0x15
		::System::Byte _padding0[0x2];
		::System::Int32 _CastCount_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		/*
		static ::System::Boolean FDODGJDKICM(::OKIBCDEFAAM* a1, ::DBMCKDPPIOJ a2)
		{
			return ((::System::Boolean(*)(::OKIBCDEFAAM*, ::DBMCKDPPIOJ))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_FDODGJDKICM_OFFSET))(a1, a2);
		}
		*/

		/*
		::System::Boolean Equals(::DBMCKDPPIOJ a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DBMCKDPPIOJ))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_Damage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_GET_DAMAGE_OFFSET))(this);
		}

		::System::Boolean get_UsesMultiplierFormat()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_GET_USESMULTIPLIERFORMAT_OFFSET))(this);
		}

		::System::Boolean get_HasRepeatBuff()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_GET_HASREPEATBUFF_OFFSET))(this);
		}

		::System::Int32 get_CastCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMCKDPPIOJ_GET_CASTCOUNT_OFFSET))(this);
		}

	};
