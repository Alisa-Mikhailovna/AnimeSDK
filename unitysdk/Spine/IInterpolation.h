#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Spine { class IInterpolation; }

#define SPINE_IINTERPOLATION_APPLY_1_OFFSET UNITYSDK_OFFSET(0x20E4EB80)
#define SPINE_IINTERPOLATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E4EC50)
#define SPINE_IINTERPOLATION_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4EC40)

namespace Spine
{
	inline static constexpr unsigned int IInterpolation_TypeDefinitionIndex = 41265;

	class IInterpolation : public ::System::Object
	{
	public:
		static ::Spine::IInterpolation** StaticGet_Pow2Out()
		{
			return (::Spine::IInterpolation**)UnitySDK::FromName("Spine", "IInterpolation")->GetStaticField(0x1DC30);
		}

		static ::Spine::IInterpolation** StaticGet_Pow2()
		{
			return (::Spine::IInterpolation**)UnitySDK::FromName("Spine", "IInterpolation")->GetStaticField(0x1DC38);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_IINTERPOLATION_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_IINTERPOLATION_CCTOR_OFFSET))();
		}

		::System::Single Apply_1(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_IINTERPOLATION_APPLY_1_OFFSET))(this, a1, a2, a3);
		}

	};
}
