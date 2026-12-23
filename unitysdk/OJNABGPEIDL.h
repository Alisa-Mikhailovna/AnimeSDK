#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAOFKFDEE.h"
#include "unitysdk/MKJAGOGKIGA.h"
namespace System { class String; }

#define OJNABGPEIDL_CTOR_OFFSET UNITYSDK_OFFSET(0xCFB9AF0)
#define OJNABGPEIDL_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0xCFB9A20)
#define OJNABGPEIDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCFB9A30)

inline static constexpr unsigned int OJNABGPEIDL_TypeDefinitionIndex = 81104;

	class OJNABGPEIDL : public ::CDMAOFKFDEE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNABGPEIDL_CTOR_OFFSET))(this);
		}

		::MKJAGOGKIGA IMGJKLCIGEL()
		{
			return ((::MKJAGOGKIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNABGPEIDL_IMGJKLCIGEL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNABGPEIDL_TOSTRING_OFFSET))(this);
		}

	};
