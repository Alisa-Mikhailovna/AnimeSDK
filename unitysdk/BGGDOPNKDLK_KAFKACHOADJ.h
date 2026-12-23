#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BGGDOPNKDLK_KAFKACHOADJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E57E200)
#define BGGDOPNKDLK_KAFKACHOADJ_DEAJHKKGEPF_OFFSET UNITYSDK_OFFSET(0x1E5821D0)
#define BGGDOPNKDLK_KAFKACHOADJ_HLBIMAKDDFJ_OFFSET UNITYSDK_OFFSET(0x1E582180)

inline static constexpr unsigned int BGGDOPNKDLK_KAFKACHOADJ_TypeDefinitionIndex = 38850;

	class BGGDOPNKDLK_KAFKACHOADJ : public ::System::Object
	{
	public:
		::System::UInt32 PNICPEMCAAJ; // 0x10
		::System::Int32 GDBDMANBEAE; // 0x14
		::System::Boolean CKGOOGKPMPP; // 0x18
		::System::Boolean LFHAEPJOOLD; // 0x19
		::System::Boolean KFJFIOGODAA; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Int32 LJDHGFECMHJ; // 0x1C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGGDOPNKDLK_KAFKACHOADJ_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean HLBIMAKDDFJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGDOPNKDLK_KAFKACHOADJ_HLBIMAKDDFJ_OFFSET))(this);
		}

		::System::Boolean DEAJHKKGEPF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGDOPNKDLK_KAFKACHOADJ_DEAJHKKGEPF_OFFSET))(this);
		}

	};
