#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDOEFAEOPNC.h"
#include "unitysdk/System/Object.h"
class LGAJIAAJIJI;
namespace RPG::GameCore { class LittleGameCustomVisibilityConfig; }

#define IIAFMCJPKDE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB2B00)
#define IIAFMCJPKDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB2B60)

inline static constexpr unsigned int IIAFMCJPKDE_TypeDefinitionIndex = 44938;

	class IIAFMCJPKDE : public ::System::Object
	{
	public:
		::RPG::GameCore::LittleGameCustomVisibilityConfig* EABKOHGCHFP; // 0x10
		::FDOEFAEOPNC PBOCJBPJJOE; // 0x18
		::LGAJIAAJIJI* NNANJMDMAOC; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAFMCJPKDE_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAFMCJPKDE_CLEAR_OFFSET))(this);
		}

	};
