#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LDIHJENNBEE.h"
class JNFBANKKLJK;

#define GBJEJEAMCBC_ACKKDMGLHOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EF270)
#define GBJEJEAMCBC_ACKKDMGLHOJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E5EF380)
#define GBJEJEAMCBC_ACKKDMGLHOJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5EF320)
#define GBJEJEAMCBC_ACKKDMGLHOJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5EF280)
#define GBJEJEAMCBC_ACKKDMGLHOJ_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x1E5EF3C0)

inline static constexpr unsigned int GBJEJEAMCBC_ACKKDMGLHOJ_TypeDefinitionIndex = 38719;

	class GBJEJEAMCBC_ACKKDMGLHOJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_ACKKDMGLHOJ_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LDIHJENNBEE, ::JNFBANKKLJK*))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_ACKKDMGLHOJ_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_ACKKDMGLHOJ_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_ACKKDMGLHOJ_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Boolean LKINLAMMGID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_ACKKDMGLHOJ_LKINLAMMGID_OFFSET))(this);
		}

	};
