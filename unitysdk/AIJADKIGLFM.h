#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace RPG::Client { class FontAssetConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace TMPro { class TMP_FontAsset; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class Material; }

#define AIJADKIGLFM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x12A34B70)
#define AIJADKIGLFM_AGICDAAMNLA_OFFSET UNITYSDK_OFFSET(0x12A34340)
#define AIJADKIGLFM_AKKJNAGLOCB_1_OFFSET UNITYSDK_OFFSET(0x12A33610)
#define AIJADKIGLFM_AKKJNAGLOCB_OFFSET UNITYSDK_OFFSET(0x12A33540)
#define AIJADKIGLFM_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0x12A34730)
#define AIJADKIGLFM_BOJMICJOPED_OFFSET UNITYSDK_OFFSET(0x12A34DC0)
#define AIJADKIGLFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x12A357D0)
#define AIJADKIGLFM_CHLOLNMMOEL_OFFSET UNITYSDK_OFFSET(0x12A33240)
#define AIJADKIGLFM_GBIGAIDNPDM_OFFSET UNITYSDK_OFFSET(0x12A338B0)
#define AIJADKIGLFM_ICHMPCOCBHK_OFFSET UNITYSDK_OFFSET(0x12A33D80)
#define AIJADKIGLFM_JFILHKLKEJP_OFFSET UNITYSDK_OFFSET(0x12A351B0)
#define AIJADKIGLFM_JMMCOIFDCGA_OFFSET UNITYSDK_OFFSET(0x12A348E0)
#define AIJADKIGLFM_KHABCFBKOLI_OFFSET UNITYSDK_OFFSET(0x12A345A0)
#define AIJADKIGLFM_LIGOINPBPLC_OFFSET UNITYSDK_OFFSET(0x12A356B0)
#define AIJADKIGLFM_LNIAFJHIEDB_OFFSET UNITYSDK_OFFSET(0x12A33F90)
#define AIJADKIGLFM_MKGNPNPJNNJ_OFFSET UNITYSDK_OFFSET(0x12A33A90)
#define AIJADKIGLFM_NLGPNKOMKGA_OFFSET UNITYSDK_OFFSET(0x12A33B60)
#define AIJADKIGLFM_OHHICNGNPCN_OFFSET UNITYSDK_OFFSET(0x12A352B0)
#define AIJADKIGLFM_POHJFDLMOMM_OFFSET UNITYSDK_OFFSET(0x12A34F80)

inline static constexpr unsigned int AIJADKIGLFM_TypeDefinitionIndex = 75818;

	class AIJADKIGLFM : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_MPIEKAPCOPN()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "AIJADKIGLFM")->GetStaticField(0x2D4C0);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::RPG::Client::FontAssetConfig*, ::UnityEngine::Font*>, ::TMPro::TMP_FontAsset*>** StaticGet_MMHNLDCEDNO()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::RPG::Client::FontAssetConfig*, ::UnityEngine::Font*>, ::TMPro::TMP_FontAsset*>**)UnitySDK::FromName("", "AIJADKIGLFM")->GetStaticField(0x2D4C8);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Font*>** StaticGet_ACFNBIIHKIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Font*>**)UnitySDK::FromName("", "AIJADKIGLFM")->GetStaticField(0x2D4D0);
		}

		static ::System::Collections::Generic::Dictionary_2<::TMPro::TMP_FontAsset*, ::System::Int32>** StaticGet_PMEMCMCAOPC()
		{
			return (::System::Collections::Generic::Dictionary_2<::TMPro::TMP_FontAsset*, ::System::Int32>**)UnitySDK::FromName("", "AIJADKIGLFM")->GetStaticField(0x2D4D8);
		}

		static ::System::Boolean* StaticGet_JLPIKFOJPBJ()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "AIJADKIGLFM")->GetStaticField(0x9170);
		}

		static ::System::Boolean* StaticGet_ECFACLNOKFG()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "AIJADKIGLFM")->GetStaticField(0x9171);
		}

		// static const ::System::String* NFNCFMABGCC; // 0x0
		// static const ::System::String* IINJBIGPJDL; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIJADKIGLFM_CCTOR_OFFSET))();
		}

		static ::System::Void CHLOLNMMOEL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIJADKIGLFM_CHLOLNMMOEL_OFFSET))();
		}

		static ::TMPro::TMP_FontAsset* AKKJNAGLOCB(::RPG::Client::FontAssetConfig* a1)
		{
			return ((::TMPro::TMP_FontAsset*(*)(::RPG::Client::FontAssetConfig*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_AKKJNAGLOCB_OFFSET))(a1);
		}

		static ::TMPro::TMP_FontAsset* AKKJNAGLOCB_1(::RPG::Client::FontAssetConfig* a1, ::UnityEngine::Font* a2)
		{
			return ((::TMPro::TMP_FontAsset*(*)(::RPG::Client::FontAssetConfig*, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_AKKJNAGLOCB_1_OFFSET))(a1, a2);
		}

		static ::System::Void MKGNPNPJNNJ(::RPG::Client::FontAssetConfig* a1, ::TMPro::TMP_FontAsset* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::RPG::Client::FontAssetConfig*, ::TMPro::TMP_FontAsset*, ::System::String*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_MKGNPNPJNNJ_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean ICHMPCOCBHK(::TMPro::TMP_FontAsset* a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Object* a3)
		{
			return ((::System::Boolean(*)(::TMPro::TMP_FontAsset*, ::Il2CppArray<::System::UInt32>*, ::System::Object*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_ICHMPCOCBHK_OFFSET))(a1, a2, a3);
		}

		static ::System::Void LNIAFJHIEDB(::RPG::Client::FontAssetConfig* a1, ::TMPro::TMP_FontAsset* a2, ::Il2CppArray<::System::UInt32>* a3)
		{
			return ((::System::Void(*)(::RPG::Client::FontAssetConfig*, ::TMPro::TMP_FontAsset*, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_LNIAFJHIEDB_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean KHABCFBKOLI(::TMPro::TMP_FontAsset* a1, ::TMPro::TMP_FontAsset* a2)
		{
			return ((::System::Boolean(*)(::TMPro::TMP_FontAsset*, ::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_KHABCFBKOLI_OFFSET))(a1, a2);
		}

		static ::System::Boolean JMMCOIFDCGA(::TMPro::TMP_FontAsset* a1, ::TMPro::TMP_FontAsset* a2, ::System::Collections::Generic::HashSet_1<::TMPro::TMP_FontAsset*>* a3)
		{
			return ((::System::Boolean(*)(::TMPro::TMP_FontAsset*, ::TMPro::TMP_FontAsset*, ::System::Collections::Generic::HashSet_1<::TMPro::TMP_FontAsset*>*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_JMMCOIFDCGA_OFFSET))(a1, a2, a3);
		}

		static ::UnityEngine::Font* AGICDAAMNLA(::System::String* a1)
		{
			return ((::UnityEngine::Font*(*)(::System::String*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_AGICDAAMNLA_OFFSET))(a1);
		}

		static ::System::Void BGOMKDMBLKK(::TMPro::TMP_FontAsset* a1)
		{
			return ((::System::Void(*)(::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_BGOMKDMBLKK_OFFSET))(a1);
		}

		static ::System::Void ABKBOGIGAEH(::TMPro::TMP_FontAsset* a1)
		{
			return ((::System::Void(*)(::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_ABKBOGIGAEH_OFFSET))(a1);
		}

		static ::System::Void BOJMICJOPED(::TMPro::TMP_FontAsset* a1)
		{
			return ((::System::Void(*)(::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_BOJMICJOPED_OFFSET))(a1);
		}

		static ::System::Void JFILHKLKEJP(::TMPro::TMP_FontAsset* a1)
		{
			return ((::System::Void(*)(::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_JFILHKLKEJP_OFFSET))(a1);
		}

		static ::System::Void OHHICNGNPCN(::UnityEngine::Font* a1)
		{
			return ((::System::Void(*)(::UnityEngine::Font*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_OHHICNGNPCN_OFFSET))(a1);
		}

		static ::System::Void POHJFDLMOMM(::TMPro::TMP_FontAsset* a1)
		{
			return ((::System::Void(*)(::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_POHJFDLMOMM_OFFSET))(a1);
		}

		static ::System::Void GBIGAIDNPDM(::TMPro::TMP_FontAsset* a1, ::UnityEngine::Material* a2)
		{
			return ((::System::Void(*)(::TMPro::TMP_FontAsset*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_GBIGAIDNPDM_OFFSET))(a1, a2);
		}

		static ::Il2CppArray<::System::UInt32>* NLGPNKOMKGA(::System::String* a1)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_NLGPNKOMKGA_OFFSET))(a1);
		}

		static ::System::String* LIGOINPBPLC(::Il2CppArray<::System::UInt32>* a1)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + AIJADKIGLFM_LIGOINPBPLC_OFFSET))(a1);
		}

	};
