#pragma once
#include "unitysdk/unitysdk.h"
class GGJFAFONDHN;
class GGJFAFONDHN_EEKAKLHGDHM;
class NPMONFHGPBP;
namespace System { class String; }

#define NPMONFHGPBP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCDC1700)
#define NPMONFHGPBP_CBPIGOCOHLK_OFFSET UNITYSDK_OFFSET(0xCDC1940)
#define NPMONFHGPBP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDC19E0)
#define NPMONFHGPBP_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC1870)
#define NPMONFHGPBP_NDINLCMBHMG_OFFSET UNITYSDK_OFFSET(0xCDC18B0)

inline static constexpr unsigned int NPMONFHGPBP_TypeDefinitionIndex = 51410;

	class NPMONFHGPBP
	{
	public:
		static ::GGJFAFONDHN_EEKAKLHGDHM** StaticGet_MFPNICMCKJG()
		{
			return (::GGJFAFONDHN_EEKAKLHGDHM**)UnitySDK::FromName("", "NPMONFHGPBP")->GetStaticField(0x4CAF0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMONFHGPBP_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPMONFHGPBP_CCTOR_OFFSET))();
		}

		static ::NPMONFHGPBP* ACMKLFOMPFC(::System::String* a1)
		{
			return ((::NPMONFHGPBP*(*)(::System::String*))((::PBYTE)hIl2Cpp + NPMONFHGPBP_ACMKLFOMPFC_OFFSET))(a1);
		}

		static ::System::Void NDINLCMBHMG(::NPMONFHGPBP* a1)
		{
			return ((::System::Void(*)(::NPMONFHGPBP*))((::PBYTE)hIl2Cpp + NPMONFHGPBP_NDINLCMBHMG_OFFSET))(a1);
		}

		::GGJFAFONDHN* CBPIGOCOHLK()
		{
			return ((::GGJFAFONDHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMONFHGPBP_CBPIGOCOHLK_OFFSET))(this);
		}

	};
