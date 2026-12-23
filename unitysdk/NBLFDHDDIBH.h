#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class GINMPOCBEOL;
class NBLFDHDDIBH;

#define NBLFDHDDIBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F299420)
#define NBLFDHDDIBH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F299430)
#define NBLFDHDDIBH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2993F0)

inline static constexpr unsigned int NBLFDHDDIBH_TypeDefinitionIndex = 16728;

	class NBLFDHDDIBH : public ::HCNODPOFADM
	{
	public:
		::GINMPOCBEOL* JIAOEIMMPBB; // 0x10
		::GINMPOCBEOL* FEMPDMOOPAG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLFDHDDIBH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NBLFDHDDIBH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NBLFDHDDIBH*))((::PBYTE)hIl2Cpp + NBLFDHDDIBH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NBLFDHDDIBH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NBLFDHDDIBH*))((::PBYTE)hIl2Cpp + NBLFDHDDIBH_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
