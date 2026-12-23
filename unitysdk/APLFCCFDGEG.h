#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define APLFCCFDGEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E879960)

inline static constexpr unsigned int APLFCCFDGEG_TypeDefinitionIndex = 43549;

	class APLFCCFDGEG : public ::System::Object
	{
	public:
		::System::String* AADAFGFFODK; // 0x10
		::System::UInt32 BOKJJKFCFME; // 0x18
		::System::Int32 EMLHCLFCCIC; // 0x1C
		::System::UInt32 NALMBOOCCIN; // 0x20
		::System::Int32 CIIFGAJONEF; // 0x24
		::System::UInt32 BGLBJCOOMGI; // 0x28
		::System::Boolean LFMIBJBEFIE; // 0x2C
		::System::Boolean DFBBNFOPDHE; // 0x2D
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLFCCFDGEG_CTOR_OFFSET))(this);
		}

	};
