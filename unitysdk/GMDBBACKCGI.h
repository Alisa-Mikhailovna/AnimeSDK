#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/Match3/GridLocalPoint.h"
#include "unitysdk/RPG/Client/LittleGame/Match3/ViewMomentType.h"
#include "unitysdk/RPG/GameCore/Match3/BombType.h"
#include "unitysdk/RPG/GameCore/Match3/PieceTag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define GMDBBACKCGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE6650)

inline static constexpr unsigned int GMDBBACKCGI_TypeDefinitionIndex = 43851;

	class GMDBBACKCGI : public ::System::Object
	{
	public:
		::System::UInt32 JLOOPPGEADG; // 0x10
		::System::UInt32 CEJEOLOFOBL; // 0x14
		::System::ValueTuple_2<::System::UInt32, ::System::UInt32> LBMFPCIBMAC; // 0x18
		::RPG::Client::LittleGame::Match3::GridLocalPoint FJAFDAMHMBJ; // 0x20
		::System::UInt32 BFHENMHNGFN; // 0x24
		::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x28
		::System::UInt32 PPANBKDPFFK; // 0x2C
		::System::ValueTuple_2<::System::UInt32, ::System::UInt32> PGJJCGGBCKK; // 0x30
		::System::UInt32 GACEMBBAGMP; // 0x38
		::System::Boolean PMOHKEDFGHP; // 0x3C
		::System::Boolean HBAHKBPHNNF; // 0x3D
		::System::Byte _padding0[0x2];
		::RPG::Client::LittleGame::Match3::ViewMomentType NGECMJGNLMJ; // 0x40
		::System::UInt32 DFEJABODPGM; // 0x44
		::System::UInt32 KLOEJIMMPJM; // 0x48
		::System::UInt32 GLANPLEGMPG; // 0x4C
		::System::UInt32 AOCLHNKNJHM; // 0x50
		::System::Single PNJEGPAFNCI; // 0x54
		::System::UInt32 JBHIKEHKLLI; // 0x58
		::System::UInt32 KFIDBNDPNNI; // 0x5C
		::RPG::GameCore::Match3::PieceTag BNEPAJPMFEI; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDBBACKCGI_CTOR_OFFSET))(this);
		}

	};
