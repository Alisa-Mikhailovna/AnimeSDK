#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JJOOJEPFBME_FHKJCPEFJLL.h"
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define JJOOJEPFBME___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC11E0A0)
#define JJOOJEPFBME___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC11E0E0)
#define JJOOJEPFBME___C__CUSTOMERSORDERINGDISHBYPATIENCE_B__12_0_OFFSET UNITYSDK_OFFSET(0xC11E0F0)

inline static constexpr unsigned int JJOOJEPFBME___c_TypeDefinitionIndex = 81487;

	class JJOOJEPFBME___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3850);
		}

		static ::System::Comparison_1<::System::Object*>** StaticGet___9__12_0()
		{
			return (::System::Comparison_1<::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3858);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJOOJEPFBME___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOOJEPFBME___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _CustomersOrderingDishByPatience_b__12_0(::JJOOJEPFBME_FHKJCPEFJLL a1, ::JJOOJEPFBME_FHKJCPEFJLL a2)
		{
			return ((::System::Int32(*)(::PVOID, ::JJOOJEPFBME_FHKJCPEFJLL, ::JJOOJEPFBME_FHKJCPEFJLL))((::PBYTE)hIl2Cpp + JJOOJEPFBME___C__CUSTOMERSORDERINGDISHBYPATIENCE_B__12_0_OFFSET))(this, a1, a2);
		}

	};
