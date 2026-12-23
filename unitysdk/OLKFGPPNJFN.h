#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIOEAKHGILF;
class NDDFLGNNMDK;
class PEEDLCHFAFL;
namespace Entitas { class IContext; }
namespace Entitas { class IEntity; }
namespace Entitas { template <typename T> class ICollector_1; }
namespace Entitas { template <typename T> class IGroup_1; }
namespace System { class String; }

#define OLKFGPPNJFN_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0xD0072B0)
#define OLKFGPPNJFN_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0074F0)
#define OLKFGPPNJFN_CTOR_OFFSET UNITYSDK_OFFSET(0xD006120)
#define OLKFGPPNJFN_DKCGLODNKFG_OFFSET UNITYSDK_OFFSET(0xD0068D0)
#define OLKFGPPNJFN_ELDCJMDDDOC_OFFSET UNITYSDK_OFFSET(0xD006580)
#define OLKFGPPNJFN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD006880)
#define OLKFGPPNJFN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD006350)
#define OLKFGPPNJFN_NNKOMLNPHID_OFFSET UNITYSDK_OFFSET(0xD006C40)
#define OLKFGPPNJFN_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD0070A0)

inline static constexpr unsigned int OLKFGPPNJFN_TypeDefinitionIndex = 80700;

	class OLKFGPPNJFN : public ::System::Object
	{
	public:
		::Entitas::IGroup_1<::HIOEAKHGILF*>* AMAPJMHAHDD; // 0x10
		::NDDFLGNNMDK* FKINCGODJEP; // 0x18
		::Entitas::ICollector_1<::HIOEAKHGILF*>* JALGFGCOAGB; // 0x20
		::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
		static ::System::String** StaticGet_AOCHFFPMLJL()
		{
			return (::System::String**)UnitySDK::FromName("", "OLKFGPPNJFN")->GetStaticField(0x6C920);
		}

		::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLKFGPPNJFN_CCTOR_OFFSET))();
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_INITIALIZE_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_EXECUTE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_TEARDOWN_OFFSET))(this);
		}

		::System::Void ELDCJMDDDOC(::HIOEAKHGILF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_ELDCJMDDDOC_OFFSET))(this, a1);
		}

		::System::Void DKCGLODNKFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_DKCGLODNKFG_OFFSET))(this);
		}

		::System::Void NNKOMLNPHID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_NNKOMLNPHID_OFFSET))(this);
		}

		::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*, ::Entitas::IEntity*))((::PBYTE)hIl2Cpp + OLKFGPPNJFN_AAJNAFJEDHB_OFFSET))(this, a1, a2);
		}

	};
