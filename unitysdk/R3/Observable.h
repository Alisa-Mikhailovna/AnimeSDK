#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define R3_OBSERVABLE_FROMEVENT_OFFSET UNITYSDK_OFFSET(0x1E3EC950)
#define R3_OBSERVABLE_RETURNUNIT_OFFSET UNITYSDK_OFFSET(0x1E3ECA90)
#define R3_OBSERVABLE_RETURN_1_OFFSET UNITYSDK_OFFSET(0x1E3ECAF0)
#define R3_OBSERVABLE_RETURN_2_OFFSET UNITYSDK_OFFSET(0x1E3ECB50)
#define R3_OBSERVABLE_RETURN_3_OFFSET UNITYSDK_OFFSET(0x1E3ECBC0)

namespace R3
{
	inline static constexpr unsigned int Observable_TypeDefinitionIndex = 10361;

	class Observable : public ::System::Object
	{
	public:
		static ::R3::Observable_1<::R3::Unit>* FromEvent(::System::Action_1<::System::Action*>* a1, ::System::Action_1<::System::Action*>* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::System::Action_1<::System::Action*>*, ::System::Action_1<::System::Action*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + R3_OBSERVABLE_FROMEVENT_OFFSET))(a1, a2, a3);
		}

		static ::R3::Observable_1<::R3::Unit>* ReturnUnit()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)())((::PBYTE)hIl2Cpp + R3_OBSERVABLE_RETURNUNIT_OFFSET))();
		}

		static ::R3::Observable_1<::R3::Unit>* Return_1(::R3::Unit a1)
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::R3::Unit))((::PBYTE)hIl2Cpp + R3_OBSERVABLE_RETURN_1_OFFSET))(a1);
		}

		static ::R3::Observable_1<::System::Boolean>* Return_2(::System::Boolean a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + R3_OBSERVABLE_RETURN_2_OFFSET))(a1);
		}

		static ::R3::Observable_1<::System::Int32>* Return_3(::System::Int32 a1)
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + R3_OBSERVABLE_RETURN_3_OFFSET))(a1);
		}

	};
}
