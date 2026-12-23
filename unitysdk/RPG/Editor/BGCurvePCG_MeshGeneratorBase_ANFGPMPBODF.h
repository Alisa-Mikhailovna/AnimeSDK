#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGAFPDHLCK_OLFNOOEBKIF.h"
namespace System { class Object; }

#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CLONE_OFFSET UNITYSDK_OFFSET(0xF95D7F0)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CTOR_OFFSET UNITYSDK_OFFSET(0xF95D7B0)

namespace RPG::Editor
{
	inline static constexpr unsigned int BGCurvePCG_MeshGeneratorBase_ANFGPMPBODF_TypeDefinitionIndex = 54246;

	class BGCurvePCG_MeshGeneratorBase_ANFGPMPBODF : public ::HAGAFPDHLCK_OLFNOOEBKIF
	{
	public:
		::System::Single EJKGJKBDMMJ; // 0x50
		::System::Single BJOCBPFKJDP; // 0x54
		::System::Single KJJLMBOOIMG; // 0x58
		::System::Single HLPIIANJHLN; // 0x5C
		::System::Single OLLPMCIJNPD; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CLONE_OFFSET))(this);
		}

	};
}
