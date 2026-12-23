#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class POCFKFBIABM;

#define HGKIKKOLLFA_HENANHJCBBF_BMFJPECGJDE_OFFSET UNITYSDK_OFFSET(0x177696E0)
#define HGKIKKOLLFA_HENANHJCBBF_CTOR_OFFSET UNITYSDK_OFFSET(0x177695D0)
#define HGKIKKOLLFA_HENANHJCBBF_GET_TWEENDURATION_OFFSET UNITYSDK_OFFSET(0x17769690)
#define HGKIKKOLLFA_HENANHJCBBF_HKDEHAIHGPJ_OFFSET UNITYSDK_OFFSET(0x177695F0)
#define HGKIKKOLLFA_HENANHJCBBF_ODDLBLFDJJM_OFFSET UNITYSDK_OFFSET(0x17769650)

inline static constexpr unsigned int HGKIKKOLLFA_HENANHJCBBF_TypeDefinitionIndex = 74703;

	class HGKIKKOLLFA_HENANHJCBBF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_HENANHJCBBF_CTOR_OFFSET))(this);
		}

		::System::Boolean HKDEHAIHGPJ(::POCFKFBIABM* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::POCFKFBIABM*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_HENANHJCBBF_HKDEHAIHGPJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean ODDLBLFDJJM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_HENANHJCBBF_ODDLBLFDJJM_OFFSET))(this);
		}

		::System::Single get_TweenDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_HENANHJCBBF_GET_TWEENDURATION_OFFSET))(this);
		}

		::System::Boolean BMFJPECGJDE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKIKKOLLFA_HENANHJCBBF_BMFJPECGJDE_OFFSET))(this);
		}

	};
