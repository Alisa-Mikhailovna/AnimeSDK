#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLNHLDICMNA.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define EINHBPJGOPN_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED1C00)
#define EINHBPJGOPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16ED1D40)
#define EINHBPJGOPN_GET_HASSHIELDBAR_OFFSET UNITYSDK_OFFSET(0x16ED1BD0)
#define EINHBPJGOPN_GET_ISHEALTHVISIBLE_OFFSET UNITYSDK_OFFSET(0x16ED1BC0)
#define EINHBPJGOPN_GET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0x16ED1BF0)
#define EINHBPJGOPN_GET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0x16ED1BE0)

inline static constexpr unsigned int EINHBPJGOPN_TypeDefinitionIndex = 87851;

	class EINHBPJGOPN : public ::NLNHLDICMNA
	{
	public:
		::R3::ReactiveProperty_1<::System::Single>* _ShieldRatio_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::System::Boolean>* _IsShieldVisible_k__BackingField; // 0x38
		::System::Boolean _HasShieldBar_k__BackingField; // 0x40
		::System::Boolean _IsHealthVisible_k__BackingField; // 0x41
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EINHBPJGOPN_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean get_IsHealthVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EINHBPJGOPN_GET_ISHEALTHVISIBLE_OFFSET))(this);
		}

		::System::Boolean get_HasShieldBar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EINHBPJGOPN_GET_HASSHIELDBAR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_ShieldRatio()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINHBPJGOPN_GET_SHIELDRATIO_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsShieldVisible()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINHBPJGOPN_GET_ISSHIELDVISIBLE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINHBPJGOPN_DISPOSE_OFFSET))(this);
		}

	};
