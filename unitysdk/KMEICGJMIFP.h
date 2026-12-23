#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AFEPOFEOCDI;
class OCPOIDCNJDA;
class OMPCEECHGJK;
namespace Entitas { template <typename T> class IGroup_1; }
namespace System { class Object; }

#define KMEICGJMIFP_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xC493C00)
#define KMEICGJMIFP_BBOCKDKLHNK_OFFSET UNITYSDK_OFFSET(0xC494AE0)
#define KMEICGJMIFP_CLKHHBNJJHH_OFFSET UNITYSDK_OFFSET(0xC493E50)
#define KMEICGJMIFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC493BF0)
#define KMEICGJMIFP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC493F60)
#define KMEICGJMIFP_GOFBEDNHEPP_OFFSET UNITYSDK_OFFSET(0xC4949B0)
#define KMEICGJMIFP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC493C40)
#define KMEICGJMIFP_PPAGEAIINMC_OFFSET UNITYSDK_OFFSET(0xC4942A0)
#define KMEICGJMIFP_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC493D90)
#define KMEICGJMIFP___SHOWFAILUI_B__7_0_OFFSET UNITYSDK_OFFSET(0xC494C20)
#define KMEICGJMIFP___SHOWSUCCESSUI_B__6_0_OFFSET UNITYSDK_OFFSET(0xC494C10)

inline static constexpr unsigned int KMEICGJMIFP_TypeDefinitionIndex = 80240;

	class KMEICGJMIFP : public ::System::Object
	{
	public:
		::AFEPOFEOCDI* FKINCGODJEP; // 0x10
		::Entitas::IGroup_1<::OCPOIDCNJDA*>* LLIMLCCEBAH; // 0x18
		::OMPCEECHGJK* PDENFEFCAGN; // 0x20
		::System::Boolean BFEBAPJBGHE; // 0x28
		::System::Boolean JBDHLNBBAAJ; // 0x29
		::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AFEPOFEOCDI*, ::OMPCEECHGJK*))((::PBYTE)hIl2Cpp + KMEICGJMIFP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean BBLMMNLCMGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP_BBLMMNLCMGM_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP_INITIALIZE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP_TEARDOWN_OFFSET))(this);
		}

		::System::Void CLKHHBNJJHH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KMEICGJMIFP_CLKHHBNJJHH_OFFSET))(this, a1);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP_EXECUTE_OFFSET))(this);
		}

		::System::Void GOFBEDNHEPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP_GOFBEDNHEPP_OFFSET))(this);
		}

		::System::Void BBOCKDKLHNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP_BBOCKDKLHNK_OFFSET))(this);
		}

		::System::Boolean PPAGEAIINMC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP_PPAGEAIINMC_OFFSET))(this);
		}

		::System::Void __ShowSuccessUI_b__6_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP___SHOWSUCCESSUI_B__6_0_OFFSET))(this);
		}

		::System::Void __ShowFailUI_b__7_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEICGJMIFP___SHOWFAILUI_B__7_0_OFFSET))(this);
		}

	};
