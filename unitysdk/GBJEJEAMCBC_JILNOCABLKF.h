#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDIHJENNBEE.h"
#include "unitysdk/System/Object.h"
class JNFBANKKLJK;

#define GBJEJEAMCBC_JILNOCABLKF_BEMOEPKPNKA_OFFSET UNITYSDK_OFFSET(0x1E5EF770)
#define GBJEJEAMCBC_JILNOCABLKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EF310)
#define GBJEJEAMCBC_JILNOCABLKF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E5EF5E0)
#define GBJEJEAMCBC_JILNOCABLKF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5EF580)
#define GBJEJEAMCBC_JILNOCABLKF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5EF400)
#define GBJEJEAMCBC_JILNOCABLKF_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x1E5EF6F0)
#define GBJEJEAMCBC_JILNOCABLKF_ODPIJBFAJAA_OFFSET UNITYSDK_OFFSET(0x1E5EF730)

inline static constexpr unsigned int GBJEJEAMCBC_JILNOCABLKF_TypeDefinitionIndex = 38722;

	class GBJEJEAMCBC_JILNOCABLKF : public ::System::Object
	{
	public:
		::LDIHJENNBEE EEFMDEHLLFI; // 0x10
		::System::Boolean KDDCFJMGFIA; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_JILNOCABLKF_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LDIHJENNBEE, ::JNFBANKKLJK*))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_JILNOCABLKF_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_JILNOCABLKF_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_JILNOCABLKF_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Boolean LKINLAMMGID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_JILNOCABLKF_LKINLAMMGID_OFFSET))(this);
		}

		::System::Void ODPIJBFAJAA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_JILNOCABLKF_ODPIJBFAJAA_OFFSET))(this);
		}

		::System::Void BEMOEPKPNKA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GBJEJEAMCBC_JILNOCABLKF_BEMOEPKPNKA_OFFSET))(this, a1);
		}

	};
