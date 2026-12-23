#pragma once
#include "unitysdk/unitysdk.h"
class NBKJOFGDNFH;
namespace System { class Object; }

#define OFDFPOOOKBD_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define OFDFPOOOKBD_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xCF17FD0)
#define OFDFPOOOKBD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2E1E0)
#define OFDFPOOOKBD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2E170)
#define OFDFPOOOKBD_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xCF17F20)
#define OFDFPOOOKBD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2E1F0)
#define OFDFPOOOKBD_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OFDFPOOOKBD_PKDFEBPJNDH_OFFSET UNITYSDK_OFFSET(0x2E120)

inline static constexpr unsigned int OFDFPOOOKBD_TypeDefinitionIndex = 82507;

	struct alignas(8) OFDFPOOOKBD
	{
		::NBKJOFGDNFH* CFKHNPGEAJA; // 0x10
		::System::Int64 _ID_k__BackingField; // 0x18
		::System::Void _ctor(::NBKJOFGDNFH* a1, ::System::Int64 a2)
		{
			return ((::System::Void(*)(::PVOID, ::NBKJOFGDNFH*, ::System::Int64))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int64 get_ID()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_GET_ID_OFFSET))(this);
		}

		::System::Boolean PKDFEBPJNDH(::NBKJOFGDNFH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NBKJOFGDNFH*))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_PKDFEBPJNDH_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals(::OFDFPOOOKBD a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OFDFPOOOKBD))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean FEIIDFFOICL(::OFDFPOOOKBD a1, ::OFDFPOOOKBD a2)
		{
			return ((::System::Boolean(*)(::OFDFPOOOKBD, ::OFDFPOOOKBD))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_FEIIDFFOICL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean DLDBLNNPHKE(::OFDFPOOOKBD a1, ::OFDFPOOOKBD a2)
		{
			return ((::System::Boolean(*)(::OFDFPOOOKBD, ::OFDFPOOOKBD))((::PBYTE)hIl2Cpp + OFDFPOOOKBD_DLDBLNNPHKE_OFFSET))(a1, a2);
		}
		*/

	};
