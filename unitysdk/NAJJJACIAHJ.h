#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/System/Object.h"

#define NAJJJACIAHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC5520)
#define NAJJJACIAHJ_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xCAC5490)
#define NAJJJACIAHJ_KLHLHFDKGNI_OFFSET UNITYSDK_OFFSET(0xCAC54E0)

inline static constexpr unsigned int NAJJJACIAHJ_TypeDefinitionIndex = 82673;

	class NAJJJACIAHJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJJJACIAHJ_CTOR_OFFSET))(this);
		}

		::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + NAJJJACIAHJ_EKDHPFKAJAO_OFFSET))(this, a1);
		}

		::System::Boolean KLHLHFDKGNI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJJJACIAHJ_KLHLHFDKGNI_OFFSET))(this);
		}

	};
