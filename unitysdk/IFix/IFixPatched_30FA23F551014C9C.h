#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_30FA23F551014C9C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E0D0D0)
#define IFIX_IFIXPATCHED_30FA23F551014C9C_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x20DE6B20)
#define IFIX_IFIXPATCHED_30FA23F551014C9C_SETPATCH_OFFSET UNITYSDK_OFFSET(0x20E0D0E0)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_30FA23F551014C9C_TypeDefinitionIndex = 46222;

	class IFixPatched_30FA23F551014C9C : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_30FA23F551014C9C_CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_30FA23F551014C9C_SETPATCH_OFFSET))(a1);
		}

		static ::System::Boolean IsPatched(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_30FA23F551014C9C_ISPATCHED_OFFSET))(a1);
		}

	};
}
