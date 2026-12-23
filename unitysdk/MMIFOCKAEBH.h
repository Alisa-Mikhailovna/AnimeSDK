#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class MMIFOCKAEBH;

#define MMIFOCKAEBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F27A190)
#define MMIFOCKAEBH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F27A1A0)
#define MMIFOCKAEBH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F27A160)

inline static constexpr unsigned int MMIFOCKAEBH_TypeDefinitionIndex = 16767;

	class MMIFOCKAEBH : public ::BLGLCHAIDCK
	{
	public:
		::Il2CppArray<::HCNODPOFADM*>* EGLHDAMOEMO; // 0x20
		::System::Boolean FFKBEPABOHH; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMIFOCKAEBH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MMIFOCKAEBH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MMIFOCKAEBH*))((::PBYTE)hIl2Cpp + MMIFOCKAEBH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MMIFOCKAEBH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MMIFOCKAEBH*))((::PBYTE)hIl2Cpp + MMIFOCKAEBH_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
