#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define NJGPJKGFCBI_CTOR_OFFSET UNITYSDK_OFFSET(0x2AA40)
#define NJGPJKGFCBI_GET_CUTINDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0x1D10)
#define NJGPJKGFCBI_GET_CUTINID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NJGPJKGFCBI_GET_ENDCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define NJGPJKGFCBI_GET_STARTCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define NJGPJKGFCBI_GET_TOASTDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0x1C80)
#define NJGPJKGFCBI_GET_TOASTHASDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0x2A380)
#define NJGPJKGFCBI_OEBILDMLHJB_OFFSET UNITYSDK_OFFSET(0xCCA1070)

inline static constexpr unsigned int NJGPJKGFCBI_TypeDefinitionIndex = 82538;

	struct alignas(8) NJGPJKGFCBI
	{
		::System::UInt32 _CutinID_k__BackingField; // 0x10
		::System::Single _CutinDisplayDuration_k__BackingField; // 0x14
		::System::Boolean _ToastHasDisplayDuration_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single _ToastDisplayDuration_k__BackingField; // 0x1C
		::System::String* _StartCustomString_k__BackingField; // 0x20
		::System::String* _EndCustomString_k__BackingField; // 0x28
		::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, ::System::String* a5, ::System::String* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Single, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::UInt32 get_CutinID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_GET_CUTINID_OFFSET))(this);
		}

		::System::Single get_CutinDisplayDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_GET_CUTINDISPLAYDURATION_OFFSET))(this);
		}

		::System::Boolean get_ToastHasDisplayDuration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_GET_TOASTHASDISPLAYDURATION_OFFSET))(this);
		}

		::System::Single get_ToastDisplayDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_GET_TOASTDISPLAYDURATION_OFFSET))(this);
		}

		::System::String* get_StartCustomString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_GET_STARTCUSTOMSTRING_OFFSET))(this);
		}

		::System::String* get_EndCustomString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_GET_ENDCUSTOMSTRING_OFFSET))(this);
		}

		static ::System::Single OEBILDMLHJB(::System::Single a1)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + NJGPJKGFCBI_OEBILDMLHJB_OFFSET))(a1);
		}

	};
