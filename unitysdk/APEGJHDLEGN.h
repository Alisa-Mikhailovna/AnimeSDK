#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class CaptureLocalPlayer; }
namespace RPG::GameCore { class TaskContext; }

#define APEGJHDLEGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1767E4B0)
#define APEGJHDLEGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767E4C0)
#define APEGJHDLEGN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1767E500)
#define APEGJHDLEGN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1767E660)
#define APEGJHDLEGN_TICK_OFFSET UNITYSDK_OFFSET(0x1767E6B0)

inline static constexpr unsigned int APEGJHDLEGN_TypeDefinitionIndex = 54870;

	class APEGJHDLEGN : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::GameCore::CaptureLocalPlayer* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CaptureLocalPlayer* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CaptureLocalPlayer*))((::PBYTE)hIl2Cpp + APEGJHDLEGN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEGJHDLEGN_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEGJHDLEGN_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEGJHDLEGN_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APEGJHDLEGN_TICK_OFFSET))(this, a1);
		}

	};
