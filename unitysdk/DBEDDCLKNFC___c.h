#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class APOJGODOCKB;
class FFPHCLIFMPH;
class JOMLFGDLGJF;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBEDDCLKNFC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5CF7D0)
#define DBEDDCLKNFC___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF5CF810)
#define DBEDDCLKNFC___C___EXECUTEOPERATION_B__44_0_OFFSET UNITYSDK_OFFSET(0xF5CFAE0)
#define DBEDDCLKNFC___C___INITIALIZELOADOPERATIONS_B__38_0_OFFSET UNITYSDK_OFFSET(0xF5CF820)

inline static constexpr unsigned int DBEDDCLKNFC___c_TypeDefinitionIndex = 52145;

	class DBEDDCLKNFC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1F830);
		}

		static ::System::Action_2<::FKEJHCJGFJL, ::APOJGODOCKB*>** StaticGet___9__44_0()
		{
			return (::System::Action_2<::FKEJHCJGFJL, ::APOJGODOCKB*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1F838);
		}

		static ::System::Action_2<::FKEJHCJGFJL, ::System::ValueTuple_2<::System::Collections::Generic::List_1<::FFPHCLIFMPH*>*, ::JOMLFGDLGJF*>>** StaticGet___9__38_0()
		{
			return (::System::Action_2<::FKEJHCJGFJL, ::System::ValueTuple_2<::System::Collections::Generic::List_1<::FFPHCLIFMPH*>*, ::JOMLFGDLGJF*>>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1F840);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBEDDCLKNFC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEDDCLKNFC___C_CTOR_OFFSET))(this);
		}

		::System::Void __InitializeLoadOperations_b__38_0(::FKEJHCJGFJL a1, ::System::ValueTuple_2<::System::Collections::Generic::List_1<::FFPHCLIFMPH*>*, ::JOMLFGDLGJF*> a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::System::ValueTuple_2<::System::Collections::Generic::List_1<::FFPHCLIFMPH*>*, ::JOMLFGDLGJF*>))((::PBYTE)hIl2Cpp + DBEDDCLKNFC___C___INITIALIZELOADOPERATIONS_B__38_0_OFFSET))(this, a1, a2);
		}

		::System::Void __ExecuteOperation_b__44_0(::FKEJHCJGFJL a1, ::APOJGODOCKB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::APOJGODOCKB*))((::PBYTE)hIl2Cpp + DBEDDCLKNFC___C___EXECUTEOPERATION_B__44_0_OFFSET))(this, a1, a2);
		}

	};
