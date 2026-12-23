#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class FIKHBBAELPM;
class HCNODPOFADM;

#define FIKHBBAELPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4F6E0)
#define FIKHBBAELPM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE4F6F0)
#define FIKHBBAELPM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE4F6B0)

inline static constexpr unsigned int FIKHBBAELPM_TypeDefinitionIndex = 16757;

	class FIKHBBAELPM : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* KFLNKLHHIHP; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKHBBAELPM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FIKHBBAELPM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FIKHBBAELPM*))((::PBYTE)hIl2Cpp + FIKHBBAELPM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FIKHBBAELPM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FIKHBBAELPM*))((::PBYTE)hIl2Cpp + FIKHBBAELPM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
