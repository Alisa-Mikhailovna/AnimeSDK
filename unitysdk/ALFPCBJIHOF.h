#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define ALFPCBJIHOF_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4B250)
#define ALFPCBJIHOF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16D4B260)

inline static constexpr unsigned int ALFPCBJIHOF_TypeDefinitionIndex = 51774;

	class ALFPCBJIHOF : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Int32>*>* DALBIPCFLDD; // 0x10
		::System::Single HBDJCFFDGDD; // 0x18
		::System::Boolean AELAJMAPPJE; // 0x1C
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Int32>*>* a1, ::System::Boolean a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Int32>*>*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + ALFPCBJIHOF_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ALFPCBJIHOF_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
