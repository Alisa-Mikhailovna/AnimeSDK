#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NIMHLHECACH;
class NPPEJECKIOK;

#define NPPEJECKIOK_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDC5130)
#define NPPEJECKIOK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC4EA0)
#define NPPEJECKIOK_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xCDC4E20)
#define NPPEJECKIOK_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xCDC4EB0)

inline static constexpr unsigned int NPPEJECKIOK_TypeDefinitionIndex = 78846;

	class NPPEJECKIOK : public ::System::Object
	{
	public:
		static ::NPPEJECKIOK** StaticGet_EMLNOINPICJ()
		{
			return (::NPPEJECKIOK**)UnitySDK::FromName("", "NPPEJECKIOK")->GetStaticField(0x4CE70);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPEJECKIOK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPPEJECKIOK_CCTOR_OFFSET))();
		}

		static ::NPPEJECKIOK* GGBLHEHJBDO()
		{
			return ((::NPPEJECKIOK*(*)())((::PBYTE)hIl2Cpp + NPPEJECKIOK_GGBLHEHJBDO_OFFSET))();
		}

		::System::Void MBABPIHGAJN(::NIMHLHECACH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NIMHLHECACH*))((::PBYTE)hIl2Cpp + NPPEJECKIOK_MBABPIHGAJN_OFFSET))(this, a1);
		}

	};
