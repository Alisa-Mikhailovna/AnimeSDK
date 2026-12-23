#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NKGAKCECGHO;

#define NKGAKCECGHO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCC5F10)
#define NKGAKCECGHO_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC5F00)

inline static constexpr unsigned int NKGAKCECGHO_TypeDefinitionIndex = 87910;

	class NKGAKCECGHO : public ::System::Object
	{
	public:
		static ::NKGAKCECGHO** StaticGet_FMJPMFEDIJL()
		{
			return (::NKGAKCECGHO**)UnitySDK::FromName("", "NKGAKCECGHO")->GetStaticField(0x3B3F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGAKCECGHO_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKGAKCECGHO_CCTOR_OFFSET))();
		}

	};
