#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPCIFLHOOMC.h"
#include "unitysdk/RPG/Client/LittleGame/ETimelineControlGameLevelRotation.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class Transform; }

#define CCCBENCKELF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30DF0)

inline static constexpr unsigned int CCCBENCKELF_TypeDefinitionIndex = 44141;

	class CCCBENCKELF : public ::System::Object
	{
	public:
		::UnityEngine::Transform* GNOKDJHJJAB; // 0x10
		::System::Nullable_1<::CPCIFLHOOMC> LAPJCIBMPIH; // 0x18
		::System::Byte _padding0[0x30];
		::RPG::Client::LittleGame::ETimelineControlGameLevelRotation NMELCPIOKNO; // 0x50
		::UnityEngine::Vector3 KONBAMDOGDH; // 0x54
		::UnityEngine::Vector3 CLMKNFILOLB; // 0x60
		::UnityEngine::Vector3 OIHGPMFDIEA; // 0x6C
		::UnityEngine::Vector3 HFOMPEEAPCG; // 0x78
		::UnityEngine::Vector3 IJPLNPNAMBJ; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCCBENCKELF_CTOR_OFFSET))(this);
		}

	};
