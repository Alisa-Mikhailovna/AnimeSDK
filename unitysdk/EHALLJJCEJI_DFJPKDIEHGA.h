#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
class EHALLJJCEJI;
class OEIKFPLBOMH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EHALLJJCEJI_DFJPKDIEHGA_AEECIDKHJFC_OFFSET UNITYSDK_OFFSET(0x16E8BA60)
#define EHALLJJCEJI_DFJPKDIEHGA_CNHNAJOKJFG_OFFSET UNITYSDK_OFFSET(0x16E8B6B0)
#define EHALLJJCEJI_DFJPKDIEHGA_CTOR_OFFSET UNITYSDK_OFFSET(0x16E8B470)
#define EHALLJJCEJI_DFJPKDIEHGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E8BAE0)
#define EHALLJJCEJI_DFJPKDIEHGA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16E8B610)

inline static constexpr unsigned int EHALLJJCEJI_DFJPKDIEHGA_TypeDefinitionIndex = 52134;

	class EHALLJJCEJI_DFJPKDIEHGA : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::FKEJHCJGFJL>* IBKIBCOCFBF; // 0x10
		::System::Func_2<::System::Int32, ::System::Boolean>* HBDECIIMCPL; // 0x18
		::EHALLJJCEJI* FPAHLFBBNMK; // 0x20
		::System::Threading::CancellationToken BNKMLLCPJKL; // 0x28
		::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x30
		::System::Int32 EGHFBKJNALD; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x3C
		::System::Void _ctor(::EHALLJJCEJI* a1, ::FKEJHCJGFJL a2)
		{
			return ((::System::Void(*)(::PVOID, ::EHALLJJCEJI*, ::FKEJHCJGFJL))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DFJPKDIEHGA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean CNHNAJOKJFG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DFJPKDIEHGA_CNHNAJOKJFG_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DFJPKDIEHGA_NPAFMEBNFOB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid AEECIDKHJFC()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DFJPKDIEHGA_AEECIDKHJFC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DFJPKDIEHGA_DISPOSE_OFFSET))(this);
		}

	};
