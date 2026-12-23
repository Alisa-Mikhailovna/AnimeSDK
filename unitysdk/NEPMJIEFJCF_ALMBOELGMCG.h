#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEPMJIEFJCF_BHJKJNACIFI.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define NEPMJIEFJCF_ALMBOELGMCG_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF3130)

inline static constexpr unsigned int NEPMJIEFJCF_ALMBOELGMCG_TypeDefinitionIndex = 58285;

	class NEPMJIEFJCF_ALMBOELGMCG : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::NEPMJIEFJCF_BHJKJNACIFI FHJHBBCBGEG; // 0x18
		::System::Byte _padding0[0x2];
		::System::Int32 EDMKJDNECNE; // 0x1C
		::System::Int32 HOCLANAJNII; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPMJIEFJCF_ALMBOELGMCG_CTOR_OFFSET))(this);
		}

	};
