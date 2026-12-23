#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/Pet/PetSummonStateType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define PJJKDGFODDL_PDEJOLMNLEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DB6C0)

inline static constexpr unsigned int PJJKDGFODDL_PDEJOLMNLEJ_TypeDefinitionIndex = 79208;

	class PJJKDGFODDL_PDEJOLMNLEJ : public ::System::Object
	{
	public:
		::System::String* NKLKAPHGILE; // 0x10
		::System::String* AOKHJKEIGEE; // 0x18
		::RPG::Client::Pet::PetSummonStateType FCGFFAJIBKA; // 0x20
		::System::Boolean HPKLKJLBAKH; // 0x24
		::System::Boolean BBHDFDFPCNG; // 0x25
		::System::Boolean NGCEPPGMCJC; // 0x26
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJKDGFODDL_PDEJOLMNLEJ_CTOR_OFFSET))(this);
		}

	};
