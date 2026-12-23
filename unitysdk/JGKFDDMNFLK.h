#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define JGKFDDMNFLK_CTOR_OFFSET UNITYSDK_OFFSET(0xC099CA0)
#define JGKFDDMNFLK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC099C50)
#define JGKFDDMNFLK_GET_BALLSTATE_OFFSET UNITYSDK_OFFSET(0xC099BD0)
#define JGKFDDMNFLK_GET_ISHOVERED_OFFSET UNITYSDK_OFFSET(0xC099BF0)
#define JGKFDDMNFLK_GET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0xC099C10)
#define JGKFDDMNFLK_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC099C30)
#define JGKFDDMNFLK_SET_BALLSTATE_OFFSET UNITYSDK_OFFSET(0xC099BE0)
#define JGKFDDMNFLK_SET_ISHOVERED_OFFSET UNITYSDK_OFFSET(0xC099C00)
#define JGKFDDMNFLK_SET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0xC099C20)
#define JGKFDDMNFLK_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC099C40)

inline static constexpr unsigned int JGKFDDMNFLK_TypeDefinitionIndex = 87963;

	class JGKFDDMNFLK : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsHovered_k__BackingField; // 0x10
		::R3::Observable_1<::System::String*>* _BallState_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x20
		::R3::Observable_1<::System::Boolean>* _IsPressed_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_BallState()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_GET_BALLSTATE_OFFSET))(this);
		}

		::System::Void set_BallState(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_SET_BALLSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsHovered()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_GET_ISHOVERED_OFFSET))(this);
		}

		::System::Void set_IsHovered(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_SET_ISHOVERED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsPressed()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_GET_ISPRESSED_OFFSET))(this);
		}

		::System::Void set_IsPressed(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_SET_ISPRESSED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKFDDMNFLK_DISPOSE_OFFSET))(this);
		}

	};
