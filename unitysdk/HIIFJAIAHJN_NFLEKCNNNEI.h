#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIIFJAIAHJN;
namespace RPG::Client { class IAssetOperation; }
namespace System { class String; }
namespace UnityEngine::Timeline { class TimelineAsset; }

#define HIIFJAIAHJN_NFLEKCNNNEI_BIHGLMGIGPL_OFFSET UNITYSDK_OFFSET(0x177B0E50)
#define HIIFJAIAHJN_NFLEKCNNNEI_CTOR_OFFSET UNITYSDK_OFFSET(0x177AD2F0)
#define HIIFJAIAHJN_NFLEKCNNNEI_DDOGMPLDEJP_OFFSET UNITYSDK_OFFSET(0x177B0E40)
#define HIIFJAIAHJN_NFLEKCNNNEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177AE170)
#define HIIFJAIAHJN_NFLEKCNNNEI_DNLBJCEIIKD_OFFSET UNITYSDK_OFFSET(0x177B0F90)
#define HIIFJAIAHJN_NFLEKCNNNEI_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x177AF390)
#define HIIFJAIAHJN_NFLEKCNNNEI_HNLHPGKIAIC_OFFSET UNITYSDK_OFFSET(0x177ADCE0)
#define HIIFJAIAHJN_NFLEKCNNNEI_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0x177B0FF0)

inline static constexpr unsigned int HIIFJAIAHJN_NFLEKCNNNEI_TypeDefinitionIndex = 62094;

	class HIIFJAIAHJN_NFLEKCNNNEI : public ::System::Object
	{
	public:
		::RPG::Client::IAssetOperation* JMLPCOLIILA; // 0x10
		::HIIFJAIAHJN* CFKHNPGEAJA; // 0x18
		::UnityEngine::Timeline::TimelineAsset* JONEOBGMIPH; // 0x20
		::System::String* DOEIHCMGBDL; // 0x28
		::System::Void _ctor(::HIIFJAIAHJN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIIFJAIAHJN*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::Timeline::TimelineAsset* DDOGMPLDEJP()
		{
			return ((::UnityEngine::Timeline::TimelineAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_DDOGMPLDEJP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_DISPOSE_OFFSET))(this);
		}

		::System::Void BIHGLMGIGPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_BIHGLMGIGPL_OFFSET))(this);
		}

		::System::Void DNLBJCEIIKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_DNLBJCEIIKD_OFFSET))(this);
		}

		::UnityEngine::Timeline::TimelineAsset* HNLHPGKIAIC()
		{
			return ((::UnityEngine::Timeline::TimelineAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_HNLHPGKIAIC_OFFSET))(this);
		}

		::System::Void EGKNKHEANAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_EGKNKHEANAN_OFFSET))(this);
		}

		::System::Boolean IKHJMENJMHJ(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + HIIFJAIAHJN_NFLEKCNNNEI_IKHJMENJMHJ_OFFSET))(this, a1);
		}

	};
