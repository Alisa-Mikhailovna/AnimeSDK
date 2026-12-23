#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class IFNGPCPEKCB;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COJKGCNOPDG_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1FD92F30)
#define COJKGCNOPDG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FD93530)
#define COJKGCNOPDG_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1FD930A0)
#define COJKGCNOPDG_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1FD92960)
#define COJKGCNOPDG_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1FD92BF0)
#define COJKGCNOPDG_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1FD93140)
#define COJKGCNOPDG_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1FD93190)
#define COJKGCNOPDG_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1FD92F70)
#define COJKGCNOPDG_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1FD92B90)
#define COJKGCNOPDG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1FD92D60)
#define COJKGCNOPDG_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1FD93000)
#define COJKGCNOPDG_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1FD928E0)

inline static constexpr unsigned int COJKGCNOPDG_TypeDefinitionIndex = 13327;

	class COJKGCNOPDG : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "COJKGCNOPDG")->GetStaticField(0x4CF50);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::IFNGPCPEKCB*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::IFNGPCPEKCB*>**)UnitySDK::FromName("", "COJKGCNOPDG")->GetStaticField(0x4CF58);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "COJKGCNOPDG")->GetStaticField(0x4CF60);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "COJKGCNOPDG")->GetStaticField(0x11500);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "COJKGCNOPDG")->GetStaticField(0x11501);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COJKGCNOPDG_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::IFNGPCPEKCB*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::IFNGPCPEKCB*>*(*)())((::PBYTE)hIl2Cpp + COJKGCNOPDG_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COJKGCNOPDG_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::IFNGPCPEKCB*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::IFNGPCPEKCB*>(*)())((::PBYTE)hIl2Cpp + COJKGCNOPDG_FPHGMAMDFHE_OFFSET))();
		}

		static ::IFNGPCPEKCB* LMBKNCAIDLC(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::IFNGPCPEKCB*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + COJKGCNOPDG_LMBKNCAIDLC_OFFSET))(a1, a2);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COJKGCNOPDG_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COJKGCNOPDG_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COJKGCNOPDG_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + COJKGCNOPDG_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + COJKGCNOPDG_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + COJKGCNOPDG_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::IFNGPCPEKCB* a1)
		{
			return ((::System::Void(*)(::IFNGPCPEKCB*))((::PBYTE)hIl2Cpp + COJKGCNOPDG_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
