#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class LuaUIController; }
namespace RPG::Client::ComicDessert { class ComicDessertLoadingViewModel; }
namespace RPG::Client::Promises { class IPromise; }
namespace RPG::Client::Promises { class Promise; }

#define LNDPPEDGDGK_GFHHHONNANG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A5C80)

inline static constexpr unsigned int LNDPPEDGDGK_GFHHHONNANG_TypeDefinitionIndex = 78360;

	class LNDPPEDGDGK_GFHHHONNANG : public ::System::Object
	{
	public:
		::RPG::Client::Promises::IPromise* ACFOPAANMAD; // 0x10
		::RPG::Client::LuaUIController* JIIKAEMELPJ; // 0x18
		::RPG::Client::Promises::Promise* IIHHCNIDBKD; // 0x20
		::RPG::Client::ComicDessert::ComicDessertLoadingViewModel* NONBAAINLPB; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDPPEDGDGK_GFHHHONNANG_CTOR_OFFSET))(this);
		}

	};
