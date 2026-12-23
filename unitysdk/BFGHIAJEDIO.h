#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace UnityEngine { class Transform; }

#define BFGHIAJEDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0DAD0)
#define BFGHIAJEDIO_LHPBPGCKLEJ_OFFSET UNITYSDK_OFFSET(0xBF0DA10)
#define BFGHIAJEDIO_PEFFNCHBGLP_OFFSET UNITYSDK_OFFSET(0xBF0DA70)
#define BFGHIAJEDIO__ONBIND_OFFSET UNITYSDK_OFFSET(0xBF0D920)

inline static constexpr unsigned int BFGHIAJEDIO_TypeDefinitionIndex = 74585;

	class BFGHIAJEDIO : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* IMCHJKBFJJC; // 0x68
		::UnityEngine::Transform* NNAKHMJLJPH; // 0x70
		// static const ::System::String* DJCBDJMACFH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGHIAJEDIO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGHIAJEDIO__ONBIND_OFFSET))(this);
		}

		::System::Void LHPBPGCKLEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGHIAJEDIO_LHPBPGCKLEJ_OFFSET))(this);
		}

		::System::Void PEFFNCHBGLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGHIAJEDIO_PEFFNCHBGLP_OFFSET))(this);
		}

	};
