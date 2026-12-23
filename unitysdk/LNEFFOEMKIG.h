#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class AENHJIPFJPA;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNEFFOEMKIG_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F1A9C50)
#define LNEFFOEMKIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1AA220)
#define LNEFFOEMKIG_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F1A9DC0)
#define LNEFFOEMKIG_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F1A96C0)
#define LNEFFOEMKIG_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F1A9950)
#define LNEFFOEMKIG_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F1A9E60)
#define LNEFFOEMKIG_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F1A9EB0)
#define LNEFFOEMKIG_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F1A9C90)
#define LNEFFOEMKIG_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F1A98F0)
#define LNEFFOEMKIG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F1A9AC0)
#define LNEFFOEMKIG_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F1A9D20)
#define LNEFFOEMKIG_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F1A9640)

inline static constexpr unsigned int LNEFFOEMKIG_TypeDefinitionIndex = 12080;

	class LNEFFOEMKIG : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AENHJIPFJPA*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AENHJIPFJPA*>**)UnitySDK::FromName("", "LNEFFOEMKIG")->GetStaticField(0x408B0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "LNEFFOEMKIG")->GetStaticField(0x408B8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "LNEFFOEMKIG")->GetStaticField(0x408C0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "LNEFFOEMKIG")->GetStaticField(0xEEF0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "LNEFFOEMKIG")->GetStaticField(0xEEF1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNEFFOEMKIG_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AENHJIPFJPA*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::AENHJIPFJPA*>*(*)())((::PBYTE)hIl2Cpp + LNEFFOEMKIG_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LNEFFOEMKIG_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::AENHJIPFJPA*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::AENHJIPFJPA*>(*)())((::PBYTE)hIl2Cpp + LNEFFOEMKIG_FPHGMAMDFHE_OFFSET))();
		}

		static ::AENHJIPFJPA* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::AENHJIPFJPA*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LNEFFOEMKIG_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LNEFFOEMKIG_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNEFFOEMKIG_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNEFFOEMKIG_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LNEFFOEMKIG_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LNEFFOEMKIG_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + LNEFFOEMKIG_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::AENHJIPFJPA* a1)
		{
			return ((::System::Void(*)(::AENHJIPFJPA*))((::PBYTE)hIl2Cpp + LNEFFOEMKIG_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
