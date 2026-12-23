#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
class BELNHOOINJK;
class HEAEELLDOCK;
class JGKPOFMJNFH;
class JOMLFGDLGJF;
class KFKJOKAFONO;
class LFIBEMKCFKA;
class OEIKFPLBOMH;
class OOPJJKPGIGF;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define EHALLJJCEJI_ADOEOLJBIKJ_OFFSET UNITYSDK_OFFSET(0x16E8B860)
#define EHALLJJCEJI_CCTOR_OFFSET UNITYSDK_OFFSET(0x16E8B8F0)
#define EHALLJJCEJI_CTOR_OFFSET UNITYSDK_OFFSET(0x16E8A840)
#define EHALLJJCEJI_DHIPGMDEKNL_OFFSET UNITYSDK_OFFSET(0x16E8A900)
#define EHALLJJCEJI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E8ACB0)
#define EHALLJJCEJI_DMIPOLNEMKB_OFFSET UNITYSDK_OFFSET(0x16E8B330)
#define EHALLJJCEJI_EMMLNOJNOBB_OFFSET UNITYSDK_OFFSET(0x16E8A800)
#define EHALLJJCEJI_FNOCEDFNNMA_OFFSET UNITYSDK_OFFSET(0x16E8B6F0)
#define EHALLJJCEJI_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x16E8B070)
#define EHALLJJCEJI_KABMPEPKGFP_1_OFFSET UNITYSDK_OFFSET(0x16E8AEE0)
#define EHALLJJCEJI_KABMPEPKGFP_OFFSET UNITYSDK_OFFSET(0x16E8ADF0)

inline static constexpr unsigned int EHALLJJCEJI_TypeDefinitionIndex = 52132;

	class EHALLJJCEJI : public ::System::Object
	{
	public:
		::UnityEngine::Transform* KJMDDAHEODL; // 0x10
		::System::Collections::Generic::List_1<::JGKPOFMJNFH*>* GFFAGJOELCH; // 0x18
		::HEAEELLDOCK* JNFJJMAJKOJ; // 0x20
		::OOPJJKPGIGF* MPDOMBFJKOH; // 0x28
		::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x30
		static ::System::Action_2<::FKEJHCJGFJL, ::System::Object*>** StaticGet_JMDLEFLNCGJ()
		{
			return (::System::Action_2<::FKEJHCJGFJL, ::System::Object*>**)UnitySDK::FromName("", "EHALLJJCEJI")->GetStaticField(0x785F0);
		}

		::System::Void _ctor(::HEAEELLDOCK* a1, ::UnityEngine::Transform* a2, ::OEIKFPLBOMH* a3)
		{
			return ((::System::Void(*)(::PVOID, ::HEAEELLDOCK*, ::UnityEngine::Transform*, ::OEIKFPLBOMH*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHALLJJCEJI_CCTOR_OFFSET))();
		}

		::BELNHOOINJK* EMMLNOJNOBB()
		{
			return ((::BELNHOOINJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI_EMMLNOJNOBB_OFFSET))(this);
		}

		::System::Void DHIPGMDEKNL(::FKEJHCJGFJL a1, ::JOMLFGDLGJF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::JOMLFGDLGJF*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DHIPGMDEKNL_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DISPOSE_OFFSET))(this);
		}

		::LFIBEMKCFKA* KABMPEPKGFP(::KFKJOKAFONO* a1, ::System::Boolean a2)
		{
			return ((::LFIBEMKCFKA*(*)(::PVOID, ::KFKJOKAFONO*, ::System::Boolean))((::PBYTE)hIl2Cpp + EHALLJJCEJI_KABMPEPKGFP_OFFSET))(this, a1, a2);
		}

		::System::Void KABMPEPKGFP_1(::JGKPOFMJNFH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JGKPOFMJNFH*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_KABMPEPKGFP_1_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM(::FKEJHCJGFJL a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL))((::PBYTE)hIl2Cpp + EHALLJJCEJI_HKKFFCBJOKM_OFFSET))(this, a1);
		}

		::System::Void DMIPOLNEMKB(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DMIPOLNEMKB_OFFSET))(this, a1, a2);
		}

		::System::Boolean FNOCEDFNNMA(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_FNOCEDFNNMA_OFFSET))(this, a1, a2);
		}

		static ::System::Void ADOEOLJBIKJ(::OEIKFPLBOMH* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::OEIKFPLBOMH*, ::System::String*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_ADOEOLJBIKJ_OFFSET))(a1, a2);
		}

	};
