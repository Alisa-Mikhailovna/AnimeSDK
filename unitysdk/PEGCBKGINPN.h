#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class IdleLiveAvatarUpgradeRewardRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEGCBKGINPN_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F379660)
#define PEGCBKGINPN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F379BE0)
#define PEGCBKGINPN_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F3797D0)
#define PEGCBKGINPN_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F379110)
#define PEGCBKGINPN_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F3793A0)
#define PEGCBKGINPN_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F379870)
#define PEGCBKGINPN_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F3798C0)
#define PEGCBKGINPN_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F3796A0)
#define PEGCBKGINPN_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F379340)
#define PEGCBKGINPN_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F3794D0)
#define PEGCBKGINPN_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F379730)
#define PEGCBKGINPN_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F379090)

inline static constexpr unsigned int PEGCBKGINPN_TypeDefinitionIndex = 12139;

	class PEGCBKGINPN : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*>**)UnitySDK::FromName("", "PEGCBKGINPN")->GetStaticField(0x57920);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "PEGCBKGINPN")->GetStaticField(0x57928);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "PEGCBKGINPN")->GetStaticField(0x57930);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "PEGCBKGINPN")->GetStaticField(0x12E10);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "PEGCBKGINPN")->GetStaticField(0x12E11);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEGCBKGINPN_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*>*(*)())((::PBYTE)hIl2Cpp + PEGCBKGINPN_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PEGCBKGINPN_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*>(*)())((::PBYTE)hIl2Cpp + PEGCBKGINPN_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PEGCBKGINPN_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PEGCBKGINPN_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEGCBKGINPN_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEGCBKGINPN_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + PEGCBKGINPN_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PEGCBKGINPN_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + PEGCBKGINPN_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::IdleLiveAvatarUpgradeRewardRow*))((::PBYTE)hIl2Cpp + PEGCBKGINPN_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
