#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
class KOEJPJACFDD;
namespace MessagePack { class MessagePackSerializerOptions; }

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71EA10)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E725AD0)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E7257A0)

namespace MessagePack
{
	inline static constexpr unsigned int GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA_TypeDefinitionIndex = 37697;

	class GeneratedMessagePackResolver_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA_CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::MessagePack::MessagePackWriter a1, ::KOEJPJACFDD* a2, ::MessagePack::MessagePackSerializerOptions* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter, ::KOEJPJACFDD*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA_SERIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::KOEJPJACFDD* Deserialize(::MessagePack::MessagePackReader a1, ::MessagePack::MessagePackSerializerOptions* a2)
		{
			return ((::KOEJPJACFDD*(*)(::PVOID, ::MessagePack::MessagePackReader, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HHJOPEHEEKB_BFEFHGLAHJB_PMEGPNFDGFH_BHAHAIKMPCA_DESERIALIZE_OFFSET))(this, a1, a2);
		}

	};
}
