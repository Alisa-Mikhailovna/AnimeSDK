#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NABFBNBJNKK;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMPCBEMPJOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC4C9030)
#define KMPCBEMPJOH_GET_FOCUSENTERCOUNT_OFFSET UNITYSDK_OFFSET(0xC4C8E50)
#define KMPCBEMPJOH_GET_ISBUTTONFOCUSED_OFFSET UNITYSDK_OFFSET(0xC4C8E40)
#define KMPCBEMPJOH_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xC4C8E30)
#define KMPCBEMPJOH_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xC4C9020)
#define KMPCBEMPJOH_JKHIHPBHEEP_OFFSET UNITYSDK_OFFSET(0xC4C8E60)

inline static constexpr unsigned int KMPCBEMPJOH_TypeDefinitionIndex = 76829;

	class KMPCBEMPJOH : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsButtonFocused_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _IsFocused_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Int32>* _FocusEnterCount_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::NABFBNBJNKK*>* _Items_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPCBEMPJOH_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsFocused()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPCBEMPJOH_GET_ISFOCUSED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsButtonFocused()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPCBEMPJOH_GET_ISBUTTONFOCUSED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* get_FocusEnterCount()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPCBEMPJOH_GET_FOCUSENTERCOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* JKHIHPBHEEP()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPCBEMPJOH_JKHIHPBHEEP_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::NABFBNBJNKK*>* get_Items()
		{
			return ((::System::Collections::Generic::List_1<::NABFBNBJNKK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPCBEMPJOH_GET_ITEMS_OFFSET))(this);
		}

	};
