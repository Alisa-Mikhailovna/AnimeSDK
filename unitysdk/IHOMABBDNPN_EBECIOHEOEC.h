#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
#include "unitysdk/System/Object.h"
class IHOMABBDNPN;
class MNLHJMMEHEI_LIMHJJIECHN;
namespace RPG::Client { class MonoEffect; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHOMABBDNPN_EBECIOHEOEC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD9A990)
#define IHOMABBDNPN_EBECIOHEOEC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBD9C470)
#define IHOMABBDNPN_EBECIOHEOEC_GIHKDLBOBMN_OFFSET UNITYSDK_OFFSET(0xBD9AA70)
#define IHOMABBDNPN_EBECIOHEOEC_HHHOFGDCLJB_OFFSET UNITYSDK_OFFSET(0xBD9AF80)
#define IHOMABBDNPN_EBECIOHEOEC_HLEIDANOEIA_OFFSET UNITYSDK_OFFSET(0xBD9DBC0)
#define IHOMABBDNPN_EBECIOHEOEC_KGBBDAONFGN_OFFSET UNITYSDK_OFFSET(0xBD9ADF0)
#define IHOMABBDNPN_EBECIOHEOEC_LJBBDGNLMLB_OFFSET UNITYSDK_OFFSET(0xBDA0AF0)

inline static constexpr unsigned int IHOMABBDNPN_EBECIOHEOEC_TypeDefinitionIndex = 59686;

	class IHOMABBDNPN_EBECIOHEOEC : public ::System::Object
	{
	public:
		::IHOMABBDNPN* OOGKPHFFOOB; // 0x10
		::System::Action_2<::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams>* ONPHBBOOJMA; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* IOIBFJENGJJ; // 0x20
		::System::Single LHPONOAHOLC; // 0x28
		::System::Single PHPKIPNNKLI; // 0x2C
		::System::Void _ctor(::IHOMABBDNPN* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::IHOMABBDNPN*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC_DISPOSE_OFFSET))(this);
		}

		::System::Void HLEIDANOEIA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC_HLEIDANOEIA_OFFSET))(this, a1);
		}

		::System::Void GIHKDLBOBMN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC_GIHKDLBOBMN_OFFSET))(this, a1);
		}

		::System::Void KGBBDAONFGN(::MNLHJMMEHEI_LIMHJJIECHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNLHJMMEHEI_LIMHJJIECHN*))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC_KGBBDAONFGN_OFFSET))(this, a1);
		}

		::System::Void HHHOFGDCLJB(::MNLHJMMEHEI_LIMHJJIECHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNLHJMMEHEI_LIMHJJIECHN*))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC_HHHOFGDCLJB_OFFSET))(this, a1);
		}

		::System::UInt32 LJBBDGNLMLB(::MNLHJMMEHEI_LIMHJJIECHN* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::UInt32(*)(::PVOID, ::MNLHJMMEHEI_LIMHJJIECHN*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IHOMABBDNPN_EBECIOHEOEC_LJBBDGNLMLB_OFFSET))(this, a1, a2, a3);
		}

	};
