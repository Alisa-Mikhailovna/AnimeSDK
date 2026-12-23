#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
#include "unitysdk/OEOFKECAJEB.h"
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71EA90)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E726710)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E726640)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK_TypeDefinitionIndex = 37705;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::OEOFKECAJEB a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::OEOFKECAJEB, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::OEOFKECAJEB Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::OEOFKECAJEB(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_FHHKGKLMIKK_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
