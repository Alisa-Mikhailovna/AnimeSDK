#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCGFBHNBGAF.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DMHBBCKDLKA;
class EACIBCFAFJG;
class GGFFBAOFOPI;
class HNLDEPMOCKE;

#define HCHJOLDJAPA_BELGDFAPAAM_OFFSET UNITYSDK_OFFSET(0x176CB690)
#define HCHJOLDJAPA_CTOR_OFFSET UNITYSDK_OFFSET(0x176CB530)
#define HCHJOLDJAPA_GET_STARTCONTEXT_OFFSET UNITYSDK_OFFSET(0x176CB4D0)
#define HCHJOLDJAPA_KPEGGNOJLGK_OFFSET UNITYSDK_OFFSET(0x176CB4F0)
#define HCHJOLDJAPA_SET_STARTCONTEXT_OFFSET UNITYSDK_OFFSET(0x176CB4E0)

inline static constexpr unsigned int HCHJOLDJAPA_TypeDefinitionIndex = 87787;

	class HCHJOLDJAPA : public ::DCGFBHNBGAF
	{
	public:
		::DMHBBCKDLKA* LNELEMPGIEJ; // 0x30
		::HNLDEPMOCKE* _StartContext_k__BackingField; // 0x38
		::GGFFBAOFOPI* OOJHCLAJNLE; // 0x40
		::System::UInt32 OBHGCAFALCJ; // 0x48
		::System::Boolean EBIFFPBHBCB; // 0x4C
		::System::Byte _padding0[0x3];
		::System::UInt32 IDIGJDGHLKN; // 0x50
		::System::Void _ctor(::EACIBCFAFJG* a1, ::DMHBBCKDLKA* a2, ::GGFFBAOFOPI* a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Boolean a6)
		{
			return ((::System::Void(*)(::PVOID, ::EACIBCFAFJG*, ::DMHBBCKDLKA*, ::GGFFBAOFOPI*, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + HCHJOLDJAPA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::HNLDEPMOCKE* get_StartContext()
		{
			return ((::HNLDEPMOCKE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHJOLDJAPA_GET_STARTCONTEXT_OFFSET))(this);
		}

		::System::Void set_StartContext(::HNLDEPMOCKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HNLDEPMOCKE*))((::PBYTE)hIl2Cpp + HCHJOLDJAPA_SET_STARTCONTEXT_OFFSET))(this, a1);
		}

		::System::Boolean KPEGGNOJLGK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHJOLDJAPA_KPEGGNOJLGK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> BELGDFAPAAM(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HCHJOLDJAPA_BELGDFAPAAM_OFFSET))(this, a1);
		}

	};
