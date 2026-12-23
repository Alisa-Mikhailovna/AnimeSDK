#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KHEFLMCICBH.h"
#include "unitysdk/NPMDJEBMAOM.h"
namespace RPG::SimpRTX { class BakedSimpRTXAsset; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MGKLCNNMANN_BKJGMFOKKKN_1_OFFSET UNITYSDK_OFFSET(0xC961FC0)
#define MGKLCNNMANN_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xC961E00)
#define MGKLCNNMANN_EJGHFLLHEOI_OFFSET UNITYSDK_OFFSET(0xC961F10)
#define MGKLCNNMANN_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xC9620D0)

inline static constexpr unsigned int MGKLCNNMANN_TypeDefinitionIndex = 53967;

	class MGKLCNNMANN : public ::System::Object
	{
	public:
		static ::KHEFLMCICBH BKJGMFOKKKN(::System::String* a1, ::NPMDJEBMAOM a2, ::UnityEngine::Transform* a3)
		{
			return ((::KHEFLMCICBH(*)(::System::String*, ::NPMDJEBMAOM, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MGKLCNNMANN_BKJGMFOKKKN_OFFSET))(a1, a2, a3);
		}

		static ::KHEFLMCICBH BKJGMFOKKKN_1(::RPG::SimpRTX::BakedSimpRTXAsset* a1, ::NPMDJEBMAOM a2, ::UnityEngine::Transform* a3)
		{
			return ((::KHEFLMCICBH(*)(::RPG::SimpRTX::BakedSimpRTXAsset*, ::NPMDJEBMAOM, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MGKLCNNMANN_BKJGMFOKKKN_1_OFFSET))(a1, a2, a3);
		}

		static ::System::Void GNCJAGHKEPO(::KHEFLMCICBH a1)
		{
			return ((::System::Void(*)(::KHEFLMCICBH))((::PBYTE)hIl2Cpp + MGKLCNNMANN_GNCJAGHKEPO_OFFSET))(a1);
		}

		static ::System::Void EJGHFLLHEOI(::KHEFLMCICBH a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Void(*)(::KHEFLMCICBH, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MGKLCNNMANN_EJGHFLLHEOI_OFFSET))(a1, a2);
		}

	};
