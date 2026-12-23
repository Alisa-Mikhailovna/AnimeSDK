#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDPCDCCGEJN;
class CDPCDCCGEJN_HMDPMHBALOA;

#define CDPCDCCGEJN___C__DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAFF4F0)
#define CDPCDCCGEJN___C__DISPLAYCLASS6_0___ONITEMSUCCEEDBYTHREAD_B__0_OFFSET UNITYSDK_OFFSET(0xDB007C0)

inline static constexpr unsigned int CDPCDCCGEJN___c__DisplayClass6_0_TypeDefinitionIndex = 61992;

	class CDPCDCCGEJN___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::CDPCDCCGEJN_HMDPMHBALOA* item; // 0x10
		::CDPCDCCGEJN* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C__DISPLAYCLASS6_0_CTOR_OFFSET))(this);
		}

		::System::Void __OnItemSucceedByThread_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C__DISPLAYCLASS6_0___ONITEMSUCCEEDBYTHREAD_B__0_OFFSET))(this);
		}

	};
