#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NNAGJHEBNJD;
namespace RPG::Client::Promises { template <typename T> class Promise_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOBFCPPBLFD_MJPMCDOJDEL_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8CB70)
#define NOBFCPPBLFD_MJPMCDOJDEL_GET_PROMISE_OFFSET UNITYSDK_OFFSET(0xCD8D300)
#define NOBFCPPBLFD_MJPMCDOJDEL_GET_QUERYLIST_OFFSET UNITYSDK_OFFSET(0xCD8D2E0)
#define NOBFCPPBLFD_MJPMCDOJDEL_SET_PROMISE_OFFSET UNITYSDK_OFFSET(0xCD8D310)
#define NOBFCPPBLFD_MJPMCDOJDEL_SET_QUERYLIST_OFFSET UNITYSDK_OFFSET(0xCD8D2F0)

inline static constexpr unsigned int NOBFCPPBLFD_MJPMCDOJDEL_TypeDefinitionIndex = 69881;

	class NOBFCPPBLFD_MJPMCDOJDEL : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::NNAGJHEBNJD*>* _QueryList_k__BackingField; // 0x10
		::RPG::Client::Promises::Promise_1<::System::Collections::Generic::List_1<::NNAGJHEBNJD*>*>* _Promise_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBFCPPBLFD_MJPMCDOJDEL_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::NNAGJHEBNJD*>* get_QueryList()
		{
			return ((::System::Collections::Generic::List_1<::NNAGJHEBNJD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBFCPPBLFD_MJPMCDOJDEL_GET_QUERYLIST_OFFSET))(this);
		}

		::System::Void set_QueryList(::System::Collections::Generic::List_1<::NNAGJHEBNJD*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NNAGJHEBNJD*>*))((::PBYTE)hIl2Cpp + NOBFCPPBLFD_MJPMCDOJDEL_SET_QUERYLIST_OFFSET))(this, a1);
		}

		::RPG::Client::Promises::Promise_1<::System::Collections::Generic::List_1<::NNAGJHEBNJD*>*>* get_Promise()
		{
			return ((::RPG::Client::Promises::Promise_1<::System::Collections::Generic::List_1<::NNAGJHEBNJD*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBFCPPBLFD_MJPMCDOJDEL_GET_PROMISE_OFFSET))(this);
		}

		::System::Void set_Promise(::RPG::Client::Promises::Promise_1<::System::Collections::Generic::List_1<::NNAGJHEBNJD*>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Promises::Promise_1<::System::Collections::Generic::List_1<::NNAGJHEBNJD*>*>*))((::PBYTE)hIl2Cpp + NOBFCPPBLFD_MJPMCDOJDEL_SET_PROMISE_OFFSET))(this, a1);
		}

	};
