#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class DFPHELODEIE;
class KPHOKKOOPGD_CNKGPMKLNPE;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define HIJKHNMJNCP___C__DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B4A00)
#define HIJKHNMJNCP___C__DISPLAYCLASS8_0__OPENREWARDSWITCHASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x177B4A10)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass8_0_TypeDefinitionIndex = 86130;

	class HIJKHNMJNCP___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Nullable_1<::System::UInt32>>* completion; // 0x10
		::System::UInt32 newSkillID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS8_0_CTOR_OFFSET))(this);
		}

		::DFPHELODEIE* _OpenRewardSwitchAsync_b__0(::KPHOKKOOPGD_CNKGPMKLNPE* a1)
		{
			return ((::DFPHELODEIE*(*)(::PVOID, ::KPHOKKOOPGD_CNKGPMKLNPE*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS8_0__OPENREWARDSWITCHASYNC_B__0_OFFSET))(this, a1);
		}

	};
