#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBADNKNPDIC;
class GNJAKBFOMCD_KDJIJLJDPFE;

#define GNJAKBFOMCD_KDJIJLJDPFE___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175B4D70)
#define GNJAKBFOMCD_KDJIJLJDPFE___C__DISPLAYCLASS2_0___CREATESELECTCOMMAND_B__0_OFFSET UNITYSDK_OFFSET(0x175B4DB0)

inline static constexpr unsigned int GNJAKBFOMCD_KDJIJLJDPFE___c__DisplayClass2_0_TypeDefinitionIndex = 86565;

	class GNJAKBFOMCD_KDJIJLJDPFE___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::EBADNKNPDIC* editSession; // 0x10
		::GNJAKBFOMCD_KDJIJLJDPFE* __4__this; // 0x18
		::System::Boolean isLocked; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 skillID; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_KDJIJLJDPFE___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Void __CreateSelectCommand_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_KDJIJLJDPFE___C__DISPLAYCLASS2_0___CREATESELECTCOMMAND_B__0_OFFSET))(this);
		}

	};
