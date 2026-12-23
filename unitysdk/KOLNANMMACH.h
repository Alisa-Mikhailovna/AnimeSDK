#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KOLNANMMACH_CKBHIIKJHCP;
class NFJIADFIJKO;
namespace RPG::Client { class PPEffectManager; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine::Rendering { class VolumeProxy; }

#define KOLNANMMACH_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xC509AD0)
#define KOLNANMMACH_CTOR_OFFSET UNITYSDK_OFFSET(0xC50A480)
#define KOLNANMMACH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC50A2C0)
#define KOLNANMMACH_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xC50A010)

inline static constexpr unsigned int KOLNANMMACH_TypeDefinitionIndex = 63077;

	class KOLNANMMACH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::VolumeProxy*, ::System::Object*>* MEEPDDMNLCH; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Object*>* HEKJKJLBPDB; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLNANMMACH_CTOR_OFFSET))(this);
		}

		::System::IDisposable* BGOMKDMBLKK(::UnityEngine::Rendering::VolumeProxy* a1, ::NFJIADFIJKO* a2, ::RPG::Client::PPEffectManager* a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::UnityEngine::Rendering::VolumeProxy*, ::NFJIADFIJKO*, ::RPG::Client::PPEffectManager*))((::PBYTE)hIl2Cpp + KOLNANMMACH_BGOMKDMBLKK_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GPLLONMEDAC(::KOLNANMMACH_CKBHIIKJHCP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOLNANMMACH_CKBHIIKJHCP*))((::PBYTE)hIl2Cpp + KOLNANMMACH_GPLLONMEDAC_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLNANMMACH_DISPOSE_OFFSET))(this);
		}

	};
