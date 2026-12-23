#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCHEPCNCAIM.h"
#include "unitysdk/System/Object.h"
class LPBNBKGHOGA;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1B8C70)
#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1B8D90)
#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STREAMINGITEMHLODNODE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F1B92C0)
#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STREAMINGITEMHLODNODE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F1B9230)
#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F1B9320)
#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F1B9290)
#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1F1B9240)
#define LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F1B8D80)

inline static constexpr unsigned int LPBNBKGHOGA__GetHLODNodeEnumerator_d__98_TypeDefinitionIndex = 10952;

	class LPBNBKGHOGA__GetHLODNodeEnumerator_d__98 : public ::System::Object
	{
	public:
		::FCHEPCNCAIM __2__current; // 0x10
		::LPBNBKGHOGA* __4__this; // 0x20
		::System::Int32 __3__filter; // 0x28
		::System::Int32 filter; // 0x2C
		::System::Int32 __l__initialThreadId; // 0x30
		::System::Int32 _i_5__2; // 0x34
		::System::Int32 __1__state; // 0x38
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_MOVENEXT_OFFSET))(this);
		}

		::FCHEPCNCAIM System_Collections_Generic_IEnumerator_RPG_GameCore_StreamingItemHLODNode__get_Current()
		{
			return ((::FCHEPCNCAIM(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STREAMINGITEMHLODNODE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::FCHEPCNCAIM>* System_Collections_Generic_IEnumerable_RPG_GameCore_StreamingItemHLODNode__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::FCHEPCNCAIM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STREAMINGITEMHLODNODE__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETHLODNODEENUMERATOR_D__98_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
