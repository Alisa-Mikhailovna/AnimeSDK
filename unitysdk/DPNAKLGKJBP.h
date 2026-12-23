#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFKBNAOIDNN.h"
class AAMBJLPEANJ;
class BLGDOBIDGOG;
class DJBMGDMEDCN;
class EFLLGIHDMHH;
class ICLOJMNAEJL;
class LMJKDOMIBEF;

#define DPNAKLGKJBP_CTOR_OFFSET UNITYSDK_OFFSET(0x144EF340)
#define DPNAKLGKJBP_GET_BATTLESTATEVIEW_OFFSET UNITYSDK_OFFSET(0x144EF3E0)
#define DPNAKLGKJBP_GET_BUFFVIEW_OFFSET UNITYSDK_OFFSET(0x144EF400)
#define DPNAKLGKJBP_GET_COMBATANTVIEW_OFFSET UNITYSDK_OFFSET(0x144EF3F0)
#define DPNAKLGKJBP_GET_DICEVIEW_OFFSET UNITYSDK_OFFSET(0x144EF420)
#define DPNAKLGKJBP_GET_PENDINGACTIONVIEW_OFFSET UNITYSDK_OFFSET(0x144EF430)
#define DPNAKLGKJBP_GET_SKILLBOARDVIEW_OFFSET UNITYSDK_OFFSET(0x144EF410)
#define DPNAKLGKJBP_OHKOLMODGMD_OFFSET UNITYSDK_OFFSET(0x144EF370)

inline static constexpr unsigned int DPNAKLGKJBP_TypeDefinitionIndex = 86282;

	class DPNAKLGKJBP : public ::System::Object
	{
	public:
		::DJBMGDMEDCN* _PendingActionView_k__BackingField; // 0x10
		::AAMBJLPEANJ* _BattleStateView_k__BackingField; // 0x18
		::ICLOJMNAEJL* _BuffView_k__BackingField; // 0x20
		::BLGDOBIDGOG* _CombatantView_k__BackingField; // 0x28
		::EFLLGIHDMHH* _DiceView_k__BackingField; // 0x30
		::LMJKDOMIBEF* _SkillBoardView_k__BackingField; // 0x38
		::System::Void _ctor(::HFKBNAOIDNN a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFKBNAOIDNN))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean OHKOLMODGMD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_OHKOLMODGMD_OFFSET))(this);
		}

		::AAMBJLPEANJ* get_BattleStateView()
		{
			return ((::AAMBJLPEANJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_GET_BATTLESTATEVIEW_OFFSET))(this);
		}

		::BLGDOBIDGOG* get_CombatantView()
		{
			return ((::BLGDOBIDGOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_GET_COMBATANTVIEW_OFFSET))(this);
		}

		::ICLOJMNAEJL* get_BuffView()
		{
			return ((::ICLOJMNAEJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_GET_BUFFVIEW_OFFSET))(this);
		}

		::LMJKDOMIBEF* get_SkillBoardView()
		{
			return ((::LMJKDOMIBEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_GET_SKILLBOARDVIEW_OFFSET))(this);
		}

		::EFLLGIHDMHH* get_DiceView()
		{
			return ((::EFLLGIHDMHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_GET_DICEVIEW_OFFSET))(this);
		}

		::DJBMGDMEDCN* get_PendingActionView()
		{
			return ((::DJBMGDMEDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNAKLGKJBP_GET_PENDINGACTIONVIEW_OFFSET))(this);
		}

	};
