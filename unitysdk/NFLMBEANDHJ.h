#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Object; }

#define NFLMBEANDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20E28740)
#define NFLMBEANDHJ_GET_FENCE_OFFSET UNITYSDK_OFFSET(0x20E28760)
#define NFLMBEANDHJ_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0x20E28750)
#define NFLMBEANDHJ_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E28770)

inline static constexpr unsigned int NFLMBEANDHJ_TypeDefinitionIndex = 45962;

	class NFLMBEANDHJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>* _Targets_k__BackingField; // 0x10
		::System::Boolean _Fence_k__BackingField; // 0x18
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NFLMBEANDHJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>* get_Targets()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLMBEANDHJ_GET_TARGETS_OFFSET))(this);
		}

		::System::Boolean get_Fence()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLMBEANDHJ_GET_FENCE_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + NFLMBEANDHJ_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
