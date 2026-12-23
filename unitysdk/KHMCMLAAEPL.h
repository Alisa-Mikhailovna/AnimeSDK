#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAOFKFDEE.h"
#include "unitysdk/MKJAGOGKIGA.h"
class KHMCMLAAEPL;
namespace System { class String; }

#define KHMCMLAAEPL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC393C70)
#define KHMCMLAAEPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC393C60)
#define KHMCMLAAEPL_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0xC393B90)
#define KHMCMLAAEPL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC393BA0)

inline static constexpr unsigned int KHMCMLAAEPL_TypeDefinitionIndex = 81109;

	class KHMCMLAAEPL : public ::CDMAOFKFDEE
	{
	public:
		static ::KHMCMLAAEPL** StaticGet_FMJPMFEDIJL()
		{
			return (::KHMCMLAAEPL**)UnitySDK::FromName("", "KHMCMLAAEPL")->GetStaticField(0x215C0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMCMLAAEPL_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHMCMLAAEPL_CCTOR_OFFSET))();
		}

		::MKJAGOGKIGA IMGJKLCIGEL()
		{
			return ((::MKJAGOGKIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMCMLAAEPL_IMGJKLCIGEL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMCMLAAEPL_TOSTRING_OFFSET))(this);
		}

	};
