#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define NABFBNBJNKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB3F10)
#define NABFBNBJNKK_GET_CANFOCUS_OFFSET UNITYSDK_OFFSET(0xCAB3EF0)
#define NABFBNBJNKK_GET_ISINITIALFOCUSTARGET_OFFSET UNITYSDK_OFFSET(0xCAB3F00)
#define NABFBNBJNKK_GET_LABEL_OFFSET UNITYSDK_OFFSET(0xCAB3EE0)

inline static constexpr unsigned int NABFBNBJNKK_TypeDefinitionIndex = 76832;

	class NABFBNBJNKK : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsInitialFocusTarget_k__BackingField; // 0x10
		::System::String* _Label_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* _CanFocus_k__BackingField; // 0x20
		::System::Void _ctor(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NABFBNBJNKK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_Label()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABFBNBJNKK_GET_LABEL_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_CanFocus()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABFBNBJNKK_GET_CANFOCUS_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsInitialFocusTarget()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABFBNBJNKK_GET_ISINITIALFOCUSTARGET_OFFSET))(this);
		}

	};
