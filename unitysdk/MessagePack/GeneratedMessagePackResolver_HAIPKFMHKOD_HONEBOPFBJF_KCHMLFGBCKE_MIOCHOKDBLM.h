#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class HJAGOKIHCLK;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71ECD0)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E742D00)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E7429C0)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM_TypeDefinitionIndex = 37746;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::HJAGOKIHCLK* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::HJAGOKIHCLK*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::HJAGOKIHCLK* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::HJAGOKIHCLK*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_MIOCHOKDBLM_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
