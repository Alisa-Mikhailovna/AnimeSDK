#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
#include "unitysdk/RPG/ZLinq/FromFixEnumerator_2.h"
#include "unitysdk/ZLinq/ValueEnumerable_2.h"
class CPBGJFDBHPG;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJLBPDAGAHE_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F81BCD0)
#define BJLBPDAGAHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F81C2A0)
#define BJLBPDAGAHE_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F81BE40)
#define BJLBPDAGAHE_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1F81BAC0)
#define BJLBPDAGAHE_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F81B6C0)
#define BJLBPDAGAHE_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F81B950)
#define BJLBPDAGAHE_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F81BEE0)
#define BJLBPDAGAHE_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F81BF30)
#define BJLBPDAGAHE_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F81BD10)
#define BJLBPDAGAHE_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F81B8F0)
#define BJLBPDAGAHE_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F81BB40)
#define BJLBPDAGAHE_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F81BDA0)
#define BJLBPDAGAHE_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F81B640)

inline static constexpr unsigned int BJLBPDAGAHE_TypeDefinitionIndex = 11734;

	class BJLBPDAGAHE : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*>**)UnitySDK::FromName("", "BJLBPDAGAHE")->GetStaticField(0x41CD0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "BJLBPDAGAHE")->GetStaticField(0x41CD8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "BJLBPDAGAHE")->GetStaticField(0x41CE0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BJLBPDAGAHE")->GetStaticField(0xF3B0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "BJLBPDAGAHE")->GetStaticField(0xF3B1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*>*(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*>(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_FPHGMAMDFHE_OFFSET))();
		}

		static ::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*>, ::CPBGJFDBHPG*> EHAFELPCLKB()
		{
			return ((::ZLinq::ValueEnumerable_2<::RPG::ZLinq::FromFixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::CPBGJFDBHPG*>, ::CPBGJFDBHPG*>(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_EHAFELPCLKB_OFFSET))();
		}

		static ::CPBGJFDBHPG* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::CPBGJFDBHPG*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BJLBPDAGAHE_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJLBPDAGAHE_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BJLBPDAGAHE_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BJLBPDAGAHE_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + BJLBPDAGAHE_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::CPBGJFDBHPG* a1)
		{
			return ((::System::Void(*)(::CPBGJFDBHPG*))((::PBYTE)hIl2Cpp + BJLBPDAGAHE_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
