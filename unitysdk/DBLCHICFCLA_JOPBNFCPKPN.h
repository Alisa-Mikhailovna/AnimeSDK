#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define DBLCHICFCLA_JOPBNFCPKPN_CTOR_OFFSET UNITYSDK_OFFSET(0xF8478F0)

inline static constexpr unsigned int DBLCHICFCLA_JOPBNFCPKPN_TypeDefinitionIndex = 76549;

	class DBLCHICFCLA_JOPBNFCPKPN : public ::System::Object
	{
	public:
		::UnityEngine::Transform* DHIPFJBEJPI; // 0x10
		::UnityEngine::CanvasGroup* OCPOBLJMBNF; // 0x18
		::UnityEngine::UI::Text* KBEPAIAFLHL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_JOPBNFCPKPN_CTOR_OFFSET))(this);
		}

	};
