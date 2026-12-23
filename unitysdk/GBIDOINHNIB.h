#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
#include "unitysdk/RPG/ZLinq/FromFixEnumerator_2.h"
#include "unitysdk/ZLinq/ValueEnumerable_2.h"
class BGCDHJCDNIA;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBIDOINHNIB_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EE80610)
#define GBIDOINHNIB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EE80B90)
#define GBIDOINHNIB_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EE80780)
#define GBIDOINHNIB_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1EE80440)
#define GBIDOINHNIB_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EE80040)
#define GBIDOINHNIB_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EE802D0)
#define GBIDOINHNIB_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EE80820)
#define GBIDOINHNIB_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EE80870)
#define GBIDOINHNIB_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EE80650)
#define GBIDOINHNIB_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EE80270)
#define GBIDOINHNIB_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EE804C0)
#define GBIDOINHNIB_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EE806E0)
#define GBIDOINHNIB_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EE7FFC0)

inline static constexpr unsigned int GBIDOINHNIB_TypeDefinitionIndex = 11726;

	class GBIDOINHNIB : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "GBIDOINHNIB")->GetStaticField(0x629A0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*>**)UnitySDK::FromName("", "GBIDOINHNIB")->GetStaticField(0x629A8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "GBIDOINHNIB")->GetStaticField(0x629B0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "GBIDOINHNIB")->GetStaticField(0x14830);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "GBIDOINHNIB")->GetStaticField(0x14831);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*>*(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*>(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_FPHGMAMDFHE_OFFSET))();
		}

		static ::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*>, ::BGCDHJCDNIA*> EHAFELPCLKB()
		{
			return ((::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::BGCDHJCDNIA*>, ::BGCDHJCDNIA*>(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_EHAFELPCLKB_OFFSET))();
		}

		static ::BGCDHJCDNIA* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::BGCDHJCDNIA*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GBIDOINHNIB_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBIDOINHNIB_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GBIDOINHNIB_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GBIDOINHNIB_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + GBIDOINHNIB_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::BGCDHJCDNIA* a1)
		{
			return ((::System::Void(*)(::BGCDHJCDNIA*))((::PBYTE)hIl2Cpp + GBIDOINHNIB_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
