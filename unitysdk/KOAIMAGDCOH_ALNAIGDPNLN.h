#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class SceneTVMenuDataRow; }
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define KOAIMAGDCOH_ALNAIGDPNLN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F0EE0)

inline static constexpr unsigned int KOAIMAGDCOH_ALNAIGDPNLN_TypeDefinitionIndex = 71960;

	class KOAIMAGDCOH_ALNAIGDPNLN : public ::System::Object
	{
	public:
		::UnityEngine::Texture2D* AACBKNJEJNC; // 0x10
		::RPG::GameCore::SceneTVMenuDataRow* EABKOHGCHFP; // 0x18
		::System::String* CLOPOKOLDFO; // 0x20
		::System::Int32 FPMKMOEOCHF; // 0x28
		::System::Boolean JKCIODIHMNC; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAIMAGDCOH_ALNAIGDPNLN_CTOR_OFFSET))(this);
		}

	};
