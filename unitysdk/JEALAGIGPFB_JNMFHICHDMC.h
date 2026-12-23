#pragma once
#include "unitysdk/unitysdk.h"
class JEALAGIGPFB_JNMFHICHDMC_KGNLMNFKMPG;
namespace RPG::Client { class MonoValueEvaluateConfigure_FloatEvaluator; }

#define JEALAGIGPFB_JNMFHICHDMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC03FCB0)
#define JEALAGIGPFB_JNMFHICHDMC_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xC03FE00)
#define JEALAGIGPFB_JNMFHICHDMC_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC03FD00)

inline static constexpr unsigned int JEALAGIGPFB_JNMFHICHDMC_TypeDefinitionIndex = 59784;

	class JEALAGIGPFB_JNMFHICHDMC
	{
	public:
		::System::Single AIKAPJELHNK; // 0x38
		::System::Single HBDJCFFDGDD; // 0x3C
		::System::Single JDMDDIHADLJ; // 0x40
		::System::Single DNPHGOELBMH; // 0x44
		::System::Single NPINECOCALC; // 0x48
		::System::Void _ctor(::JEALAGIGPFB_JNMFHICHDMC_KGNLMNFKMPG* a1, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JEALAGIGPFB_JNMFHICHDMC_KGNLMNFKMPG*, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator*))((::PBYTE)hIl2Cpp + JEALAGIGPFB_JNMFHICHDMC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEALAGIGPFB_JNMFHICHDMC_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Single get_CurrentValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEALAGIGPFB_JNMFHICHDMC_GET_CURRENTVALUE_OFFSET))(this);
		}

	};
