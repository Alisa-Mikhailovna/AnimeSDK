#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CLOHJDFJBDD;
class EECPJLOBBFI;
class EINHBPJGOPN;
class POGAIEGCBCE;
namespace R3 { template <typename T> class Observable_1; }

#define POGAIEGCBCE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4BE9D0)
#define POGAIEGCBCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4BE5F0)
#define POGAIEGCBCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4BEA90)
#define POGAIEGCBCE_DOONNJNAMKM_OFFSET UNITYSDK_OFFSET(0xD4BE5B0)
#define POGAIEGCBCE_FEDBGHBNPAI_OFFSET UNITYSDK_OFFSET(0xD4BE570)
#define POGAIEGCBCE_GET_HEALTHRATIO_OFFSET UNITYSDK_OFFSET(0xD4BE510)
#define POGAIEGCBCE_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD4BE500)
#define POGAIEGCBCE_GET_ISHEALTHVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4BE520)
#define POGAIEGCBCE_GET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4BE550)
#define POGAIEGCBCE_GET_SHIELDBROKEN_OFFSET UNITYSDK_OFFSET(0xD4BE560)
#define POGAIEGCBCE_GET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xD4BE540)
#define POGAIEGCBCE_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xD4BE530)

inline static constexpr unsigned int POGAIEGCBCE_TypeDefinitionIndex = 88066;

	class POGAIEGCBCE : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Single>* _ShieldRatio_k__BackingField; // 0x10
		::R3::Observable_1<::UnityEngine::Vector3>* _WorldPosition_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsShieldVisible_k__BackingField; // 0x20
		::R3::Observable_1<::R3::Unit>* _ShieldBroken_k__BackingField; // 0x28
		::R3::Observable_1<::System::Single>* _HealthRatio_k__BackingField; // 0x30
		::CLOHJDFJBDD* BONGALIMNJN; // 0x38
		::CLOHJDFJBDD* MBIKDFPHOLD; // 0x40
		::R3::Observable_1<::System::Boolean>* _IsHealthVisible_k__BackingField; // 0x48
		::System::UInt32 _InstanceID_k__BackingField; // 0x50
		::System::Boolean GFAMGLFOMGI; // 0x54
		::System::Void _ctor(::EINHBPJGOPN* a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::EINHBPJGOPN*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + POGAIEGCBCE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_InstanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_GET_INSTANCEID_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* get_HealthRatio()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_GET_HEALTHRATIO_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsHealthVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_GET_ISHEALTHVISIBLE_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* get_WorldPosition()
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_GET_WORLDPOSITION_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* get_ShieldRatio()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_GET_SHIELDRATIO_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsShieldVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_GET_ISSHIELDVISIBLE_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* get_ShieldBroken()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_GET_SHIELDBROKEN_OFFSET))(this);
		}

		::EECPJLOBBFI* FEDBGHBNPAI()
		{
			return ((::EECPJLOBBFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_FEDBGHBNPAI_OFFSET))(this);
		}

		::EECPJLOBBFI* DOONNJNAMKM()
		{
			return ((::EECPJLOBBFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_DOONNJNAMKM_OFFSET))(this);
		}

		static ::POGAIEGCBCE* BPLPBPMEODA(::EINHBPJGOPN* a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::POGAIEGCBCE*(*)(::EINHBPJGOPN*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + POGAIEGCBCE_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE_DISPOSE_OFFSET))(this);
		}

	};
