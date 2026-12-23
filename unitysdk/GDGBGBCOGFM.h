#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAOFKFDEE.h"
#include "unitysdk/MKJAGOGKIGA.h"
class GDGBGBCOGFM;
namespace System { class String; }

#define GDGBGBCOGFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x17421690)
#define GDGBGBCOGFM_CTOR_OFFSET UNITYSDK_OFFSET(0x17421680)
#define GDGBGBCOGFM_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0x174215B0)
#define GDGBGBCOGFM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x174215C0)

inline static constexpr unsigned int GDGBGBCOGFM_TypeDefinitionIndex = 81107;

	class GDGBGBCOGFM : public ::CDMAOFKFDEE
	{
	public:
		static ::GDGBGBCOGFM** StaticGet_FMJPMFEDIJL()
		{
			return (::GDGBGBCOGFM**)UnitySDK::FromName("", "GDGBGBCOGFM")->GetStaticField(0x55BA0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGBGBCOGFM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDGBGBCOGFM_CCTOR_OFFSET))();
		}

		::MKJAGOGKIGA IMGJKLCIGEL()
		{
			return ((::MKJAGOGKIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGBGBCOGFM_IMGJKLCIGEL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGBGBCOGFM_TOSTRING_OFFSET))(this);
		}

	};
