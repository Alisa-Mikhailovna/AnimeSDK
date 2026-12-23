#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MPJFIPNGENE;

#define MPJFIPNGENE_OIECIFCGMPD_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCF620)
#define MPJFIPNGENE_OIECIFCGMPD_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0x20DD2000)

inline static constexpr unsigned int MPJFIPNGENE_OIECIFCGMPD_TypeDefinitionIndex = 45820;

	class MPJFIPNGENE_OIECIFCGMPD : public ::System::Object
	{
	public:
		::MPJFIPNGENE* ALIOJNLDAEE; // 0x10
		::System::UInt32 LBAJCLLLMEA; // 0x18
		::System::Void _ctor(::MPJFIPNGENE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MPJFIPNGENE*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_OIECIFCGMPD_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean KEOKEELBKHI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJFIPNGENE_OIECIFCGMPD_KEOKEELBKHI_OFFSET))(this);
		}

	};
