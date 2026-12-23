#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEAKFMBFLJK.h"
class MCDOIAPPMBF;
namespace System { class String; }

#define GBHILAANFCC_CTOR_OFFSET UNITYSDK_OFFSET(0x173CA4F0)
#define GBHILAANFCC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x173CA500)
#define GBHILAANFCC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x173CA770)

inline static constexpr unsigned int GBHILAANFCC_TypeDefinitionIndex = 88375;

	class GBHILAANFCC : public ::JEAKFMBFLJK
	{
	public:
		::System::Void _ctor(::MCDOIAPPMBF* a1, ::MCDOIAPPMBF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*))((::PBYTE)hIl2Cpp + GBHILAANFCC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Double KFGJEKJHIMB()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHILAANFCC_KFGJEKJHIMB_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHILAANFCC_TOSTRING_OFFSET))(this);
		}

	};
