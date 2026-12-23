#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIIJADGFFLF.h"
#include "unitysdk/LKHBLFDGBHI_EMoveState.h"
#include "unitysdk/DMPMGGKKIBH_FMNPPGNLKLL.h"
class DMPMGGKKIBH;
namespace RPG::Client::ParkourGame { class MonoParkourItem; }
namespace RPG::Client::ParkourGame { class MonoParkourItemObstacleMovable; }

#define LKHBLFDGBHI_BKPNMOKJFBN_OFFSET UNITYSDK_OFFSET(0xC74C170)
#define LKHBLFDGBHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC74C010)
#define LKHBLFDGBHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC74C220)
#define LKHBLFDGBHI_DOBGNDKIILB_OFFSET UNITYSDK_OFFSET(0xC74C580)
#define LKHBLFDGBHI_EPALJGJKEEE_OFFSET UNITYSDK_OFFSET(0xC74C600)
#define LKHBLFDGBHI_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xC74C670)
#define LKHBLFDGBHI_GFKPOPKANGJ_OFFSET UNITYSDK_OFFSET(0xC74C720)
#define LKHBLFDGBHI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC74C0D0)
#define LKHBLFDGBHI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC74C290)

inline static constexpr unsigned int LKHBLFDGBHI_TypeDefinitionIndex = 77605;

	class LKHBLFDGBHI : public ::BIIJADGFFLF
	{
	public:
		::System::Single HMMDNJIEDEK; // 0x58
		::LKHBLFDGBHI_EMoveState CKMDHLPCLFH; // 0x5C
		::System::Single GCEKLOFGBFO; // 0x60
		::System::Single MGMKFOEKAEF; // 0x64
		::System::Single NEHCJJMOPJF; // 0x68
		::System::Void _ctor(::DMPMGGKKIBH* a1, ::RPG::Client::ParkourGame::MonoParkourItem* a2, ::DMPMGGKKIBH_FMNPPGNLKLL a3, ::System::Single a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::DMPMGGKKIBH*, ::RPG::Client::ParkourGame::MonoParkourItem*, ::DMPMGGKKIBH_FMNPPGNLKLL, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void KPJGDHLENIP(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_DISPOSE_OFFSET))(this);
		}

		::System::Void LJOLGCNKIEH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_LJOLGCNKIEH_OFFSET))(this, a1);
		}

		::System::Void FBICIDBOIFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_FBICIDBOIFE_OFFSET))(this);
		}

		::LKHBLFDGBHI_EMoveState EPALJGJKEEE()
		{
			return ((::LKHBLFDGBHI_EMoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_EPALJGJKEEE_OFFSET))(this);
		}

		::System::Void BKPNMOKJFBN(::LKHBLFDGBHI_EMoveState a1)
		{
			return ((::System::Void(*)(::PVOID, ::LKHBLFDGBHI_EMoveState))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_BKPNMOKJFBN_OFFSET))(this, a1);
		}

		::DMPMGGKKIBH_FMNPPGNLKLL GFKPOPKANGJ()
		{
			return ((::DMPMGGKKIBH_FMNPPGNLKLL(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_GFKPOPKANGJ_OFFSET))(this);
		}

		::RPG::Client::ParkourGame::MonoParkourItemObstacleMovable* DOBGNDKIILB()
		{
			return ((::RPG::Client::ParkourGame::MonoParkourItemObstacleMovable*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHBLFDGBHI_DOBGNDKIILB_OFFSET))(this);
		}

	};
