#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
class FJPPKJLNPAM;
namespace System { class Exception; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NIIFIODPEFK_CKPGBHMIBLJ_OFFSET UNITYSDK_OFFSET(0xCC7BEE0)
#define NIIFIODPEFK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7B9A0)
#define NIIFIODPEFK_DFAFJIPIKPK_OFFSET UNITYSDK_OFFSET(0xCC7BCF0)
#define NIIFIODPEFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC7BC60)
#define NIIFIODPEFK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCC7BC00)
#define NIIFIODPEFK_LEKEPOKAOEO_OFFSET UNITYSDK_OFFSET(0xCC7BE90)
#define NIIFIODPEFK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCC7BA50)

inline static constexpr unsigned int NIIFIODPEFK_TypeDefinitionIndex = 80918;

	class NIIFIODPEFK : public ::System::Object
	{
	public:
		::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AOGIIBKKLIO; // 0x10
		::System::Func_2<::System::String*, ::FJPPKJLNPAM*>* ANCGCONMBHO; // 0x18
		::FJPPKJLNPAM* HKIOKCODIGG; // 0x20
		::System::Threading::CancellationToken BNKMLLCPJKL; // 0x28
		::System::Boolean NNANELJFCOE; // 0x30
		::System::Boolean FMCCFBFACDC; // 0x31
		::System::Boolean GFAMGLFOMGI; // 0x32
		// static const ::System::String* AHMDEPOOMLL; // 0x0
		::System::Void _ctor(::System::Func_2<::System::String*, ::FJPPKJLNPAM*>* a1, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::String*, ::FJPPKJLNPAM*>*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + NIIFIODPEFK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean NPAFMEBNFOB(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NIIFIODPEFK_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFIODPEFK_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFIODPEFK_DISPOSE_OFFSET))(this);
		}

		::System::Void DFAFJIPIKPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFIODPEFK_DFAFJIPIKPK_OFFSET))(this);
		}

		::System::Void LEKEPOKAOEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFIODPEFK_LEKEPOKAOEO_OFFSET))(this);
		}

		static ::System::Void CKPGBHMIBLJ(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + NIIFIODPEFK_CKPGBHMIBLJ_OFFSET))(a1);
		}

	};
