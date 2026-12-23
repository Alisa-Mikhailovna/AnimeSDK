#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FLAMBPKHGEA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LBFEGDIBAPK___C__DISPLAYCLASS101_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C8780)
#define LBFEGDIBAPK___C__DISPLAYCLASS101_0___CREATENOTE_B__0_OFFSET UNITYSDK_OFFSET(0xC5CA300)

inline static constexpr unsigned int LBFEGDIBAPK___c__DisplayClass101_0_TypeDefinitionIndex = 87952;

	class LBFEGDIBAPK___c__DisplayClass101_0 : public ::System::Object
	{
	public:
		::System::Int32 index; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFEGDIBAPK___C__DISPLAYCLASS101_0_CTOR_OFFSET))(this);
		}

		::FLAMBPKHGEA* __CreateNote_b__0(::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* a1)
		{
			return ((::FLAMBPKHGEA*(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*))((::PBYTE)hIl2Cpp + LBFEGDIBAPK___C__DISPLAYCLASS101_0___CREATENOTE_B__0_OFFSET))(this, a1);
		}

	};
