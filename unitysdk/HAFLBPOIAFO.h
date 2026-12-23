#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace RPG::Client { class RPGFadeAnimation; }
namespace UnityEngine { class Animation; }

#define HAFLBPOIAFO_CTOR_OFFSET UNITYSDK_OFFSET(0x176234B0)
#define HAFLBPOIAFO_EEHAFGBMFAA_OFFSET UNITYSDK_OFFSET(0x17623120)
#define HAFLBPOIAFO_MPFLEGNNDCH_OFFSET UNITYSDK_OFFSET(0x17623440)
#define HAFLBPOIAFO_PEODBEAFGAD_OFFSET UNITYSDK_OFFSET(0x176232B0)
#define HAFLBPOIAFO__ONBIND_OFFSET UNITYSDK_OFFSET(0x17622FA0)
#define HAFLBPOIAFO__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x176230D0)

inline static constexpr unsigned int HAFLBPOIAFO_TypeDefinitionIndex = 75459;

	class HAFLBPOIAFO : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* KCOAILOHDND; // 0x68
		::RPG::Client::RPGFadeAnimation* BFOLJLOAOCF; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFLBPOIAFO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFLBPOIAFO__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFLBPOIAFO__SETUPVIEW_OFFSET))(this);
		}

		::System::Void PEODBEAFGAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFLBPOIAFO_PEODBEAFGAD_OFFSET))(this);
		}

		::System::Void EEHAFGBMFAA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFLBPOIAFO_EEHAFGBMFAA_OFFSET))(this);
		}

		::System::Single MPFLEGNNDCH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFLBPOIAFO_MPFLEGNNDCH_OFFSET))(this);
		}

	};
