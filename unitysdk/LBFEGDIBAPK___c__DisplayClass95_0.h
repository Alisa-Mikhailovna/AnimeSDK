#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OLKJBFBOMBI;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LBFEGDIBAPK___C__DISPLAYCLASS95_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C8FD0)
#define LBFEGDIBAPK___C__DISPLAYCLASS95_0___ONSTARSCHANGED_B__1_OFFSET UNITYSDK_OFFSET(0xC5CA530)
#define LBFEGDIBAPK___C__DISPLAYCLASS95_0___ONSTARSCHANGED_B__2_OFFSET UNITYSDK_OFFSET(0xC5CA760)

inline static constexpr unsigned int LBFEGDIBAPK___c__DisplayClass95_0_TypeDefinitionIndex = 87953;

	class LBFEGDIBAPK___c__DisplayClass95_0 : public ::System::Object
	{
	public:
		::System::Int32 index; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFEGDIBAPK___C__DISPLAYCLASS95_0_CTOR_OFFSET))(this);
		}

		::System::UInt32 __OnStarsChanged_b__1(::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>*))((::PBYTE)hIl2Cpp + LBFEGDIBAPK___C__DISPLAYCLASS95_0___ONSTARSCHANGED_B__1_OFFSET))(this, a1);
		}

		::System::Boolean __OnStarsChanged_b__2(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBFEGDIBAPK___C__DISPLAYCLASS95_0___ONSTARSCHANGED_B__2_OFFSET))(this, a1);
		}

	};
