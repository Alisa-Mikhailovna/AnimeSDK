#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define NLNHLDICMNA_AIAOBBOMBGM_OFFSET UNITYSDK_OFFSET(0xCD13800)
#define NLNHLDICMNA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD136F0)
#define NLNHLDICMNA_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCD136C0)
#define NLNHLDICMNA_GET_HEALTHRATIO_OFFSET UNITYSDK_OFFSET(0xCD136D0)
#define NLNHLDICMNA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xCD136B0)
#define NLNHLDICMNA_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xCD136E0)
#define NLNHLDICMNA_LOGEFEHJOGB_OFFSET UNITYSDK_OFFSET(0xCD137B0)

inline static constexpr unsigned int NLNHLDICMNA_TypeDefinitionIndex = 87849;

	class NLNHLDICMNA : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* _WorldPosition_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Single>* _HealthRatio_k__BackingField; // 0x18
		::System::UInt32 _InstanceID_k__BackingField; // 0x20
		::System::UInt32 _DefinitionID_k__BackingField; // 0x24
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NLNHLDICMNA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_InstanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHLDICMNA_GET_INSTANCEID_OFFSET))(this);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHLDICMNA_GET_DEFINITIONID_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_HealthRatio()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHLDICMNA_GET_HEALTHRATIO_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* get_WorldPosition()
		{
			return ((::R3::ReactiveProperty_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHLDICMNA_GET_WORLDPOSITION_OFFSET))(this);
		}

		::System::Boolean LOGEFEHJOGB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHLDICMNA_LOGEFEHJOGB_OFFSET))(this);
		}

		::System::Void AIAOBBOMBGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHLDICMNA_AIAOBBOMBGM_OFFSET))(this);
		}

	};
