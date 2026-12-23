#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
#include "unitysdk/RPG/ZLinq/FromFixEnumerator_2.h"
#include "unitysdk/ZLinq/ValueEnumerable_2.h"
class FCCIAHCGLDN;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GFAKLNEGFFH_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EE971E0)
#define GFAKLNEGFFH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EE97760)
#define GFAKLNEGFFH_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EE97350)
#define GFAKLNEGFFH_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1EE97010)
#define GFAKLNEGFFH_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EE96C10)
#define GFAKLNEGFFH_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EE96EA0)
#define GFAKLNEGFFH_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EE973F0)
#define GFAKLNEGFFH_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EE97440)
#define GFAKLNEGFFH_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EE97220)
#define GFAKLNEGFFH_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EE96E40)
#define GFAKLNEGFFH_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EE97090)
#define GFAKLNEGFFH_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EE972B0)
#define GFAKLNEGFFH_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EE96B90)

inline static constexpr unsigned int GFAKLNEGFFH_TypeDefinitionIndex = 11713;

	class GFAKLNEGFFH : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*>**)UnitySDK::FromName("", "GFAKLNEGFFH")->GetStaticField(0x635B0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "GFAKLNEGFFH")->GetStaticField(0x635B8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "GFAKLNEGFFH")->GetStaticField(0x635C0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "GFAKLNEGFFH")->GetStaticField(0x14A30);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "GFAKLNEGFFH")->GetStaticField(0x14A31);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*>*(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*>(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_FPHGMAMDFHE_OFFSET))();
		}

		static ::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*>, ::FCCIAHCGLDN*> EHAFELPCLKB()
		{
			return ((::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FCCIAHCGLDN*>, ::FCCIAHCGLDN*>(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_EHAFELPCLKB_OFFSET))();
		}

		static ::FCCIAHCGLDN* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::FCCIAHCGLDN*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GFAKLNEGFFH_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFAKLNEGFFH_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GFAKLNEGFFH_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GFAKLNEGFFH_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + GFAKLNEGFFH_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::FCCIAHCGLDN* a1)
		{
			return ((::System::Void(*)(::FCCIAHCGLDN*))((::PBYTE)hIl2Cpp + GFAKLNEGFFH_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
