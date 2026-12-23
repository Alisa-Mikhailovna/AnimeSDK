#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MPDCILLJHAG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLAKPJEKDDK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF5030)
#define OLAKPJEKDDK_KFPFHJHIHLC_OFFSET UNITYSDK_OFFSET(0xCFF4DB0)

inline static constexpr unsigned int OLAKPJEKDDK_TypeDefinitionIndex = 87685;

	class OLAKPJEKDDK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAKPJEKDDK_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MPDCILLJHAG*>* KFPFHJHIHLC()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MPDCILLJHAG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAKPJEKDDK_KFPFHJHIHLC_OFFSET))(this);
		}

	};
