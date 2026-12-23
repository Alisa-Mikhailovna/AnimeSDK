#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/EnumStatusType.h"
namespace RPG::GameCore { class StatusRow; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define DLLDHFAAHEP_CTOR_OFFSET UNITYSDK_OFFSET(0x116826A0)
#define DLLDHFAAHEP_EBHNJMPEILL_OFFSET UNITYSDK_OFFSET(0x11682640)
#define DLLDHFAAHEP_IOICLMIEEDK_OFFSET UNITYSDK_OFFSET(0x116825F0)
#define DLLDHFAAHEP_KLHMDMNOACG_OFFSET UNITYSDK_OFFSET(0x116824F0)
#define DLLDHFAAHEP_NALDJLBEGDI_OFFSET UNITYSDK_OFFSET(0x11682460)
#define DLLDHFAAHEP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x11681F70)
#define DLLDHFAAHEP__ONBIND_OFFSET UNITYSDK_OFFSET(0x116818D0)

inline static constexpr unsigned int DLLDHFAAHEP_TypeDefinitionIndex = 74500;

	class DLLDHFAAHEP : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* ICGLFOCOEJB; // 0x68
		::UnityEngine::UI::Text* CEEHMOEPFMF; // 0x70
		::UnityEngine::UI::Text* JHBMGKBIPJC; // 0x78
		::UnityEngine::UI::Image* IONEJJPBAHK; // 0x80
		::UnityEngine::Animation* OELMLGBIEKF; // 0x88
		::UnityEngine::UI::Text* AEJPECICBGN; // 0x90
		::UnityEngine::Transform* LJBBPFPOKDE; // 0x98
		::UnityEngine::Transform* DEJCIGBKEBM; // 0xA0
		::UnityEngine::UI::Text* CPOINHOCHMN; // 0xA8
		::UnityEngine::Transform* KDOJNDJJNGM; // 0xB0
		::UnityEngine::Transform* PGMAJHPHIFM; // 0xB8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLDHFAAHEP_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLDHFAAHEP__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::GameCore::TurnBasedModifierInstance* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean))((::PBYTE)hIl2Cpp + DLLDHFAAHEP_NKPPGDENJAE_OFFSET))(this, a1, a2);
		}

		::System::Void IOICLMIEEDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLDHFAAHEP_IOICLMIEEDK_OFFSET))(this);
		}

		::System::Boolean KLHMDMNOACG(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::StatusRow* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*))((::PBYTE)hIl2Cpp + DLLDHFAAHEP_KLHMDMNOACG_OFFSET))(this, a1, a2);
		}

		::System::Void NALDJLBEGDI(::RPG::GameCore::EnumStatusType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EnumStatusType))((::PBYTE)hIl2Cpp + DLLDHFAAHEP_NALDJLBEGDI_OFFSET))(this, a1);
		}

		::UnityEngine::RectTransform* EBHNJMPEILL()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLDHFAAHEP_EBHNJMPEILL_OFFSET))(this);
		}

	};
