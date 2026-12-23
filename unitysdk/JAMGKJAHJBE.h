#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;
class GAJHDACBOLD;
class IMPIEEHBDPL;

#define JAMGKJAHJBE_BAIAJGBNCLP_OFFSET UNITYSDK_OFFSET(0xBF694A0)
#define JAMGKJAHJBE_ENGAEPCNJOL_OFFSET UNITYSDK_OFFSET(0xBF69560)

inline static constexpr unsigned int JAMGKJAHJBE_TypeDefinitionIndex = 80986;

	class JAMGKJAHJBE : public ::System::Object
	{
	public:
		static ::IMPIEEHBDPL* BAIAJGBNCLP(::GAJHDACBOLD* a1)
		{
			return ((::IMPIEEHBDPL*(*)(::GAJHDACBOLD*))((::PBYTE)hIl2Cpp + JAMGKJAHJBE_BAIAJGBNCLP_OFFSET))(a1);
		}

		static ::AJCINPHMKLC* ENGAEPCNJOL(::GAJHDACBOLD* a1)
		{
			return ((::AJCINPHMKLC*(*)(::GAJHDACBOLD*))((::PBYTE)hIl2Cpp + JAMGKJAHJBE_ENGAEPCNJOL_OFFSET))(a1);
		}

	};
