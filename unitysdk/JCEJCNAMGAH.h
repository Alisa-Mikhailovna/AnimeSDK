#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IIEEHFEIMAK;
class JCEJCNAMGAH;
class MGPEIIMDKEK;
class PFOBKEMOMCK;
namespace RPG::GameCore { class CloseupShotProcedureConfig; }

#define JCEJCNAMGAH_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA8BA0)
#define JCEJCNAMGAH_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0xBFA8900)

inline static constexpr unsigned int JCEJCNAMGAH_TypeDefinitionIndex = 72824;

	class JCEJCNAMGAH : public ::System::Object
	{
	public:
		::PFOBKEMOMCK* LICPMLJKJOG; // 0x10
		::IIEEHFEIMAK* JNPLKDGJJMC; // 0x18
		::MGPEIIMDKEK* CFIBCGLIEJH; // 0x20
		::System::Single LNJKLNBKDHE; // 0x28
		::System::Boolean NPCMADPGBJI; // 0x2C
		::System::Boolean HMHINEPHDBO; // 0x2D
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEJCNAMGAH_CTOR_OFFSET))(this);
		}

		static ::JCEJCNAMGAH* MIJGMJAHHDO(::RPG::GameCore::CloseupShotProcedureConfig* a1)
		{
			return ((::JCEJCNAMGAH*(*)(::RPG::GameCore::CloseupShotProcedureConfig*))((::PBYTE)hIl2Cpp + JCEJCNAMGAH_MIJGMJAHHDO_OFFSET))(a1);
		}

	};
