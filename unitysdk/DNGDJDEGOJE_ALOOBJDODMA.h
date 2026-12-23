#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNGDJDEGOJE_JEBDBBHPHGE.h"
#include "unitysdk/RPG/Client/NotifyType.h"
#include "unitysdk/RPG/GameCore/BattleOperationType.h"
namespace System { class Object; }

#define DNGDJDEGOJE_ALOOBJDODMA_BOHEGOONIFJ_OFFSET UNITYSDK_OFFSET(0x137F37D0)
#define DNGDJDEGOJE_ALOOBJDODMA_CTOR_OFFSET UNITYSDK_OFFSET(0x137F36A0)
#define DNGDJDEGOJE_ALOOBJDODMA_HLHAKABEAFI_OFFSET UNITYSDK_OFFSET(0x137F36E0)
#define DNGDJDEGOJE_ALOOBJDODMA_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x137F3780)
#define DNGDJDEGOJE_ALOOBJDODMA_MOOJDEGGECP_OFFSET UNITYSDK_OFFSET(0x137F3820)

inline static constexpr unsigned int DNGDJDEGOJE_ALOOBJDODMA_TypeDefinitionIndex = 61278;

	class DNGDJDEGOJE_ALOOBJDODMA : public ::DNGDJDEGOJE_JEBDBBHPHGE
	{
	public:
		::System::Int32 FFNBLDFFMCN; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_ALOOBJDODMA_CTOR_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::BattleOperationType>* HLHAKABEAFI()
		{
			return ((::Il2CppArray<::RPG::GameCore::BattleOperationType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_ALOOBJDODMA_HLHAKABEAFI_OFFSET))(this);
		}

		::System::Boolean KKKIONIDKFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_ALOOBJDODMA_KKKIONIDKFA_OFFSET))(this);
		}

		::RPG::Client::NotifyType BOHEGOONIFJ()
		{
			return ((::RPG::Client::NotifyType(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_ALOOBJDODMA_BOHEGOONIFJ_OFFSET))(this);
		}

		::System::Boolean MOOJDEGGECP(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_ALOOBJDODMA_MOOJDEGGECP_OFFSET))(this, a1);
		}

	};
