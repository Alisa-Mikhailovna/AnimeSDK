#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/BJHLHAGONOL.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class AAGLMGHJDII;
class APJDNLGCCMK;
class EOKBDDNBFDN;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingConditionalRandomBranchConfig; }
namespace RPG::GameCore { class BangbooVsChenlingConditionalRandomLoopModifierConfig; }

#define LHFHJCJCEPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A5FC0)
#define LHFHJCJCEPJ_DIBGIPPPNJB_OFFSET UNITYSDK_OFFSET(0xC6A7080)
#define LHFHJCJCEPJ_FNCBAOHPKCK_OFFSET UNITYSDK_OFFSET(0xC6A6320)
#define LHFHJCJCEPJ_HABMNGJJNBA_OFFSET UNITYSDK_OFFSET(0xC6A6190)
#define LHFHJCJCEPJ_HHHIIOABGNO_OFFSET UNITYSDK_OFFSET(0xC6A6610)
#define LHFHJCJCEPJ_JBDNBIIIKEG_OFFSET UNITYSDK_OFFSET(0xC6A6D90)
#define LHFHJCJCEPJ_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC6A6100)
#define LHFHJCJCEPJ_NAHNFNACDDG_OFFSET UNITYSDK_OFFSET(0xC6A6470)

inline static constexpr unsigned int LHFHJCJCEPJ_TypeDefinitionIndex = 82653;

	class LHFHJCJCEPJ : public ::AFNKILGFDBB
	{
	public:
		::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig* IGHAHBNLIJA; // 0x88
		::AAGLMGHJDII* FIELFLPNDAO; // 0x90
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x98
		::System::Boolean ONDDPOGLOMP; // 0xA0
		::System::Byte _padding0[0x3];
		::System::Single GNGJKHOHCOA; // 0xA4
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig* a1, ::EOKBDDNBFDN* a2, ::AAGLMGHJDII* a3, ::OMALHIKKDIJ* a4, ::APJDNLGCCMK* a5, ::HKFPKFFNFLK a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig*, ::EOKBDDNBFDN*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Boolean FNCBAOHPKCK(::BJHLHAGONOL a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BJHLHAGONOL))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_FNCBAOHPKCK_OFFSET))(this, a1);
		}

		::System::Void HHHIIOABGNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_HHHIIOABGNO_OFFSET))(this);
		}

		::System::Single HABMNGJJNBA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_HABMNGJJNBA_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig* NAHNFNACDDG()
		{
			return ((::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_NAHNFNACDDG_OFFSET))(this);
		}

		::System::Boolean JBDNBIIIKEG(::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig*))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_JBDNBIIIKEG_OFFSET))(this, a1);
		}

		::System::Boolean DIBGIPPPNJB(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + LHFHJCJCEPJ_DIBGIPPPNJB_OFFSET))(this, a1);
		}

	};
