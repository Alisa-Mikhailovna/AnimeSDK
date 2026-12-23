#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class BNBOAMEBAOE;
class GELIALJDFBL;
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class WaitUIOnTop; }
namespace System { class Object; }

#define EOBMAAIMOAC_AIJLDADIBNM_OFFSET UNITYSDK_OFFSET(0x16F93780)
#define EOBMAAIMOAC_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0x16F93E40)
#define EOBMAAIMOAC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F93720)
#define EOBMAAIMOAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F93730)
#define EOBMAAIMOAC_EHGDDIOILDD_OFFSET UNITYSDK_OFFSET(0x16F93CA0)
#define EOBMAAIMOAC_FBGHGOFHLAA_OFFSET UNITYSDK_OFFSET(0x16F938A0)
#define EOBMAAIMOAC_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0x16F93AD0)
#define EOBMAAIMOAC_MGNJPPKOKMG_OFFSET UNITYSDK_OFFSET(0x16F93CF0)
#define EOBMAAIMOAC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F93830)
#define EOBMAAIMOAC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F93B90)
#define EOBMAAIMOAC_TICK_OFFSET UNITYSDK_OFFSET(0x16F93BE0)

inline static constexpr unsigned int EOBMAAIMOAC_TypeDefinitionIndex = 61354;

	class EOBMAAIMOAC : public ::GELIALJDFBL
	{
	public:
		::GELIALJDFBL* JLMAKNFAEBH; // 0x18
		::RPG::GameCore::WaitUIOnTop* OFKGLJOAMLD; // 0x20
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
		::System::Boolean DPHJKLIOLEL; // 0x30
		::System::Boolean JMEFAHHJJCM; // 0x31
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitUIOnTop* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitUIOnTop*))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_TICK_OFFSET))(this, a1);
		}

		::System::Boolean FBGHGOFHLAA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_FBGHGOFHLAA_OFFSET))(this);
		}

		::System::Void IEOGLIENPMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_IEOGLIENPMN_OFFSET))(this);
		}

		::System::Void AIJLDADIBNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_AIJLDADIBNM_OFFSET))(this);
		}

		::System::Void MGNJPPKOKMG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_MGNJPPKOKMG_OFFSET))(this, a1);
		}

		::System::Void EHGDDIOILDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_EHGDDIOILDD_OFFSET))(this);
		}

		::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNBOAMEBAOE*))((::PBYTE)hIl2Cpp + EOBMAAIMOAC_BKPGNCBNMGP_OFFSET))(this, a1);
		}

	};
