#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class PJCICMGGGIO;

#define PJCICMGGGIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3980B0)
#define PJCICMGGGIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3980C0)
#define PJCICMGGGIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F398080)

inline static constexpr unsigned int PJCICMGGGIO_TypeDefinitionIndex = 16760;

	class PJCICMGGGIO : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* GCLKGJKCHLJ; // 0x20
		::HCNODPOFADM* MNONIBHNAIE; // 0x28
		::HCNODPOFADM* MLNJPHGHNHL; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCICMGGGIO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PJCICMGGGIO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PJCICMGGGIO*))((::PBYTE)hIl2Cpp + PJCICMGGGIO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PJCICMGGGIO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PJCICMGGGIO*))((::PBYTE)hIl2Cpp + PJCICMGGGIO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
