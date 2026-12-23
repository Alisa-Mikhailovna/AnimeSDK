#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIELGJIPJDM.h"
#include "unitysdk/EOPHJCIJHHN_BossDotStyle.h"
class KCMGAIFFBPL;
class PCGKKAMOHBE;
namespace UnityEngine { class Transform; }

#define EOPHJCIJHHN_ABPPHEDINPP_OFFSET UNITYSDK_OFFSET(0x16FB6090)
#define EOPHJCIJHHN_BGJLPBMFMCC_OFFSET UNITYSDK_OFFSET(0x16FB6030)
#define EOPHJCIJHHN_COIFADDJIGG_OFFSET UNITYSDK_OFFSET(0x16FB5CE0)
#define EOPHJCIJHHN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB6130)
#define EOPHJCIJHHN_ENJPEHMDDKE_OFFSET UNITYSDK_OFFSET(0x16FB5EE0)
#define EOPHJCIJHHN_GGAHGOJJBIP_OFFSET UNITYSDK_OFFSET(0x16FB5B00)
#define EOPHJCIJHHN_NHBOLCEDNBM_OFFSET UNITYSDK_OFFSET(0x16FB5C90)
#define EOPHJCIJHHN__ONBIND_OFFSET UNITYSDK_OFFSET(0x16FB58D0)

inline static constexpr unsigned int EOPHJCIJHHN_TypeDefinitionIndex = 74806;

	class EOPHJCIJHHN : public ::DIELGJIPJDM
	{
	public:
		::UnityEngine::Transform* AKOFACHEFFM; // 0x158
		::UnityEngine::Transform* GLJHONNBDFO; // 0x160
		::PCGKKAMOHBE* HFEDPLIFHGE; // 0x168
		::UnityEngine::Transform* AMLNOKODGJF; // 0x170
		::EOPHJCIJHHN_BossDotStyle IPAPLHAGANL; // 0x178
		::System::Int32 OKAJGOHNOOP; // 0x17C
		::System::Int32 KNJAJPEDDDB; // 0x180
		::System::Int32 FBFHHNFMMIH; // 0x184
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* OPJIHOJEPLI; // 0x0
		// static const ::System::String* PHOENMFLOII; // 0x0
		// static const ::System::String* OKGKMMEAGJF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPHJCIJHHN_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPHJCIJHHN__ONBIND_OFFSET))(this);
		}

		::System::Void GGAHGOJJBIP(::KCMGAIFFBPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCMGAIFFBPL*))((::PBYTE)hIl2Cpp + EOPHJCIJHHN_GGAHGOJJBIP_OFFSET))(this, a1);
		}

		::System::Void NHBOLCEDNBM(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOPHJCIJHHN_NHBOLCEDNBM_OFFSET))(this, a1);
		}

		::System::Void COIFADDJIGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPHJCIJHHN_COIFADDJIGG_OFFSET))(this);
		}

		::System::Void ENJPEHMDDKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPHJCIJHHN_ENJPEHMDDKE_OFFSET))(this);
		}

		::System::Void ABPPHEDINPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPHJCIJHHN_ABPPHEDINPP_OFFSET))(this);
		}

		::System::Void BGJLPBMFMCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPHJCIJHHN_BGJLPBMFMCC_OFFSET))(this);
		}

	};
