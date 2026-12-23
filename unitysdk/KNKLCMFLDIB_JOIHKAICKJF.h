#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFBPHKOLDBM.h"
#include "unitysdk/System/Object.h"
namespace BansheeGz::BGSpline::Curve { class BGCurve; }
namespace RPG::Client { class IAssetOperation; }
namespace RPG::Client { class Stage; }
namespace RPG::Client::OpenWorld { class StreamingItemData; }
namespace UnityEngine { class GameObject; }

#define KNKLCMFLDIB_JOIHKAICKJF_BIFILLNFDEH_OFFSET UNITYSDK_OFFSET(0xC4E3350)
#define KNKLCMFLDIB_JOIHKAICKJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E0070)
#define KNKLCMFLDIB_JOIHKAICKJF_FECEEHHBAPL_OFFSET UNITYSDK_OFFSET(0xC4E1D10)
#define KNKLCMFLDIB_JOIHKAICKJF_HNEDMINPFIF_OFFSET UNITYSDK_OFFSET(0xC4E3270)

inline static constexpr unsigned int KNKLCMFLDIB_JOIHKAICKJF_TypeDefinitionIndex = 83473;

	class KNKLCMFLDIB_JOIHKAICKJF : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* CPLFGBIJOCA; // 0x10
		::FFBPHKOLDBM EABKOHGCHFP; // 0x18
		::BansheeGz::BGSpline::Curve::BGCurve* NLIFDJHPHLP; // 0x48
		::UnityEngine::GameObject* PHKIMJAPANN; // 0x50
		::UnityEngine::GameObject* KKMDMONNHKF; // 0x58
		::RPG::Client::OpenWorld::StreamingItemData* JBAMMNONHCJ; // 0x60
		::RPG::Client::IAssetOperation* AMBFCJIIJOI; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKLCMFLDIB_JOIHKAICKJF_CTOR_OFFSET))(this);
		}

		::System::Void FECEEHHBAPL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KNKLCMFLDIB_JOIHKAICKJF_FECEEHHBAPL_OFFSET))(this, a1);
		}

		::System::Void HNEDMINPFIF(::RPG::Client::Stage* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Stage*))((::PBYTE)hIl2Cpp + KNKLCMFLDIB_JOIHKAICKJF_HNEDMINPFIF_OFFSET))(this, a1);
		}

		::System::Void BIFILLNFDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKLCMFLDIB_JOIHKAICKJF_BIFILLNFDEH_OFFSET))(this);
		}

	};
