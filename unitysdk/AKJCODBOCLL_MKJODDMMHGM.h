#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AKJCODBOCLL_MKJODDMMHGM;

#define AKJCODBOCLL_MKJODDMMHGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DE7910)
#define AKJCODBOCLL_MKJODDMMHGM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE7900)
#define AKJCODBOCLL_MKJODDMMHGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DE7790)

inline static constexpr unsigned int AKJCODBOCLL_MKJODDMMHGM_TypeDefinitionIndex = 46016;

	class AKJCODBOCLL_MKJODDMMHGM : public ::System::Object
	{
	public:
		static ::AKJCODBOCLL_MKJODDMMHGM** StaticGet_FMJPMFEDIJL()
		{
			return (::AKJCODBOCLL_MKJODDMMHGM**)UnitySDK::FromName("", "MKJODDMMHGM")->GetStaticField(0x39B60);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJCODBOCLL_MKJODDMMHGM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKJCODBOCLL_MKJODDMMHGM_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJCODBOCLL_MKJODDMMHGM_DISPOSE_OFFSET))(this);
		}

	};
