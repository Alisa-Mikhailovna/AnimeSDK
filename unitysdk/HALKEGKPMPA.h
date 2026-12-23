#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AIHGFBFOEIP;
class HBEGPBBCBDL;

#define HALKEGKPMPA_CTOR_OFFSET UNITYSDK_OFFSET(0x17636480)
#define HALKEGKPMPA_DILMDKHCANG_OFFSET UNITYSDK_OFFSET(0x17636520)
#define HALKEGKPMPA_DOBKNBECLFJ_OFFSET UNITYSDK_OFFSET(0x176367A0)
#define HALKEGKPMPA_LMBNLLNGEID_1_OFFSET UNITYSDK_OFFSET(0x176365D0)
#define HALKEGKPMPA_LMBNLLNGEID_OFFSET UNITYSDK_OFFSET(0x17636490)

inline static constexpr unsigned int HALKEGKPMPA_TypeDefinitionIndex = 81036;

	class HALKEGKPMPA : public ::System::Object
	{
	public:
		::AIHGFBFOEIP* KOMJFGKDKAJ; // 0x10
		::System::Void _ctor(::AIHGFBFOEIP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AIHGFBFOEIP*))((::PBYTE)hIl2Cpp + HALKEGKPMPA_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 LMBNLLNGEID(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HALKEGKPMPA_LMBNLLNGEID_OFFSET))(this, a1, a2);
		}

		::System::Int32 LMBNLLNGEID_1(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HALKEGKPMPA_LMBNLLNGEID_1_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> DOBKNBECLFJ(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HALKEGKPMPA_DOBKNBECLFJ_OFFSET))(this, a1, a2, a3);
		}

		::HBEGPBBCBDL* DILMDKHCANG(::System::Int32 a1)
		{
			return ((::HBEGPBBCBDL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HALKEGKPMPA_DILMDKHCANG_OFFSET))(this, a1);
		}

	};
