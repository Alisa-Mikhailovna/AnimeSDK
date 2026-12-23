#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonoEffectPluginCharaOverlayMatBase; }
namespace RPG::CustomRP { class CRPVirtualCameraCmd; }
namespace RPG::CustomRP { class CRPVirtualCameraVolumn; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define LIGCHAMPNAE_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xC6C2190)
#define LIGCHAMPNAE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6C35D0)
#define LIGCHAMPNAE_CIADCJJLNJF_OFFSET UNITYSDK_OFFSET(0xC6C2D40)
#define LIGCHAMPNAE_EKHHHAFPNGO_OFFSET UNITYSDK_OFFSET(0xC6C2300)
#define LIGCHAMPNAE_GEMKFCFDNDO_OFFSET UNITYSDK_OFFSET(0xC6C2B80)
#define LIGCHAMPNAE_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xC6C2AB0)
#define LIGCHAMPNAE_HGBMBIBDEKG_OFFSET UNITYSDK_OFFSET(0xC6C3040)
#define LIGCHAMPNAE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC6C2BE0)
#define LIGCHAMPNAE_LCKCGFBGBMN_OFFSET UNITYSDK_OFFSET(0xC6C3550)
#define LIGCHAMPNAE_LGMPAOPFPBN_OFFSET UNITYSDK_OFFSET(0xC6C2E20)

inline static constexpr unsigned int LIGCHAMPNAE_TypeDefinitionIndex = 73121;

	class LIGCHAMPNAE : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::RPG::Client::MonoEffectPluginCharaOverlayMatBase*>** StaticGet_HHFBPNMBAEG()
		{
			return (::System::Collections::Generic::List_1<::RPG::Client::MonoEffectPluginCharaOverlayMatBase*>**)UnitySDK::FromName("", "LIGCHAMPNAE")->GetStaticField(0x6A630);
		}

		static ::RPG::CustomRP::CRPVirtualCameraVolumn** StaticGet_LDLFEPIIBGF()
		{
			return (::RPG::CustomRP::CRPVirtualCameraVolumn**)UnitySDK::FromName("", "LIGCHAMPNAE")->GetStaticField(0x6A638);
		}

		static ::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>** StaticGet_IKGKMKOEPCI()
		{
			return (::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>**)UnitySDK::FromName("", "LIGCHAMPNAE")->GetStaticField(0x6A640);
		}

		static ::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>** StaticGet_AJJEHJMICMH()
		{
			return (::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>**)UnitySDK::FromName("", "LIGCHAMPNAE")->GetStaticField(0x6A648);
		}

		static ::System::Boolean* StaticGet_HKHLKOMBAMN()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "LIGCHAMPNAE")->GetStaticField(0x15280);
		}

		static ::System::Int32* StaticGet_AFEKCAHCIAH()
		{
			return (::System::Int32*)UnitySDK::FromName("", "LIGCHAMPNAE")->GetStaticField(0x15284);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGCHAMPNAE_CCTOR_OFFSET))();
		}

		static ::System::Void BKJGMFOKKKN(::RPG::Client::MonoEffectPluginCharaOverlayMatBase* a1)
		{
			return ((::System::Void(*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*))((::PBYTE)hIl2Cpp + LIGCHAMPNAE_BKJGMFOKKKN_OFFSET))(a1);
		}

		static ::System::Void GNCJAGHKEPO(::RPG::Client::MonoEffectPluginCharaOverlayMatBase* a1)
		{
			return ((::System::Void(*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*))((::PBYTE)hIl2Cpp + LIGCHAMPNAE_GNCJAGHKEPO_OFFSET))(a1);
		}

		static ::System::Void GEMKFCFDNDO()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGCHAMPNAE_GEMKFCFDNDO_OFFSET))();
		}

		static ::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGCHAMPNAE_JLANKNHFKCN_OFFSET))();
		}

		static ::System::String* LGMPAOPFPBN(::RPG::Client::MonoEffectPluginCharaOverlayMatBase* a1)
		{
			return ((::System::String*(*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*))((::PBYTE)hIl2Cpp + LIGCHAMPNAE_LGMPAOPFPBN_OFFSET))(a1);
		}

		static ::RPG::CustomRP::CRPVirtualCameraVolumn* CIADCJJLNJF()
		{
			return ((::RPG::CustomRP::CRPVirtualCameraVolumn*(*)())((::PBYTE)hIl2Cpp + LIGCHAMPNAE_CIADCJJLNJF_OFFSET))();
		}

		static ::System::Void EKHHHAFPNGO()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGCHAMPNAE_EKHHHAFPNGO_OFFSET))();
		}

		static ::System::Void HGBMBIBDEKG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGCHAMPNAE_HGBMBIBDEKG_OFFSET))();
		}

		static ::System::Void LCKCGFBGBMN(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LIGCHAMPNAE_LCKCGFBGBMN_OFFSET))(a1);
		}

	};
