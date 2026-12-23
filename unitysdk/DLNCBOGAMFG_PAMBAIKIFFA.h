#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLNCBOGAMFG_PlayerMotionUnreliableReason.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLNCBOGAMFG_PAMBAIKIFFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1168A330)
#define DLNCBOGAMFG_PAMBAIKIFFA_DAPPBDOIOKG_OFFSET UNITYSDK_OFFSET(0x1168C000)
#define DLNCBOGAMFG_PAMBAIKIFFA_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1168B520)
#define DLNCBOGAMFG_PAMBAIKIFFA_LANKJCGAEML_OFFSET UNITYSDK_OFFSET(0x1168C060)
#define DLNCBOGAMFG_PAMBAIKIFFA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1168CD30)

inline static constexpr unsigned int DLNCBOGAMFG_PAMBAIKIFFA_TypeDefinitionIndex = 68916;

	class DLNCBOGAMFG_PAMBAIKIFFA : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* JKHOIOHEEHA; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNCBOGAMFG_PAMBAIKIFFA_CTOR_OFFSET))(this);
		}

		::System::Void LANKJCGAEML(::DLNCBOGAMFG_PlayerMotionUnreliableReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::DLNCBOGAMFG_PlayerMotionUnreliableReason))((::PBYTE)hIl2Cpp + DLNCBOGAMFG_PAMBAIKIFFA_LANKJCGAEML_OFFSET))(this, a1);
		}

		::System::Void DAPPBDOIOKG(::DLNCBOGAMFG_PlayerMotionUnreliableReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::DLNCBOGAMFG_PlayerMotionUnreliableReason))((::PBYTE)hIl2Cpp + DLNCBOGAMFG_PAMBAIKIFFA_DAPPBDOIOKG_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNCBOGAMFG_PAMBAIKIFFA_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Int32 HIDEJDELEEB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNCBOGAMFG_PAMBAIKIFFA_HIDEJDELEEB_OFFSET))(this);
		}

	};
