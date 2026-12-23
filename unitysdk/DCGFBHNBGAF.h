#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCGFBHNBGAF_State.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class EACIBCFAFJG;
namespace System { class IDisposable; }
namespace System::Threading { class CancellationTokenSource; }

#define DCGFBHNBGAF_BBAONIHHGGL_OFFSET UNITYSDK_OFFSET(0xF862D70)
#define DCGFBHNBGAF_CLEDCEMCCJM_OFFSET UNITYSDK_OFFSET(0xF862BF0)
#define DCGFBHNBGAF_CTOR_OFFSET UNITYSDK_OFFSET(0xF862790)
#define DCGFBHNBGAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF862C50)
#define DCGFBHNBGAF_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xF862930)
#define DCGFBHNBGAF_KKKIAAGLECG_OFFSET UNITYSDK_OFFSET(0xF862CA0)
#define DCGFBHNBGAF_KPEGGNOJLGK_OFFSET UNITYSDK_OFFSET(0xF862D30)
#define DCGFBHNBGAF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF862890)
#define DCGFBHNBGAF_PEPIFIANCCE_OFFSET UNITYSDK_OFFSET(0xF862DB0)
#define DCGFBHNBGAF_PLMAGDHNJIF_OFFSET UNITYSDK_OFFSET(0xF862AC0)
#define DCGFBHNBGAF_PPBAOBLFMIH_OFFSET UNITYSDK_OFFSET(0xF862820)

inline static constexpr unsigned int DCGFBHNBGAF_TypeDefinitionIndex = 87784;

	class DCGFBHNBGAF : public ::System::Object
	{
	public:
		::System::IDisposable* GOJPMEKLFPM; // 0x10
		::System::Threading::CancellationTokenSource* EJGECKBNGBG; // 0x18
		::EACIBCFAFJG* PCEIDCICANN; // 0x20
		::System::Boolean LCNMEIECDPN; // 0x28
		::System::Byte _padding0[0x3];
		::DCGFBHNBGAF_State DLNIGFGLPLJ; // 0x2C
		::System::Void _ctor(::EACIBCFAFJG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EACIBCFAFJG*))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_CTOR_OFFSET))(this, a1);
		}

		::System::Void PPBAOBLFMIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_PPBAOBLFMIH_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> NPAFMEBNFOB()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void KAOLPGACCID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_KAOLPGACCID_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_DISPOSE_OFFSET))(this);
		}

		::System::Void KKKIAAGLECG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_KKKIAAGLECG_OFFSET))(this);
		}

		::System::Boolean KPEGGNOJLGK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_KPEGGNOJLGK_OFFSET))(this);
		}

		::System::Void BBAONIHHGGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_BBAONIHHGGL_OFFSET))(this);
		}

		::System::Void PEPIFIANCCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_PEPIFIANCCE_OFFSET))(this);
		}

		::System::Void PLMAGDHNJIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_PLMAGDHNJIF_OFFSET))(this);
		}

		::System::Void CLEDCEMCCJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGFBHNBGAF_CLEDCEMCCJM_OFFSET))(this);
		}

	};
