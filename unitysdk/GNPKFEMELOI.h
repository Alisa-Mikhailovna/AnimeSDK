#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GNPKFEMELOI;
namespace System { class String; }

#define GNPKFEMELOI_CTOR_OFFSET UNITYSDK_OFFSET(0x175C60A0)
#define GNPKFEMELOI_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x175C6000)

inline static constexpr unsigned int GNPKFEMELOI_TypeDefinitionIndex = 72702;

	class GNPKFEMELOI : public ::System::Object
	{
	public:
		::System::String* KGJFOKOJAKL; // 0x10
		::System::Single CJKMNJIGMAI; // 0x18
		::UnityEngine::Vector3 KACAINDGKPI; // 0x1C
		::UnityEngine::Vector3 PDLLKALMODP; // 0x28
		::System::Single FJAAFBHHKAM; // 0x34
		::System::Single NCKLCBPEGML; // 0x38
		::System::Single GAFENHHEBPG; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPKFEMELOI_CTOR_OFFSET))(this);
		}

		::System::Void PPEGOIODAKI(::GNPKFEMELOI* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::GNPKFEMELOI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GNPKFEMELOI_PPEGOIODAKI_OFFSET))(this, a1, a2);
		}

	};
