#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
class ECNIOCBEDOM;
class IONNJNIPDPH;
class NGFHCJIAOLH;
class OAIPJANPCEK;
namespace RPG::GameCore { class ChenLingFesPosition; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJFOOBLIKNH_CKMGLCGEHNI_OFFSET UNITYSDK_OFFSET(0x16ED9660)
#define EJFOOBLIKNH_CNIPOCHCDCG_OFFSET UNITYSDK_OFFSET(0x16ED8DB0)
#define EJFOOBLIKNH_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED8CB0)
#define EJFOOBLIKNH_DBAGCMMCPLA_OFFSET UNITYSDK_OFFSET(0x16EDA090)
#define EJFOOBLIKNH_DBDADCLIBDA_OFFSET UNITYSDK_OFFSET(0x16EDA160)
#define EJFOOBLIKNH_DENCKAOJNJO_OFFSET UNITYSDK_OFFSET(0x16ED9140)
#define EJFOOBLIKNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16ED8D50)
#define EJFOOBLIKNH_GLBKJACEHEC_OFFSET UNITYSDK_OFFSET(0x16ED9610)
#define EJFOOBLIKNH_HBOAKDMOBNL_OFFSET UNITYSDK_OFFSET(0x16EDA1F0)
#define EJFOOBLIKNH_IHLBIJIAENF_OFFSET UNITYSDK_OFFSET(0x16ED9E30)
#define EJFOOBLIKNH_IILFNDJNJNK_OFFSET UNITYSDK_OFFSET(0x16ED9DE0)
#define EJFOOBLIKNH_IJKDDIAEIBM_OFFSET UNITYSDK_OFFSET(0x16EDA280)
#define EJFOOBLIKNH_JHKEJDANODA_OFFSET UNITYSDK_OFFSET(0x16EDA340)
#define EJFOOBLIKNH_JJGCHFLLIAO_OFFSET UNITYSDK_OFFSET(0x16ED8DA0)
#define EJFOOBLIKNH_LMPFKNPKAPL_OFFSET UNITYSDK_OFFSET(0x16EDA570)
#define EJFOOBLIKNH_MCHHCFBHPHJ_OFFSET UNITYSDK_OFFSET(0x16EDA7B0)
#define EJFOOBLIKNH_NMCKJLBMHEA_OFFSET UNITYSDK_OFFSET(0x16ED9380)
#define EJFOOBLIKNH_PCAOIHOBAPC_OFFSET UNITYSDK_OFFSET(0x16ED9C10)
#define EJFOOBLIKNH_PHLMMMLDDDB_OFFSET UNITYSDK_OFFSET(0x16EDA3C0)

inline static constexpr unsigned int EJFOOBLIKNH_TypeDefinitionIndex = 82065;

	class EJFOOBLIKNH : public ::System::Object
	{
	public:
		::ECNIOCBEDOM* HJHMDAHLOFO; // 0x10
		::OAIPJANPCEK* PDENFEFCAGN; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::IONNJNIPDPH*>* CNBOMBGEPJG; // 0x20
		::System::Int32 MHCOENBIAOC; // 0x28
		::System::Void _ctor(::OAIPJANPCEK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OAIPJANPCEK*))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_DISPOSE_OFFSET))(this);
		}

		::OAIPJANPCEK* JJGCHFLLIAO()
		{
			return ((::OAIPJANPCEK*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_JJGCHFLLIAO_OFFSET))(this);
		}

		::System::Boolean CNIPOCHCDCG(::NGFHCJIAOLH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_CNIPOCHCDCG_OFFSET))(this, a1);
		}

		::System::Void NMCKJLBMHEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_NMCKJLBMHEA_OFFSET))(this);
		}

		::System::Boolean CKMGLCGEHNI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_CKMGLCGEHNI_OFFSET))(this);
		}

		::System::Int32 DENCKAOJNJO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_DENCKAOJNJO_OFFSET))(this);
		}

		::System::Void IILFNDJNJNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_IILFNDJNJNK_OFFSET))(this);
		}

		::System::Boolean IHLBIJIAENF(::NGFHCJIAOLH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_IHLBIJIAENF_OFFSET))(this, a1);
		}

		::System::Boolean DBAGCMMCPLA(::NGFHCJIAOLH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_DBAGCMMCPLA_OFFSET))(this, a1);
		}

		::System::Boolean DBDADCLIBDA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_DBDADCLIBDA_OFFSET))(this);
		}

		::System::Boolean HBOAKDMOBNL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_HBOAKDMOBNL_OFFSET))(this);
		}

		::System::Void GLBKJACEHEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_GLBKJACEHEC_OFFSET))(this);
		}

		::System::Void IJKDDIAEIBM(::NGFHCJIAOLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_IJKDDIAEIBM_OFFSET))(this, a1);
		}

		::System::Void JHKEJDANODA(::NGFHCJIAOLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_JHKEJDANODA_OFFSET))(this, a1);
		}

		::System::Void PHLMMMLDDDB(::NGFHCJIAOLH* a1, ::RPG::GameCore::ChenLingFesPosition* a2, ::UnityEngine::Quaternion a3)
		{
			return ((::System::Void(*)(::PVOID, ::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_PHLMMMLDDDB_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean LMPFKNPKAPL(::NGFHCJIAOLH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_LMPFKNPKAPL_OFFSET))(this, a1);
		}

		::System::Boolean MCHHCFBHPHJ(::ECNIOCBEDOM* a1, ::RPG::GameCore::ChenLingFesPosition* a2, ::UnityEngine::Quaternion a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECNIOCBEDOM*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_MCHHCFBHPHJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean PCAOIHOBAPC(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJFOOBLIKNH_PCAOIHOBAPC_OFFSET))(this, a1);
		}

	};
