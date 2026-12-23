#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class CAIHLOPFFLD;
class CILLDIMPAIN;
class ENGCILFEIDN;
namespace Entitas { template <typename T> class IGroup_1; }

#define JBHIBCPPIEG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7D660)
#define JBHIBCPPIEG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBF7D7C0)

inline static constexpr unsigned int JBHIBCPPIEG_TypeDefinitionIndex = 82786;

	class JBHIBCPPIEG : public ::System::Object
	{
	public:
		::Entitas::IGroup_1<::AOPFJGOELGI*>* LKNIHOLPBEP; // 0x10
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x20
		::System::Void _ctor(::CILLDIMPAIN* a1, ::ENGCILFEIDN* a2, ::CAIHLOPFFLD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::CAIHLOPFFLD*))((::PBYTE)hIl2Cpp + JBHIBCPPIEG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHIBCPPIEG_EXECUTE_OFFSET))(this);
		}

	};
