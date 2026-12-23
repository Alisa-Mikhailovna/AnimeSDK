#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LGFBMEACHPI;
namespace System { class Object; }

#define LGFBMEACHPI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B4FC20)
#define LGFBMEACHPI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B4FC60)
#define LGFBMEACHPI___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B4FC70)

inline static constexpr unsigned int LGFBMEACHPI___c_TypeDefinitionIndex = 28440;

	class LGFBMEACHPI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1B9F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGFBMEACHPI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFBMEACHPI___C_CTOR_OFFSET))(this);
		}

		::LGFBMEACHPI* __cctor_b__23_0()
		{
			return ((::LGFBMEACHPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFBMEACHPI___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
