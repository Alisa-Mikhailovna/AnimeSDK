#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LFIONDMGCOP;
namespace System { class Object; }

#define LFIONDMGCOP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B3CB40)
#define LFIONDMGCOP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B3CB80)
#define LFIONDMGCOP___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B3CB90)

inline static constexpr unsigned int LFIONDMGCOP___c_TypeDefinitionIndex = 28400;

	class LFIONDMGCOP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19EA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFIONDMGCOP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIONDMGCOP___C_CTOR_OFFSET))(this);
		}

		::LFIONDMGCOP* __cctor_b__23_0()
		{
			return ((::LFIONDMGCOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIONDMGCOP___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
