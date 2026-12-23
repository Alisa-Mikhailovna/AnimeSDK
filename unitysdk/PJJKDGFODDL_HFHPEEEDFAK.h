#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/Pet/PetSummonStateType.h"
#include "unitysdk/System/Object.h"

#define PJJKDGFODDL_HFHPEEEDFAK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D9410)

inline static constexpr unsigned int PJJKDGFODDL_HFHPEEEDFAK_TypeDefinitionIndex = 79207;

	class PJJKDGFODDL_HFHPEEEDFAK : public ::System::Object
	{
	public:
		::RPG::Client::Pet::PetSummonStateType FCGFFAJIBKA; // 0x10
		::System::UInt32 JOFILPECKGK; // 0x14
		::System::Boolean COODLMKOHEP; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 OHDHOAIIIAH; // 0x1C
		::System::UInt32 MIPCILCJBMP; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJKDGFODDL_HFHPEEEDFAK_CTOR_OFFSET))(this);
		}

	};
