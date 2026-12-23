#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DCMCOOMJFNC;
class JPBMKCEONNO;
namespace RPG::GameCore { class GameEntityList; }
namespace RPG::GameCore { class TaskContext; }

#define GEBKNJHOMFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1744EE60)
#define GEBKNJHOMFD_GAOHMPDMDBJ_OFFSET UNITYSDK_OFFSET(0x1744F200)
#define GEBKNJHOMFD_MLFNFMIBPFP_OFFSET UNITYSDK_OFFSET(0x1744F3E0)
#define GEBKNJHOMFD_MNNFOIBHAAF_OFFSET UNITYSDK_OFFSET(0x1744F510)
#define GEBKNJHOMFD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1744EE90)

inline static constexpr unsigned int GEBKNJHOMFD_TypeDefinitionIndex = 57534;

	class GEBKNJHOMFD
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DCMCOOMJFNC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DCMCOOMJFNC*))((::PBYTE)hIl2Cpp + GEBKNJHOMFD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBKNJHOMFD_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void MLFNFMIBPFP(::JPBMKCEONNO* a1, ::RPG::GameCore::GameEntityList* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JPBMKCEONNO*, ::RPG::GameCore::GameEntityList*))((::PBYTE)hIl2Cpp + GEBKNJHOMFD_MLFNFMIBPFP_OFFSET))(this, a1, a2);
		}

		::System::Void MNNFOIBHAAF(::JPBMKCEONNO* a1, ::RPG::GameCore::GameEntityList* a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4)
		{
			return ((::System::Void(*)(::PVOID, ::JPBMKCEONNO*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + GEBKNJHOMFD_MNNFOIBHAAF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void GAOHMPDMDBJ(::RPG::GameCore::GameEntityList* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntityList*))((::PBYTE)hIl2Cpp + GEBKNJHOMFD_GAOHMPDMDBJ_OFFSET))(this, a1);
		}

	};
