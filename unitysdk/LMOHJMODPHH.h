#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAOFKFDEE.h"
#include "unitysdk/MKJAGOGKIGA.h"
class LMOHJMODPHH;
namespace System { class String; }

#define LMOHJMODPHH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC79B750)
#define LMOHJMODPHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC79B740)
#define LMOHJMODPHH_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0xC79B670)
#define LMOHJMODPHH_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC79B680)

inline static constexpr unsigned int LMOHJMODPHH_TypeDefinitionIndex = 81108;

	class LMOHJMODPHH : public ::CDMAOFKFDEE
	{
	public:
		static ::LMOHJMODPHH** StaticGet_FMJPMFEDIJL()
		{
			return (::LMOHJMODPHH**)UnitySDK::FromName("", "LMOHJMODPHH")->GetStaticField(0x620D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOHJMODPHH_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMOHJMODPHH_CCTOR_OFFSET))();
		}

		::MKJAGOGKIGA IMGJKLCIGEL()
		{
			return ((::MKJAGOGKIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOHJMODPHH_IMGJKLCIGEL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMOHJMODPHH_TOSTRING_OFFSET))(this);
		}

	};
