#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMEKEGHGMOE.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCatalogContentKind.h"
#include "unitysdk/RPG/Client/TextID.h"
namespace System { class String; }

#define DLMAKPHOCGG_CTOR_OFFSET UNITYSDK_OFFSET(0x11689C60)
#define DLMAKPHOCGG_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x11689C20)
#define DLMAKPHOCGG_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x11689B20)
#define DLMAKPHOCGG_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0x11689BD0)
#define DLMAKPHOCGG_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x11689B60)

inline static constexpr unsigned int DLMAKPHOCGG_TypeDefinitionIndex = 87674;

	class DLMAKPHOCGG : public ::KMEKEGHGMOE
	{
	public:
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DLMAKPHOCGG_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooCatalogContentKind(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMAKPHOCGG_LICEAJDINOM_OFFSET))(this);
		}

		::RPG::Client::TextID MLMGEFIOION()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMAKPHOCGG_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* LNLMELEFIKE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMAKPHOCGG_LNLMELEFIKE_OFFSET))(this);
		}

		::System::Boolean GNNPFBBMFLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMAKPHOCGG_GNNPFBBMFLA_OFFSET))(this);
		}

	};
