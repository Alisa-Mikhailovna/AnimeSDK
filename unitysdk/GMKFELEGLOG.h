#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class UnDefineDynamicString; }

#define GMKFELEGLOG_CTOR_OFFSET UNITYSDK_OFFSET(0x175747C0)
#define GMKFELEGLOG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175747D0)
#define GMKFELEGLOG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17574810)
#define GMKFELEGLOG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17574A50)
#define GMKFELEGLOG_TICK_OFFSET UNITYSDK_OFFSET(0x17574AA0)

inline static constexpr unsigned int GMKFELEGLOG_TypeDefinitionIndex = 58115;

	class GMKFELEGLOG : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::GameCore::UnDefineDynamicString* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UnDefineDynamicString* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UnDefineDynamicString*))((::PBYTE)hIl2Cpp + GMKFELEGLOG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKFELEGLOG_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKFELEGLOG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKFELEGLOG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMKFELEGLOG_TICK_OFFSET))(this, a1);
		}

	};
