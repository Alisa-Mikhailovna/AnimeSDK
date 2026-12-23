#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
class EIINIOMCNLI;

#define AJOPNHAKPGD_PEALGFMCKKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16D153E0)

inline static constexpr unsigned int AJOPNHAKPGD_PEALGFMCKKJ_TypeDefinitionIndex = 81023;

	class AJOPNHAKPGD_PEALGFMCKKJ : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> IGGJEJAHPIJ; // 0x10
		::System::Byte _padding0[0x8];
		::EIINIOMCNLI* CNLHCKELLBE; // 0x20
		::System::Int64 IIJNGMDEHHN; // 0x28
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp OPHKHKGIDBO; // 0x30
		::System::Boolean KLOCJMNLBOP; // 0x34
		::System::Byte _padding1[0x3];
		::System::Int64 FPOOMJKAFIM; // 0x38
		::System::Int32 KHDJFNHKAPI; // 0x40
		::System::Int32 JMMNBLJIHJD; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_PEALGFMCKKJ_CTOR_OFFSET))(this);
		}

	};
