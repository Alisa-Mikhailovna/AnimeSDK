#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIIFJAIAHJN;
class KLKMCNOECAL;
namespace RPG::Client { class IAssetOperation; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ObjectInstantiateRequest; }

#define HIIFJAIAHJN_GCIFJBCDCIJ_BIHGLMGIGPL_OFFSET UNITYSDK_OFFSET(0x177B09F0)
#define HIIFJAIAHJN_GCIFJBCDCIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x177B02A0)
#define HIIFJAIAHJN_GCIFJBCDCIJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177AE120)
#define HIIFJAIAHJN_GCIFJBCDCIJ_DNLBJCEIIKD_OFFSET UNITYSDK_OFFSET(0x177B0B40)
#define HIIFJAIAHJN_GCIFJBCDCIJ_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x177B02D0)
#define HIIFJAIAHJN_GCIFJBCDCIJ_ELINOHABNCJ_OFFSET UNITYSDK_OFFSET(0x177B0D90)
#define HIIFJAIAHJN_GCIFJBCDCIJ_FOJMIFPHLLC_OFFSET UNITYSDK_OFFSET(0x177B09E0)
#define HIIFJAIAHJN_GCIFJBCDCIJ_HNLHPGKIAIC_OFFSET UNITYSDK_OFFSET(0x177AE030)
#define HIIFJAIAHJN_GCIFJBCDCIJ_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0x177B0BE0)

inline static constexpr unsigned int HIIFJAIAHJN_GCIFJBCDCIJ_TypeDefinitionIndex = 62096;

	class HIIFJAIAHJN_GCIFJBCDCIJ : public ::System::Object
	{
	public:
		::UnityEngine::ObjectInstantiateRequest* LIMMNNJDECJ; // 0x10
		::HIIFJAIAHJN* CFKHNPGEAJA; // 0x18
		::RPG::Client::IAssetOperation* JMLPCOLIILA; // 0x20
		::KLKMCNOECAL* GHCANNCCJOL; // 0x28
		::System::String* CDEEHGCEOKN; // 0x30
		::System::Void _ctor(::HIIFJAIAHJN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIIFJAIAHJN*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_CTOR_OFFSET))(this, a1);
		}

		::KLKMCNOECAL* FOJMIFPHLLC()
		{
			return ((::KLKMCNOECAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_FOJMIFPHLLC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_DISPOSE_OFFSET))(this);
		}

		::System::Void BIHGLMGIGPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_BIHGLMGIGPL_OFFSET))(this);
		}

		::System::Void DNLBJCEIIKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_DNLBJCEIIKD_OFFSET))(this);
		}

		::KLKMCNOECAL* HNLHPGKIAIC()
		{
			return ((::KLKMCNOECAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_HNLHPGKIAIC_OFFSET))(this);
		}

		::System::Void EGKNKHEANAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_EGKNKHEANAN_OFFSET))(this);
		}

		::System::Boolean IKHJMENJMHJ(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_IKHJMENJMHJ_OFFSET))(this, a1);
		}

		::System::Void ELINOHABNCJ(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_GCIFJBCDCIJ_ELINOHABNCJ_OFFSET))(this, a1);
		}

	};
