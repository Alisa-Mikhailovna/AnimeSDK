#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UIController.h"
#include "unitysdk/RPG/Client/UILayer.h"
#include "unitysdk/RPG/CustomRP/FrameCapture_CaptureType.h"
#include "unitysdk/RPG/GameCore/FrameCaptureFadeoutType.h"
class EHCCNDPHPBC;
class FLDLEHLKHMB;
class HDEPIHNOOHF;
class MOGBCMFMAGC;
namespace System { class Object; }
namespace UnityEngine { class RenderTexture; }

#define MOGBCMFMAGC_AJFBIIELPJN_OFFSET UNITYSDK_OFFSET(0xCA808F0)
#define MOGBCMFMAGC_CTOR_OFFSET UNITYSDK_OFFSET(0xCA80550)
#define MOGBCMFMAGC_GET_ACTIVEPAGE_OFFSET UNITYSDK_OFFSET(0xCA80530)
#define MOGBCMFMAGC_GPMDFFNHGPB_OFFSET UNITYSDK_OFFSET(0xCA80DF0)
#define MOGBCMFMAGC_LPIJEAEFOJH_OFFSET UNITYSDK_OFFSET(0xCA63500)
#define MOGBCMFMAGC_MLBLDFJAJEH_OFFSET UNITYSDK_OFFSET(0xCA81400)
#define MOGBCMFMAGC_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xCA812A0)
#define MOGBCMFMAGC_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCA80D80)
#define MOGBCMFMAGC_OICHBKFOPKO_OFFSET UNITYSDK_OFFSET(0xCA80650)
#define MOGBCMFMAGC_OJPBPPDFHEB_OFFSET UNITYSDK_OFFSET(0xCA81470)
#define MOGBCMFMAGC_OLBJCOJOEKI_OFFSET UNITYSDK_OFFSET(0xCA80BE0)
#define MOGBCMFMAGC_PGKGDHAHAID_OFFSET UNITYSDK_OFFSET(0xCA80A20)
#define MOGBCMFMAGC_PMGBJNPCGCH_OFFSET UNITYSDK_OFFSET(0xCA80B70)
#define MOGBCMFMAGC_SET_ACTIVEPAGE_OFFSET UNITYSDK_OFFSET(0xCA80540)
#define MOGBCMFMAGC__ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xCA810E0)
#define MOGBCMFMAGC__CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCA80E50)
#define MOGBCMFMAGC__ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xCA81330)
#define MOGBCMFMAGC__ONTICK_OFFSET UNITYSDK_OFFSET(0xCA81220)
#define MOGBCMFMAGC__SETASFIRSTSIBLING_B__8_0_OFFSET UNITYSDK_OFFSET(0xCA814C0)
#define MOGBCMFMAGC__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCA81080)
#define MOGBCMFMAGC__UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCA81180)

inline static constexpr unsigned int MOGBCMFMAGC_TypeDefinitionIndex = 76091;

	class MOGBCMFMAGC : public ::RPG::Client::UIController
	{
	public:
		::EHCCNDPHPBC* DHBOABGBEBA; // 0x198
		::HDEPIHNOOHF* BPLIGGFCPLI; // 0x1A0
		::System::Boolean JCOAADLMLAA; // 0x1A8
		::System::Byte _padding0[0x3];
		::System::Int32 GLHFPIGMBLN; // 0x1AC
		static ::MOGBCMFMAGC** StaticGet__ActivePage_k__BackingField()
		{
			return (::MOGBCMFMAGC**)UnitySDK::FromName("", "MOGBCMFMAGC")->GetStaticField(0x119F0);
		}

		// static const ::System::Object GNDFCNPGHEE; // 0x0
		::System::Void _ctor(::RPG::Client::UILayer a1, ::RPG::CustomRP::FrameCapture_CaptureType a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UILayer, ::RPG::CustomRP::FrameCapture_CaptureType))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_CTOR_OFFSET))(this, a1, a2);
		}

		static ::MOGBCMFMAGC* get_ActivePage()
		{
			return ((::MOGBCMFMAGC*(*)())((::PBYTE)hIl2Cpp + MOGBCMFMAGC_GET_ACTIVEPAGE_OFFSET))();
		}

		static ::System::Void set_ActivePage(::MOGBCMFMAGC* a1)
		{
			return ((::System::Void(*)(::MOGBCMFMAGC*))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_SET_ACTIVEPAGE_OFFSET))(a1);
		}

		::System::Void AJFBIIELPJN(::System::Single a1, ::System::Single a2, ::RPG::GameCore::FrameCaptureFadeoutType a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::RPG::GameCore::FrameCaptureFadeoutType))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_AJFBIIELPJN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void LPIJEAEFOJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_LPIJEAEFOJH_OFFSET))(this);
		}

		::System::Void PMGBJNPCGCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_PMGBJNPCGCH_OFFSET))(this);
		}

		::System::Void OLBJCOJOEKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_OLBJCOJOEKI_OFFSET))(this);
		}

		::System::Boolean GPMDFFNHGPB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_GPMDFFNHGPB_OFFSET))(this);
		}

		::System::Void _CustomBindView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC__CUSTOMBINDVIEW_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _AddHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC__ADDHANDLERS_OFFSET))(this);
		}

		::System::Void _UnBindView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC__UNBINDVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOGBCMFMAGC__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _OnExitFinalStep()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC__ONEXITFINALSTEP_OFFSET))(this);
		}

		::System::Void PGKGDHAHAID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_PGKGDHAHAID_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* OICHBKFOPKO(::RPG::CustomRP::FrameCapture_CaptureType a1)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::RPG::CustomRP::FrameCapture_CaptureType))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_OICHBKFOPKO_OFFSET))(this, a1);
		}

		::System::Single MLBLDFJAJEH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_MLBLDFJAJEH_OFFSET))(this);
		}

		::System::Void OJPBPPDFHEB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_OJPBPPDFHEB_OFFSET))(this, a1);
		}

		::System::Void NMPLHCJKEOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_NMPLHCJKEOI_OFFSET))(this);
		}

		::FLDLEHLKHMB* OICGPNAMNAI()
		{
			return ((::FLDLEHLKHMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC_OICGPNAMNAI_OFFSET))(this);
		}

		::System::Void _SetAsFirstSibling_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBCMFMAGC__SETASFIRSTSIBLING_B__8_0_OFFSET))(this);
		}

	};
