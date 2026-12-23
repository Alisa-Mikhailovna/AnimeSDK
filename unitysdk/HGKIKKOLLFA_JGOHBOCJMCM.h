#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class POCFKFBIABM;

#define HGKIKKOLLFA_JGOHBOCJMCM_BMFJPECGJDE_OFFSET UNITYSDK_OFFSET(0x17769840)
#define HGKIKKOLLFA_JGOHBOCJMCM_CTOR_OFFSET UNITYSDK_OFFSET(0x177695E0)
#define HGKIKKOLLFA_JGOHBOCJMCM_GET_TWEENDURATION_OFFSET UNITYSDK_OFFSET(0x177697F0)
#define HGKIKKOLLFA_JGOHBOCJMCM_HKDEHAIHGPJ_OFFSET UNITYSDK_OFFSET(0x17769720)
#define HGKIKKOLLFA_JGOHBOCJMCM_ODDLBLFDJJM_OFFSET UNITYSDK_OFFSET(0x177697B0)

inline static constexpr unsigned int HGKIKKOLLFA_JGOHBOCJMCM_TypeDefinitionIndex = 74704;

	class HGKIKKOLLFA_JGOHBOCJMCM : public ::System::Object
	{
	public:
		// static const ::System::Object LBELHCFKHCA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_JGOHBOCJMCM_CTOR_OFFSET))(this);
		}

		::System::Boolean HKDEHAIHGPJ(::POCFKFBIABM* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::POCFKFBIABM*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_JGOHBOCJMCM_HKDEHAIHGPJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean ODDLBLFDJJM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_JGOHBOCJMCM_ODDLBLFDJJM_OFFSET))(this);
		}

		::System::Single get_TweenDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_JGOHBOCJMCM_GET_TWEENDURATION_OFFSET))(this);
		}

		::System::Boolean BMFJPECGJDE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_JGOHBOCJMCM_BMFJPECGJDE_OFFSET))(this);
		}

	};
