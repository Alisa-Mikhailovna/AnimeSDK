#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LMNEKOLMGEM.h"
namespace RPG::AvatarSystem { class AvatarPath; }

#define NOBCAKJMGPH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD8C5F0)
#define NOBCAKJMGPH_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8C6E0)

inline static constexpr unsigned int NOBCAKJMGPH_TypeDefinitionIndex = 65205;

	class NOBCAKJMGPH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBCAKJMGPH_CTOR_OFFSET))(this);
		}

		::RPG::AvatarSystem::AvatarPath* BPLPBPMEODA(::LMNEKOLMGEM a1)
		{
			return ((::RPG::AvatarSystem::AvatarPath*(*)(::PVOID, ::LMNEKOLMGEM))((::PBYTE)hIl2Cpp + NOBCAKJMGPH_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
