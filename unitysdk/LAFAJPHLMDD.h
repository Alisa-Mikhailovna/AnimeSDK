#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/OFAFKPOBODD.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
class KBCCNHMCPLK;
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LAFAJPHLMDD_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xC5A5510)
#define LAFAJPHLMDD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5A55A0)
#define LAFAJPHLMDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A5100)
#define LAFAJPHLMDD_DJCJDCGEBID_OFFSET UNITYSDK_OFFSET(0xC5A5450)
#define LAFAJPHLMDD_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xC5A5180)
#define LAFAJPHLMDD_MPKECGEBFGH_OFFSET UNITYSDK_OFFSET(0xC5A5240)

inline static constexpr unsigned int LAFAJPHLMDD_TypeDefinitionIndex = 86176;

	class LAFAJPHLMDD : public ::OFAFKPOBODD
	{
	public:
		::System::Func_3<::System::UInt32, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* LAOKKHIAKDN; // 0x30
		static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM()
		{
			return (::Il2CppArray<::System::Type*>**)UnitySDK::FromName("", "LAFAJPHLMDD")->GetStaticField(0x510E0);
		}

		::System::Void _ctor(::IMPIEEHBDPL* a1, ::System::Func_3<::System::UInt32, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::System::Func_3<::System::UInt32, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + LAFAJPHLMDD_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAFAJPHLMDD_CCTOR_OFFSET))();
		}

		::System::Void EBCEDLBDBCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFAJPHLMDD_EBCEDLBDBCL_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask MPKECGEBFGH(::KBCCNHMCPLK* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::KBCCNHMCPLK*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LAFAJPHLMDD_MPKECGEBFGH_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask DJCJDCGEBID(::System::UInt32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LAFAJPHLMDD_DJCJDCGEBID_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Type*>* AOIMJEKPNNE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFAJPHLMDD_AOIMJEKPNNE_OFFSET))(this);
		}

	};
