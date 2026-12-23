#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNGDJDEGOJE_FNLEKDAJNCO.h"
#include "unitysdk/RPG/GameCore/BattleOperationType.h"
#include "unitysdk/RPG/GameCore/EventType.h"
class EKFMIDBJDIA;

#define DNGDJDEGOJE_MKJHHIBLGKM_CTOR_OFFSET UNITYSDK_OFFSET(0x137F3690)
#define DNGDJDEGOJE_MKJHHIBLGKM_HLHAKABEAFI_OFFSET UNITYSDK_OFFSET(0x137F40E0)
#define DNGDJDEGOJE_MKJHHIBLGKM_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x137F4170)
#define DNGDJDEGOJE_MKJHHIBLGKM_LEJIHINKCAP_OFFSET UNITYSDK_OFFSET(0x137F3A20)
#define DNGDJDEGOJE_MKJHHIBLGKM_PCDLMAJCOPC_OFFSET UNITYSDK_OFFSET(0x137F3BB0)

inline static constexpr unsigned int DNGDJDEGOJE_MKJHHIBLGKM_TypeDefinitionIndex = 61279;

	class DNGDJDEGOJE_MKJHHIBLGKM : public ::DNGDJDEGOJE_FNLEKDAJNCO
	{
	public:
		::RPG::GameCore::BattleOperationType GMCNLFICNOB; // 0x20
		::System::Void _ctor(::RPG::GameCore::BattleOperationType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleOperationType))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MKJHHIBLGKM_CTOR_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::BattleOperationType>* HLHAKABEAFI()
		{
			return ((::Il2CppArray<::RPG::GameCore::BattleOperationType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MKJHHIBLGKM_HLHAKABEAFI_OFFSET))(this);
		}

		::System::Boolean KKKIONIDKFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MKJHHIBLGKM_KKKIONIDKFA_OFFSET))(this);
		}

		::System::Boolean PCDLMAJCOPC(::EKFMIDBJDIA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MKJHHIBLGKM_PCDLMAJCOPC_OFFSET))(this, a1);
		}

		::RPG::GameCore::EventType LEJIHINKCAP()
		{
			return ((::RPG::GameCore::EventType(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDJDEGOJE_MKJHHIBLGKM_LEJIHINKCAP_OFFSET))(this);
		}

	};
