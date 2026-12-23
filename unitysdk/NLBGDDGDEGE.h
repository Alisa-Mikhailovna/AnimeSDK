#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CIIBMCPDOEG;
class FFOAFCPMFCA;
class OLKIGNMJDMA;
namespace RPG::Client::ComicDessert { class ComicDessertUpgradeViewModel; }

#define NLBGDDGDEGE_CTOR_OFFSET UNITYSDK_OFFSET(0xCCF6F00)
#define NLBGDDGDEGE_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0xCCF6F80)

inline static constexpr unsigned int NLBGDDGDEGE_TypeDefinitionIndex = 78351;

	class NLBGDDGDEGE : public ::System::Object
	{
	public:
		::CIIBMCPDOEG* JAIBNHJHJIO; // 0x10
		::OLKIGNMJDMA* NAOOPJJJDJL; // 0x18
		::FFOAFCPMFCA* GCFHKJJNIFH; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBGDDGDEGE_CTOR_OFFSET))(this);
		}

		::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertUpgradeViewModel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ComicDessert::ComicDessertUpgradeViewModel*))((::PBYTE)hIl2Cpp + NLBGDDGDEGE_JMAEMEFEPHB_OFFSET))(this, a1);
		}

	};
