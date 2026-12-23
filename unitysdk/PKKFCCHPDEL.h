#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/System/Nullable_1.h"
namespace UnityEngine { class Animation; }

#define PKKFCCHPDEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD414D10)
#define PKKFCCHPDEL_FGICCPHJGGB_OFFSET UNITYSDK_OFFSET(0xD414BA0)
#define PKKFCCHPDEL__ONBIND_OFFSET UNITYSDK_OFFSET(0xD414C60)

inline static constexpr unsigned int PKKFCCHPDEL_TypeDefinitionIndex = 75643;

	class PKKFCCHPDEL : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
		::System::Nullable_1<::System::Boolean> IAPJFCPEOBL; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKFCCHPDEL_CTOR_OFFSET))(this);
		}

		::System::Void FGICCPHJGGB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKKFCCHPDEL_FGICCPHJGGB_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKFCCHPDEL__ONBIND_OFFSET))(this);
		}

	};
