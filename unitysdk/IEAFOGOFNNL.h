#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class FKLECBKOBKJ;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEAFOGOFNNL_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF62740)
#define IEAFOGOFNNL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF62CC0)
#define IEAFOGOFNNL_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF628B0)
#define IEAFOGOFNNL_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF621F0)
#define IEAFOGOFNNL_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF62480)
#define IEAFOGOFNNL_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF62950)
#define IEAFOGOFNNL_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF629A0)
#define IEAFOGOFNNL_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF62780)
#define IEAFOGOFNNL_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF62420)
#define IEAFOGOFNNL_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF625B0)
#define IEAFOGOFNNL_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF62810)
#define IEAFOGOFNNL_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF62170)

inline static constexpr unsigned int IEAFOGOFNNL_TypeDefinitionIndex = 11291;

	class IEAFOGOFNNL : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "IEAFOGOFNNL")->GetStaticField(0xDDF0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FKLECBKOBKJ*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FKLECBKOBKJ*>**)UnitySDK::FromName("", "IEAFOGOFNNL")->GetStaticField(0xDDF8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "IEAFOGOFNNL")->GetStaticField(0xDE00);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "IEAFOGOFNNL")->GetStaticField(0x5250);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "IEAFOGOFNNL")->GetStaticField(0x5251);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEAFOGOFNNL_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FKLECBKOBKJ*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FKLECBKOBKJ*>*(*)())((::PBYTE)hIl2Cpp + IEAFOGOFNNL_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IEAFOGOFNNL_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FKLECBKOBKJ*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FKLECBKOBKJ*>(*)())((::PBYTE)hIl2Cpp + IEAFOGOFNNL_FPHGMAMDFHE_OFFSET))();
		}

		static ::FKLECBKOBKJ* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::FKLECBKOBKJ*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + IEAFOGOFNNL_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IEAFOGOFNNL_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEAFOGOFNNL_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEAFOGOFNNL_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + IEAFOGOFNNL_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IEAFOGOFNNL_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + IEAFOGOFNNL_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::FKLECBKOBKJ* a1)
		{
			return ((::System::Void(*)(::FKLECBKOBKJ*))((::PBYTE)hIl2Cpp + IEAFOGOFNNL_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
