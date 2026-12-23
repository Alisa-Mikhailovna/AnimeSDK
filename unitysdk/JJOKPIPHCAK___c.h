#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JJOKPIPHCAK;
namespace System { class Object; }

#define JJOKPIPHCAK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2096E680)
#define JJOKPIPHCAK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2096E6C0)
#define JJOKPIPHCAK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2096E6D0)

inline static constexpr unsigned int JJOKPIPHCAK___c_TypeDefinitionIndex = 36249;

	class JJOKPIPHCAK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4EEB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJOKPIPHCAK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOKPIPHCAK___C_CTOR_OFFSET))(this);
		}

		::JJOKPIPHCAK* __cctor_b__23_0()
		{
			return ((::JJOKPIPHCAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOKPIPHCAK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
