#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ChenLingFesTargetType.h"
#include "unitysdk/RPG/GameCore/LittleGameEntityType.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class HCCMAJJLHNJ;
namespace RPG::GameCore { class ChenLingFesDialogConfig; }
namespace RPG::GameCore { class ChenLingFesTargetConfig; }
namespace RPG::GameCore { class ChenLingFesToastConfig; }
namespace System { class String; }

#define HCCMAJJLHNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEEB4D0)
#define HCCMAJJLHNJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEEB4E0)
#define HCCMAJJLHNJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEEB490)

inline static constexpr unsigned int HCCMAJJLHNJ_TypeDefinitionIndex = 22509;

	class HCCMAJJLHNJ : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::ChenLingFesDialogConfig* GGICBIIJMPH; // 0x18
		::RPG::GameCore::ChenLingFesToastConfig* CCCCCCNNCJD; // 0x20
		::System::String* NMMKDFFHOLL; // 0x28
		::RPG::GameCore::ChenLingFesTargetConfig* GMJKHCGCNKA; // 0x30
		::System::String* KBEPAIAFLHL; // 0x38
		::System::Boolean GNDCCBNILML; // 0x40
		::System::Boolean HCBMABMLFPG; // 0x41
		::System::Byte _padding0[0x2];
		::RPG::GameCore::ChenLingFesTargetType HILNFHCPEAD; // 0x44
		::System::Single IEHPFADHJFD; // 0x48
		::RPG::GameCore::LittleGameEntityType EAMICGDAKCN; // 0x4C
		::System::UInt32 NJNFNFCJHFJ; // 0x50
		::System::UInt32 CMNOEFFFNPE; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCMAJJLHNJ_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HCCMAJJLHNJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HCCMAJJLHNJ*))((::PBYTE)hIl2Cpp + HCCMAJJLHNJ_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HCCMAJJLHNJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HCCMAJJLHNJ*))((::PBYTE)hIl2Cpp + HCCMAJJLHNJ_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
