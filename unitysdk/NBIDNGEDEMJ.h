#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEKCCAGBHKK.h"
#include "unitysdk/JPIIIECCHEE.h"
class KFELGAIGHAP;
namespace RPG::GameCore { class AdventureLoopAttackDetect; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBIDNGEDEMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2DB90)
#define NBIDNGEDEMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB2DEF0)
#define NBIDNGEDEMJ_LBPGPPICLLE_OFFSET UNITYSDK_OFFSET(0xCB2F340)
#define NBIDNGEDEMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB2F670)
#define NBIDNGEDEMJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB2F920)
#define NBIDNGEDEMJ_TICK_OFFSET UNITYSDK_OFFSET(0xCB2E1B0)

inline static constexpr unsigned int NBIDNGEDEMJ_TypeDefinitionIndex = 60270;

	class NBIDNGEDEMJ : public ::JEKCCAGBHKK
	{
	public:
		::RPG::GameCore::AdventureLoopAttackDetect* IGHAHBNLIJA; // 0x40
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* JDFHJIINFBC; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* NNCDBFCODDD; // 0x50
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* OONGJCPODEA; // 0x58
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* GCDGJEKALDC; // 0x60
		::RPG::GameCore::GameEntity* OBNCKAFDFHI; // 0x68
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x70
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* IKMJKKALGLL; // 0x78
		::System::Collections::Generic::List_1<::System::UInt32>* NBLDJLCLFOG; // 0x80
		::System::Collections::Generic::List_1<::System::UInt32>* LAMENOCGAAH; // 0x88
		::System::Collections::Generic::List_1<::System::UInt32>* OMJCOBGEIEP; // 0x90
		::KFELGAIGHAP* FHABNNPBEIO; // 0x98
		::System::Collections::Generic::List_1<::JPIIIECCHEE>* OCLEOFMMDBB; // 0xA0
		::System::Single DAIJFALCHGO; // 0xA8
		::System::Single OMICMGNDHCF; // 0xAC
		::System::Single HBDJCFFDGDD; // 0xB0
		::System::Single GCCLLGPDKJM; // 0xB4
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureLoopAttackDetect* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureLoopAttackDetect*))((::PBYTE)hIl2Cpp + NBIDNGEDEMJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIDNGEDEMJ_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIDNGEDEMJ_TICK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIDNGEDEMJ_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIDNGEDEMJ_ONTASKRESET_OFFSET))(this);
		}

		::System::Void LBPGPPICLLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIDNGEDEMJ_LBPGPPICLLE_OFFSET))(this);
		}

	};
