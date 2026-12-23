#pragma once
#include "unitysdk/unitysdk.h"
class CEEFEFFAGOJ;
class HIKAAGHELPH;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE6A9F0)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xFE69CD0)

namespace Sofa::Runtime
{
	inline static constexpr unsigned int TabHeaderImageTextWithStatusControl_TypeDefinitionIndex = 51643;

	class TabHeaderImageTextWithStatusControl
	{
	public:
		::UnityEngine::UI::Image* _IconImage; // 0x60
		::RPG::Client::LocalizedText* _LabelText; // 0x68
		::UnityEngine::Transform* _LockedRoot; // 0x70
		::UnityEngine::Transform* _FinishedRoot; // 0x78
		::UnityEngine::Transform* _HintRoot; // 0x80
		::UnityEngine::Transform* _RedDotRoot; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
