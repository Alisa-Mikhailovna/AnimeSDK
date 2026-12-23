#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class FinishRogueAeonTalk; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define EFGOEFCCMNE_CTOR_OFFSET UNITYSDK_OFFSET(0x162E6530)
#define EFGOEFCCMNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162E6540)
#define EFGOEFCCMNE_IIDFGKLDGDD_OFFSET UNITYSDK_OFFSET(0x162E66F0)
#define EFGOEFCCMNE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x162E6580)
#define EFGOEFCCMNE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x162E6640)
#define EFGOEFCCMNE_TICK_OFFSET UNITYSDK_OFFSET(0x162E6690)

inline static constexpr unsigned int EFGOEFCCMNE_TypeDefinitionIndex = 60496;

	class EFGOEFCCMNE : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::FinishRogueAeonTalk* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FinishRogueAeonTalk* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FinishRogueAeonTalk*))((::PBYTE)hIl2Cpp + EFGOEFCCMNE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGOEFCCMNE_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGOEFCCMNE_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGOEFCCMNE_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EFGOEFCCMNE_TICK_OFFSET))(this, a1);
		}

		::System::Void IIDFGKLDGDD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EFGOEFCCMNE_IIDFGKLDGDD_OFFSET))(this, a1);
		}

	};
