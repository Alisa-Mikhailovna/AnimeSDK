#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GridFightTrailblazeGood.h"
#include "unitysdk/RPG/Client/GridFightTrailblazeGoodDisplayType.h"
class AMNAMDLMADK;
namespace RPG::Client { class GridFightBonusDropData; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE657DD0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_BONUSDROPLIST_OFFSET UNITYSDK_OFFSET(0xE657F70)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE6581B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE657F80)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVECONSUMABLEDISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE6585B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE6582A0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE658000)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightTrailblazeBonusGood_TypeDefinitionIndex = 68474;

	class GridFightTrailblazeBonusGood : public ::RPG::Client::GridFightTrailblazeGood
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::GridFightBonusDropData*>* _BonusDropList_k__BackingField; // 0x50
		::System::Void _ctor(::AMNAMDLMADK* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::AMNAMDLMADK*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::List_1<::RPG::Client::GridFightBonusDropData*>* get_BonusDropList()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::GridFightBonusDropData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_BONUSDROPLIST_OFFSET))(this);
		}

		::RPG::Client::GridFightTrailblazeGoodDisplayType get_DisplayType()
		{
			return ((::RPG::Client::GridFightTrailblazeGoodDisplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYTYPE_OFFSET))(this);
		}

		::System::Object* get_DisplayObj()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_GET_DISPLAYOBJ_OFFSET))(this);
		}

		static ::RPG::Client::GridFightTrailblazeGoodDisplayType ResolveDisplayType(::RPG::Client::GridFightBonusDropData* a1)
		{
			return ((::RPG::Client::GridFightTrailblazeGoodDisplayType(*)(::RPG::Client::GridFightBonusDropData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYTYPE_OFFSET))(a1);
		}

		static ::System::Object* ResolveDisplayObj(::RPG::Client::GridFightBonusDropData* a1)
		{
			return ((::System::Object*(*)(::RPG::Client::GridFightBonusDropData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVEDISPLAYOBJ_OFFSET))(a1);
		}

		static ::System::Object* ResolveConsumableDisplayObj(::RPG::Client::GridFightBonusDropData* a1)
		{
			return ((::System::Object*(*)(::RPG::Client::GridFightBonusDropData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBONUSGOOD_RESOLVECONSUMABLEDISPLAYOBJ_OFFSET))(a1);
		}

	};
}
