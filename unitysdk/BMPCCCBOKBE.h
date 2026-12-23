#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDPDJMONKNO;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BMPCCCBOKBE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE309A0)
#define BMPCCCBOKBE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE301C0)
#define BMPCCCBOKBE_EHABBKBBFCH_OFFSET UNITYSDK_OFFSET(0xCE301D0)
#define BMPCCCBOKBE_EKENMOIMEIK_OFFSET UNITYSDK_OFFSET(0xCE30530)
#define BMPCCCBOKBE_FFOMAOBFGDE_OFFSET UNITYSDK_OFFSET(0xCE305C0)
#define BMPCCCBOKBE_MJJPEEKMIHI_OFFSET UNITYSDK_OFFSET(0xCE307D0)
#define BMPCCCBOKBE_NJHEPFDNLCN_OFFSET UNITYSDK_OFFSET(0xCE308B0)
#define BMPCCCBOKBE_OGAENDIFHCJ_OFFSET UNITYSDK_OFFSET(0xCE306E0)

inline static constexpr unsigned int BMPCCCBOKBE_TypeDefinitionIndex = 81043;

	class BMPCCCBOKBE : public ::System::Object
	{
	public:
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
		static ::System::Func_3<::IMPIEEHBDPL*, ::System::Object*, ::System::Int32>** StaticGet_NDKMCOEIDJI()
		{
			return (::System::Func_3<::IMPIEEHBDPL*, ::System::Object*, ::System::Int32>**)UnitySDK::FromName("", "BMPCCCBOKBE")->GetStaticField(0x694F0);
		}

		static ::System::Func_3<::IMPIEEHBDPL*, ::System::Object*, ::System::Int32>** StaticGet_LEOEGDHMJHH()
		{
			return (::System::Func_3<::IMPIEEHBDPL*, ::System::Object*, ::System::Int32>**)UnitySDK::FromName("", "BMPCCCBOKBE")->GetStaticField(0x694F8);
		}

		// static const ::System::Object LMEAGOMOCPF; // 0x0
		// static const ::System::Object KOOALMMOGHF; // 0x0
		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + BMPCCCBOKBE_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMPCCCBOKBE_CCTOR_OFFSET))();
		}

		::System::Int32 EHABBKBBFCH(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMPCCCBOKBE_EHABBKBBFCH_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> FFOMAOBFGDE(::System::Int32 a1, ::System::Int32 a2, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMPCCCBOKBE_FFOMAOBFGDE_OFFSET))(this, a1, a2, a3, a4);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> OGAENDIFHCJ(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMPCCCBOKBE_OGAENDIFHCJ_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* MJJPEEKMIHI(::System::Int32 a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMPCCCBOKBE_MJJPEEKMIHI_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> NJHEPFDNLCN(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BMPCCCBOKBE_NJHEPFDNLCN_OFFSET))(this, a1, a2);
		}

		static ::IDPDJMONKNO* EKENMOIMEIK(::OKIBCDEFAAM* a1)
		{
			return ((::IDPDJMONKNO*(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BMPCCCBOKBE_EKENMOIMEIK_OFFSET))(a1);
		}

	};
