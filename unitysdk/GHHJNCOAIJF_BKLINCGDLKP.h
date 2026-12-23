#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHHJNCOAIJF;
class GHHJNCOAIJF_BKLINCGDLKP;
class IHGIENOHBMJ;
namespace RPG::Client::Promises { template <typename T> class IPromise_1; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define GHHJNCOAIJF_BKLINCGDLKP_BACGLGPIIIH_OFFSET UNITYSDK_OFFSET(0x174AFE60)
#define GHHJNCOAIJF_BKLINCGDLKP_CTOR_OFFSET UNITYSDK_OFFSET(0x174AFAA0)
#define GHHJNCOAIJF_BKLINCGDLKP_EGBKBGPCAOH_OFFSET UNITYSDK_OFFSET(0x174AFAC0)
#define GHHJNCOAIJF_BKLINCGDLKP_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x174AFA30)
#define GHHJNCOAIJF_BKLINCGDLKP_IDOCGNIBDFE_OFFSET UNITYSDK_OFFSET(0x174AEB60)

inline static constexpr unsigned int GHHJNCOAIJF_BKLINCGDLKP_TypeDefinitionIndex = 72512;

	class GHHJNCOAIJF_BKLINCGDLKP : public ::System::Object
	{
	public:
		static ::GHHJNCOAIJF_BKLINCGDLKP** StaticGet_FLMODBLFAGD()
		{
			return (::GHHJNCOAIJF_BKLINCGDLKP**)UnitySDK::FromName("", "BKLINCGDLKP")->GetStaticField(0x61540);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BKLINCGDLKP_CTOR_OFFSET))(this);
		}

		static ::GHHJNCOAIJF_BKLINCGDLKP* GGBLHEHJBDO()
		{
			return ((::GHHJNCOAIJF_BKLINCGDLKP*(*)())((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BKLINCGDLKP_GGBLHEHJBDO_OFFSET))();
		}

		::RPG::Client::Promises::IPromise_1<::IHGIENOHBMJ*>* IDOCGNIBDFE(::GHHJNCOAIJF* a1)
		{
			return ((::RPG::Client::Promises::IPromise_1<::IHGIENOHBMJ*>*(*)(::PVOID, ::GHHJNCOAIJF*))((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BKLINCGDLKP_IDOCGNIBDFE_OFFSET))(this, a1);
		}

		static ::UnityEngine::Networking::UnityWebRequest* EGBKBGPCAOH(::GHHJNCOAIJF* a1)
		{
			return ((::UnityEngine::Networking::UnityWebRequest*(*)(::GHHJNCOAIJF*))((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BKLINCGDLKP_EGBKBGPCAOH_OFFSET))(a1);
		}

		static ::System::Void BACGLGPIIIH(::UnityEngine::Networking::UnityWebRequest* a1, ::IHGIENOHBMJ* a2)
		{
			return ((::System::Void(*)(::UnityEngine::Networking::UnityWebRequest*, ::IHGIENOHBMJ*))((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BKLINCGDLKP_BACGLGPIIIH_OFFSET))(a1, a2);
		}

	};
