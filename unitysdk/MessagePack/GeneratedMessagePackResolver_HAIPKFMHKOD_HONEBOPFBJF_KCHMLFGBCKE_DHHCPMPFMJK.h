#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class OEGDBPLMIAE;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71ED40)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E730B70)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E730150)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK_TypeDefinitionIndex = 37753;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::OEGDBPLMIAE* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::OEGDBPLMIAE*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::OEGDBPLMIAE* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::OEGDBPLMIAE*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_DHHCPMPFMJK_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
