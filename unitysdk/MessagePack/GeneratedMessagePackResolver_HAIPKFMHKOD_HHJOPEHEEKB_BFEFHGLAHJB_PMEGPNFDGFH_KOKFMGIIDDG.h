#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class FKIAHEEJGKH;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71EA50)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E729300)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E728C60)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG_TypeDefinitionIndex = 37701;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::FKIAHEEJGKH* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::FKIAHEEJGKH*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::FKIAHEEJGKH* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::FKIAHEEJGKH*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_KOKFMGIIDDG_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
