#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/SpritePresetController_ControllerImageType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class SpritePresetApplier; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI { class SmoothMask; }

#define RPG_CLIENT_SPRITEPRESETCONTROLLER_APPLY_OFFSET UNITYSDK_OFFSET(0xF5248C0)
#define RPG_CLIENT_SPRITEPRESETCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF524C30)
#define RPG_CLIENT_SPRITEPRESETCONTROLLER_TRYAPPLY_OFFSET UNITYSDK_OFFSET(0xF524A50)

namespace RPG::Client
{
	inline static constexpr unsigned int SpritePresetController_TypeDefinitionIndex = 72184;

	class SpritePresetController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::RPG::Client::SpritePresetController_ControllerImageType ImageType; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Image* MainImage; // 0x20
		::UnityEngine::UI::SmoothMask* ImageSmoothMask; // 0x28
		::UnityEngine::UI::RawImage* MainRawImage; // 0x30
		::System::Collections::Generic::List_1<::RPG::Client::SpritePresetApplier*>* PresetApplierList; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPRITEPRESETCONTROLLER_CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPRITEPRESETCONTROLLER_APPLY_OFFSET))(this, a1);
		}

		::System::Void TryApply(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SPRITEPRESETCONTROLLER_TRYAPPLY_OFFSET))(this, a1);
		}

	};
}
