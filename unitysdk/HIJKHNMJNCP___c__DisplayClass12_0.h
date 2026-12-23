#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ACCBJKPKAJL;
class IIBEOKPKPAC_JFBOHLLPMEN;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HIJKHNMJNCP___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3D90)
#define HIJKHNMJNCP___C__DISPLAYCLASS12_0__OPENGLOSSARYDETAIL_B__0_OFFSET UNITYSDK_OFFSET(0x177B48E0)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass12_0_TypeDefinitionIndex = 86124;

	class HIJKHNMJNCP___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* glossaryIDs; // 0x10
		::System::UInt32 currentGlossaryID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::ACCBJKPKAJL* _OpenGlossaryDetail_b__0(::IIBEOKPKPAC_JFBOHLLPMEN* a1)
		{
			return ((::ACCBJKPKAJL*(*)(::PVOID, ::IIBEOKPKPAC_JFBOHLLPMEN*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS12_0__OPENGLOSSARYDETAIL_B__0_OFFSET))(this, a1);
		}

	};
