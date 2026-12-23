#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNGDJDEGOJE_JEBDBBHPHGE.h"
#include "unitysdk/RPG/Client/NotifyType.h"
#include "unitysdk/RPG/GameCore/BattleOperationType.h"
namespace System { class Object; }

#define DNGDJDEGOJE_OFGGHCEPLHC_BOHEGOONIFJ_OFFSET UNITYSDK_OFFSET(0x137F42D0)
#define DNGDJDEGOJE_OFGGHCEPLHC_CTOR_OFFSET UNITYSDK_OFFSET(0x137F36C0)
#define DNGDJDEGOJE_OFGGHCEPLHC_HLHAKABEAFI_OFFSET UNITYSDK_OFFSET(0x137F41B0)
#define DNGDJDEGOJE_OFGGHCEPLHC_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x137F4240)
#define DNGDJDEGOJE_OFGGHCEPLHC_MOOJDEGGECP_OFFSET UNITYSDK_OFFSET(0x137F4280)

inline static constexpr unsigned int DNGDJDEGOJE_OFGGHCEPLHC_TypeDefinitionIndex = 61281;

	class DNGDJDEGOJE_OFGGHCEPLHC : public ::DNGDJDEGOJE_JEBDBBHPHGE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_OFGGHCEPLHC_CTOR_OFFSET))(this);
		}

		::Il2CppArray<::RPG::GameCore::BattleOperationType>* HLHAKABEAFI()
		{
			return ((::Il2CppArray<::RPG::GameCore::BattleOperationType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_OFGGHCEPLHC_HLHAKABEAFI_OFFSET))(this);
		}

		::System::Boolean KKKIONIDKFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_OFGGHCEPLHC_KKKIONIDKFA_OFFSET))(this);
		}

		::System::Boolean MOOJDEGGECP(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_OFGGHCEPLHC_MOOJDEGGECP_OFFSET))(this, a1);
		}

		::RPG::Client::NotifyType BOHEGOONIFJ()
		{
			return ((::RPG::Client::NotifyType(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_OFGGHCEPLHC_BOHEGOONIFJ_OFFSET))(this);
		}

	};
