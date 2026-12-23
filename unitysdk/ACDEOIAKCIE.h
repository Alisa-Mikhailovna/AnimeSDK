#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AchievementGoogleRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACDEOIAKCIE_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ECB53E0)
#define ACDEOIAKCIE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECB5960)
#define ACDEOIAKCIE_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ECB5550)
#define ACDEOIAKCIE_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ECB4E90)
#define ACDEOIAKCIE_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ECB5120)
#define ACDEOIAKCIE_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ECB55F0)
#define ACDEOIAKCIE_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ECB5640)
#define ACDEOIAKCIE_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ECB5420)
#define ACDEOIAKCIE_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ECB50C0)
#define ACDEOIAKCIE_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ECB5290)
#define ACDEOIAKCIE_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ECB54B0)
#define ACDEOIAKCIE_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ECB4E10)

inline static constexpr unsigned int ACDEOIAKCIE_TypeDefinitionIndex = 11202;

	class ACDEOIAKCIE : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AchievementGoogleRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AchievementGoogleRow*>**)UnitySDK::FromName("", "ACDEOIAKCIE")->GetStaticField(0x33D40);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "ACDEOIAKCIE")->GetStaticField(0x33D48);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "ACDEOIAKCIE")->GetStaticField(0x33D50);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "ACDEOIAKCIE")->GetStaticField(0xA1A0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "ACDEOIAKCIE")->GetStaticField(0xA1A1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACDEOIAKCIE_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AchievementGoogleRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AchievementGoogleRow*>*(*)())((::PBYTE)hIl2Cpp + ACDEOIAKCIE_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ACDEOIAKCIE_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AchievementGoogleRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::AchievementGoogleRow*>(*)())((::PBYTE)hIl2Cpp + ACDEOIAKCIE_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::AchievementGoogleRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::AchievementGoogleRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ACDEOIAKCIE_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ACDEOIAKCIE_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACDEOIAKCIE_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACDEOIAKCIE_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + ACDEOIAKCIE_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ACDEOIAKCIE_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + ACDEOIAKCIE_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::AchievementGoogleRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::AchievementGoogleRow*))((::PBYTE)hIl2Cpp + ACDEOIAKCIE_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
