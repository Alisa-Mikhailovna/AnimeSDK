#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POODOMJGMHG.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define NBCIJKNAENF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E948880)
#define NBCIJKNAENF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9488C0)
#define NBCIJKNAENF___C___RENUMBERLAYERSEQUENCES_B__28_0_OFFSET UNITYSDK_OFFSET(0x1E9488D0)

inline static constexpr unsigned int NBCIJKNAENF___c_TypeDefinitionIndex = 45602;

	class NBCIJKNAENF___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::POODOMJGMHG>** StaticGet___9__28_0()
		{
			return (::System::Comparison_1<::POODOMJGMHG>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x29730);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x29738);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBCIJKNAENF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCIJKNAENF___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __RenumberLayerSequences_b__28_0(::POODOMJGMHG a1, ::POODOMJGMHG a2)
		{
			return ((::System::Int32(*)(::PVOID, ::POODOMJGMHG, ::POODOMJGMHG))((::PBYTE)hIl2Cpp + NBCIJKNAENF___C___RENUMBERLAYERSEQUENCES_B__28_0_OFFSET))(this, a1, a2);
		}

	};
