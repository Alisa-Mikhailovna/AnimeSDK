#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingDisappearAudioCue.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingUnitPresentationKind.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAnimationCue.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingUnitDisappearReason.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace System { class String; }

#define IFMHKJNLHAN_ANIHEHNCACM_OFFSET UNITYSDK_OFFSET(0x17A23B20)
#define IFMHKJNLHAN_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x17A23E10)
#define IFMHKJNLHAN_CTOR_OFFSET UNITYSDK_OFFSET(0x30808E0)
#define IFMHKJNLHAN_FCGAACBKBBG_OFFSET UNITYSDK_OFFSET(0x30808D0)
#define IFMHKJNLHAN_FGKCLINNMND_OFFSET UNITYSDK_OFFSET(0x17A23830)
#define IFMHKJNLHAN_FKDFBDLNOEK_OFFSET UNITYSDK_OFFSET(0x17A23F10)
#define IFMHKJNLHAN_FPMKAGNLJDB_OFFSET UNITYSDK_OFFSET(0x17A23A10)
#define IFMHKJNLHAN_GET_ANIMATIONCUE_OFFSET UNITYSDK_OFFSET(0x15E30)
#define IFMHKJNLHAN_GET_DISAPPEARAUDIOCUE_OFFSET UNITYSDK_OFFSET(0x30808C0)
#define IFMHKJNLHAN_GET_DISAPPEARREASON_OFFSET UNITYSDK_OFFSET(0x30808A0)
#define IFMHKJNLHAN_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x3080890)
#define IFMHKJNLHAN_GET_EFFECTCELLINDEX_OFFSET UNITYSDK_OFFSET(0x1E480)
#define IFMHKJNLHAN_GET_EFFECTLANEINDEX_OFFSET UNITYSDK_OFFSET(0x3080870)
#define IFMHKJNLHAN_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xB300)
#define IFMHKJNLHAN_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0x2070)
#define IFMHKJNLHAN_GET_EXECUTIONID_OFFSET UNITYSDK_OFFSET(0x15E20)
#define IFMHKJNLHAN_GET_KILLPRESENTATION_OFFSET UNITYSDK_OFFSET(0x30808B0)
#define IFMHKJNLHAN_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define IFMHKJNLHAN_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1B860)
#define IFMHKJNLHAN_GET_POWERAMOUNT_OFFSET UNITYSDK_OFFSET(0xB350)
#define IFMHKJNLHAN_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define IFMHKJNLHAN_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x3080880)
#define IFMHKJNLHAN_GET_SOURCEATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEF810)
#define IFMHKJNLHAN_GET_TARGETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEF830)
#define IFMHKJNLHAN_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB370)
#define IFMHKJNLHAN_GMLHJNEJDBK_OFFSET UNITYSDK_OFFSET(0x17A24010)
#define IFMHKJNLHAN_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x17A23D30)
#define IFMHKJNLHAN_ILHMIIBGBCB_OFFSET UNITYSDK_OFFSET(0x17A23C30)
#define IFMHKJNLHAN_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0x17A23580)
#define IFMHKJNLHAN_NONFNCNCPKJ_OFFSET UNITYSDK_OFFSET(0x17A23660)
#define IFMHKJNLHAN_PHFKFBLIBKG_OFFSET UNITYSDK_OFFSET(0x17A23740)
#define IFMHKJNLHAN_PPEGGNDEPLI_OFFSET UNITYSDK_OFFSET(0x17A23910)

inline static constexpr unsigned int IFMHKJNLHAN_TypeDefinitionIndex = 82636;

	struct alignas(8) IFMHKJNLHAN
	{
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind _Kind_k__BackingField; // 0x10
		::System::Int32 _RuntimeID_k__BackingField; // 0x14
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x18
		::System::UInt32 _ExecutionID_k__BackingField; // 0x24
		::RPG::GameCore::BangbooVsChenlingAnimationCue _AnimationCue_k__BackingField; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* _EffectPath_k__BackingField; // 0x30
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* _Effect_k__BackingField; // 0x38
		::System::Int32 _EffectLaneIndex_k__BackingField; // 0x40
		::System::Int32 _EffectCellIndex_k__BackingField; // 0x44
		::System::Int32 _PowerAmount_k__BackingField; // 0x48
		::System::Int32 _TargetRuntimeID_k__BackingField; // 0x4C
		::System::String* _SourceAttachPoint_k__BackingField; // 0x50
		::System::String* _TargetAttachPoint_k__BackingField; // 0x58
		::System::Single _Scale_k__BackingField; // 0x60
		::System::Single _Duration_k__BackingField; // 0x64
		::RPG::GameCore::BangbooVsChenlingUnitDisappearReason _DisappearReason_k__BackingField; // 0x68
		::RPG::GameCore::BangbooVsChenlingKillPresentation _KillPresentation_k__BackingField; // 0x6C
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue _DisappearAudioCue_k__BackingField; // 0x70
		::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::System::UInt32 a4, ::RPG::GameCore::BangbooVsChenlingAnimationCue a5, ::System::String* a6, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::String* a12, ::System::String* a13, ::System::Single a14, ::System::Single a15, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a16, ::RPG::GameCore::BangbooVsChenlingKillPresentation a17, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a18)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind, ::System::Int32, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAnimationCue, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind get_Kind()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_KIND_OFFSET))(this);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_RUNTIMEID_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_POSITION_OFFSET))(this);
		}

		::System::UInt32 get_ExecutionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_EXECUTIONID_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingAnimationCue get_AnimationCue()
		{
			return ((::RPG::GameCore::BangbooVsChenlingAnimationCue(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_ANIMATIONCUE_OFFSET))(this);
		}

		::System::String* get_EffectPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_EFFECTPATH_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* get_Effect()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_EFFECT_OFFSET))(this);
		}

		::System::Int32 get_EffectLaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_EFFECTLANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_EffectCellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_EFFECTCELLINDEX_OFFSET))(this);
		}

		::System::Int32 get_PowerAmount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_POWERAMOUNT_OFFSET))(this);
		}

		::System::Int32 get_TargetRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_TARGETRUNTIMEID_OFFSET))(this);
		}

		::System::String* get_SourceAttachPoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_SOURCEATTACHPOINT_OFFSET))(this);
		}

		::System::String* get_TargetAttachPoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_TARGETATTACHPOINT_OFFSET))(this);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_SCALE_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_DURATION_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingUnitDisappearReason get_DisappearReason()
		{
			return ((::RPG::GameCore::BangbooVsChenlingUnitDisappearReason(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_DISAPPEARREASON_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingKillPresentation get_KillPresentation()
		{
			return ((::RPG::GameCore::BangbooVsChenlingKillPresentation(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_KILLPRESENTATION_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue get_DisappearAudioCue()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GET_DISAPPEARAUDIOCUE_OFFSET))(this);
		}

		::System::Boolean FCGAACBKBBG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_FCGAACBKBBG_OFFSET))(this);
		}

		/*
		static ::IFMHKJNLHAN INIJCJJLPKM(::System::Int32 a1)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_INIJCJJLPKM_OFFSET))(a1);
		}
		*/

		/*
		static ::IFMHKJNLHAN NONFNCNCPKJ(::System::Int32 a1)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_NONFNCNCPKJ_OFFSET))(a1);
		}
		*/

		/*
		static ::IFMHKJNLHAN PHFKFBLIBKG(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_PHFKFBLIBKG_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::IFMHKJNLHAN FGKCLINNMND(::System::Int32 a1)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_FGKCLINNMND_OFFSET))(a1);
		}
		*/

		/*
		static ::IFMHKJNLHAN PPEGGNDEPLI(::System::Int32 a1, ::System::UInt32 a2, ::RPG::GameCore::BangbooVsChenlingAnimationCue a3)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAnimationCue))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_PPEGGNDEPLI_OFFSET))(a1, a2, a3);
		}
		*/

		/*
		static ::IFMHKJNLHAN FPMKAGNLJDB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_FPMKAGNLJDB_OFFSET))(a1, a2, a3, a4);
		}
		*/

		/*
		static ::IFMHKJNLHAN ANIHEHNCACM(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a4)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_ANIHEHNCACM_OFFSET))(a1, a2, a3, a4);
		}
		*/

		/*
		static ::IFMHKJNLHAN ILHMIIBGBCB(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_ILHMIIBGBCB_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::IFMHKJNLHAN HFKFNFKIEON(::System::Int32 a1)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_HFKFNFKIEON_OFFSET))(a1);
		}
		*/

		/*
		static ::IFMHKJNLHAN BEJAJNEFHIB(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_BEJAJNEFHIB_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::IFMHKJNLHAN FKDFBDLNOEK(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_FKDFBDLNOEK_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::IFMHKJNLHAN GMLHJNEJDBK(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7)
		{
			return ((::IFMHKJNLHAN(*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IFMHKJNLHAN_GMLHJNEJDBK_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}
		*/

	};
