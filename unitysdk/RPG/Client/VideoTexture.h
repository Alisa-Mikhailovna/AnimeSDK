#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/VideoTexture_BlendMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class VideoTextureBehavior; }
namespace System { class Action; }
namespace System { class String; }

#define RPG_CLIENT_VIDEOTEXTURE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8FDEB0)
#define RPG_CLIENT_VIDEOTEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8FECC0)
#define RPG_CLIENT_VIDEOTEXTURE_GET_PREVIEWINEDITOR_OFFSET UNITYSDK_OFFSET(0xF8FDE50)
#define RPG_CLIENT_VIDEOTEXTURE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF8FE660)
#define RPG_CLIENT_VIDEOTEXTURE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF8FE410)
#define RPG_CLIENT_VIDEOTEXTURE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8FE220)
#define RPG_CLIENT_VIDEOTEXTURE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8FE0A0)
#define RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xF8FE350)
#define RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xF8FE3C0)
#define RPG_CLIENT_VIDEOTEXTURE_PLAY_OFFSET UNITYSDK_OFFSET(0xF8FE850)
#define RPG_CLIENT_VIDEOTEXTURE_SETRENDERERENABLE_OFFSET UNITYSDK_OFFSET(0xF8FEBC0)
#define RPG_CLIENT_VIDEOTEXTURE_SETVIDEOINFO_OFFSET UNITYSDK_OFFSET(0xF8FE720)
#define RPG_CLIENT_VIDEOTEXTURE_SET_PREVIEWINEDITOR_OFFSET UNITYSDK_OFFSET(0xF8FDE60)
#define RPG_CLIENT_VIDEOTEXTURE_STOP_OFFSET UNITYSDK_OFFSET(0xF8FE9E0)
#define RPG_CLIENT_VIDEOTEXTURE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF8FE580)

namespace RPG::Client
{
	inline static constexpr unsigned int VideoTexture_TypeDefinitionIndex = 76568;

	class VideoTexture : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* KeyPerProp; // 0x18
		::System::String* VideoPath; // 0x20
		::System::String* SoundEvent; // 0x28
		::System::Boolean IsLoop; // 0x30
		::System::Boolean PlayOnEnable; // 0x31
		::System::Byte _padding0[0x2];
		::System::Single MaterialForwardOffsetFactor; // 0x34
		::System::Single MaterialForwardOffsetUnit; // 0x38
		::RPG::Client::VideoTexture_BlendMode VideoBlendMod; // 0x3C
		::System::Boolean BBBJHIEDGJB; // 0x40
		::System::Byte _padding1[0x7];
		::RPG::Client::VideoTextureBehavior* KADDKEGNCHE; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_CTOR_OFFSET))(this);
		}

		::System::Boolean get_PreviewInEditor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_GET_PREVIEWINEDITOR_OFFSET))(this);
		}

		::System::Void set_PreviewInEditor(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_SET_PREVIEWINEDITOR_OFFSET))(this, a1);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnLightweightActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTACTIVATE_OFFSET))(this);
		}

		::System::Void OnLightweightDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTDEACTIVATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void SetVideoInfo(::System::String* a1, ::System::Boolean a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_SETVIDEOINFO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Play(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_PLAY_OFFSET))(this, a1);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_STOP_OFFSET))(this);
		}

		::System::Void SetRendererEnable(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_VIDEOTEXTURE_SETRENDERERENABLE_OFFSET))(this, a1);
		}

	};
}
