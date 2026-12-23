#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJEOBMBMNIN;
namespace System { class Object; }

#define KJEOBMBMNIN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A5F850)
#define KJEOBMBMNIN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A5F890)
#define KJEOBMBMNIN___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x20A5F8A0)

inline static constexpr unsigned int KJEOBMBMNIN___c_TypeDefinitionIndex = 34636;

	class KJEOBMBMNIN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6A300);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJEOBMBMNIN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEOBMBMNIN___C_CTOR_OFFSET))(this);
		}

		::KJEOBMBMNIN* __cctor_b__48_0()
		{
			return ((::KJEOBMBMNIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEOBMBMNIN___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
