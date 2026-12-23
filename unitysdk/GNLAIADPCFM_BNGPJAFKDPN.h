#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;
namespace System { class Object; }

#define GNLAIADPCFM_BNGPJAFKDPN_CTOR_OFFSET UNITYSDK_OFFSET(0x175BAE90)
#define GNLAIADPCFM_BNGPJAFKDPN_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x175BB4C0)
#define GNLAIADPCFM_BNGPJAFKDPN_HICFBGJFAFH_OFFSET UNITYSDK_OFFSET(0x175BB2C0)
#define GNLAIADPCFM_BNGPJAFKDPN_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x175BB470)
#define GNLAIADPCFM_BNGPJAFKDPN_PPCHOKBEHJJ_OFFSET UNITYSDK_OFFSET(0x175BB520)

inline static constexpr unsigned int GNLAIADPCFM_BNGPJAFKDPN_TypeDefinitionIndex = 85243;

	class GNLAIADPCFM_BNGPJAFKDPN : public ::System::Object
	{
	public:
		::System::Object* AIKAPJELHNK; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLAIADPCFM_BNGPJAFKDPN_CTOR_OFFSET))(this);
		}

		::System::Object* MNGGAOFNGIP(::LBJLBMOOJGM* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + GNLAIADPCFM_BNGPJAFKDPN_MNGGAOFNGIP_OFFSET))(this, a1);
		}

		::System::Void FHAPPCADGCE(::System::Object* a1, ::LBJLBMOOJGM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + GNLAIADPCFM_BNGPJAFKDPN_FHAPPCADGCE_OFFSET))(this, a1, a2);
		}

		::System::Void PPCHOKBEHJJ(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + GNLAIADPCFM_BNGPJAFKDPN_PPCHOKBEHJJ_OFFSET))(this, a1);
		}

		::System::Void HICFBGJFAFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLAIADPCFM_BNGPJAFKDPN_HICFBGJFAFH_OFFSET))(this);
		}

	};
