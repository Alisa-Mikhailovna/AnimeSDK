#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHPHCOOMIDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D1F20)
#define JHPHCOOMIDN_GET_FOCUSDEVICEID_OFFSET UNITYSDK_OFFSET(0xC0D1D40)
#define JHPHCOOMIDN_GET_FOCUSTOKEN_OFFSET UNITYSDK_OFFSET(0xC0D1D60)
#define JHPHCOOMIDN_IFNCGMDKJJL_OFFSET UNITYSDK_OFFSET(0xC0D1EE0)
#define JHPHCOOMIDN_JJBPBPCMMCJ_OFFSET UNITYSDK_OFFSET(0xC0D1E50)
#define JHPHCOOMIDN_KMCOKDJFOOF_OFFSET UNITYSDK_OFFSET(0xC0D1D80)
#define JHPHCOOMIDN_OBPLLJAIMBL_OFFSET UNITYSDK_OFFSET(0xC0D1E00)
#define JHPHCOOMIDN_SET_FOCUSDEVICEID_OFFSET UNITYSDK_OFFSET(0xC0D1D50)
#define JHPHCOOMIDN_SET_FOCUSTOKEN_OFFSET UNITYSDK_OFFSET(0xC0D1D70)

inline static constexpr unsigned int JHPHCOOMIDN_TypeDefinitionIndex = 78389;

	class JHPHCOOMIDN : public ::System::Object
	{
	public:
		::System::Int32 _FocusToken_k__BackingField; // 0x10
		::System::UInt32 _FocusDeviceId_k__BackingField; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_FocusDeviceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_GET_FOCUSDEVICEID_OFFSET))(this);
		}

		::System::Void set_FocusDeviceId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_SET_FOCUSDEVICEID_OFFSET))(this, a1);
		}

		::System::Int32 get_FocusToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_GET_FOCUSTOKEN_OFFSET))(this);
		}

		::System::Void set_FocusToken(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_SET_FOCUSTOKEN_OFFSET))(this, a1);
		}

		::System::Void KMCOKDJFOOF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_KMCOKDJFOOF_OFFSET))(this, a1);
		}

		::System::Boolean JJBPBPCMMCJ(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_JJBPBPCMMCJ_OFFSET))(this, a1);
		}

		::System::UInt32 IFNCGMDKJJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_IFNCGMDKJJL_OFFSET))(this);
		}

		::System::Void OBPLLJAIMBL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JHPHCOOMIDN_OBPLLJAIMBL_OFFSET))(this, a1);
		}

	};
