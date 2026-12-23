#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/System/Object.h"

#define OFJMKMCBNIO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9A1BA0)
#define OFJMKMCBNIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1BF0)

inline static constexpr unsigned int OFJMKMCBNIO_TypeDefinitionIndex = 45594;

	class OFJMKMCBNIO : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingTag DCLGGMAEMAO; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJMKMCBNIO_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJMKMCBNIO_CLEAR_OFFSET))(this);
		}

	};
