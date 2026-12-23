#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class MFPIHMCMONL;
class NGDBMBLAMEF;
namespace RPG::GameCore { class GameEntity; }

#define FFLGILJOEGH_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0x1718EC40)
#define FFLGILJOEGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1718ED20)
#define FFLGILJOEGH__ONBIND_OFFSET UNITYSDK_OFFSET(0x1718EB80)

inline static constexpr unsigned int FFLGILJOEGH_TypeDefinitionIndex = 74956;

	class FFLGILJOEGH : public ::FMPCODLIOLG
	{
	public:
		::NGDBMBLAMEF* PODEIFDONLC; // 0x68
		::MFPIHMCMONL* OENDKKCKOEG; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLGILJOEGH_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLGILJOEGH__ONBIND_OFFSET))(this);
		}

		::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + FFLGILJOEGH_CAJFDDIBPMI_OFFSET))(this, a1);
		}

	};
