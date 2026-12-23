#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace System { class String; }
namespace UnityEngine { class Animator; }

#define FNAMEPPFEJI_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x172D4740)
#define FNAMEPPFEJI_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x172D4820)
#define FNAMEPPFEJI_CTOR_OFFSET UNITYSDK_OFFSET(0x172D49F0)
#define FNAMEPPFEJI_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0x172D4680)
#define FNAMEPPFEJI__ONBIND_OFFSET UNITYSDK_OFFSET(0x172D48C0)
#define FNAMEPPFEJI__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x172D4980)

inline static constexpr unsigned int FNAMEPPFEJI_TypeDefinitionIndex = 75114;

	class FNAMEPPFEJI : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animator* APPGGMLEPLN; // 0x68
		::System::String* IGJJHEEENHC; // 0x70
		::System::Single ADPMMNEFDPA; // 0x78
		::System::Boolean IDBHEIBEGBA; // 0x7C
		// static const ::System::String* MKKFPJGMJOO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMEPPFEJI_CTOR_OFFSET))(this);
		}

		::System::Void DKKJNPPHDPM(::System::String* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + FNAMEPPFEJI_DKKJNPPHDPM_OFFSET))(this, a1, a2);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNAMEPPFEJI_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMEPPFEJI__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMEPPFEJI__SETUPVIEW_OFFSET))(this);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + FNAMEPPFEJI_BIOBBNGDGDF_OFFSET))(this, a1, a2);
		}

	};
