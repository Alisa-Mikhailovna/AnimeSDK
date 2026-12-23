#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MLADIJBBLPN;
namespace System { class Object; }

#define MLADIJBBLPN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C949D0)
#define MLADIJBBLPN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C94A10)
#define MLADIJBBLPN___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C94A20)

inline static constexpr unsigned int MLADIJBBLPN___c_TypeDefinitionIndex = 36649;

	class MLADIJBBLPN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B840);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLADIJBBLPN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLADIJBBLPN___C_CTOR_OFFSET))(this);
		}

		::MLADIJBBLPN* __cctor_b__23_0()
		{
			return ((::MLADIJBBLPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLADIJBBLPN___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
