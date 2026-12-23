#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
#include "unitysdk/RPG/ZLinq/FromFixEnumerator_2.h"
#include "unitysdk/ZLinq/ValueEnumerable_2.h"
class ANFEJNCEJJD;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHHLFENFFME_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EE482F0)
#define FHHLFENFFME_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EE488C0)
#define FHHLFENFFME_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EE48460)
#define FHHLFENFFME_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1EE480E0)
#define FHHLFENFFME_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EE47CE0)
#define FHHLFENFFME_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EE47F70)
#define FHHLFENFFME_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EE48500)
#define FHHLFENFFME_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EE48550)
#define FHHLFENFFME_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EE48330)
#define FHHLFENFFME_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EE47F10)
#define FHHLFENFFME_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EE48160)
#define FHHLFENFFME_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EE483C0)
#define FHHLFENFFME_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EE47C60)

inline static constexpr unsigned int FHHLFENFFME_TypeDefinitionIndex = 11722;

	class FHHLFENFFME : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*>**)UnitySDK::FromName("", "FHHLFENFFME")->GetStaticField(0x608D0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "FHHLFENFFME")->GetStaticField(0x608D8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "FHHLFENFFME")->GetStaticField(0x608E0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "FHHLFENFFME")->GetStaticField(0x14140);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "FHHLFENFFME")->GetStaticField(0x14141);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*>*(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*>(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_FPHGMAMDFHE_OFFSET))();
		}

		static ::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*>, ::ANFEJNCEJJD*> EHAFELPCLKB()
		{
			return ((::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::ANFEJNCEJJD*>, ::ANFEJNCEJJD*>(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_EHAFELPCLKB_OFFSET))();
		}

		static ::ANFEJNCEJJD* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::ANFEJNCEJJD*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FHHLFENFFME_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHHLFENFFME_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FHHLFENFFME_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FHHLFENFFME_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + FHHLFENFFME_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::ANFEJNCEJJD* a1)
		{
			return ((::System::Void(*)(::ANFEJNCEJJD*))((::PBYTE)hIl2Cpp + FHHLFENFFME_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
