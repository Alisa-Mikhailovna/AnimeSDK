#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooEnemyType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class LBONOMGCEFG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBONOMGCEFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F15C630)
#define LBONOMGCEFG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15C250)

inline static constexpr unsigned int LBONOMGCEFG_TypeDefinitionIndex = 11316;

	class LBONOMGCEFG : public ::System::Object
	{
	public:
		::System::String* FBKAMIHGLFK; // 0x10
		::System::String* GINFOPOAKHK; // 0x18
		::Il2CppArray<::RPG::GameCore::FixPoint>* PFEKICDNALA; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* FJIKMHCJMKH; // 0x28
		::System::Boolean FCFKHADHCHF; // 0x30
		::System::Byte _padding0[0x3];
		::RPG::GameCore::BangbooEnemyType GMPGDEINODK; // 0x34
		::RPG::Client::TextID OENAMINOLLF; // 0x38
		::RPG::Client::TextID OHLBMAGECPM; // 0x48
		::System::UInt32 PHFMCACHFIJ; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBONOMGCEFG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LBONOMGCEFG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::LBONOMGCEFG*))((::PBYTE)hIl2Cpp + LBONOMGCEFG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
