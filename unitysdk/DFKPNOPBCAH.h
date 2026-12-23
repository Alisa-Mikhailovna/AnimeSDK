#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define DFKPNOPBCAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5BB80)

inline static constexpr unsigned int DFKPNOPBCAH_TypeDefinitionIndex = 44827;

	class DFKPNOPBCAH : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* MOAGBKPPHCF; // 0x10
		::UnityEngine::GameObject* HIJPCPIOCNL; // 0x18
		::UnityEngine::Transform* FMMNCMNFDHP; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKPNOPBCAH_CTOR_OFFSET))(this);
		}

	};
