#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftAttributeType.h"
#include "unitysdk/System/Object.h"
class DGKFMEELDNN_MBAOIFOKHBH;
class EEFEDNHNOJO;
class PJPPGJEDCOG;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }

#define DGKFMEELDNN_MBAOIFOKHBH___C__DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x10366FE0)
#define DGKFMEELDNN_MBAOIFOKHBH___C__DISPLAYCLASS8_0___CREATEATTRIBUTEITEMS_B__0_OFFSET UNITYSDK_OFFSET(0x10367110)

inline static constexpr unsigned int DGKFMEELDNN_MBAOIFOKHBH___c__DisplayClass8_0_TypeDefinitionIndex = 84214;

	class DGKFMEELDNN_MBAOIFOKHBH___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::RPG::Client::MechCraft::MechCraftAttributeType>* availableTypes; // 0x10
		::System::Collections::Generic::IReadOnlyCollection_1<::RPG::Client::MechCraft::MechCraftAttributeType>* selectedAttributeTypes; // 0x18
		::DGKFMEELDNN_MBAOIFOKHBH* __4__this; // 0x20
		::PJPPGJEDCOG* requirementConfig; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKFMEELDNN_MBAOIFOKHBH___C__DISPLAYCLASS8_0_CTOR_OFFSET))(this);
		}

		::EEFEDNHNOJO* __CreateAttributeItems_b__0(::RPG::Client::MechCraft::MechCraftAttributeType a1)
		{
			return ((::EEFEDNHNOJO*(*)(::PVOID, ::RPG::Client::MechCraft::MechCraftAttributeType))((::PBYTE)hIl2Cpp + DGKFMEELDNN_MBAOIFOKHBH___C__DISPLAYCLASS8_0___CREATEATTRIBUTEITEMS_B__0_OFFSET))(this, a1);
		}

	};
