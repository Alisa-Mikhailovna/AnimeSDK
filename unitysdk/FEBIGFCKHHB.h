#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKIBEPMJGMH.h"
#include "unitysdk/RPG/GameCore/RtBattleSkillMoveState.h"
#include "unitysdk/System/Object.h"
class CENEFPOMFKG;
class LIIAKHPGLPO;
class NEJPLEFGALN;

#define FEBIGFCKHHB_CLEAR_OFFSET UNITYSDK_OFFSET(0x17124F60)
#define FEBIGFCKHHB_CTOR_OFFSET UNITYSDK_OFFSET(0x17125000)
#define FEBIGFCKHHB_GET_TOKENQUEUE_OFFSET UNITYSDK_OFFSET(0x17124FE0)
#define FEBIGFCKHHB_SET_TOKENQUEUE_OFFSET UNITYSDK_OFFSET(0x17124FF0)

inline static constexpr unsigned int FEBIGFCKHHB_TypeDefinitionIndex = 56539;

	class FEBIGFCKHHB : public ::System::Object
	{
	public:
		::OKIBEPMJGMH IFPCNCCENAL; // 0x10
		::NEJPLEFGALN* _TokenQueue_k__BackingField; // 0x18
		::CENEFPOMFKG* IJGAPCNDIAG; // 0x20
		::LIIAKHPGLPO* BNFHKFLNHHH; // 0x28
		::System::Boolean HOBIGCLPACO; // 0x30
		::System::Boolean GABIKMFIEHG; // 0x31
		::System::Byte _padding0[0x2];
		::RPG::GameCore::RtBattleSkillMoveState NPDNEEPHEKN; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBIGFCKHHB_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBIGFCKHHB_CLEAR_OFFSET))(this);
		}

		::NEJPLEFGALN* get_TokenQueue()
		{
			return ((::NEJPLEFGALN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBIGFCKHHB_GET_TOKENQUEUE_OFFSET))(this);
		}

		::System::Void set_TokenQueue(::NEJPLEFGALN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NEJPLEFGALN*))((::PBYTE)hIl2Cpp + FEBIGFCKHHB_SET_TOKENQUEUE_OFFSET))(this, a1);
		}

	};
