#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEOAGGPDDGP.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }

#define MINFNLFDEGA_CGHIHGMCJNC_OFFSET UNITYSDK_OFFSET(0x20DFC740)
#define MINFNLFDEGA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E27120)
#define MINFNLFDEGA_GNMPKDPFCKN_OFFSET UNITYSDK_OFFSET(0x20E26ED0)
#define MINFNLFDEGA_LFAALOEEEDB_OFFSET UNITYSDK_OFFSET(0x20DFC780)
#define MINFNLFDEGA_MLJINOOBPPC_OFFSET UNITYSDK_OFFSET(0x20E26DC0)

inline static constexpr unsigned int MINFNLFDEGA_TypeDefinitionIndex = 46008;

	class MINFNLFDEGA : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::PEOAGGPDDGP>* ONOKAJIHCBO; // 0x10
		::System::Collections::Generic::List_1<::System::Func_2<::System::Object*, ::System::Object*>*>* GIEJNPLAOMG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINFNLFDEGA_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Func_2<::System::Object*, ::System::Object*>*>* LFAALOEEEDB()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Func_2<::System::Object*, ::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MINFNLFDEGA_LFAALOEEEDB_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::PEOAGGPDDGP>* CGHIHGMCJNC()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::PEOAGGPDDGP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MINFNLFDEGA_CGHIHGMCJNC_OFFSET))(this);
		}

		::System::Void MLJINOOBPPC(::System::Func_2<::System::Object*, ::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MINFNLFDEGA_MLJINOOBPPC_OFFSET))(this, a1);
		}

		::System::Void GNMPKDPFCKN(::System::String* a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MINFNLFDEGA_GNMPKDPFCKN_OFFSET))(this, a1, a2);
		}

	};
