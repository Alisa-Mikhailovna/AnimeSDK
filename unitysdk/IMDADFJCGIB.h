#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KGOGKOAIGBE;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IMDADFJCGIB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE85EC0)
#define IMDADFJCGIB_GET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0xBE85EA0)
#define IMDADFJCGIB_GET_SPATIALMUTATIONS_OFFSET UNITYSDK_OFFSET(0xBE85E90)
#define IMDADFJCGIB_SET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0xBE85EB0)

inline static constexpr unsigned int IMDADFJCGIB_TypeDefinitionIndex = 82608;

	class IMDADFJCGIB : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::KGOGKOAIGBE*>* _SpatialMutations_k__BackingField; // 0x10
		::System::Boolean _IsRolledBack_k__BackingField; // 0x18
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::KGOGKOAIGBE*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::KGOGKOAIGBE*>*))((::PBYTE)hIl2Cpp + IMDADFJCGIB_CTOR_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KGOGKOAIGBE*>* get_SpatialMutations()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KGOGKOAIGBE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDADFJCGIB_GET_SPATIALMUTATIONS_OFFSET))(this);
		}

		::System::Boolean get_IsRolledBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDADFJCGIB_GET_ISROLLEDBACK_OFFSET))(this);
		}

		::System::Void set_IsRolledBack(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMDADFJCGIB_SET_ISROLLEDBACK_OFFSET))(this, a1);
		}

	};
