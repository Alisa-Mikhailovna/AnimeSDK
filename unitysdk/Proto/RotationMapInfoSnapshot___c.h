#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Proto { class RotationMapInfoSnapshot; }
namespace System { class Object; }

#define PROTO_ROTATIONMAPINFOSNAPSHOT___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201A8F60)
#define PROTO_ROTATIONMAPINFOSNAPSHOT___C_CTOR_OFFSET UNITYSDK_OFFSET(0x201A8FA0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x201A8FB0)

namespace Proto
{
	inline static constexpr unsigned int RotationMapInfoSnapshot___c_TypeDefinitionIndex = 27002;

	class RotationMapInfoSnapshot___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("Proto", "<>c")->GetStaticField(0x2FA40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ROTATIONMAPINFOSNAPSHOT___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROTATIONMAPINFOSNAPSHOT___C_CTOR_OFFSET))(this);
		}

		::Proto::RotationMapInfoSnapshot* __cctor_b__28_0()
		{
			return ((::Proto::RotationMapInfoSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROTATIONMAPINFOSNAPSHOT___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
}
