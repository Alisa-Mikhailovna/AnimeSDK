#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class NGCOKAIKPHC;
namespace RPG::Client { class LuaUIController; }
namespace RPG::GameCore { class TaskContext; }

#define ABADODLOIBB_CTOR_OFFSET UNITYSDK_OFFSET(0xBA915C0)
#define ABADODLOIBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA915D0)
#define ABADODLOIBB_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xBA91D60)
#define ABADODLOIBB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA917B0)
#define ABADODLOIBB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBA916C0)
#define ABADODLOIBB_TICK_OFFSET UNITYSDK_OFFSET(0xBA91D00)

inline static constexpr unsigned int ABADODLOIBB_TypeDefinitionIndex = 57945;

	class ABADODLOIBB : public ::GELIALJDFBL
	{
	public:
		::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NGCOKAIKPHC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::NGCOKAIKPHC*))((::PBYTE)hIl2Cpp + ABADODLOIBB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABADODLOIBB_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABADODLOIBB_ONTASKRESET_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABADODLOIBB_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ABADODLOIBB_TICK_OFFSET))(this, a1);
		}

		::System::Void JNIKOAEAEHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABADODLOIBB_JNIKOAEAEHB_OFFSET))(this);
		}

	};
