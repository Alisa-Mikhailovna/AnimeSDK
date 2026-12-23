#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MapRotation/EffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace RPG::Client { class MapNpcDef; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEBBBNOOCFO_EDGODKKAIEB_BAHBJMACJNA_OFFSET UNITYSDK_OFFSET(0xD1859A0)
#define PEBBBNOOCFO_EDGODKKAIEB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD187180)
#define PEBBBNOOCFO_EDGODKKAIEB_CPLJLJPLLNC_OFFSET UNITYSDK_OFFSET(0xD1860E0)
#define PEBBBNOOCFO_EDGODKKAIEB_CTOR_OFFSET UNITYSDK_OFFSET(0xD186080)

inline static constexpr unsigned int PEBBBNOOCFO_EDGODKKAIEB_TypeDefinitionIndex = 63143;

	class PEBBBNOOCFO_EDGODKKAIEB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* KBKIKFGJBII; // 0x10
		::RPG::Client::MapNpcDef* ODOBMHNHNEB; // 0x18
		::System::UInt32 GJPPHJMHBPF; // 0x20
		::RPG::Client::MapRotation::EffectType DLMINHHKKMK; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_EDGODKKAIEB_CTOR_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::UInt32, ::System::UInt32> CPLJLJPLLNC()
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_EDGODKKAIEB_CPLJLJPLLNC_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_EDGODKKAIEB_CLEAR_OFFSET))(this);
		}

		::System::Boolean BAHBJMACJNA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_EDGODKKAIEB_BAHBJMACJNA_OFFSET))(this);
		}

	};
