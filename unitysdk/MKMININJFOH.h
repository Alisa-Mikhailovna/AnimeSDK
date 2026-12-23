#pragma once
#include "unitysdk/unitysdk.h"
class NJFHGODIBPN;
class NJFHGODIBPN_APAKABJFNJJ;
namespace RPG::GameCore { class SO_PlayInteractOnPoint; }
namespace RPG::GameCore { class TaskContext; }

#define MKMININJFOH_AGKNJDPHJEG_OFFSET UNITYSDK_OFFSET(0xC9EA3B0)
#define MKMININJFOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E9E80)
#define MKMININJFOH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9E9F00)
#define MKMININJFOH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9E9F90)
#define MKMININJFOH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9EA310)

inline static constexpr unsigned int MKMININJFOH_TypeDefinitionIndex = 54340;

	class MKMININJFOH
	{
	public:
		::NJFHGODIBPN_APAKABJFNJJ* IAHKANFGGDM; // 0x40
		::NJFHGODIBPN* CPIIOIPAAKK; // 0x48
		::System::Boolean IDENJCNNPLA; // 0x50
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SO_PlayInteractOnPoint* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_PlayInteractOnPoint*))((::PBYTE)hIl2Cpp + MKMININJFOH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMININJFOH_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMININJFOH_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMININJFOH_ONTASKRESET_OFFSET))(this);
		}

		::System::Void AGKNJDPHJEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMININJFOH_AGKNJDPHJEG_OFFSET))(this);
		}

	};
