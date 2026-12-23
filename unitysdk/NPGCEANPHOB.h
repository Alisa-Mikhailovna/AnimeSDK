#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class IFNNDOEIBOP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define NPGCEANPHOB_CTOR_OFFSET UNITYSDK_OFFSET(0xCDADB90)
#define NPGCEANPHOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDADBA0)
#define NPGCEANPHOB_DKPHFOGFAGI_OFFSET UNITYSDK_OFFSET(0xCDADAF0)
#define NPGCEANPHOB_GET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xCDADB70)
#define NPGCEANPHOB_GET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xCDADB30)
#define NPGCEANPHOB_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xCDADB50)
#define NPGCEANPHOB_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xCDADAE0)
#define NPGCEANPHOB_SET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xCDADB80)
#define NPGCEANPHOB_SET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xCDADB40)
#define NPGCEANPHOB_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xCDADB60)

inline static constexpr unsigned int NPGCEANPHOB_TypeDefinitionIndex = 86536;

	class NPGCEANPHOB : public ::System::Object
	{
	public:
		::R3::Observer_1<::R3::Unit>* _EditSlot_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsInteractable_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsEquipped_k__BackingField; // 0x20
		::IFNNDOEIBOP* OJKNHCBIJPC; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 _MiracleID_k__BackingField; // 0x34
		::System::Void _ctor(::System::UInt32 a1, ::IFNNDOEIBOP* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::IFNNDOEIBOP*))((::PBYTE)hIl2Cpp + NPGCEANPHOB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_MiracleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGCEANPHOB_GET_MIRACLEID_OFFSET))(this);
		}

		::IFNNDOEIBOP* DKPHFOGFAGI()
		{
			return ((::IFNNDOEIBOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGCEANPHOB_DKPHFOGFAGI_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsEquipped()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGCEANPHOB_GET_ISEQUIPPED_OFFSET))(this);
		}

		::System::Void set_IsEquipped(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NPGCEANPHOB_SET_ISEQUIPPED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInteractable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGCEANPHOB_GET_ISINTERACTABLE_OFFSET))(this);
		}

		::System::Void set_IsInteractable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NPGCEANPHOB_SET_ISINTERACTABLE_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_EditSlot()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGCEANPHOB_GET_EDITSLOT_OFFSET))(this);
		}

		::System::Void set_EditSlot(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + NPGCEANPHOB_SET_EDITSLOT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGCEANPHOB_DISPOSE_OFFSET))(this);
		}

	};
