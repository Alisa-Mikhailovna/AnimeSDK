#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EOKKIKPGOOF;

#define LJGOCANIOBO___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC716320)
#define LJGOCANIOBO___C__DISPLAYCLASS2_0___RESOLVEPRIMARYGROUP_B__0_OFFSET UNITYSDK_OFFSET(0xC7163C0)

inline static constexpr unsigned int LJGOCANIOBO___c__DisplayClass2_0_TypeDefinitionIndex = 87709;

	class LJGOCANIOBO___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::UInt32 primaryGroupID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGOCANIOBO___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __ResolvePrimaryGroup_b__0(::EOKKIKPGOOF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EOKKIKPGOOF*))((::PBYTE)hIl2Cpp + LJGOCANIOBO___C__DISPLAYCLASS2_0___RESOLVEPRIMARYGROUP_B__0_OFFSET))(this, a1);
		}

	};
