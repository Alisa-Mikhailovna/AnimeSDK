#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
#include "unitysdk/RPG/ZLinq/FromFixEnumerator_2.h"
#include "unitysdk/ZLinq/ValueEnumerable_2.h"
class FCOEMCEDLNL;
class JCDIPAECJHB;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHGGBCAJBKF_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED672F0)
#define DHGGBCAJBKF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED67870)
#define DHGGBCAJBKF_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED67460)
#define DHGGBCAJBKF_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1ED67120)
#define DHGGBCAJBKF_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED66D60)
#define DHGGBCAJBKF_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED66FF0)
#define DHGGBCAJBKF_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED67500)
#define DHGGBCAJBKF_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED67550)
#define DHGGBCAJBKF_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED67330)
#define DHGGBCAJBKF_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED66F90)
#define DHGGBCAJBKF_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED671A0)
#define DHGGBCAJBKF_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED673C0)
#define DHGGBCAJBKF_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED66CE0)

inline static constexpr unsigned int DHGGBCAJBKF_TypeDefinitionIndex = 11708;

	class DHGGBCAJBKF : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "DHGGBCAJBKF")->GetStaticField(0x513B0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "DHGGBCAJBKF")->GetStaticField(0x513B8);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*>**)UnitySDK::FromName("", "DHGGBCAJBKF")->GetStaticField(0x513C0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "DHGGBCAJBKF")->GetStaticField(0x12350);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "DHGGBCAJBKF")->GetStaticField(0x12351);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*>*(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*>(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_FPHGMAMDFHE_OFFSET))();
		}

		static ::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*>, ::JCDIPAECJHB*> EHAFELPCLKB()
		{
			return ((::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::JCDIPAECJHB*>, ::JCDIPAECJHB*>(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_EHAFELPCLKB_OFFSET))();
		}

		static ::JCDIPAECJHB* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::JCDIPAECJHB*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DHGGBCAJBKF_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHGGBCAJBKF_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DHGGBCAJBKF_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHGGBCAJBKF_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + DHGGBCAJBKF_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::JCDIPAECJHB* a1)
		{
			return ((::System::Void(*)(::JCDIPAECJHB*))((::PBYTE)hIl2Cpp + DHGGBCAJBKF_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
