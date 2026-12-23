#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MDIMPDIOOIE;
class MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM;
class NALGGFHJEBB;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MDIMPDIOOIE_KACGDIBAMGN_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E4809F0)
#define MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4809C0)
#define MDIMPDIOOIE_KACGDIBAMGN_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E472010)
#define MDIMPDIOOIE_KACGDIBAMGN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E480B50)

inline static constexpr unsigned int MDIMPDIOOIE_KACGDIBAMGN_TypeDefinitionIndex = 43176;

	class MDIMPDIOOIE_KACGDIBAMGN : public ::System::Object
	{
	public:
		::MDIMPDIOOIE_KACGDIBAMGN_ONAGOGNNEDM* HJLNGDPAMOD; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIMPDIOOIE_KACGDIBAMGN_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MDIMPDIOOIE* a1, ::System::Int32 a2, ::NALGGFHJEBB* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MDIMPDIOOIE*, ::System::Int32, ::NALGGFHJEBB*))((::PBYTE)hIl2Cpp + MDIMPDIOOIE_KACGDIBAMGN_CTOR_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIMPDIOOIE_KACGDIBAMGN_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIMPDIOOIE_KACGDIBAMGN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
