#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EDNECKFHLEM;

#define KEGKMCIGOOP___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EF730)
#define KEGKMCIGOOP___C__DISPLAYCLASS5_0___HOOK_B__0_OFFSET UNITYSDK_OFFSET(0xC2EFDA0)

inline static constexpr unsigned int KEGKMCIGOOP___c__DisplayClass5_0_TypeDefinitionIndex = 51811;

	class KEGKMCIGOOP___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::EDNECKFHLEM* tab; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGKMCIGOOP___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::System::Void __Hook_b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KEGKMCIGOOP___C__DISPLAYCLASS5_0___HOOK_B__0_OFFSET))(this, a1);
		}

	};
