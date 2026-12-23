#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class COAKKNPDPCM;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71EC70)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E743D90)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E743B60)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC_TypeDefinitionIndex = 37740;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::COAKKNPDPCM* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::COAKKNPDPCM*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::COAKKNPDPCM* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::COAKKNPDPCM*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_NFFPAPNNBCC_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
