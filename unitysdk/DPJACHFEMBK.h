#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace System { class String; }

#define DPJACHFEMBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA63E50)

inline static constexpr unsigned int DPJACHFEMBK_TypeDefinitionIndex = 45427;

	class DPJACHFEMBK : public ::System::Object
	{
	public:
		::System::String* JDIGAGMMKMG; // 0x10
		::System::UInt32 KHNINHBIKLE; // 0x18
		::System::Boolean KKNJMPMIDPD; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 JFLMDBHNLOK; // 0x20
		::UnityEngine::Vector2 DCPCCPICEKC; // 0x24
		::System::UInt32 BGFILLIGHFA; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJACHFEMBK_CTOR_OFFSET))(this);
		}

	};
