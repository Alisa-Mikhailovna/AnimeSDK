#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define NJECIAHFLEG_JMKADEAHCPE_CTOR_OFFSET UNITYSDK_OFFSET(0xCC9C3E0)

inline static constexpr unsigned int NJECIAHFLEG_JMKADEAHCPE_TypeDefinitionIndex = 76261;

	class NJECIAHFLEG_JMKADEAHCPE : public ::System::Object
	{
	public:
		::UnityEngine::UI::Text* NJLHJAGNHKM; // 0x10
		::UnityEngine::Transform* AGNIKDCLNPI; // 0x18
		::UnityEngine::CanvasGroup* KHGEBMPAFNA; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJECIAHFLEG_JMKADEAHCPE_CTOR_OFFSET))(this);
		}

	};
