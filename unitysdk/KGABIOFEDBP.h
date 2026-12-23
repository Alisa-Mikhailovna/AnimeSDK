#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PerformanceSkipType.h"
#include "unitysdk/RPG/GameCore/ScreenTransferMode.h"
#include "unitysdk/RPG/GameCore/ScreenTransferType.h"
#include "unitysdk/RPG/GameCore/StoryBlackType.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class KGABIOFEDBP;
namespace RPG::GameCore { class TaskConfig; }
namespace System { class String; }

#define KGABIOFEDBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F10D360)
#define KGABIOFEDBP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F10D3B0)
#define KGABIOFEDBP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F10D2E0)

inline static constexpr unsigned int KGABIOFEDBP_TypeDefinitionIndex = 24480;

	class KGABIOFEDBP : public ::RPG::GameCore::TaskConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* IKEOGLDKPKH; // 0x18
		::System::String* DACJLKFGKBC; // 0x20
		::System::String* NPFOAIGHHJB; // 0x28
		::System::String* IJHMIFMBKAI; // 0x30
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* ANAOOKCOBFJ; // 0x38
		::System::String* NLBAGBJGHMH; // 0x40
		::RPG::GameCore::ScreenTransferMode GANFAJFCMPK; // 0x48
		::RPG::GameCore::StoryBlackType FGOKJHGMBDL; // 0x4C
		::System::Single MGMKBKFGPIH; // 0x50
		::RPG::GameCore::StoryBlackType NKLLADBJFJF; // 0x54
		::RPG::GameCore::ScreenTransferType DPAHKIFFDCP; // 0x58
		::System::Single EPKNMGMCCCB; // 0x5C
		::RPG::GameCore::ScreenTransferType FLBAPNOPPKI; // 0x60
		::System::UInt32 JMDAGIAEMBB; // 0x64
		::System::UInt32 BDNMINKICFK; // 0x68
		::System::Single ALEIEMPBHOM; // 0x6C
		::System::Boolean CLANKALDLOP; // 0x70
		::System::Boolean KOECAJEKEIB; // 0x71
		::System::Boolean FFDBJJFAPOD; // 0x72
		::System::Boolean ECBCEHKNNJN; // 0x73
		::RPG::GameCore::PerformanceSkipType HLEKAACPFHP; // 0x74
		::System::UInt32 MJHLOMMCIIJ; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGABIOFEDBP_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KGABIOFEDBP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KGABIOFEDBP*))((::PBYTE)hIl2Cpp + KGABIOFEDBP_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KGABIOFEDBP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KGABIOFEDBP*))((::PBYTE)hIl2Cpp + KGABIOFEDBP_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
