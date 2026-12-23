#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFACHJFCILN_PreloadType.h"
#include "unitysdk/System/Object.h"

#define NDKPLIOPEJB_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBC50E0)
#define NDKPLIOPEJB_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC50D0)

inline static constexpr unsigned int NDKPLIOPEJB_TypeDefinitionIndex = 62086;

	class NDKPLIOPEJB : public ::System::Object
	{
	public:
		static ::PFACHJFCILN_PreloadType* StaticGet_GEIOKNADNKB()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "NDKPLIOPEJB")->GetStaticField(0x86F0);
		}

		static ::PFACHJFCILN_PreloadType* StaticGet_KAGLHJMOPNC()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "NDKPLIOPEJB")->GetStaticField(0x86F4);
		}

		static ::PFACHJFCILN_PreloadType* StaticGet_BPCCPKMNIAE()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "NDKPLIOPEJB")->GetStaticField(0x86F8);
		}

		static ::PFACHJFCILN_PreloadType* StaticGet_CDNLLLFPEPG()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "NDKPLIOPEJB")->GetStaticField(0x86FC);
		}

		static ::PFACHJFCILN_PreloadType* StaticGet_HAIDKAEHMLL()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "NDKPLIOPEJB")->GetStaticField(0x8700);
		}

		static ::PFACHJFCILN_PreloadType* StaticGet_GOEAKLEPGLI()
		{
			return (::PFACHJFCILN_PreloadType*)UnitySDK::FromName("", "NDKPLIOPEJB")->GetStaticField(0x8704);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKPLIOPEJB_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDKPLIOPEJB_CCTOR_OFFSET))();
		}

	};
