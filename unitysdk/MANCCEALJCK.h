#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BehaviorBase.h"
#include "unitysdk/RPG/CustomRP/FrameCapture_CaptureFeature.h"
#include "unitysdk/RPG/CustomRP/FrameCapture_CaptureType.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class MonoEffectFrameCaptureTexPlugin; }
namespace UnityEngine { class MonoBehaviour; }

#define MANCCEALJCK_AENBMEGIGLB_OFFSET UNITYSDK_OFFSET(0xC872A70)
#define MANCCEALJCK_CTOR_OFFSET UNITYSDK_OFFSET(0xC872FF0)
#define MANCCEALJCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC872160)
#define MANCCEALJCK_EFBCIMCABLC_OFFSET UNITYSDK_OFFSET(0xC872CC0)
#define MANCCEALJCK_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC8723A0)
#define MANCCEALJCK_JNEBFJDGHMD_OFFSET UNITYSDK_OFFSET(0xC872790)
#define MANCCEALJCK_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC8721D0)
#define MANCCEALJCK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8720F0)
#define MANCCEALJCK_NPELKFGONDE_OFFSET UNITYSDK_OFFSET(0xC872410)
#define MANCCEALJCK_OICHBKFOPKO_OFFSET UNITYSDK_OFFSET(0xC872AD0)
#define MANCCEALJCK_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xC8725E0)

inline static constexpr unsigned int MANCCEALJCK_TypeDefinitionIndex = 73027;

	class MANCCEALJCK : public ::RPG::Client::BehaviorBase
	{
	public:
		::UnityEngine::Vector3 IGJIBAIEPCK; // 0x18
		::System::Single HOMAFCBOCPM; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + MANCCEALJCK_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_DISPOSE_OFFSET))(this);
		}

		::System::Void KLIOBGEPFEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_KLIOBGEPFEH_OFFSET))(this);
		}

		::System::Void POPNLPIAOCM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_POPNLPIAOCM_OFFSET))(this);
		}

		::System::Void NPELKFGONDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_NPELKFGONDE_OFFSET))(this);
		}

		::System::Boolean OICHBKFOPKO(::RPG::CustomRP::FrameCapture_CaptureType a1, ::RPG::CustomRP::FrameCapture_CaptureFeature a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::CustomRP::FrameCapture_CaptureType, ::RPG::CustomRP::FrameCapture_CaptureFeature))((::PBYTE)hIl2Cpp + MANCCEALJCK_OICHBKFOPKO_OFFSET))(this, a1, a2);
		}

		::System::Void AENBMEGIGLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_AENBMEGIGLB_OFFSET))(this);
		}

		::System::Void EFBCIMCABLC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MANCCEALJCK_EFBCIMCABLC_OFFSET))(this, a1);
		}

		::System::Void JNEBFJDGHMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_JNEBFJDGHMD_OFFSET))(this);
		}

		::RPG::Client::MonoEffectFrameCaptureTexPlugin* HPNDIIPEFLJ()
		{
			return ((::RPG::Client::MonoEffectFrameCaptureTexPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANCCEALJCK_HPNDIIPEFLJ_OFFSET))(this);
		}

	};
