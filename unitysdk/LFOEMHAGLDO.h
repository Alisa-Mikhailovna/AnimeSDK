#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class BPLOHGHJBDF;
class CAIHLOPFFLD;
class CILLDIMPAIN;
class ENGCILFEIDN;
namespace Entitas { template <typename T> class IGroup_1; }

#define LFOEMHAGLDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC66FDA0)
#define LFOEMHAGLDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC66FF60)

inline static constexpr unsigned int LFOEMHAGLDO_TypeDefinitionIndex = 82798;

	class LFOEMHAGLDO : public ::System::Object
	{
	public:
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x10
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
		::Entitas::IGroup_1<::AOPFJGOELGI*>* LKNIHOLPBEP; // 0x20
		::BPLOHGHJBDF* NGMKDJCMCAA; // 0x28
		::System::Void _ctor(::CILLDIMPAIN* a1, ::ENGCILFEIDN* a2, ::BPLOHGHJBDF* a3, ::CAIHLOPFFLD* a4)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*))((::PBYTE)hIl2Cpp + LFOEMHAGLDO_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOEMHAGLDO_EXECUTE_OFFSET))(this);
		}

	};
