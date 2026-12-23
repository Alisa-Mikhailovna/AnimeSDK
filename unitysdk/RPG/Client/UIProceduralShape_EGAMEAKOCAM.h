#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class UIProceduralShape_HMMHPIFPHMM; }
namespace UnityEngine { class Material; }

#define RPG_CLIENT_UIPROCEDURALSHAPE_EGAMEAKOCAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF89A9F0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIProceduralShape_EGAMEAKOCAM_TypeDefinitionIndex = 76007;

	class UIProceduralShape_EGAMEAKOCAM : public ::System::Object
	{
	public:
		::UnityEngine::Material* PCANJIIKLDC; // 0x10
		::RPG::Client::UIProceduralShape_HMMHPIFPHMM* DDLNOGGPKJF; // 0x18
		::System::Int32 OOCKMAHDGFF; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_EGAMEAKOCAM_CTOR_OFFSET))(this);
		}

	};
}
