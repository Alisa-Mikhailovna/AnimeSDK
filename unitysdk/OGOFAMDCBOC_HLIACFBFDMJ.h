#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class IDisposable; }
namespace System { class Object; }

#define OGOFAMDCBOC_HLIACFBFDMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3F7A0)
#define OGOFAMDCBOC_HLIACFBFDMJ_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xCF3FE20)
#define OGOFAMDCBOC_HLIACFBFDMJ_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0xCF3F8C0)
#define OGOFAMDCBOC_HLIACFBFDMJ_LDLGJOOEOFM_OFFSET UNITYSDK_OFFSET(0xCF405C0)

inline static constexpr unsigned int OGOFAMDCBOC_HLIACFBFDMJ_TypeDefinitionIndex = 80923;

	class OGOFAMDCBOC_HLIACFBFDMJ : public ::System::Object
	{
	public:
		::System::Threading::CancellationToken BNKMLLCPJKL; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::IDisposable*>* MIEFAAFDECI; // 0x18
		::System::Threading::CancellationTokenRegistration HDAKHNOIENL; // 0x20
		::System::Void _ctor(::System::Threading::CancellationToken a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_HLIACFBFDMJ_CTOR_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::IDisposable*> KDILLDBCGFK()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::IDisposable*>(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_HLIACFBFDMJ_KDILLDBCGFK_OFFSET))(this);
		}

		::System::Boolean DDKJIMBJBMH(::System::IDisposable* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IDisposable*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_HLIACFBFDMJ_DDKJIMBJBMH_OFFSET))(this, a1);
		}

		static ::System::Void LDLGJOOEOFM(::System::Object* a1)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_HLIACFBFDMJ_LDLGJOOEOFM_OFFSET))(a1);
		}

	};
