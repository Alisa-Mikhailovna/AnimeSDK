#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_A5AA806315176249_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EB44D70)
#define IFIX_IFIXPATCHED_A5AA806315176249_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1EB20750)
#define IFIX_IFIXPATCHED_A5AA806315176249_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1EB44D80)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_A5AA806315176249_TypeDefinitionIndex = 45609;

	class IFixPatched_A5AA806315176249 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_A5AA806315176249_CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_A5AA806315176249_SETPATCH_OFFSET))(a1);
		}

		static ::System::Boolean IsPatched(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_A5AA806315176249_ISPATCHED_OFFSET))(a1);
		}

	};
}
