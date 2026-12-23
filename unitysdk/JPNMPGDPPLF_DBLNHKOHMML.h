#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JPNMPGDPPLF;
namespace System { class String; }

#define JPNMPGDPPLF_DBLNHKOHMML_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1EE210)
#define JPNMPGDPPLF_DBLNHKOHMML_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EE2A0)

inline static constexpr unsigned int JPNMPGDPPLF_DBLNHKOHMML_TypeDefinitionIndex = 84407;

	class JPNMPGDPPLF_DBLNHKOHMML : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNMPGDPPLF_DBLNHKOHMML_CTOR_OFFSET))(this);
		}

		::JPNMPGDPPLF* BPLPBPMEODA(::System::String* a1, ::System::UInt32 a2)
		{
			return ((::JPNMPGDPPLF*(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + JPNMPGDPPLF_DBLNHKOHMML_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
