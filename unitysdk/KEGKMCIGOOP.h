#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EDNECKFHLEM;
namespace RPG::Client { class TabView; }
namespace System { class IDisposable; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KEGKMCIGOOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EF000)
#define KEGKMCIGOOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2EF960)
#define KEGKMCIGOOP_GDEJKMCGIMO_OFFSET UNITYSDK_OFFSET(0xC2EF740)
#define KEGKMCIGOOP_GELCGNKGEMN_OFFSET UNITYSDK_OFFSET(0xC2EF460)

inline static constexpr unsigned int KEGKMCIGOOP_TypeDefinitionIndex = 51810;

	class KEGKMCIGOOP : public ::System::Object
	{
	public:
		::System::Action_1<::EDNECKFHLEM*>* OHLCAJMAAKH; // 0x10
		::System::Action_1<::EDNECKFHLEM*>* DFHDMFHHAOH; // 0x18
		::RPG::Client::TabView* PEOHNLJEFLJ; // 0x20
		::System::Collections::Generic::Dictionary_2<::EDNECKFHLEM*, ::System::IDisposable*>* LLOGGOIPHBC; // 0x28
		::System::Void _ctor(::RPG::Client::TabView* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TabView*))((::PBYTE)hIl2Cpp + KEGKMCIGOOP_CTOR_OFFSET))(this, a1);
		}

		::System::Void GELCGNKGEMN(::EDNECKFHLEM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EDNECKFHLEM*))((::PBYTE)hIl2Cpp + KEGKMCIGOOP_GELCGNKGEMN_OFFSET))(this, a1);
		}

		::System::Void GDEJKMCGIMO(::EDNECKFHLEM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EDNECKFHLEM*))((::PBYTE)hIl2Cpp + KEGKMCIGOOP_GDEJKMCGIMO_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGKMCIGOOP_DISPOSE_OFFSET))(this);
		}

	};
