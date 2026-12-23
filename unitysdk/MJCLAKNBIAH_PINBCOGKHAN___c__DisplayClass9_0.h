#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftAttributeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
class HEKHCLACHJE;

#define MJCLAKNBIAH_PINBCOGKHAN___C__DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9ADBC0)
#define MJCLAKNBIAH_PINBCOGKHAN___C__DISPLAYCLASS9_0___CREATEATTRIBUTELEVELS_B__0_OFFSET UNITYSDK_OFFSET(0xC9ADE30)

inline static constexpr unsigned int MJCLAKNBIAH_PINBCOGKHAN___c__DisplayClass9_0_TypeDefinitionIndex = 84428;

	class MJCLAKNBIAH_PINBCOGKHAN___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::HEKHCLACHJE* targetAttributeLevels; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCLAKNBIAH_PINBCOGKHAN___C__DISPLAYCLASS9_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __CreateAttributeLevels_b__0(::System::Collections::Generic::KeyValuePair_2<::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32>))((::PBYTE)hIl2Cpp + MJCLAKNBIAH_PINBCOGKHAN___C__DISPLAYCLASS9_0___CREATEATTRIBUTELEVELS_B__0_OFFSET))(this, a1);
		}

	};
