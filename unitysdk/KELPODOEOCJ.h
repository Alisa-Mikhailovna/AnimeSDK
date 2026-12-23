#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ButtonInputDevice.h"
#include "unitysdk/System/Object.h"
class GKMHPIPOKLE;
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class AnimatorButton; }
namespace UnityEngine::Events { class UnityAction; }

#define KELPODOEOCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5E00)
#define KELPODOEOCJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F60C0)
#define KELPODOEOCJ_GKGOLDKBCIK_OFFSET UNITYSDK_OFFSET(0xC2F6060)
#define KELPODOEOCJ_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0xC2F5ED0)

inline static constexpr unsigned int KELPODOEOCJ_TypeDefinitionIndex = 51985;

	class KELPODOEOCJ : public ::System::Object
	{
	public:
		::GKMHPIPOKLE* AGKMDEHIECJ; // 0x10
		::R3::Observer_1<::R3::Unit>* IMHAMFNEEOM; // 0x18
		::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x20
		::UnityEngine::Events::UnityAction* MBOEDFCNCJF; // 0x28
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x30
		::RPG::Client::ButtonInputDevice BKLBNAMMLNC; // 0x38
		::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::R3::Observer_1<::R3::Unit>* a2, ::R3::Observer_1<::R3::Unit>* a3, ::GKMHPIPOKLE* a4, ::RPG::Client::ButtonInputDevice a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AnimatorButton*, ::R3::Observer_1<::R3::Unit>*, ::R3::Observer_1<::R3::Unit>*, ::GKMHPIPOKLE*, ::RPG::Client::ButtonInputDevice))((::PBYTE)hIl2Cpp + KELPODOEOCJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JJJJGFJDKOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELPODOEOCJ_JJJJGFJDKOJ_OFFSET))(this);
		}

		::System::Boolean GKGOLDKBCIK(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KELPODOEOCJ_GKGOLDKBCIK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELPODOEOCJ_DISPOSE_OFFSET))(this);
		}

	};
