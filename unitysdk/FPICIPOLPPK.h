#pragma once
#include "unitysdk/unitysdk.h"
class GMBDKAAEDOJ;
namespace RPG::GameCore { class TaskContext; }

#define FPICIPOLPPK_CTOR_OFFSET UNITYSDK_OFFSET(0x17349B40)
#define FPICIPOLPPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17349B70)
#define FPICIPOLPPK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17349BB0)
#define FPICIPOLPPK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1734A050)

inline static constexpr unsigned int FPICIPOLPPK_TypeDefinitionIndex = 55739;

	class FPICIPOLPPK
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GMBDKAAEDOJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::GMBDKAAEDOJ*))((::PBYTE)hIl2Cpp + FPICIPOLPPK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPICIPOLPPK_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPICIPOLPPK_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPICIPOLPPK_ONTASKRESET_OFFSET))(this);
		}

	};
