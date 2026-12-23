#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class ACCBJKPKAJL;
class BGIOALBOEEE;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IIBEOKPKPAC_JFBOHLLPMEN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBDAAB60)
#define IIBEOKPKPAC_JFBOHLLPMEN_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAAB50)

inline static constexpr unsigned int IIBEOKPKPAC_JFBOHLLPMEN_TypeDefinitionIndex = 86568;

	class IIBEOKPKPAC_JFBOHLLPMEN : public ::System::Object
	{
	public:
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
		::System::Void _ctor(::ABOFEACHGAL* a1, ::BGIOALBOEEE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_JFBOHLLPMEN_CTOR_OFFSET))(this, a1, a2);
		}

		::ACCBJKPKAJL* BPLPBPMEODA(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::UInt32 a2)
		{
			return ((::ACCBJKPKAJL*(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_JFBOHLLPMEN_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
