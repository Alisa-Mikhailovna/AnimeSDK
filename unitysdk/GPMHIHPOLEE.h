#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;

#define GPMHIHPOLEE_CTOR_OFFSET UNITYSDK_OFFSET(0x17610150)

inline static constexpr unsigned int GPMHIHPOLEE_TypeDefinitionIndex = 81096;

	class GPMHIHPOLEE : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* OFIMDMFPIBN; // 0x10
		::OKIBCDEFAAM* MFIEDDGBIPH; // 0x18
		::OKIBCDEFAAM* BBMMBAKDJBC; // 0x20
		::System::UInt32 EGLHDAMOEMO; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMHIHPOLEE_CTOR_OFFSET))(this);
		}

	};
