#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class CameraModuleConfigBase; }

#define LIKIAJGIOJH_ELMECFNLKNO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6D0170)
#define LIKIAJGIOJH_ELMECFNLKNO_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D01D0)

inline static constexpr unsigned int LIKIAJGIOJH_ELMECFNLKNO_TypeDefinitionIndex = 72839;

	class LIKIAJGIOJH_ELMECFNLKNO : public ::System::Object
	{
	public:
		::RPG::Client::CameraModuleConfigBase* EABKOHGCHFP; // 0x10
		::System::Boolean IFMOPDPKAPE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKIAJGIOJH_ELMECFNLKNO_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKIAJGIOJH_ELMECFNLKNO_CLEAR_OFFSET))(this);
		}

	};
