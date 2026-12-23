#pragma once
#include "unitysdk/unitysdk.h"
class JEALAGIGPFB_PNCEBFIBEIJ_CMHNIMGCLCL;
namespace RPG::Client { class MonoValueEvaluateConfigure_FloatEvaluator; }

#define JEALAGIGPFB_PNCEBFIBEIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC03FE60)
#define JEALAGIGPFB_PNCEBFIBEIJ_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xC0407B0)
#define JEALAGIGPFB_PNCEBFIBEIJ_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC03FEB0)
#define JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_1_OFFSET UNITYSDK_OFFSET(0xC0406A0)
#define JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET UNITYSDK_OFFSET(0xC040260)

inline static constexpr unsigned int JEALAGIGPFB_PNCEBFIBEIJ_TypeDefinitionIndex = 59790;

	class JEALAGIGPFB_PNCEBFIBEIJ
	{
	public:
		::System::Single AIKAPJELHNK; // 0x38
		::System::Single HPCHCEFOKJB; // 0x3C
		::System::Single JDMDDIHADLJ; // 0x40
		::System::Boolean GGBBGNIKCEN; // 0x44
		::System::Void _ctor(::JEALAGIGPFB_PNCEBFIBEIJ_CMHNIMGCLCL* a1, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JEALAGIGPFB_PNCEBFIBEIJ_CMHNIMGCLCL*, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator*))((::PBYTE)hIl2Cpp + JEALAGIGPFB_PNCEBFIBEIJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEALAGIGPFB_PNCEBFIBEIJ_LKIFDCACLOK_OFFSET))(this, a1);
		}

		static ::System::Void MLJDHPEOCLE(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

		static ::System::Void MLJDHPEOCLE_1(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_1_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Single get_CurrentValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEALAGIGPFB_PNCEBFIBEIJ_GET_CURRENTVALUE_OFFSET))(this);
		}

	};
