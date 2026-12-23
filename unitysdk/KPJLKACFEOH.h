#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/System/Object.h"

#define KPJLKACFEOH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E907E20)

inline static constexpr unsigned int KPJLKACFEOH_TypeDefinitionIndex = 45584;

	class KPJLKACFEOH : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState MEPFOEEGBEA; // 0x10
		::System::Boolean KBEJHKAFIIF; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJLKACFEOH_CTOR_OFFSET))(this);
		}

	};
