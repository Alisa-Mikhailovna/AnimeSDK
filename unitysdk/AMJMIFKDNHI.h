#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TarotWikiDataRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMJMIFKDNHI_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ECF3160)
#define AMJMIFKDNHI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECF3D40)
#define AMJMIFKDNHI_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ECF3500)
#define AMJMIFKDNHI_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ECF31A0)
#define AMJMIFKDNHI_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ECF3A40)
#define AMJMIFKDNHI_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ECF35A0)
#define AMJMIFKDNHI_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ECF35F0)
#define AMJMIFKDNHI_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ECF33D0)
#define AMJMIFKDNHI_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ECF39E0)
#define AMJMIFKDNHI_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ECF3BB0)
#define AMJMIFKDNHI_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ECF3460)
#define AMJMIFKDNHI_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ECF3960)

inline static constexpr unsigned int AMJMIFKDNHI_TypeDefinitionIndex = 15792;

	class AMJMIFKDNHI : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "AMJMIFKDNHI")->GetStaticField(0x37EA0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TarotWikiDataRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TarotWikiDataRow*>**)UnitySDK::FromName("", "AMJMIFKDNHI")->GetStaticField(0x37EA8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "AMJMIFKDNHI")->GetStaticField(0x37EB0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "AMJMIFKDNHI")->GetStaticField(0xD080);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "AMJMIFKDNHI")->GetStaticField(0xD081);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMJMIFKDNHI_CCTOR_OFFSET))();
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMJMIFKDNHI_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMJMIFKDNHI_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMJMIFKDNHI_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMJMIFKDNHI_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMJMIFKDNHI_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + AMJMIFKDNHI_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::TarotWikiDataRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::TarotWikiDataRow*))((::PBYTE)hIl2Cpp + AMJMIFKDNHI_KAAIFCHAOLA_OFFSET))(a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TarotWikiDataRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TarotWikiDataRow*>*(*)())((::PBYTE)hIl2Cpp + AMJMIFKDNHI_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMJMIFKDNHI_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TarotWikiDataRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::TarotWikiDataRow*>(*)())((::PBYTE)hIl2Cpp + AMJMIFKDNHI_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::TarotWikiDataRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::TarotWikiDataRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AMJMIFKDNHI_LMBKNCAIDLC_OFFSET))(a1);
		}

	};
