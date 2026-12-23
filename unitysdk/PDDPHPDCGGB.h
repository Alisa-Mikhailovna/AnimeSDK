#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Object; }

#define PDDPHPDCGGB_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20E31BB0)
#define PDDPHPDCGGB_CTOR_OFFSET UNITYSDK_OFFSET(0x20E32320)
#define PDDPHPDCGGB_FGJFCJPJEEA_OFFSET UNITYSDK_OFFSET(0x20E31F60)
#define PDDPHPDCGGB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x20E32290)

inline static constexpr unsigned int PDDPHPDCGGB_TypeDefinitionIndex = 45985;

	class PDDPHPDCGGB : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* MEEPDDMNLCH; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_CTOR_OFFSET))(this);
		}

		::System::Void BKJGMFOKKKN(::System::Object* a1, ::System::Type* a2, ::System::Object* a3, ::System::String* a4, ::UnityEngine::Object* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Type*, ::System::Object*, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_BKJGMFOKKKN_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void FGJFCJPJEEA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_FGJFCJPJEEA_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_PJPFIHFAHGO_OFFSET))(this);
		}

	};
