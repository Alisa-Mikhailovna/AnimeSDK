#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class GDNOMGHKLFF;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMMELKPNGMO_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F33CB10)
#define OMMELKPNGMO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F33D0E0)
#define OMMELKPNGMO_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F33CC80)
#define OMMELKPNGMO_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F33C580)
#define OMMELKPNGMO_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F33C810)
#define OMMELKPNGMO_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F33CD20)
#define OMMELKPNGMO_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F33CD70)
#define OMMELKPNGMO_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F33CB50)
#define OMMELKPNGMO_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F33C7B0)
#define OMMELKPNGMO_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F33C980)
#define OMMELKPNGMO_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F33CBE0)
#define OMMELKPNGMO_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F33C500)

inline static constexpr unsigned int OMMELKPNGMO_TypeDefinitionIndex = 11307;

	class OMMELKPNGMO : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::GDNOMGHKLFF*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::GDNOMGHKLFF*>**)UnitySDK::FromName("", "OMMELKPNGMO")->GetStaticField(0x522F0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "OMMELKPNGMO")->GetStaticField(0x522F8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "OMMELKPNGMO")->GetStaticField(0x52300);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "OMMELKPNGMO")->GetStaticField(0x12600);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "OMMELKPNGMO")->GetStaticField(0x12601);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMMELKPNGMO_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::GDNOMGHKLFF*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::GDNOMGHKLFF*>*(*)())((::PBYTE)hIl2Cpp + OMMELKPNGMO_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OMMELKPNGMO_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::GDNOMGHKLFF*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::GDNOMGHKLFF*>(*)())((::PBYTE)hIl2Cpp + OMMELKPNGMO_FPHGMAMDFHE_OFFSET))();
		}

		static ::GDNOMGHKLFF* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::GDNOMGHKLFF*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMMELKPNGMO_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OMMELKPNGMO_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMMELKPNGMO_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMMELKPNGMO_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + OMMELKPNGMO_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMMELKPNGMO_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + OMMELKPNGMO_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::GDNOMGHKLFF* a1)
		{
			return ((::System::Void(*)(::GDNOMGHKLFF*))((::PBYTE)hIl2Cpp + OMMELKPNGMO_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
