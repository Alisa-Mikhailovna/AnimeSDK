#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNIDIOCNBBI.h"
#include "unitysdk/RPG/GameCore/Match3/BombType.h"
#include "unitysdk/UnityEngine/Vector2.h"
class NJBMOGMCOOL;
namespace RPG::Client { class MatchThreeBoard; }

#define NJBMOGMCOOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC99430)
#define NJBMOGMCOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCC99580)
#define NJBMOGMCOOL_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xCC99520)
#define NJBMOGMCOOL_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCC994B0)

inline static constexpr unsigned int NJBMOGMCOOL_TypeDefinitionIndex = 68994;

	class NJBMOGMCOOL : public ::FNIDIOCNBBI
	{
	public:
		::System::UInt32 MNDFOPKBHKP; // 0x28
		::System::UInt32 KLOEJIMMPJM; // 0x2C
		::UnityEngine::Vector2 GMDBHJKEAEI; // 0x30
		::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBMOGMCOOL_CTOR_OFFSET))(this);
		}

		static ::NJBMOGMCOOL* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1)
		{
			return ((::NJBMOGMCOOL*(*)(::RPG::Client::MatchThreeBoard*))((::PBYTE)hIl2Cpp + NJBMOGMCOOL_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBMOGMCOOL_ONEXECUTE_OFFSET))(this);
		}

		::System::Void OnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBMOGMCOOL_ONCLEAR_OFFSET))(this);
		}

	};
