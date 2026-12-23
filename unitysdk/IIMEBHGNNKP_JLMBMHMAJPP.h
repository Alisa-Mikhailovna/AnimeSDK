#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cinemachine { class CinemachineVirtualCamera; }

#define IIMEBHGNNKP_JLMBMHMAJPP_CTOR_OFFSET UNITYSDK_OFFSET(0xBDD0E50)

inline static constexpr unsigned int IIMEBHGNNKP_JLMBMHMAJPP_TypeDefinitionIndex = 83448;

	class IIMEBHGNNKP_JLMBMHMAJPP : public ::System::Object
	{
	public:
		::Cinemachine::CinemachineVirtualCamera* ODPDOBEGCOE; // 0x10
		::System::Boolean IOBJFEJFLJP; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single PMHMEGEJDGP; // 0x1C
		::System::Single IEHPFADHJFD; // 0x20
		::System::Single OFJGJBFKOAM; // 0x24
		::System::Single HKOEMLMGHFI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMEBHGNNKP_JLMBMHMAJPP_CTOR_OFFSET))(this);
		}

	};
