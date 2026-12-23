#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MessagePack { class MessagePackSerializerOptions; }
namespace MessagePack::Resolvers { class PrimitiveObjectResolver; }

#define MESSAGEPACK_RESOLVERS_PRIMITIVEOBJECTRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB79CE0)
#define MESSAGEPACK_RESOLVERS_PRIMITIVEOBJECTRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB79D50)

namespace MessagePack::Resolvers
{
	inline static constexpr unsigned int PrimitiveObjectResolver_TypeDefinitionIndex = 7294;

	class PrimitiveObjectResolver : public ::System::Object
	{
	public:
		static ::MessagePack::Resolvers::PrimitiveObjectResolver** StaticGet_Instance()
		{
			return (::MessagePack::Resolvers::PrimitiveObjectResolver**)UnitySDK::FromName("MessagePack.Resolvers", "PrimitiveObjectResolver")->GetStaticField(0x39170);
		}

		static ::MessagePack::MessagePackSerializerOptions** StaticGet_Options()
		{
			return (::MessagePack::MessagePackSerializerOptions**)UnitySDK::FromName("MessagePack.Resolvers", "PrimitiveObjectResolver")->GetStaticField(0x39178);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MESSAGEPACK_RESOLVERS_PRIMITIVEOBJECTRESOLVER_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_RESOLVERS_PRIMITIVEOBJECTRESOLVER_CTOR_OFFSET))(this);
		}

	};
}
