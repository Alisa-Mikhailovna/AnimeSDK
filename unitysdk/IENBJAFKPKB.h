#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NDPFOOJIAIJ;
namespace RPG::Client { class GridFightConsumableInfo_GridFightConsumableItemUseParam; }
namespace RPG::Client { class GridFightConsumableItemData; }
namespace System { class String; }

#define IENBJAFKPKB_ALEBBJAFIOG_OFFSET UNITYSDK_OFFSET(0x179FE9C0)
#define IENBJAFKPKB_CTOR_OFFSET UNITYSDK_OFFSET(0x179FEED0)

inline static constexpr unsigned int IENBJAFKPKB_TypeDefinitionIndex = 67663;

	class IENBJAFKPKB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENBJAFKPKB_CTOR_OFFSET))(this);
		}

		::System::Boolean ALEBBJAFIOG(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo_GridFightConsumableItemUseParam* a2, ::NDPFOOJIAIJ* a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo_GridFightConsumableItemUseParam*, ::NDPFOOJIAIJ*, ::System::String*))((::PBYTE)hIl2Cpp + IENBJAFKPKB_ALEBBJAFIOG_OFFSET))(this, a1, a2, a3, a4);
		}

	};
