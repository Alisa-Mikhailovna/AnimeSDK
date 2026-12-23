#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IOJGBIAJBIC;

#define PKBGGJPKDKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B27E0)
#define PKBGGJPKDKM_GET_TRIGGERCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27A0)
#define PKBGGJPKDKM_GET_VISITORCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27C0)
#define PKBGGJPKDKM_SET_TRIGGERCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27B0)
#define PKBGGJPKDKM_SET_VISITORCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27D0)

inline static constexpr unsigned int PKBGGJPKDKM_TypeDefinitionIndex = 38142;

	class PKBGGJPKDKM : public ::System::Object
	{
	public:
		::IOJGBIAJBIC* _VisitorCollider_k__BackingField; // 0x10
		::IOJGBIAJBIC* _TriggerCollider_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBGGJPKDKM_CTOR_OFFSET))(this);
		}

		::IOJGBIAJBIC* get_TriggerCollider()
		{
			return ((::IOJGBIAJBIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBGGJPKDKM_GET_TRIGGERCOLLIDER_OFFSET))(this);
		}

		::System::Void set_TriggerCollider(::IOJGBIAJBIC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IOJGBIAJBIC*))((::PBYTE)hIl2Cpp + PKBGGJPKDKM_SET_TRIGGERCOLLIDER_OFFSET))(this, a1);
		}

		::IOJGBIAJBIC* get_VisitorCollider()
		{
			return ((::IOJGBIAJBIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBGGJPKDKM_GET_VISITORCOLLIDER_OFFSET))(this);
		}

		::System::Void set_VisitorCollider(::IOJGBIAJBIC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IOJGBIAJBIC*))((::PBYTE)hIl2Cpp + PKBGGJPKDKM_SET_VISITORCOLLIDER_OFFSET))(this, a1);
		}

	};
