#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NEJLIGKNHCC_HBIJPFBBPOL;
namespace RPG::GameCore { class LevelPedestrianV2EmitInfo; }

#define NEJLIGKNHCC_HBIJPFBBPOL_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCBE5190)
#define NEJLIGKNHCC_HBIJPFBBPOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDCD10)
#define NEJLIGKNHCC_HBIJPFBBPOL_MFFIFNOHIDM_OFFSET UNITYSDK_OFFSET(0xCBE4FF0)
#define NEJLIGKNHCC_HBIJPFBBPOL_NKJJNFGGIIA_OFFSET UNITYSDK_OFFSET(0xCBDD070)

inline static constexpr unsigned int NEJLIGKNHCC_HBIJPFBBPOL_TypeDefinitionIndex = 72447;

	class NEJLIGKNHCC_HBIJPFBBPOL : public ::System::Object
	{
	public:
		::RPG::GameCore::LevelPedestrianV2EmitInfo* CIKPBGDIABO; // 0x10
		::System::Int32 GBEANGHBAKA; // 0x18
		::System::Single BJMAMHMCOEL; // 0x1C
		::System::Boolean MGALEEDOJMF; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_HBIJPFBBPOL_CTOR_OFFSET))(this);
		}

		::System::Single MFFIFNOHIDM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_HBIJPFBBPOL_MFFIFNOHIDM_OFFSET))(this);
		}

		::System::Single NKJJNFGGIIA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_HBIJPFBBPOL_NKJJNFGGIIA_OFFSET))(this);
		}

		::System::Int32 CompareTo(::NEJLIGKNHCC_HBIJPFBBPOL* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::NEJLIGKNHCC_HBIJPFBBPOL*))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_HBIJPFBBPOL_COMPARETO_OFFSET))(this, a1);
		}

	};
