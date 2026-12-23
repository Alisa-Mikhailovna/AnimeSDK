#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJCHLFOFENJ.h"
class ENGCILFEIDN;
namespace RPG::GameCore { class VCameraShakeV2; }

#define EHDPEDPMHAP_ODMAPIJLFKL_CTOR_OFFSET UNITYSDK_OFFSET(0x16E93C00)
#define EHDPEDPMHAP_ODMAPIJLFKL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16E93DD0)

inline static constexpr unsigned int EHDPEDPMHAP_ODMAPIJLFKL_TypeDefinitionIndex = 82706;

	class EHDPEDPMHAP_ODMAPIJLFKL : public ::KJCHLFOFENJ
	{
	public:
		::ENGCILFEIDN* KDKAGOHPOOC; // 0xD0
		::System::Void _ctor(::RPG::GameCore::VCameraShakeV2* a1, ::ENGCILFEIDN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::VCameraShakeV2*, ::ENGCILFEIDN*))((::PBYTE)hIl2Cpp + EHDPEDPMHAP_ODMAPIJLFKL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHDPEDPMHAP_ODMAPIJLFKL_JLANKNHFKCN_OFFSET))(this, a1);
		}

	};
