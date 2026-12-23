#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GECLPACANMP;
class PPIPBBNLIDE_OGADEFJPPAL;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HIJKHNMJNCP___C__DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3C80)
#define HIJKHNMJNCP___C__DISPLAYCLASS11_0__OPENSTATUSBRIEF_B__0_OFFSET UNITYSDK_OFFSET(0x177B48A0)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass11_0_TypeDefinitionIndex = 86123;

	class HIJKHNMJNCP___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* skillIDs; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* miracleIDs; // 0x18
		::System::Int32 maxHp; // 0x20
		::System::Int32 currHp; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS11_0_CTOR_OFFSET))(this);
		}

		::GECLPACANMP* _OpenStatusBrief_b__0(::PPIPBBNLIDE_OGADEFJPPAL* a1)
		{
			return ((::GECLPACANMP*(*)(::PVOID, ::PPIPBBNLIDE_OGADEFJPPAL*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS11_0__OPENSTATUSBRIEF_B__0_OFFSET))(this, a1);
		}

	};
