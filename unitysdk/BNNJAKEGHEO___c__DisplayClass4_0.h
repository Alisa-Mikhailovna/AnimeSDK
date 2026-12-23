#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BNNJAKEGHEO___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD132260)
#define BNNJAKEGHEO___C__DISPLAYCLASS4_0__CREATE_B__0_OFFSET UNITYSDK_OFFSET(0xD1322D0)

inline static constexpr unsigned int BNNJAKEGHEO___c__DisplayClass4_0_TypeDefinitionIndex = 86582;

	class BNNJAKEGHEO___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::UInt32 requiredStarCount; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJAKEGHEO___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNNJAKEGHEO___C__DISPLAYCLASS4_0__CREATE_B__0_OFFSET))(this, a1);
		}

	};
