#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS55_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC8A50)
#define NPPNOGNDFMJ___C__DISPLAYCLASS55_0___ACQUIREOWNEDHANDLE_B__0_OFFSET UNITYSDK_OFFSET(0xCDD1D20)
#define NPPNOGNDFMJ___C__DISPLAYCLASS55_0___ACQUIREOWNEDHANDLE_B__1_OFFSET UNITYSDK_OFFSET(0xCDD1DC0)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass55_0_TypeDefinitionIndex = 63031;

	class NPPNOGNDFMJ___c__DisplayClass55_0 : public ::System::Object
	{
	public:
		::System::String* capabilityName; // 0x10
		::System::IDisposable* handle; // 0x18
		::System::Func_1<::System::IDisposable*>* acquire; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS55_0_CTOR_OFFSET))(this);
		}

		::System::Void __AcquireOwnedHandle_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS55_0___ACQUIREOWNEDHANDLE_B__0_OFFSET))(this);
		}

		::System::Void __AcquireOwnedHandle_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS55_0___ACQUIREOWNEDHANDLE_B__1_OFFSET))(this);
		}

	};
