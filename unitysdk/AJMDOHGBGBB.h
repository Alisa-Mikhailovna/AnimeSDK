#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class AGLKBENGOIA;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJMDOHGBGBB_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ECE3650)
#define AJMDOHGBGBB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECE3BD0)
#define AJMDOHGBGBB_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ECE37C0)
#define AJMDOHGBGBB_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ECE3100)
#define AJMDOHGBGBB_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ECE3390)
#define AJMDOHGBGBB_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ECE3860)
#define AJMDOHGBGBB_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ECE38B0)
#define AJMDOHGBGBB_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ECE3690)
#define AJMDOHGBGBB_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ECE3330)
#define AJMDOHGBGBB_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ECE34C0)
#define AJMDOHGBGBB_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ECE3720)
#define AJMDOHGBGBB_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ECE3080)

inline static constexpr unsigned int AJMDOHGBGBB_TypeDefinitionIndex = 11325;

	class AJMDOHGBGBB : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AGLKBENGOIA*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AGLKBENGOIA*>**)UnitySDK::FromName("", "AJMDOHGBGBB")->GetStaticField(0x374E0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "AJMDOHGBGBB")->GetStaticField(0x374E8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "AJMDOHGBGBB")->GetStaticField(0x374F0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "AJMDOHGBGBB")->GetStaticField(0xCED0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "AJMDOHGBGBB")->GetStaticField(0xCED1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJMDOHGBGBB_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AGLKBENGOIA*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AGLKBENGOIA*>*(*)())((::PBYTE)hIl2Cpp + AJMDOHGBGBB_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AJMDOHGBGBB_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::AGLKBENGOIA*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::AGLKBENGOIA*>(*)())((::PBYTE)hIl2Cpp + AJMDOHGBGBB_FPHGMAMDFHE_OFFSET))();
		}

		static ::AGLKBENGOIA* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::AGLKBENGOIA*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AJMDOHGBGBB_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AJMDOHGBGBB_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJMDOHGBGBB_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJMDOHGBGBB_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AJMDOHGBGBB_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AJMDOHGBGBB_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + AJMDOHGBGBB_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::AGLKBENGOIA* a1)
		{
			return ((::System::Void(*)(::AGLKBENGOIA*))((::PBYTE)hIl2Cpp + AJMDOHGBGBB_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
