#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class OMAKCDBLCBM;

#define OMAKCDBLCBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F33BD10)
#define OMAKCDBLCBM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F33BD20)
#define OMAKCDBLCBM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F33BCE0)

inline static constexpr unsigned int OMAKCDBLCBM_TypeDefinitionIndex = 16764;

	class OMAKCDBLCBM : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* KBENJDGFJBA; // 0x20
		::HCNODPOFADM* MKOCKJJEFCL; // 0x28
		::HCNODPOFADM* PIBDDOGGDKL; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAKCDBLCBM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OMAKCDBLCBM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OMAKCDBLCBM*))((::PBYTE)hIl2Cpp + OMAKCDBLCBM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OMAKCDBLCBM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OMAKCDBLCBM*))((::PBYTE)hIl2Cpp + OMAKCDBLCBM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
