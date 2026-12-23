#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define DNNOGJDIEFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E427B40)
#define DNNOGJDIEFC_DAJGAHEALIK_OFFSET UNITYSDK_OFFSET(0x1E3F8F60)
#define DNNOGJDIEFC_DDOGOKEFICL_OFFSET UNITYSDK_OFFSET(0x1E3F8A40)
#define DNNOGJDIEFC_IMFDFCIBGLF_OFFSET UNITYSDK_OFFSET(0x1E427AE0)
#define DNNOGJDIEFC_OCMANHDJEDF_OFFSET UNITYSDK_OFFSET(0x1E3F9030)

inline static constexpr unsigned int DNNOGJDIEFC_TypeDefinitionIndex = 43051;

	class DNNOGJDIEFC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNOGJDIEFC_CTOR_OFFSET))(this);
		}

		static ::System::Boolean DDOGOKEFICL(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + DNNOGJDIEFC_DDOGOKEFICL_OFFSET))(a1);
		}

		static ::System::Boolean IMFDFCIBGLF(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + DNNOGJDIEFC_IMFDFCIBGLF_OFFSET))(a1);
		}

		static ::System::Boolean DAJGAHEALIK(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + DNNOGJDIEFC_DAJGAHEALIK_OFFSET))(a1);
		}

		static ::System::Boolean OCMANHDJEDF(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + DNNOGJDIEFC_OCMANHDJEDF_OFFSET))(a1);
		}

	};
