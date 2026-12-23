#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class HEOKGLKBLNF;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71EB10)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E73BBA0)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E73BAF0)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN_TypeDefinitionIndex = 37718;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::HEOKGLKBLNF* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::HEOKGLKBLNF*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::HEOKGLKBLNF* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::HEOKGLKBLNF*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_LBDEDEBHILN_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
