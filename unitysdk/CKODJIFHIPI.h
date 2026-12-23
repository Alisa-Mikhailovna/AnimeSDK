#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class KILLLKIAIDO;
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Image; }

#define CKODJIFHIPI_CTOR_OFFSET UNITYSDK_OFFSET(0xED3B680)
#define CKODJIFHIPI_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xED3B0F0)
#define CKODJIFHIPI_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xED3B1A0)
#define CKODJIFHIPI_NMPNHKOLHNM_OFFSET UNITYSDK_OFFSET(0xED3B3F0)
#define CKODJIFHIPI__ONBIND_OFFSET UNITYSDK_OFFSET(0xED3B480)
#define CKODJIFHIPI__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xED3B630)

inline static constexpr unsigned int CKODJIFHIPI_TypeDefinitionIndex = 75005;

	class CKODJIFHIPI : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Image* AONLGGIGCKE; // 0x68
		::UnityEngine::Animation* KCOAILOHDND; // 0x70
		::UnityEngine::UI::Image* EIAEMNMJOJI; // 0x78
		::KILLLKIAIDO* HBKCICMELMM; // 0x80
		::System::Boolean CKCJMAHPDCK; // 0x88
		// static const ::System::String* FHNDHOMAAPK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKODJIFHIPI_CTOR_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::KILLLKIAIDO* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::KILLLKIAIDO*, ::System::Boolean))((::PBYTE)hIl2Cpp + CKODJIFHIPI_DLAILGNMFGI_OFFSET))(this, a1, a2);
		}

		::System::Void NMPNHKOLHNM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKODJIFHIPI_NMPNHKOLHNM_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKODJIFHIPI__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKODJIFHIPI__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NAJOPNMPHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKODJIFHIPI_NAJOPNMPHPF_OFFSET))(this);
		}

	};
