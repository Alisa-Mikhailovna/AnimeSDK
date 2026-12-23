#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLKIJPKFOFO.h"
namespace RPG::AvatarSystem { class IAvatar; }
namespace RPG::Client { class GridFightRole; }

#define HPIFLAGGEKL_CTOR_OFFSET UNITYSDK_OFFSET(0x178B3F90)
#define HPIFLAGGEKL_DPJAHBLOBOM_OFFSET UNITYSDK_OFFSET(0x178B3F40)

inline static constexpr unsigned int HPIFLAGGEKL_TypeDefinitionIndex = 68081;

	class HPIFLAGGEKL : public ::DLKIJPKFOFO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIFLAGGEKL_CTOR_OFFSET))(this);
		}

		::RPG::AvatarSystem::IAvatar* DPJAHBLOBOM(::RPG::Client::GridFightRole* a1)
		{
			return ((::RPG::AvatarSystem::IAvatar*(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + HPIFLAGGEKL_DPJAHBLOBOM_OFFSET))(this, a1);
		}

	};
