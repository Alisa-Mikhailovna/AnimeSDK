#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define AKLNIAEEONB_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D336D0)
#define AKLNIAEEONB_CNGFIJEBNJP_OFFSET UNITYSDK_OFFSET(0x16D32930)
#define AKLNIAEEONB_EHAODEKMMBM_OFFSET UNITYSDK_OFFSET(0x16D32CE0)
#define AKLNIAEEONB_FDPGGCENAPA_OFFSET UNITYSDK_OFFSET(0x16D32EB0)
#define AKLNIAEEONB_GGCGNOGLOPA_OFFSET UNITYSDK_OFFSET(0x16D33190)
#define AKLNIAEEONB_HIFOMCOCIDC_OFFSET UNITYSDK_OFFSET(0x16D326E0)
#define AKLNIAEEONB_OANFNFOHKCD_OFFSET UNITYSDK_OFFSET(0x16D32FE0)

inline static constexpr unsigned int AKLNIAEEONB_TypeDefinitionIndex = 63759;

	class AKLNIAEEONB : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_MDGNDGLBBFK()
		{
			return (::System::String**)UnitySDK::FromName("", "AKLNIAEEONB")->GetStaticField(0x339E0);
		}

		static ::System::String** StaticGet_ANKLLNIJNOA()
		{
			return (::System::String**)UnitySDK::FromName("", "AKLNIAEEONB")->GetStaticField(0x339E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKLNIAEEONB_CCTOR_OFFSET))();
		}

		static ::System::Void HIFOMCOCIDC(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLNIAEEONB_HIFOMCOCIDC_OFFSET))(a1);
		}

		static ::System::String* EHAODEKMMBM()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AKLNIAEEONB_EHAODEKMMBM_OFFSET))();
		}

		static ::System::Boolean FDPGGCENAPA(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLNIAEEONB_FDPGGCENAPA_OFFSET))(a1);
		}

		static ::System::Boolean OANFNFOHKCD(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLNIAEEONB_OANFNFOHKCD_OFFSET))(a1);
		}

		static ::System::Void CNGFIJEBNJP(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLNIAEEONB_CNGFIJEBNJP_OFFSET))(a1);
		}

		static ::System::Void GGCGNOGLOPA(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLNIAEEONB_GGCGNOGLOPA_OFFSET))(a1);
		}

	};
