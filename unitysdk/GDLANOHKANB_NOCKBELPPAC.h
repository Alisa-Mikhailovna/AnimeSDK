#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define GDLANOHKANB_NOCKBELPPAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1742B580)

inline static constexpr unsigned int GDLANOHKANB_NOCKBELPPAC_TypeDefinitionIndex = 49803;

	class GDLANOHKANB_NOCKBELPPAC : public ::System::Object
	{
	public:
		::System::String* IEMJLAKHBJJ; // 0x10
		::System::String* EALNBEBALJM; // 0x18
		::UnityEngine::GameObject* OLPPHJJNMEA; // 0x20
		::UnityEngine::Vector3 AANHLKFFGFE; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLANOHKANB_NOCKBELPPAC_CTOR_OFFSET))(this);
		}

	};
