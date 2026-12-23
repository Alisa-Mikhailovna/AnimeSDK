#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFNJLACKEDH.h"
class BKHHFIJCHEP;

#define BODKDKGICEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD13E220)
#define BODKDKGICEJ_DMJKBKMKKCG_OFFSET UNITYSDK_OFFSET(0xD13E410)
#define BODKDKGICEJ_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xD13E3D0)
#define BODKDKGICEJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD13E230)

inline static constexpr unsigned int BODKDKGICEJ_TypeDefinitionIndex = 62804;

	class BODKDKGICEJ : public ::EFNJLACKEDH
	{
	public:
		::System::Boolean JDPGFIBLFOP; // 0x18
		::System::Void _ctor(::BKHHFIJCHEP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BKHHFIJCHEP*))((::PBYTE)hIl2Cpp + BODKDKGICEJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODKDKGICEJ_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Boolean HCOFMFKFMDK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BODKDKGICEJ_HCOFMFKFMDK_OFFSET))(this);
		}

		::System::Void DMJKBKMKKCG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODKDKGICEJ_DMJKBKMKKCG_OFFSET))(this);
		}

	};
