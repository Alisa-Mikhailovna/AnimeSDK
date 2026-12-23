#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChenLingCardPreCheckRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNCOGKOJFCF_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF42A60)
#define HNCOGKOJFCF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF43030)
#define HNCOGKOJFCF_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF42BD0)
#define HNCOGKOJFCF_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF424D0)
#define HNCOGKOJFCF_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF42760)
#define HNCOGKOJFCF_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF42C70)
#define HNCOGKOJFCF_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF42CC0)
#define HNCOGKOJFCF_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF42AA0)
#define HNCOGKOJFCF_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF42700)
#define HNCOGKOJFCF_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF428D0)
#define HNCOGKOJFCF_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF42B30)
#define HNCOGKOJFCF_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF42450)

inline static constexpr unsigned int HNCOGKOJFCF_TypeDefinitionIndex = 11394;

	class HNCOGKOJFCF : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ChenLingCardPreCheckRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ChenLingCardPreCheckRow*>**)UnitySDK::FromName("", "HNCOGKOJFCF")->GetStaticField(0xBDA0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "HNCOGKOJFCF")->GetStaticField(0xBDA8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "HNCOGKOJFCF")->GetStaticField(0xBDB0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "HNCOGKOJFCF")->GetStaticField(0x49E0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "HNCOGKOJFCF")->GetStaticField(0x49E1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNCOGKOJFCF_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ChenLingCardPreCheckRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ChenLingCardPreCheckRow*>*(*)())((::PBYTE)hIl2Cpp + HNCOGKOJFCF_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HNCOGKOJFCF_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ChenLingCardPreCheckRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ChenLingCardPreCheckRow*>(*)())((::PBYTE)hIl2Cpp + HNCOGKOJFCF_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ChenLingCardPreCheckRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ChenLingCardPreCheckRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HNCOGKOJFCF_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HNCOGKOJFCF_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNCOGKOJFCF_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNCOGKOJFCF_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + HNCOGKOJFCF_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HNCOGKOJFCF_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + HNCOGKOJFCF_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ChenLingCardPreCheckRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ChenLingCardPreCheckRow*))((::PBYTE)hIl2Cpp + HNCOGKOJFCF_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
