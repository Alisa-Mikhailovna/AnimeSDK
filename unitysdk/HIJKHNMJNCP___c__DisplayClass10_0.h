#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInventoryTabType.h"
#include "unitysdk/System/Object.h"
class HCHNHBEKKDI;
class IEHAKILAKOO_HCGCIEMFOGF;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define HIJKHNMJNCP___C__DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3B50)
#define HIJKHNMJNCP___C__DISPLAYCLASS10_0__OPENINVENTORY_B__0_OFFSET UNITYSDK_OFFSET(0x177B4870)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass10_0_TypeDefinitionIndex = 86122;

	class HIJKHNMJNCP___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* skillIDs; // 0x10
		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* miracleIDs; // 0x18
		::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType targetTab; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS10_0_CTOR_OFFSET))(this);
		}

		::HCHNHBEKKDI* _OpenInventory_b__0(::IEHAKILAKOO_HCGCIEMFOGF* a1)
		{
			return ((::HCHNHBEKKDI*(*)(::PVOID, ::IEHAKILAKOO_HCGCIEMFOGF*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS10_0__OPENINVENTORY_B__0_OFFSET))(this, a1);
		}

	};
