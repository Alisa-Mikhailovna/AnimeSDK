#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOOHPODHIAA.h"
#include "unitysdk/RPG/GameCore/FiveDimOrthoDirection.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG { template <typename T> class PoolList_1; }

#define HOILLAOJDII_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB2B460)
#define HOILLAOJDII_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2B530)
#define HOILLAOJDII_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EB2B300)

inline static constexpr unsigned int HOILLAOJDII_TypeDefinitionIndex = 45175;

	class HOILLAOJDII : public ::NOOHPODHIAA
	{
	public:
		::RPG::PoolList_1<::System::Int32>* MBALIALIHIB; // 0x338
		::RPG::PoolList_1<::System::Int32>* EDJGFNAPPLB; // 0x340
		::RPG::GameCore::FiveDimOrthoDirection LJPIOIHLLFB; // 0x348
		::System::Int32 PKIMFHEAFMI; // 0x34C
		::System::Int32 NFFJBAMFFDF; // 0x350
		::System::Single PHEKBOBOFFJ; // 0x354
		::System::Boolean CPILAEBAJFH; // 0x358
		::System::Boolean FPDAKCGPAOF; // 0x359
		::System::Boolean NBKDDFNGGBP; // 0x35A
		::System::Boolean PIKFHCABDAP; // 0x35B
		::System::Int32 INFDCEBMBIK; // 0x35C
		::System::Single JJFKOIINBFM; // 0x360
		::System::Int32 LFNKIKGAGIE; // 0x364
		::System::Int32 OPEMCAMNMNJ; // 0x368
		::System::Boolean PIADDOPBIKC; // 0x36C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 PKJJCOPBCOE; // 0x370
		::UnityEngine::Vector3 EBJFFMDHGCN; // 0x37C
		::System::Int32 OGLLMKHKMCK; // 0x388
		::System::Int32 LFIAOELGHNA; // 0x38C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILLAOJDII_CTOR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILLAOJDII_ONALLOC_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOILLAOJDII_CLEAR_OFFSET))(this);
		}

	};
