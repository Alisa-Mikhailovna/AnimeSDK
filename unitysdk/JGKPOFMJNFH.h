#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/MODNDLELMFB.h"
#include "unitysdk/System/Object.h"
class JGKPOFMJNFH;
class KFKJOKAFONO;
class OEIKFPLBOMH;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define JGKPOFMJNFH_BJDJIEMGMMC_OFFSET UNITYSDK_OFFSET(0xC09C130)
#define JGKPOFMJNFH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC09C270)
#define JGKPOFMJNFH_CTOR_1_OFFSET UNITYSDK_OFFSET(0xC09B990)
#define JGKPOFMJNFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC09B840)
#define JGKPOFMJNFH_DHNLIFDNCEL_1_OFFSET UNITYSDK_OFFSET(0xC09BC90)
#define JGKPOFMJNFH_DHNLIFDNCEL_OFFSET UNITYSDK_OFFSET(0xC09B9C0)
#define JGKPOFMJNFH_GET_OUTPUTERROR_OFFSET UNITYSDK_OFFSET(0xC09B830)
#define JGKPOFMJNFH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC09BD40)
#define JGKPOFMJNFH_HNOJOIMIONJ_OFFSET UNITYSDK_OFFSET(0xC09BCF0)
#define JGKPOFMJNFH_LHJFLCCOENK_OFFSET UNITYSDK_OFFSET(0xC09BA20)
#define JGKPOFMJNFH_NDGCCGPGFFP_OFFSET UNITYSDK_OFFSET(0xC09BE60)

inline static constexpr unsigned int JGKPOFMJNFH_TypeDefinitionIndex = 52139;

	class JGKPOFMJNFH : public ::System::Object
	{
	public:
		::System::String* PIFHOANANEM; // 0x10
		::KFKJOKAFONO* FPAHLFBBNMK; // 0x18
		::R3::Observable_1<::System::Boolean>* ACOIGHKEHCK; // 0x20
		::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x28
		::UnityEngine::Object* FPIGADFENPB; // 0x30
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>* LIDLDCBLJLF; // 0x38
		::MODNDLELMFB NOHNKAIALPJ; // 0x40
		::System::Boolean _OutputError_k__BackingField; // 0x44
		static ::System::Action_2<::FKEJHCJGFJL, ::JGKPOFMJNFH*>** StaticGet_IPOCEHFFLME()
		{
			return (::System::Action_2<::FKEJHCJGFJL, ::JGKPOFMJNFH*>**)UnitySDK::FromName("", "JGKPOFMJNFH")->GetStaticField(0x78C00);
		}

		static ::System::Action_2<::FKEJHCJGFJL, ::System::Object*>** StaticGet_CADAMKAADDK()
		{
			return (::System::Action_2<::FKEJHCJGFJL, ::System::Object*>**)UnitySDK::FromName("", "JGKPOFMJNFH")->GetStaticField(0x78C08);
		}

		::System::Void _ctor(::KFKJOKAFONO* a1, ::UnityEngine::Object* a2, ::System::Boolean a3, ::OEIKFPLBOMH* a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::KFKJOKAFONO*, ::UnityEngine::Object*, ::System::Boolean, ::OEIKFPLBOMH*, ::System::String*))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void _ctor_1(::KFKJOKAFONO* a1, ::System::Boolean a2, ::OEIKFPLBOMH* a3)
		{
			return ((::System::Void(*)(::PVOID, ::KFKJOKAFONO*, ::System::Boolean, ::OEIKFPLBOMH*))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_CTOR_1_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGKPOFMJNFH_CCTOR_OFFSET))();
		}

		::System::Boolean get_OutputError()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_GET_OUTPUTERROR_OFFSET))(this);
		}

		::System::Void DHNLIFDNCEL(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_DHNLIFDNCEL_OFFSET))(this, a1);
		}

		::System::Void DHNLIFDNCEL_1(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_DHNLIFDNCEL_1_OFFSET))(this, a1);
		}

		::System::Void HNOJOIMIONJ(::MODNDLELMFB a1)
		{
			return ((::System::Void(*)(::PVOID, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_HNOJOIMIONJ_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM(::FKEJHCJGFJL a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_HKKFFCBJOKM_OFFSET))(this, a1);
		}

		::System::Void NDGCCGPGFFP(::FKEJHCJGFJL a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_NDGCCGPGFFP_OFFSET))(this, a1);
		}

		::System::Void BJDJIEMGMMC(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_BJDJIEMGMMC_OFFSET))(this, a1, a2);
		}

		::System::Boolean LHJFLCCOENK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKPOFMJNFH_LHJFLCCOENK_OFFSET))(this);
		}

	};
