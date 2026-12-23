#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonoClickOutsideDetect; }
namespace UnityEngine { class RectTransform; }

#define GOBDBMMDEBL_CTOR_OFFSET UNITYSDK_OFFSET(0x175CA730)
#define GOBDBMMDEBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175CA7A0)

inline static constexpr unsigned int GOBDBMMDEBL_TypeDefinitionIndex = 51995;

	class GOBDBMMDEBL : public ::System::Object
	{
	public:
		::RPG::Client::MonoClickOutsideDetect* NFJJGFDBHNA; // 0x10
		::Il2CppArray<::UnityEngine::RectTransform*>* PBHMNHAPAEI; // 0x18
		::System::Void _ctor(::RPG::Client::MonoClickOutsideDetect* a1, ::Il2CppArray<::UnityEngine::RectTransform*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoClickOutsideDetect*, ::Il2CppArray<::UnityEngine::RectTransform*>*))((::PBYTE)hIl2Cpp + GOBDBMMDEBL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOBDBMMDEBL_DISPOSE_OFFSET))(this);
		}

	};
