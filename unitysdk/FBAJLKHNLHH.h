#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace UnityEngine { class Animator; }

#define FBAJLKHNLHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1707D3F0)
#define FBAJLKHNLHH_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0x1707D230)
#define FBAJLKHNLHH_MPGLJNHHKDF_OFFSET UNITYSDK_OFFSET(0x1707D340)
#define FBAJLKHNLHH__ONBIND_OFFSET UNITYSDK_OFFSET(0x1707D0B0)
#define FBAJLKHNLHH__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1707D180)

inline static constexpr unsigned int FBAJLKHNLHH_TypeDefinitionIndex = 75052;

	class FBAJLKHNLHH : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animator* APPGGMLEPLN; // 0x68
		::System::Boolean AKBPNMEFGAO; // 0x70
		// static const ::System::String* AMKNNFCOBDG; // 0x0
		// static const ::System::String* NMDMPOOFGFD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAJLKHNLHH_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAJLKHNLHH__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAJLKHNLHH__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JJBGNJFCHPL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBAJLKHNLHH_JJBGNJFCHPL_OFFSET))(this, a1);
		}

		::System::Void MPGLJNHHKDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAJLKHNLHH_MPGLJNHHKDF_OFFSET))(this);
		}

	};
