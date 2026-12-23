#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class RedDotBridgeConfig; }

#define KFNCJAHJNOM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC342540)
#define KFNCJAHJNOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3425C0)

inline static constexpr unsigned int KFNCJAHJNOM_TypeDefinitionIndex = 83834;

	class KFNCJAHJNOM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNCJAHJNOM_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::RedDotBridgeConfig* ACMKLFOMPFC()
		{
			return ((::RPG::GameCore::RedDotBridgeConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNCJAHJNOM_ACMKLFOMPFC_OFFSET))(this);
		}

	};
