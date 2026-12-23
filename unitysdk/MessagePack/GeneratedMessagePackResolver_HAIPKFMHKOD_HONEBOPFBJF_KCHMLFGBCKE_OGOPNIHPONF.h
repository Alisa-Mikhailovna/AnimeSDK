#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class GMICLEBHHJP;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71EDE0)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E748740)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E7481D0)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF_TypeDefinitionIndex = 37763;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::GMICLEBHHJP* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::GMICLEBHHJP*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::GMICLEBHHJP* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::GMICLEBHHJP*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_OGOPNIHPONF_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
