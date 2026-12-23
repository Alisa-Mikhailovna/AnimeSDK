#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNGDJDEGOJE_JEBDBBHPHGE.h"
#include "unitysdk/RPG/Client/NotifyType.h"
#include "unitysdk/RPG/GameCore/BattleOperationType.h"
namespace System { class Object; }

#define DNGDJDEGOJE_MJLGBIMNEIJ_BOHEGOONIFJ_OFFSET UNITYSDK_OFFSET(0x137F4040)
#define DNGDJDEGOJE_MJLGBIMNEIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x137F36B0)
#define DNGDJDEGOJE_MJLGBIMNEIJ_HLHAKABEAFI_OFFSET UNITYSDK_OFFSET(0x137F3F70)
#define DNGDJDEGOJE_MJLGBIMNEIJ_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x137F4000)
#define DNGDJDEGOJE_MJLGBIMNEIJ_MOOJDEGGECP_OFFSET UNITYSDK_OFFSET(0x137F4090)

inline static constexpr unsigned int DNGDJDEGOJE_MJLGBIMNEIJ_TypeDefinitionIndex = 61280;

	class DNGDJDEGOJE_MJLGBIMNEIJ : public ::DNGDJDEGOJE_JEBDBBHPHGE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MJLGBIMNEIJ_CTOR_OFFSET))(this);
		}

		::Il2CppArray<::RPG::GameCore::BattleOperationType>* HLHAKABEAFI()
		{
			return ((::Il2CppArray<::RPG::GameCore::BattleOperationType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MJLGBIMNEIJ_HLHAKABEAFI_OFFSET))(this);
		}

		::System::Boolean KKKIONIDKFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MJLGBIMNEIJ_KKKIONIDKFA_OFFSET))(this);
		}

		::RPG::Client::NotifyType BOHEGOONIFJ()
		{
			return ((::RPG::Client::NotifyType(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MJLGBIMNEIJ_BOHEGOONIFJ_OFFSET))(this);
		}

		::System::Boolean MOOJDEGGECP(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MJLGBIMNEIJ_MOOJDEGGECP_OFFSET))(this, a1);
		}

	};
