#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JFGGDMPDKNH;
namespace System { class Object; }

#define JFGGDMPDKNH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20914B00)
#define JFGGDMPDKNH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20914B40)
#define JFGGDMPDKNH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20914B50)

inline static constexpr unsigned int JFGGDMPDKNH___c_TypeDefinitionIndex = 35016;

	class JFGGDMPDKNH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x47D80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFGGDMPDKNH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGGDMPDKNH___C_CTOR_OFFSET))(this);
		}

		::JFGGDMPDKNH* __cctor_b__23_0()
		{
			return ((::JFGGDMPDKNH*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGGDMPDKNH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
