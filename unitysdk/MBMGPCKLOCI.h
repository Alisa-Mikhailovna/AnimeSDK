#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBMGPCKLOCI;

#define MBMGPCKLOCI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC896170)
#define MBMGPCKLOCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC896160)

inline static constexpr unsigned int MBMGPCKLOCI_TypeDefinitionIndex = 87909;

	class MBMGPCKLOCI : public ::System::Object
	{
	public:
		static ::MBMGPCKLOCI** StaticGet_FMJPMFEDIJL()
		{
			return (::MBMGPCKLOCI**)UnitySDK::FromName("", "MBMGPCKLOCI")->GetStaticField(0x77830);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMGPCKLOCI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBMGPCKLOCI_CCTOR_OFFSET))();
		}

	};
