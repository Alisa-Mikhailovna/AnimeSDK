#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define LIPIBDAHLGL_BFCOEMACHIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6FA0)
#define LIPIBDAHLGL_BFCOEMACHIJ_GET_HINTLACKEQUIP_OFFSET UNITYSDK_OFFSET(0xC6D73F0)
#define LIPIBDAHLGL_BFCOEMACHIJ_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC6D73E0)

inline static constexpr unsigned int LIPIBDAHLGL_BFCOEMACHIJ_TypeDefinitionIndex = 86870;

	class LIPIBDAHLGL_BFCOEMACHIJ : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _HintLackEquip_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPIBDAHLGL_BFCOEMACHIJ_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPIBDAHLGL_BFCOEMACHIJ_GET_ICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HintLackEquip()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPIBDAHLGL_BFCOEMACHIJ_GET_HINTLACKEQUIP_OFFSET))(this);
		}

	};
