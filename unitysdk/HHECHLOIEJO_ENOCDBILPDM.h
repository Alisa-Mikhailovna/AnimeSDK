#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HHECHLOIEJO_ENOCDBILPDM;

#define HHECHLOIEJO_ENOCDBILPDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1778A2E0)
#define HHECHLOIEJO_ENOCDBILPDM_HBHCKEGINEN_OFFSET UNITYSDK_OFFSET(0x177842F0)
#define HHECHLOIEJO_ENOCDBILPDM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17781430)
#define HHECHLOIEJO_ENOCDBILPDM_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x17783FB0)

inline static constexpr unsigned int HHECHLOIEJO_ENOCDBILPDM_TypeDefinitionIndex = 59501;

	class HHECHLOIEJO_ENOCDBILPDM : public ::System::Object
	{
	public:
		::System::Int32 GDLKKJEMPON; // 0x10
		::System::Single OMGBJNBDBFC; // 0x14
		::System::Single NNNAGHMNFKB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_ENOCDBILPDM_CTOR_OFFSET))(this);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_ENOCDBILPDM_LDAMHBBILAD_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_ENOCDBILPDM_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void HBHCKEGINEN(::HHECHLOIEJO_ENOCDBILPDM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HHECHLOIEJO_ENOCDBILPDM*))((::PBYTE)hIl2Cpp + HHECHLOIEJO_ENOCDBILPDM_HBHCKEGINEN_OFFSET))(this, a1);
		}

	};
