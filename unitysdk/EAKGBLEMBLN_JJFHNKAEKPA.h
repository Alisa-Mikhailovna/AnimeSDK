#pragma once
#include "unitysdk/unitysdk.h"
class CFFPEAALCPH;

#define EAKGBLEMBLN_JJFHNKAEKPA_IDCGICECPHO_OFFSET UNITYSDK_OFFSET(0x2832340)
#define EAKGBLEMBLN_JJFHNKAEKPA_JOPEPGAGDCF_OFFSET UNITYSDK_OFFSET(0x2832350)

inline static constexpr unsigned int EAKGBLEMBLN_JJFHNKAEKPA_TypeDefinitionIndex = 59269;

	struct alignas(4) EAKGBLEMBLN_JJFHNKAEKPA
	{
		::System::UInt32 EFJIGEBAEPH; // 0x10
		::System::UInt32 NGHMHNLNCIA; // 0x14
		::System::Void IDCGICECPHO(::CFFPEAALCPH* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::CFFPEAALCPH*, ::System::Boolean))((::PBYTE)hIl2Cpp + EAKGBLEMBLN_JJFHNKAEKPA_IDCGICECPHO_OFFSET))(this, a1, a2);
		}

		::System::Boolean JOPEPGAGDCF(::CFFPEAALCPH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFFPEAALCPH*))((::PBYTE)hIl2Cpp + EAKGBLEMBLN_JJFHNKAEKPA_JOPEPGAGDCF_OFFSET))(this, a1);
		}

	};
