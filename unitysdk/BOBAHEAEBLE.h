#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LHFACHNPGDH;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }

#define BOBAHEAEBLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD138190)
#define BOBAHEAEBLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD138140)
#define BOBAHEAEBLE_GET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380A0)
#define BOBAHEAEBLE_GET_HASCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380E0)
#define BOBAHEAEBLE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD138100)
#define BOBAHEAEBLE_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD138120)
#define BOBAHEAEBLE_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380C0)
#define BOBAHEAEBLE_SET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380B0)
#define BOBAHEAEBLE_SET_HASCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380F0)
#define BOBAHEAEBLE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD138110)
#define BOBAHEAEBLE_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD138130)
#define BOBAHEAEBLE_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD1380D0)

inline static constexpr unsigned int BOBAHEAEBLE_TypeDefinitionIndex = 87959;

	class BOBAHEAEBLE : public ::System::Object
	{
	public:
		::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* _Items_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _HasCount_k__BackingField; // 0x18
		::R3::Observable_1<::System::UInt32>* _CurrentCount_k__BackingField; // 0x20
		::R3::Observable_1<::System::UInt32>* _MaxCount_k__BackingField; // 0x28
		::R3::Observable_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_CurrentCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_GET_CURRENTCOUNT_OFFSET))(this);
		}

		::System::Void set_CurrentCount(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_SET_CURRENTCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_MaxCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_GET_MAXCOUNT_OFFSET))(this);
		}

		::System::Void set_MaxCount(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_SET_MAXCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasCount()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_GET_HASCOUNT_OFFSET))(this);
		}

		::System::Void set_HasCount(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_SET_HASCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_GET_ISVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_SET_ISVISIBLE_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* get_Items()
		{
			return ((::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_GET_ITEMS_OFFSET))(this);
		}

		::System::Void set_Items(::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>*))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_SET_ITEMS_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBAHEAEBLE_DISPOSE_OFFSET))(this);
		}

	};
