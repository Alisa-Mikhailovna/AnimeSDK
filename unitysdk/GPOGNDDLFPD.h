#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class GPOGNDDLFPD;
class HCNODPOFADM;

#define GPOGNDDLFPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EED8560)
#define GPOGNDDLFPD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EED8570)
#define GPOGNDDLFPD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EED8530)

inline static constexpr unsigned int GPOGNDDLFPD_TypeDefinitionIndex = 16775;

	class GPOGNDDLFPD : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* EGLHDAMOEMO; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOGNDDLFPD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GPOGNDDLFPD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GPOGNDDLFPD*))((::PBYTE)hIl2Cpp + GPOGNDDLFPD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GPOGNDDLFPD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GPOGNDDLFPD*))((::PBYTE)hIl2Cpp + GPOGNDDLFPD_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
