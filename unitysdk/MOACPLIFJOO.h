#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNLHGENFEHG;
class FDPALAEIHPB;
class PGBLBOJBDGG;
namespace RPG::GameCore { class ElfFeverSkillLevelConfig; }

#define MOACPLIFJOO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA70400)
#define MOACPLIFJOO_DGGHIAFCMHD_OFFSET UNITYSDK_OFFSET(0xCA71130)
#define MOACPLIFJOO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCA708A0)
#define MOACPLIFJOO_GLBACNCPHHF_OFFSET UNITYSDK_OFFSET(0xCA70F20)
#define MOACPLIFJOO_HDMEGPOCJFH_OFFSET UNITYSDK_OFFSET(0xCA71610)
#define MOACPLIFJOO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCA70420)
#define MOACPLIFJOO_KBGKKEJOPHC_OFFSET UNITYSDK_OFFSET(0xCA70B30)
#define MOACPLIFJOO_LBHKNBAJOLN_OFFSET UNITYSDK_OFFSET(0xCA70540)
#define MOACPLIFJOO_MPJPCAIBJHP_OFFSET UNITYSDK_OFFSET(0xCA70AC0)
#define MOACPLIFJOO_NPJMBJCDDOB_OFFSET UNITYSDK_OFFSET(0xCA711A0)
#define MOACPLIFJOO___TICKGAME_B__6_0_OFFSET UNITYSDK_OFFSET(0xCA71670)

inline static constexpr unsigned int MOACPLIFJOO_TypeDefinitionIndex = 80849;

	class MOACPLIFJOO : public ::System::Object
	{
	public:
		::BNLHGENFEHG* PDENFEFCAGN; // 0x10
		::RPG::GameCore::ElfFeverSkillLevelConfig* IHAKEHFIHPA; // 0x18
		::PGBLBOJBDGG* EEFMDEHLLFI; // 0x20
		::System::Int32 IGONLBHEHDI; // 0x28
		::System::Single PJNOEDLBNOH; // 0x2C
		::System::Boolean POHEELFNCOM; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single OGCMGFEJEAJ; // 0x34
		::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FDPALAEIHPB*, ::BNLHGENFEHG*))((::PBYTE)hIl2Cpp + MOACPLIFJOO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOACPLIFJOO_INITIALIZE_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOACPLIFJOO_EXECUTE_OFFSET))(this);
		}

		::System::Void LBHKNBAJOLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOACPLIFJOO_LBHKNBAJOLN_OFFSET))(this);
		}

		::System::Void MPJPCAIBJHP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOACPLIFJOO_MPJPCAIBJHP_OFFSET))(this, a1);
		}

		::System::Void GLBACNCPHHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOACPLIFJOO_GLBACNCPHHF_OFFSET))(this);
		}

		::System::Void KBGKKEJOPHC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOACPLIFJOO_KBGKKEJOPHC_OFFSET))(this, a1);
		}

		::System::Void DGGHIAFCMHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOACPLIFJOO_DGGHIAFCMHD_OFFSET))(this);
		}

		::System::Void NPJMBJCDDOB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOACPLIFJOO_NPJMBJCDDOB_OFFSET))(this, a1);
		}

		::System::Void HDMEGPOCJFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOACPLIFJOO_HDMEGPOCJFH_OFFSET))(this);
		}

		::System::Void __TickGame_b__6_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOACPLIFJOO___TICKGAME_B__6_0_OFFSET))(this);
		}

	};
