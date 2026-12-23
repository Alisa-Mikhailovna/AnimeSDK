#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class CNMMDPJPPFI;
class FCOEMCEDLNL;
class HCNODPOFADM;

#define CNMMDPJPPFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD8EFA0)
#define CNMMDPJPPFI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD8EFB0)
#define CNMMDPJPPFI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD8EF70)

inline static constexpr unsigned int CNMMDPJPPFI_TypeDefinitionIndex = 16756;

	class CNMMDPJPPFI : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* PIBDDOGGDKL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMMDPJPPFI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CNMMDPJPPFI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CNMMDPJPPFI*))((::PBYTE)hIl2Cpp + CNMMDPJPPFI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CNMMDPJPPFI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CNMMDPJPPFI*))((::PBYTE)hIl2Cpp + CNMMDPJPPFI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
