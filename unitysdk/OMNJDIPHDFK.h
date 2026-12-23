#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ComicDessertIllustrationRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMNJDIPHDFK_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F33D840)
#define OMNJDIPHDFK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F33DE10)
#define OMNJDIPHDFK_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F33D9B0)
#define OMNJDIPHDFK_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F33D2B0)
#define OMNJDIPHDFK_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F33D540)
#define OMNJDIPHDFK_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F33DA50)
#define OMNJDIPHDFK_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F33DAA0)
#define OMNJDIPHDFK_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F33D880)
#define OMNJDIPHDFK_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F33D4E0)
#define OMNJDIPHDFK_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F33D6B0)
#define OMNJDIPHDFK_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F33D910)
#define OMNJDIPHDFK_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F33D230)

inline static constexpr unsigned int OMNJDIPHDFK_TypeDefinitionIndex = 11576;

	class OMNJDIPHDFK : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "OMNJDIPHDFK")->GetStaticField(0x52360);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertIllustrationRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertIllustrationRow*>**)UnitySDK::FromName("", "OMNJDIPHDFK")->GetStaticField(0x52368);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "OMNJDIPHDFK")->GetStaticField(0x52370);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "OMNJDIPHDFK")->GetStaticField(0x12630);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "OMNJDIPHDFK")->GetStaticField(0x12631);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMNJDIPHDFK_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertIllustrationRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertIllustrationRow*>*(*)())((::PBYTE)hIl2Cpp + OMNJDIPHDFK_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OMNJDIPHDFK_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertIllustrationRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertIllustrationRow*>(*)())((::PBYTE)hIl2Cpp + OMNJDIPHDFK_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ComicDessertIllustrationRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ComicDessertIllustrationRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMNJDIPHDFK_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OMNJDIPHDFK_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMNJDIPHDFK_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMNJDIPHDFK_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + OMNJDIPHDFK_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMNJDIPHDFK_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + OMNJDIPHDFK_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ComicDessertIllustrationRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ComicDessertIllustrationRow*))((::PBYTE)hIl2Cpp + OMNJDIPHDFK_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
