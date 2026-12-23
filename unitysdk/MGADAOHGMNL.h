#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class MGADAOHGMNL;

#define MGADAOHGMNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F66B0)
#define MGADAOHGMNL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1F66C0)
#define MGADAOHGMNL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F6680)

inline static constexpr unsigned int MGADAOHGMNL_TypeDefinitionIndex = 16765;

	class MGADAOHGMNL : public ::BLGLCHAIDCK
	{
	public:
		::Il2CppArray<::HCNODPOFADM*>* PIBDDOGGDKL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGADAOHGMNL_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGADAOHGMNL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MGADAOHGMNL*))((::PBYTE)hIl2Cpp + MGADAOHGMNL_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MGADAOHGMNL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MGADAOHGMNL*))((::PBYTE)hIl2Cpp + MGADAOHGMNL_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
