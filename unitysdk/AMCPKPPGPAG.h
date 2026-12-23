#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MainMissionData; }

#define AMCPKPPGPAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17091C80)
#define AMCPKPPGPAG_HDILBJHMBMF_OFFSET UNITYSDK_OFFSET(0x17091BA0)

inline static constexpr unsigned int AMCPKPPGPAG_TypeDefinitionIndex = 69308;

	class AMCPKPPGPAG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCPKPPGPAG_CTOR_OFFSET))(this);
		}

		::System::Boolean HDILBJHMBMF(::RPG::Client::MainMissionData* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::MainMissionData*))((::PBYTE)hIl2Cpp + AMCPKPPGPAG_HDILBJHMBMF_OFFSET))(this, a1);
		}

	};
