#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
#include "unitysdk/RPG/ZLinq/FromFixEnumerator_2.h"
#include "unitysdk/ZLinq/ValueEnumerable_2.h"
class FCOEMCEDLNL;
class HNEJCIANMKO;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KMNLEKGHBLM_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F138350)
#define KMNLEKGHBLM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F138920)
#define KMNLEKGHBLM_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F1384C0)
#define KMNLEKGHBLM_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1F138140)
#define KMNLEKGHBLM_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F137D40)
#define KMNLEKGHBLM_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F137FD0)
#define KMNLEKGHBLM_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F138560)
#define KMNLEKGHBLM_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F1385B0)
#define KMNLEKGHBLM_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F138390)
#define KMNLEKGHBLM_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F137F70)
#define KMNLEKGHBLM_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F1381C0)
#define KMNLEKGHBLM_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F138420)
#define KMNLEKGHBLM_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F137CC0)

inline static constexpr unsigned int KMNLEKGHBLM_TypeDefinitionIndex = 11732;

	class KMNLEKGHBLM : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*>**)UnitySDK::FromName("", "KMNLEKGHBLM")->GetStaticField(0x3C0C0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "KMNLEKGHBLM")->GetStaticField(0x3C0C8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "KMNLEKGHBLM")->GetStaticField(0x3C0D0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "KMNLEKGHBLM")->GetStaticField(0xE060);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "KMNLEKGHBLM")->GetStaticField(0xE061);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*>*(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*>(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_FPHGMAMDFHE_OFFSET))();
		}

		static ::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*>, ::HNEJCIANMKO*> EHAFELPCLKB()
		{
			return ((::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::HNEJCIANMKO*>, ::HNEJCIANMKO*>(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_EHAFELPCLKB_OFFSET))();
		}

		static ::HNEJCIANMKO* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::HNEJCIANMKO*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + KMNLEKGHBLM_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMNLEKGHBLM_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + KMNLEKGHBLM_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMNLEKGHBLM_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + KMNLEKGHBLM_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::HNEJCIANMKO* a1)
		{
			return ((::System::Void(*)(::HNEJCIANMKO*))((::PBYTE)hIl2Cpp + KMNLEKGHBLM_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
