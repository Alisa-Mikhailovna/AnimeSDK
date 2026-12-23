#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PKBDAKMLDMC;
namespace System { class Object; }

#define PKBDAKMLDMC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20100640)
#define PKBDAKMLDMC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20100680)
#define PKBDAKMLDMC___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20100690)

inline static constexpr unsigned int PKBDAKMLDMC___c_TypeDefinitionIndex = 30129;

	class PKBDAKMLDMC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x20AF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKBDAKMLDMC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBDAKMLDMC___C_CTOR_OFFSET))(this);
		}

		::PKBDAKMLDMC* __cctor_b__38_0()
		{
			return ((::PKBDAKMLDMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBDAKMLDMC___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
