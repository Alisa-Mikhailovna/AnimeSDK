#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

namespace R3
{
	inline static constexpr unsigned int ObservableExtensions___c__161_2_TypeDefinitionIndex = 10343;

	template <typename T1, typename T2>
	class ObservableExtensions___c__161_2 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("R3", "<>c__161`2")->GetStaticField(0x0);
		}

		static ::System::Func_3<T1, T2, T2>** StaticGet___9__161_0()
		{
			return (::System::Func_3<T1, T2, T2>**)UnitySDK::FromName("R3", "<>c__161`2")->GetStaticField(0x0);
		}

	};
}
