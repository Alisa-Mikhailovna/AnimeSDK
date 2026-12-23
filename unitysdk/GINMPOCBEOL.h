#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class GINMPOCBEOL;

#define GINMPOCBEOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEAFFE0)
#define GINMPOCBEOL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEAFFF0)
#define GINMPOCBEOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEAFF40)

inline static constexpr unsigned int GINMPOCBEOL_TypeDefinitionIndex = 16720;

	class GINMPOCBEOL : public ::HCNODPOFADM
	{
	public:
		::System::UInt32 DKJFDABPLCO; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMPOCBEOL_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GINMPOCBEOL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GINMPOCBEOL*))((::PBYTE)hIl2Cpp + GINMPOCBEOL_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GINMPOCBEOL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GINMPOCBEOL*))((::PBYTE)hIl2Cpp + GINMPOCBEOL_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
