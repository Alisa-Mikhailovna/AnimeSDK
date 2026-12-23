#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EnviromentControlPriority.h"
#include "unitysdk/System/Object.h"
class DMKNKKKMMHK_FLKHCKHDLNK;
class GGJFAFONDHN;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x11CC7740)
#define DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0x11CC75A0)
#define DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC79D0)

inline static constexpr unsigned int DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_TypeDefinitionIndex = 51385;

	class DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO : public ::System::Object
	{
	public:
		::System::Collections::Generic::Stack_1<::System::Object*>* PLPNIKALEBA; // 0x10
		::System::Int32 GLLLIKDBLCL; // 0x18
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_CTOR_OFFSET))(this, a1);
		}

		::DMKNKKKMMHK_FLKHCKHDLNK* COKMDIMBLHN(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2)
		{
			return ((::DMKNKKKMMHK_FLKHCKHDLNK*(*)(::PVOID, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_COKMDIMBLHN_OFFSET))(this, a1, a2);
		}

		::System::Void ABKBOGIGAEH(::DMKNKKKMMHK_FLKHCKHDLNK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DMKNKKKMMHK_FLKHCKHDLNK*))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_ABKBOGIGAEH_OFFSET))(this, a1);
		}

	};
