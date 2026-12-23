#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define DJIPBDPMLFC_PJBDJDKIAOM_CTOR_OFFSET UNITYSDK_OFFSET(0x11023CE0)

inline static constexpr unsigned int DJIPBDPMLFC_PJBDJDKIAOM_TypeDefinitionIndex = 54280;

	class DJIPBDPMLFC_PJBDJDKIAOM : public ::System::Object
	{
	public:
		::System::String* PMBDDEGGHBA; // 0x10
		::System::String* MBIAPFKCBDN; // 0x18
		::System::String* DHIPFJBEJPI; // 0x20
		::System::Boolean IPNEAGOMGGC; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIPBDPMLFC_PJBDJDKIAOM_CTOR_OFFSET))(this);
		}

	};
