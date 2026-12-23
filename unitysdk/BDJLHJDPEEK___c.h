#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BDJLHJDPEEK;
namespace System { class Object; }

#define BDJLHJDPEEK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BDEA00)
#define BDJLHJDPEEK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BDEA30)
#define BDJLHJDPEEK___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20BDEA40)

inline static constexpr unsigned int BDJLHJDPEEK___c_TypeDefinitionIndex = 34710;

	class BDJLHJDPEEK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3BA40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDJLHJDPEEK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJLHJDPEEK___C_CTOR_OFFSET))(this);
		}

		::BDJLHJDPEEK* __cctor_b__38_0()
		{
			return ((::BDJLHJDPEEK*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJLHJDPEEK___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
