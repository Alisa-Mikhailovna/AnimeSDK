#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class OCJLBHGOKJK;

#define OCJLBHGOKJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2EE560)
#define OCJLBHGOKJK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2EE570)
#define OCJLBHGOKJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2EE530)

inline static constexpr unsigned int OCJLBHGOKJK_TypeDefinitionIndex = 16776;

	class OCJLBHGOKJK : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* EGLHDAMOEMO; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJLBHGOKJK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OCJLBHGOKJK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OCJLBHGOKJK*))((::PBYTE)hIl2Cpp + OCJLBHGOKJK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OCJLBHGOKJK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OCJLBHGOKJK*))((::PBYTE)hIl2Cpp + OCJLBHGOKJK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
