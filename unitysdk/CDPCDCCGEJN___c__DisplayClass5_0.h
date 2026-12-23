#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDPCDCCGEJN;
class CDPCDCCGEJN_HMDPMHBALOA;

#define CDPCDCCGEJN___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAFF4E0)
#define CDPCDCCGEJN___C__DISPLAYCLASS5_0___ONITEMSTARTBYTHREAD_B__0_OFFSET UNITYSDK_OFFSET(0xDB00620)

inline static constexpr unsigned int CDPCDCCGEJN___c__DisplayClass5_0_TypeDefinitionIndex = 61991;

	class CDPCDCCGEJN___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::CDPCDCCGEJN_HMDPMHBALOA* item; // 0x10
		::CDPCDCCGEJN* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::System::Void __OnItemStartByThread_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C__DISPLAYCLASS5_0___ONITEMSTARTBYTHREAD_B__0_OFFSET))(this);
		}

	};
