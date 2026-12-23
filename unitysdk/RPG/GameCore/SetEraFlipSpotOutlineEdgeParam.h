#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SetEraFlipSpotOutlineEdgeParam; }

#define RPG_GAMECORE_SETERAFLIPSPOTOUTLINEEDGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6B760)
#define RPG_GAMECORE_SETERAFLIPSPOTOUTLINEEDGEPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6B770)
#define RPG_GAMECORE_SETERAFLIPSPOTOUTLINEEDGEPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6B720)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SetEraFlipSpotOutlineEdgeParam_TypeDefinitionIndex = 23394;

	class SetEraFlipSpotOutlineEdgeParam : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Single EdgeIntensity; // 0x18
		::System::Single EdgeWidth; // 0x1C
		::System::Single EdgeSharpness; // 0x20
		::System::Single EdgeNoise; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETERAFLIPSPOTOUTLINEEDGEPARAM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEraFlipSpotOutlineEdgeParam* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEraFlipSpotOutlineEdgeParam*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETERAFLIPSPOTOUTLINEEDGEPARAM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEraFlipSpotOutlineEdgeParam* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEraFlipSpotOutlineEdgeParam*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETERAFLIPSPOTOUTLINEEDGEPARAM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
