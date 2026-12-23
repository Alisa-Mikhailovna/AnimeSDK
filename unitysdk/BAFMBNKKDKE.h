#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFACHJFCILN_PreloadType.h"
#include "unitysdk/System/Object.h"

#define BAFMBNKKDKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17943DE0)
#define BAFMBNKKDKE_CTOR_OFFSET UNITYSDK_OFFSET(0x17943DD0)

inline static constexpr unsigned int BAFMBNKKDKE_TypeDefinitionIndex = 62084;

	class BAFMBNKKDKE : public ::System::Object
	{
	public:
		static ::PFACHJFCILN_PreloadType* StaticGet_NMNOGJOHJEK()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "BAFMBNKKDKE")->GetStaticField(0x10020);
		}

		static ::PFACHJFCILN_PreloadType* StaticGet_GPBPJMHOGEF()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "BAFMBNKKDKE")->GetStaticField(0x10024);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFMBNKKDKE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAFMBNKKDKE_CCTOR_OFFSET))();
		}

	};
