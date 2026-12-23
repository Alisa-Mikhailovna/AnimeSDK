#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingObstacleTag.h"
#include "unitysdk/System/Object.h"

#define MBHDGBDIMME_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936BA0)

inline static constexpr unsigned int MBHDGBDIMME_TypeDefinitionIndex = 45597;

	class MBHDGBDIMME : public ::System::Object
	{
	public:
		::System::Boolean ELLNLDDDJLO; // 0x10
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag CIEGEBDNNEF; // 0x14
		::System::Single IDBEDOLBDHF; // 0x18
		::System::Single LJDHGFECMHJ; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHDGBDIMME_CTOR_OFFSET))(this);
		}

	};
