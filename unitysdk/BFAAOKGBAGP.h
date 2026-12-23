#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class BlockSubmitEvents; }
namespace RPG::GameCore { class TaskContext; }

#define BFAAOKGBAGP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF06A90)
#define BFAAOKGBAGP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF06AA0)
#define BFAAOKGBAGP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF06AE0)
#define BFAAOKGBAGP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBF06B70)
#define BFAAOKGBAGP_TICK_OFFSET UNITYSDK_OFFSET(0xBF06BC0)

inline static constexpr unsigned int BFAAOKGBAGP_TypeDefinitionIndex = 54772;

	class BFAAOKGBAGP : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::BlockSubmitEvents* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::BlockSubmitEvents* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BlockSubmitEvents*))((::PBYTE)hIl2Cpp + BFAAOKGBAGP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAAOKGBAGP_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAAOKGBAGP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAAOKGBAGP_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFAAOKGBAGP_TICK_OFFSET))(this, a1);
		}

	};
