#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define IOJNKNFOCLB_FEFKKAGMIDH_EDFDIKELADA_OFFSET UNITYSDK_OFFSET(0x1EC93F70)

inline static constexpr unsigned int IOJNKNFOCLB_FEFKKAGMIDH_TypeDefinitionIndex = 45649;

	class IOJNKNFOCLB_FEFKKAGMIDH : public ::System::Object
	{
	public:
		static ::System::String* EDFDIKELADA(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + IOJNKNFOCLB_FEFKKAGMIDH_EDFDIKELADA_OFFSET))(a1);
		}

	};
