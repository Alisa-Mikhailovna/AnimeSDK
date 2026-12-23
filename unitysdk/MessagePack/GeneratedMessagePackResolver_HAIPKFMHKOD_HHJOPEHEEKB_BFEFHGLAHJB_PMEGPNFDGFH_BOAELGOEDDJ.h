#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class JFAIGANLDBK;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71EA20)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E7261C0)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E725F80)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ_TypeDefinitionIndex = 37698;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::JFAIGANLDBK* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::JFAIGANLDBK*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::JFAIGANLDBK* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::JFAIGANLDBK*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BOAELGOEDDJ_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
