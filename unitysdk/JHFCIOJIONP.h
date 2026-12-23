#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define JHFCIOJIONP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC0B5290)
#define JHFCIOJIONP_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B53A0)
#define JHFCIOJIONP_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC0B52E0)
#define JHFCIOJIONP_DOGONNEEEOI_OFFSET UNITYSDK_OFFSET(0xC0B5280)
#define JHFCIOJIONP_HDNHBCHJMLN_OFFSET UNITYSDK_OFFSET(0xC0B5340)

inline static constexpr unsigned int JHFCIOJIONP_TypeDefinitionIndex = 60181;

	class JHFCIOJIONP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* OCGEPPOBEPF; // 0x10
		::System::Int32 KAAOIFKEBGH; // 0x18
		::System::Boolean FHKAIANBPKH; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFCIOJIONP_CTOR_OFFSET))(this);
		}

		::System::Boolean DOGONNEEEOI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFCIOJIONP_DOGONNEEEOI_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFCIOJIONP_CLEAR_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JHFCIOJIONP_DLAILGNMFGI_OFFSET))(this, a1, a2);
		}

		::System::Void HDNHBCHJMLN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHFCIOJIONP_HDNHBCHJMLN_OFFSET))(this, a1);
		}

	};
