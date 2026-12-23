#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class FloatCurve; }
namespace RPG::GameCore { class TransformComponent; }

#define BGOBCKLPEMK_NDHNCDMANLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC2350E0)
#define BGOBCKLPEMK_NDHNCDMANLF_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC234620)
#define BGOBCKLPEMK_NDHNCDMANLF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC234990)
#define BGOBCKLPEMK_NDHNCDMANLF_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xC234920)
#define BGOBCKLPEMK_NDHNCDMANLF_LKHEJLJAHBI_OFFSET UNITYSDK_OFFSET(0xC234F30)

inline static constexpr unsigned int BGOBCKLPEMK_NDHNCDMANLF_TypeDefinitionIndex = 59316;

	class BGOBCKLPEMK_NDHNCDMANLF : public ::System::Object
	{
	public:
		::RPG::GameCore::FloatCurve* LMHCCNBFNCD; // 0x10
		::RPG::GameCore::FloatCurve* ECILNMHCMMM; // 0x18
		::System::Single IOFDOOCFJBE; // 0x20
		::System::Boolean OOMAMFDJJPM; // 0x24
		::System::Byte _padding0[0x3];
		::RPG::MVector3 IAPGKPKKOOA; // 0x28
		::RPG::MVector3 PAINPEOBBHE; // 0x34
		::System::Single LFAJGAMKMNN; // 0x40
		::RPG::MVector3 PIOKEAJGMPB; // 0x44
		::System::Single LJPDKMHJFMM; // 0x50
		::System::Single IEHPFADHJFD; // 0x54
		::RPG::MVector3 JHNOOAKMEOI; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOBCKLPEMK_NDHNCDMANLF_CTOR_OFFSET))(this);
		}

		::System::Single LKHEJLJAHBI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOBCKLPEMK_NDHNCDMANLF_LKHEJLJAHBI_OFFSET))(this);
		}

		::System::Boolean LDKMIKEMHFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOBCKLPEMK_NDHNCDMANLF_LDKMIKEMHFO_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::RPG::GameCore::TransformComponent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TransformComponent*))((::PBYTE)hIl2Cpp + BGOBCKLPEMK_NDHNCDMANLF_DLAILGNMFGI_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BGOBCKLPEMK_NDHNCDMANLF_JLANKNHFKCN_OFFSET))(this, a1);
		}

	};
