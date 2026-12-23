#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JANKDPCJDKH_IBIILFNAPMA;
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JANKDPCJDKH_AABALFLGKPE_OFFSET UNITYSDK_OFFSET(0x1F030BD0)
#define JANKDPCJDKH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F04E820)
#define JANKDPCJDKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F04E810)
#define JANKDPCJDKH_EMOLMLBAMDH_OFFSET UNITYSDK_OFFSET(0x1F04E7C0)
#define JANKDPCJDKH_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0x1EFA6DE0)
#define JANKDPCJDKH_JNNMHAJLFJB_OFFSET UNITYSDK_OFFSET(0x1EFC6DB0)

inline static constexpr unsigned int JANKDPCJDKH_TypeDefinitionIndex = 13688;

	class JANKDPCJDKH : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_PHMOENAMGHA()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JANKDPCJDKH")->GetStaticField(0x6460);
		}

		static ::System::Boolean* StaticGet_GAGGHJBPEEA()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JANKDPCJDKH")->GetStaticField(0x6461);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANKDPCJDKH_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JANKDPCJDKH_CCTOR_OFFSET))();
		}

		static ::System::Void FNPMJDIAOCM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JANKDPCJDKH_FNPMJDIAOCM_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Action*>* JNNMHAJLFJB()
		{
			return ((::System::Collections::Generic::List_1<::System::Action*>*(*)())((::PBYTE)hIl2Cpp + JANKDPCJDKH_JNNMHAJLFJB_OFFSET))();
		}

		static ::System::Void AABALFLGKPE()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JANKDPCJDKH_AABALFLGKPE_OFFSET))();
		}

		static ::System::Collections::IEnumerator* EMOLMLBAMDH(::JANKDPCJDKH_IBIILFNAPMA* a1, ::System::Func_1<::System::Boolean>* a2, ::System::Action* a3)
		{
			return ((::System::Collections::IEnumerator*(*)(::JANKDPCJDKH_IBIILFNAPMA*, ::System::Func_1<::System::Boolean>*, ::System::Action*))((::PBYTE)hIl2Cpp + JANKDPCJDKH_EMOLMLBAMDH_OFFSET))(a1, a2, a3);
		}

	};
