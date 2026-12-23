#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define OBOCABOPCON_IFKOHLPDNAA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE698F0)

inline static constexpr unsigned int OBOCABOPCON_IFKOHLPDNAA_TypeDefinitionIndex = 86699;

	class OBOCABOPCON_IFKOHLPDNAA : public ::System::Object
	{
	public:
		::System::Object* FGLMJGCFOHF; // 0x10
		::UnityEngine::GameObject* MIAJNJNECOG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOCABOPCON_IFKOHLPDNAA_CTOR_OFFSET))(this);
		}

	};
