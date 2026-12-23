#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/MatchThreeTemplateType.h"
#include "unitysdk/System/Object.h"

#define BABCKFPNILI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87A8A0)

inline static constexpr unsigned int BABCKFPNILI_TypeDefinitionIndex = 43856;

	class BABCKFPNILI : public ::System::Object
	{
	public:
		::RPG::GameCore::MatchThreeTemplateType FAAHGCGEBPI; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABCKFPNILI_CTOR_OFFSET))(this);
		}

	};
