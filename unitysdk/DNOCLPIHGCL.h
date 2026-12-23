#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ComicDessertDishRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DNOCLPIHGCL_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED9A400)
#define DNOCLPIHGCL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED9A9D0)
#define DNOCLPIHGCL_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED9A570)
#define DNOCLPIHGCL_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED99E70)
#define DNOCLPIHGCL_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED9A100)
#define DNOCLPIHGCL_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED9A610)
#define DNOCLPIHGCL_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED9A660)
#define DNOCLPIHGCL_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED9A440)
#define DNOCLPIHGCL_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED9A0A0)
#define DNOCLPIHGCL_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED9A270)
#define DNOCLPIHGCL_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED9A4D0)
#define DNOCLPIHGCL_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED99DF0)

inline static constexpr unsigned int DNOCLPIHGCL_TypeDefinitionIndex = 11558;

	class DNOCLPIHGCL : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "DNOCLPIHGCL")->GetStaticField(0x56780);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertDishRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertDishRow*>**)UnitySDK::FromName("", "DNOCLPIHGCL")->GetStaticField(0x56788);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "DNOCLPIHGCL")->GetStaticField(0x56790);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "DNOCLPIHGCL")->GetStaticField(0x12AA0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "DNOCLPIHGCL")->GetStaticField(0x12AA1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNOCLPIHGCL_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertDishRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertDishRow*>*(*)())((::PBYTE)hIl2Cpp + DNOCLPIHGCL_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DNOCLPIHGCL_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertDishRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ComicDessertDishRow*>(*)())((::PBYTE)hIl2Cpp + DNOCLPIHGCL_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ComicDessertDishRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ComicDessertDishRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DNOCLPIHGCL_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DNOCLPIHGCL_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNOCLPIHGCL_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNOCLPIHGCL_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DNOCLPIHGCL_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DNOCLPIHGCL_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + DNOCLPIHGCL_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ComicDessertDishRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ComicDessertDishRow*))((::PBYTE)hIl2Cpp + DNOCLPIHGCL_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
