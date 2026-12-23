#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingObstacleTag.h"
#include "unitysdk/System/Object.h"

#define MEMDNHGANHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9374D0)

inline static constexpr unsigned int MEMDNHGANHG_TypeDefinitionIndex = 45593;

	class MEMDNHGANHG : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag DCLGGMAEMAO; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMDNHGANHG_CTOR_OFFSET))(this);
		}

	};
