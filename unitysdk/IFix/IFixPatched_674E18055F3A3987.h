#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFIX_IFIXPATCHED_674E18055F3A3987_CCTOR_OFFSET UNITYSDK_OFFSET(0x17A34800)
#define IFIX_IFIXPATCHED_674E18055F3A3987_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x17A147A0)
#define IFIX_IFIXPATCHED_674E18055F3A3987_SETPATCH_OFFSET UNITYSDK_OFFSET(0x17A34810)

namespace IFix
{
	inline static constexpr unsigned int IFixPatched_674E18055F3A3987_TypeDefinitionIndex = 88567;

	class IFixPatched_674E18055F3A3987 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_674E18055F3A3987_CCTOR_OFFSET))();
		}

		static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_674E18055F3A3987_SETPATCH_OFFSET))(a1);
		}

		static ::System::Boolean IsPatched(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_IFIXPATCHED_674E18055F3A3987_ISPATCHED_OFFSET))(a1);
		}

	};
}
