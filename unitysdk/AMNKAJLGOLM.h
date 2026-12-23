#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define AMNKAJLGOLM_CAAFLLGKMIO_OFFSET UNITYSDK_OFFSET(0x170A3BD0)

inline static constexpr unsigned int AMNKAJLGOLM_TypeDefinitionIndex = 87981;

	class AMNKAJLGOLM : public ::System::Object
	{
	public:
		// static const ::System::String* AGBFALPILGO; // 0x0
		// static const ::System::String* BGPKONKKNAL; // 0x0
		// static const ::System::String* AKGFOJMAEJL; // 0x0
		static ::System::String* CAAFLLGKMIO(::System::Int32 a1)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMNKAJLGOLM_CAAFLLGKMIO_OFFSET))(a1);
		}

	};
