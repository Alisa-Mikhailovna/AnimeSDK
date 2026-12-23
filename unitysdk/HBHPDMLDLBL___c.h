#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBHPDMLDLBL;
namespace System { class Object; }

#define HBHPDMLDLBL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206F6D40)
#define HBHPDMLDLBL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206F6D80)
#define HBHPDMLDLBL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x206F6D90)

inline static constexpr unsigned int HBHPDMLDLBL___c_TypeDefinitionIndex = 27739;

	class HBHPDMLDLBL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xCAC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBHPDMLDLBL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHPDMLDLBL___C_CTOR_OFFSET))(this);
		}

		::HBHPDMLDLBL* __cctor_b__28_0()
		{
			return ((::HBHPDMLDLBL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHPDMLDLBL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
