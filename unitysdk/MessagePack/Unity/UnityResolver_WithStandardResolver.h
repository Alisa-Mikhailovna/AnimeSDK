#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MessagePack::Unity { class UnityResolver_WithStandardResolver; }

#define MESSAGEPACK_UNITY_UNITYRESOLVER_WITHSTANDARDRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB0CB20)
#define MESSAGEPACK_UNITY_UNITYRESOLVER_WITHSTANDARDRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB0CB10)

namespace MessagePack::Unity
{
	inline static constexpr unsigned int UnityResolver_WithStandardResolver_TypeDefinitionIndex = 10281;

	class UnityResolver_WithStandardResolver : public ::System::Object
	{
	public:
		static ::MessagePack::Unity::UnityResolver_WithStandardResolver** StaticGet_Instance()
		{
			return (::MessagePack::Unity::UnityResolver_WithStandardResolver**)UnitySDK::FromName("MessagePack.Unity", "WithStandardResolver")->GetStaticField(0x790);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_UNITY_UNITYRESOLVER_WITHSTANDARDRESOLVER_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MESSAGEPACK_UNITY_UNITYRESOLVER_WITHSTANDARDRESOLVER_CCTOR_OFFSET))();
		}

	};
}
