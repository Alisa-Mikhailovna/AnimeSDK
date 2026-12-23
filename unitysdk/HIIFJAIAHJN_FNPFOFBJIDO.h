#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIIFJAIAHJN;
class KLKMCNOECAL;
namespace RPG::Client { class IAssetOperation; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ObjectInstantiateRequest; }

#define HIIFJAIAHJN_FNPFOFBJIDO_BIHGLMGIGPL_OFFSET UNITYSDK_OFFSET(0x177B0590)
#define HIIFJAIAHJN_FNPFOFBJIDO_CTOR_OFFSET UNITYSDK_OFFSET(0x177B0050)
#define HIIFJAIAHJN_FNPFOFBJIDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177AE0D0)
#define HIIFJAIAHJN_FNPFOFBJIDO_DNLBJCEIIKD_OFFSET UNITYSDK_OFFSET(0x177B06E0)
#define HIIFJAIAHJN_FNPFOFBJIDO_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x177B0080)
#define HIIFJAIAHJN_FNPFOFBJIDO_ELINOHABNCJ_OFFSET UNITYSDK_OFFSET(0x177B0930)
#define HIIFJAIAHJN_FNPFOFBJIDO_FOJMIFPHLLC_OFFSET UNITYSDK_OFFSET(0x177B0580)
#define HIIFJAIAHJN_FNPFOFBJIDO_HNLHPGKIAIC_OFFSET UNITYSDK_OFFSET(0x177ADE90)
#define HIIFJAIAHJN_FNPFOFBJIDO_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0x177B0780)

inline static constexpr unsigned int HIIFJAIAHJN_FNPFOFBJIDO_TypeDefinitionIndex = 62095;

	class HIIFJAIAHJN_FNPFOFBJIDO : public ::System::Object
	{
	public:
		::UnityEngine::ObjectInstantiateRequest* LIMMNNJDECJ; // 0x10
		::System::String* BFDAADMGNFD; // 0x18
		::KLKMCNOECAL* GHCANNCCJOL; // 0x20
		::System::String* GFNAPNFFGPJ; // 0x28
		::RPG::Client::IAssetOperation* JMLPCOLIILA; // 0x30
		::HIIFJAIAHJN* CFKHNPGEAJA; // 0x38
		::System::Void _ctor(::HIIFJAIAHJN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIIFJAIAHJN*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_CTOR_OFFSET))(this, a1);
		}

		::KLKMCNOECAL* FOJMIFPHLLC()
		{
			return ((::KLKMCNOECAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_FOJMIFPHLLC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_DISPOSE_OFFSET))(this);
		}

		::System::Void BIHGLMGIGPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_BIHGLMGIGPL_OFFSET))(this);
		}

		::System::Void DNLBJCEIIKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_DNLBJCEIIKD_OFFSET))(this);
		}

		::KLKMCNOECAL* HNLHPGKIAIC()
		{
			return ((::KLKMCNOECAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_HNLHPGKIAIC_OFFSET))(this);
		}

		::System::Void EGKNKHEANAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_EGKNKHEANAN_OFFSET))(this);
		}

		::System::Boolean IKHJMENJMHJ(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_IKHJMENJMHJ_OFFSET))(this, a1);
		}

		::System::Void ELINOHABNCJ(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_FNPFOFBJIDO_ELINOHABNCJ_OFFSET))(this, a1);
		}

	};
