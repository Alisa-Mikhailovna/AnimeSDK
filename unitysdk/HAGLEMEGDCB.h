#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Result.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HAGLEMEGDCB_BOLCFFPFEPD_OFFSET UNITYSDK_OFFSET(0x20E09320)
#define HAGLEMEGDCB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E09780)
#define HAGLEMEGDCB_JBMJPJEKNGN_OFFSET UNITYSDK_OFFSET(0x20E08DA0)
#define HAGLEMEGDCB_NEDOOECPMCF_1_OFFSET UNITYSDK_OFFSET(0x20E094E0)

inline static constexpr unsigned int HAGLEMEGDCB_TypeDefinitionIndex = 46139;

	class HAGLEMEGDCB : public ::System::Object
	{
	public:
		static ::System::Action_1<::R3::Result>** StaticGet_JPKKNEJFEBJ()
		{
			return (::System::Action_1<::R3::Result>**)UnitySDK::FromName("", "HAGLEMEGDCB")->GetStaticField(0x3AF40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAGLEMEGDCB_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* JBMJPJEKNGN(::System::Collections::IEnumerable* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + HAGLEMEGDCB_JBMJPJEKNGN_OFFSET))(a1);
		}

		static ::System::Void BOLCFFPFEPD(::System::Collections::IEnumerable* a1)
		{
			return ((::System::Void(*)(::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + HAGLEMEGDCB_BOLCFFPFEPD_OFFSET))(a1);
		}

		static ::System::Void NEDOOECPMCF_1(::System::Collections::IDictionary* a1)
		{
			return ((::System::Void(*)(::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + HAGLEMEGDCB_NEDOOECPMCF_1_OFFSET))(a1);
		}

	};
