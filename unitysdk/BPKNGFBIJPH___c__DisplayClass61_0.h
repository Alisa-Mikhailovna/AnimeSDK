#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BPKNGFBIJPH___C__DISPLAYCLASS61_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD1605E0)
#define BPKNGFBIJPH___C__DISPLAYCLASS61_0__CREATE_B__0_OFFSET UNITYSDK_OFFSET(0xD160C60)
#define BPKNGFBIJPH___C__DISPLAYCLASS61_0__CREATE_B__1_OFFSET UNITYSDK_OFFSET(0xD160C70)

inline static constexpr unsigned int BPKNGFBIJPH___c__DisplayClass61_0_TypeDefinitionIndex = 88126;

	class BPKNGFBIJPH___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::System::UInt32 instanceID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C__DISPLAYCLASS61_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C__DISPLAYCLASS61_0__CREATE_B__0_OFFSET))(this, a1);
		}

		::System::Boolean _Create_b__1(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C__DISPLAYCLASS61_0__CREATE_B__1_OFFSET))(this, a1);
		}

	};
