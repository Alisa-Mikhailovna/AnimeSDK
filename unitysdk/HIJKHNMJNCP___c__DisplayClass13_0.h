#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressDisplayResult.h"
#include "unitysdk/System/Object.h"
class GCDDOPGIKFC_LKIEHCBAOGL;
class HFLOBMIGPCJ;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define HIJKHNMJNCP___C__DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3EC0)
#define HIJKHNMJNCP___C__DISPLAYCLASS13_0__OPENLEVELPROGRESS_B__0_OFFSET UNITYSDK_OFFSET(0x177B4910)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass13_0_TypeDefinitionIndex = 86125;

	class HIJKHNMJNCP___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult>* closeCompletion; // 0x10
		::System::Boolean isAutoPlay; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 levelID; // 0x1C
		::System::UInt32 currentNodeID; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS13_0_CTOR_OFFSET))(this);
		}

		::HFLOBMIGPCJ* _OpenLevelProgress_b__0(::GCDDOPGIKFC_LKIEHCBAOGL* a1)
		{
			return ((::HFLOBMIGPCJ*(*)(::PVOID, ::GCDDOPGIKFC_LKIEHCBAOGL*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS13_0__OPENLEVELPROGRESS_B__0_OFFSET))(this, a1);
		}

	};
