#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EDPHMDDGGGL_NDPGDEMAFHN;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class PerformanceCaptureNPC; }

#define EDPHMDDGGGL_MOAAHFFEDNP_CTOR_OFFSET UNITYSDK_OFFSET(0x15D1CA50)

inline static constexpr unsigned int EDPHMDDGGGL_MOAAHFFEDNP_TypeDefinitionIndex = 63256;

	class EDPHMDDGGGL_MOAAHFFEDNP : public ::System::Object
	{
	public:
		::EDPHMDDGGGL_NDPGDEMAFHN* BHEOOHCEPFN; // 0x10
		::RPG::GameCore::PerformanceCaptureNPC* EABKOHGCHFP; // 0x18
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPHMDDGGGL_MOAAHFFEDNP_CTOR_OFFSET))(this);
		}

	};
