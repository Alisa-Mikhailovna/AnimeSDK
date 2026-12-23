#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPGTools::LDWhiteBox { class WhiteBoxRendererColor; }
namespace UnityEngine { class Renderer; }

#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_APPLY_OFFSET UNITYSDK_OFFSET(0xFD45E90)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CAPTUREORCREATE_OFFSET UNITYSDK_OFFSET(0xFD42BB0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD46110)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD46070)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xFD460C0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STORECOLOR_OFFSET UNITYSDK_OFFSET(0xFD45E20)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STOREPOLISHCOLOR_OFFSET UNITYSDK_OFFSET(0xFD46000)

namespace RPGTools::LDWhiteBox
{
	inline static constexpr unsigned int WhiteBoxRendererColor_TypeDefinitionIndex = 50884;

	class WhiteBoxRendererColor : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _hasColor; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Color _color; // 0x1C
		::System::Boolean _hasTintColor; // 0x2C
		::System::Byte _padding1[0x3];
		::UnityEngine::Color _tintColor; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CTOR_OFFSET))(this);
		}

		::System::Void StoreColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STORECOLOR_OFFSET))(this, a1);
		}

		::System::Void StorePolishColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STOREPOLISHCOLOR_OFFSET))(this, a1);
		}

		static ::RPGTools::LDWhiteBox::WhiteBoxRendererColor* CaptureOrCreate(::UnityEngine::Renderer* a1)
		{
			return ((::RPGTools::LDWhiteBox::WhiteBoxRendererColor*(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CAPTUREORCREATE_OFFSET))(a1);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_APPLY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONENABLE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONVALIDATE_OFFSET))(this);
		}

	};
}
