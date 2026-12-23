#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }

#define JONAOEKOCEI_NFPJOEPEMBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C97B0)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC1C9B50)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC1C9B80)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xC1C9AF0)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ISHIT_OFFSET UNITYSDK_OFFSET(0xC1C9B30)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ISREACH_OFFSET UNITYSDK_OFFSET(0xC1C9AD0)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xC1C9B10)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC1C9B70)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC1C9BA0)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xC1C9B00)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ISHIT_OFFSET UNITYSDK_OFFSET(0xC1C9B40)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ISREACH_OFFSET UNITYSDK_OFFSET(0xC1C9AE0)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xC1C9B20)

inline static constexpr unsigned int JONAOEKOCEI_NFPJOEPEMBC_TypeDefinitionIndex = 62621;

	class JONAOEKOCEI_NFPJOEPEMBC : public ::System::Object
	{
	public:
		::System::String* _TargetName_k__BackingField; // 0x10
		::UnityEngine::Vector3 _Direction_k__BackingField; // 0x18
		::UnityEngine::Vector3 _EndPos_k__BackingField; // 0x24
		::System::Boolean _IsFinish_k__BackingField; // 0x30
		::System::Boolean _IsHit_k__BackingField; // 0x31
		::System::Boolean GAGNJCPHCHD; // 0x32
		::System::Boolean _IsReach_k__BackingField; // 0x33
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsReach()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_GET_ISREACH_OFFSET))(this);
		}

		::System::Void set_IsReach(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_SET_ISREACH_OFFSET))(this, a1);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_GET_ISFINISH_OFFSET))(this);
		}

		::System::Void set_IsFinish(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_SET_ISFINISH_OFFSET))(this, a1);
		}

		::System::String* get_TargetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_GET_TARGETNAME_OFFSET))(this);
		}

		::System::Void set_TargetName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_SET_TARGETNAME_OFFSET))(this, a1);
		}

		::System::Boolean get_IsHit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_GET_ISHIT_OFFSET))(this);
		}

		::System::Void set_IsHit(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_SET_ISHIT_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_Direction()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_GET_DIRECTION_OFFSET))(this);
		}

		::System::Void set_Direction(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_SET_DIRECTION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_EndPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_GET_ENDPOS_OFFSET))(this);
		}

		::System::Void set_EndPos(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NFPJOEPEMBC_SET_ENDPOS_OFFSET))(this, a1);
		}

	};
