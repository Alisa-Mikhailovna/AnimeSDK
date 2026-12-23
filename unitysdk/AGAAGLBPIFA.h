#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GridFightGameModifier.h"
class NJKFOJJDGGG;

#define AGAAGLBPIFA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC3DB0)
#define AGAAGLBPIFA_EKLPOKOGHMC_OFFSET UNITYSDK_OFFSET(0xDAC3DC0)
#define AGAAGLBPIFA_NEJDALLPIMG_OFFSET UNITYSDK_OFFSET(0xDAC3E60)

inline static constexpr unsigned int AGAAGLBPIFA_TypeDefinitionIndex = 67788;

	class AGAAGLBPIFA : public ::RPG::Client::GridFightGameModifier
	{
	public:
		::System::Void _ctor(::NJKFOJJDGGG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJKFOJJDGGG*))((::PBYTE)hIl2Cpp + AGAAGLBPIFA_CTOR_OFFSET))(this, a1);
		}

		::System::Int64 EKLPOKOGHMC()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAAGLBPIFA_EKLPOKOGHMC_OFFSET))(this);
		}

		::System::Int64 NEJDALLPIMG()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAAGLBPIFA_NEJDALLPIMG_OFFSET))(this);
		}

	};
