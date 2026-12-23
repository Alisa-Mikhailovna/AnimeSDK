#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPLNDLJPMP_ELoadingWaitType.h"
#include "unitysdk/System/Object.h"

#define DAPLNDLJPMP_ADIMIJFFGEP_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5C2130)
#define DAPLNDLJPMP_ADIMIJFFGEP_CGPBIGCEMCC_OFFSET UNITYSDK_OFFSET(0xF5C20B0)
#define DAPLNDLJPMP_ADIMIJFFGEP_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xF5BB6A0)
#define DAPLNDLJPMP_ADIMIJFFGEP_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C1B10)
#define DAPLNDLJPMP_ADIMIJFFGEP_IBCMCHCAELH_OFFSET UNITYSDK_OFFSET(0xF5BFED0)
#define DAPLNDLJPMP_ADIMIJFFGEP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF5BFDA0)
#define DAPLNDLJPMP_ADIMIJFFGEP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF5BA110)
#define DAPLNDLJPMP_ADIMIJFFGEP_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xF5C20A0)

inline static constexpr unsigned int DAPLNDLJPMP_ADIMIJFFGEP_TypeDefinitionIndex = 62102;

	class DAPLNDLJPMP_ADIMIJFFGEP : public ::System::Object
	{
	public:
		::DAPLNDLJPMP_ELoadingWaitType MLAIFKFKKAC; // 0x10
		::System::Single IFEPJHGNCOI; // 0x14
		static ::System::Single* StaticGet_NABECBBIMHH()
		{
			return (::System::Single*)UnitySDK::FromName("", "ADIMIJFFGEP")->GetStaticField(0x78B0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_CCTOR_OFFSET))();
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_LDAMHBBILAD_OFFSET))(this);
		}

		::System::Single CGPBIGCEMCC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_CGPBIGCEMCC_OFFSET))(this);
		}

		::System::Single IBCMCHCAELH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_IBCMCHCAELH_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::DAPLNDLJPMP_ELoadingWaitType a1)
		{
			return ((::System::Void(*)(::PVOID, ::DAPLNDLJPMP_ELoadingWaitType))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Boolean JLANKNHFKCN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_JLANKNHFKCN_OFFSET))(this);
		}

		::System::Single CIHFGJDCHIA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_ADIMIJFFGEP_CIHFGJDCHIA_OFFSET))(this);
		}

	};
