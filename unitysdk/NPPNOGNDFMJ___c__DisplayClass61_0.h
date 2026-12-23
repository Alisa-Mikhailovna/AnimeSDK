#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPPNOGNDFMJ;
namespace System { class String; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS61_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC91B0)
#define NPPNOGNDFMJ___C__DISPLAYCLASS61_0___ACQUIREENVIRONMENTPROFILE_B__0_OFFSET UNITYSDK_OFFSET(0xCDD2930)
#define NPPNOGNDFMJ___C__DISPLAYCLASS61_0___ACQUIREENVIRONMENTPROFILE_B__1_OFFSET UNITYSDK_OFFSET(0xCDD2CB0)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass61_0_TypeDefinitionIndex = 63036;

	class NPPNOGNDFMJ___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::NPPNOGNDFMJ* __4__this; // 0x10
		::System::String* path; // 0x18
		::System::Boolean acquired; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS61_0_CTOR_OFFSET))(this);
		}

		::System::Void __AcquireEnvironmentProfile_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS61_0___ACQUIREENVIRONMENTPROFILE_B__0_OFFSET))(this);
		}

		::System::Void __AcquireEnvironmentProfile_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS61_0___ACQUIREENVIRONMENTPROFILE_B__1_OFFSET))(this);
		}

	};
