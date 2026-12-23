#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
class BELNHOOINJK;
class HEAEELLDOCK;
class JOMLFGDLGJF;
class KJPCJOLABDP_AJDKNGHDOAP;
class OOPJJKPGIGF;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define KJPCJOLABDP_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3F1900)
#define KJPCJOLABDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F06F0)
#define KJPCJOLABDP_DHIPGMDEKNL_OFFSET UNITYSDK_OFFSET(0xC3F0830)
#define KJPCJOLABDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3F0A80)
#define KJPCJOLABDP_EMMLNOJNOBB_OFFSET UNITYSDK_OFFSET(0xC3F06B0)
#define KJPCJOLABDP_FNOCEDFNNMA_OFFSET UNITYSDK_OFFSET(0xC3F17F0)
#define KJPCJOLABDP_GBMOMGOFJKD_OFFSET UNITYSDK_OFFSET(0xC3F1470)
#define KJPCJOLABDP_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC3F10F0)
#define KJPCJOLABDP_MMMLPNJPJGK_OFFSET UNITYSDK_OFFSET(0xC3F0C20)

inline static constexpr unsigned int KJPCJOLABDP_TypeDefinitionIndex = 52124;

	class KJPCJOLABDP : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::System::Int32>* GGHAFPKKPLK; // 0x10
		::HEAEELLDOCK* JNFJJMAJKOJ; // 0x18
		::Il2CppArray<::OOPJJKPGIGF*>* HNIPMEBKEOG; // 0x20
		::System::Action_3<::FKEJHCJGFJL, ::System::Int32, ::UnityEngine::Object*>* JEBAIOBMCIC; // 0x28
		::KJPCJOLABDP_AJDKNGHDOAP* FMJEKAABDPC; // 0x30
		::UnityEngine::Transform* KJMDDAHEODL; // 0x38
		::System::Boolean GAOGJLDPBBP; // 0x40
		static ::System::Action_2<::FKEJHCJGFJL, ::System::Object*>** StaticGet_ONFGGEHMACL()
		{
			return (::System::Action_2<::FKEJHCJGFJL, ::System::Object*>**)UnitySDK::FromName("", "KJPCJOLABDP")->GetStaticField(0x3A870);
		}

		::System::Void _ctor(::HEAEELLDOCK* a1, ::UnityEngine::Transform* a2, ::System::Func_2<::FKEJHCJGFJL, ::System::Int32>* a3, ::System::Action_3<::FKEJHCJGFJL, ::System::Int32, ::UnityEngine::Object*>* a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::HEAEELLDOCK*, ::UnityEngine::Transform*, ::System::Func_2<::FKEJHCJGFJL, ::System::Int32>*, ::System::Action_3<::FKEJHCJGFJL, ::System::Int32, ::UnityEngine::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJPCJOLABDP_CCTOR_OFFSET))();
		}

		::BELNHOOINJK* EMMLNOJNOBB()
		{
			return ((::BELNHOOINJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_EMMLNOJNOBB_OFFSET))(this);
		}

		::System::Void DHIPGMDEKNL(::FKEJHCJGFJL a1, ::JOMLFGDLGJF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::JOMLFGDLGJF*))((::PBYTE)hIl2Cpp + KJPCJOLABDP_DHIPGMDEKNL_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_DISPOSE_OFFSET))(this);
		}

		::System::Void HKKFFCBJOKM(::FKEJHCJGFJL a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL))((::PBYTE)hIl2Cpp + KJPCJOLABDP_HKKFFCBJOKM_OFFSET))(this, a1);
		}

		::System::Void MMMLPNJPJGK(::System::Int32 a1, ::JOMLFGDLGJF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::JOMLFGDLGJF*))((::PBYTE)hIl2Cpp + KJPCJOLABDP_MMMLPNJPJGK_OFFSET))(this, a1, a2);
		}

		::System::Void GBMOMGOFJKD(::FKEJHCJGFJL a1, ::System::Int32 a2, ::UnityEngine::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::System::Int32, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + KJPCJOLABDP_GBMOMGOFJKD_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean FNOCEDFNNMA(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + KJPCJOLABDP_FNOCEDFNNMA_OFFSET))(this, a1, a2);
		}

	};
