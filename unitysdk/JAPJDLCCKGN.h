#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define JAPJDLCCKGN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DB0DD0)

inline static constexpr unsigned int JAPJDLCCKGN_TypeDefinitionIndex = 36981;

	class JAPJDLCCKGN : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_PNGMEBGFJCE()
		{
			return (::System::String**)UnitySDK::FromName("", "JAPJDLCCKGN")->GetStaticField(0x354D0);
		}

		static ::System::String** StaticGet_MPDNJBHBLHB()
		{
			return (::System::String**)UnitySDK::FromName("", "JAPJDLCCKGN")->GetStaticField(0x354D8);
		}

		static ::System::String** StaticGet_EDJHLEOIALL()
		{
			return (::System::String**)UnitySDK::FromName("", "JAPJDLCCKGN")->GetStaticField(0x354E0);
		}

		static ::System::Int32* StaticGet_NCHFCPGDGCM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JAPJDLCCKGN")->GetStaticField(0xCAF0);
		}

		static ::System::Int32* StaticGet_OJJOEOIOOMJ()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JAPJDLCCKGN")->GetStaticField(0xCAF4);
		}

		static ::System::Int32* StaticGet_PJJMMJAGFGL()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JAPJDLCCKGN")->GetStaticField(0xCAF8);
		}

		static ::System::Int32* StaticGet_LPNCEIMDKFL()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JAPJDLCCKGN")->GetStaticField(0xCAFC);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAPJDLCCKGN_CCTOR_OFFSET))();
		}

	};
