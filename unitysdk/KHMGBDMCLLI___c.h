#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJNLFMNBGCI_StateType.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define KHMGBDMCLLI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC394790)
#define KHMGBDMCLLI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3947D0)
#define KHMGBDMCLLI___C__CREATE_B__40_0_OFFSET UNITYSDK_OFFSET(0xC3947E0)

inline static constexpr unsigned int KHMGBDMCLLI___c_TypeDefinitionIndex = 86625;

	class KHMGBDMCLLI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x33050);
		}

		static ::System::Func_3<::System::Object*, ::System::Boolean, ::System::Boolean>** StaticGet___9__40_0()
		{
			return (::System::Func_3<::System::Object*, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x33058);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHMGBDMCLLI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__40_0(::PJNLFMNBGCI_StateType a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::PJNLFMNBGCI_StateType, ::System::Boolean))((::PBYTE)hIl2Cpp + KHMGBDMCLLI___C__CREATE_B__40_0_OFFSET))(this, a1, a2);
		}

	};
