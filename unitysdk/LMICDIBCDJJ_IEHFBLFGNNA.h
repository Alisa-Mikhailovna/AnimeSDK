#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShaderKeyword.h"

#define LMICDIBCDJJ_IEHFBLFGNNA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC791570)

inline static constexpr unsigned int LMICDIBCDJJ_IEHFBLFGNNA_TypeDefinitionIndex = 77068;

	class LMICDIBCDJJ_IEHFBLFGNNA : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_PONILDOBJGI()
		{
			return (::UnityEngine::Rendering::ShaderKeyword*)UnitySDK::FromName("", "IEHFBLFGNNA")->GetStaticField(0x15E90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMICDIBCDJJ_IEHFBLFGNNA_CCTOR_OFFSET))();
		}

	};
