#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMPCGKEKONH_GIONAOBICOJ;
class AMPCGKEKONH_KPAJBOBIOPD;
class AMPCGKEKONH_OCCHJPGCCAE;
class IDPCEEEFJEN;
class PNDPEGGBAIM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AMPCGKEKONH_ABBAHCKFLPM_OFFSET UNITYSDK_OFFSET(0x170A8E50)
#define AMPCGKEKONH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x170A8B20)
#define AMPCGKEKONH_CTOR_OFFSET UNITYSDK_OFFSET(0x170A8AC0)
#define AMPCGKEKONH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170A90E0)
#define AMPCGKEKONH_GHAIJLMIPEP_OFFSET UNITYSDK_OFFSET(0x170A9490)
#define AMPCGKEKONH_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0x170A9010)
#define AMPCGKEKONH_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x170A8D60)
#define AMPCGKEKONH_KKHALDDEBDL_OFFSET UNITYSDK_OFFSET(0x170A9770)
#define AMPCGKEKONH_LFODHGBCCHF_OFFSET UNITYSDK_OFFSET(0x170A8F30)
#define AMPCGKEKONH_NMGNMELLLBM_OFFSET UNITYSDK_OFFSET(0x170A99E0)

inline static constexpr unsigned int AMPCGKEKONH_TypeDefinitionIndex = 51701;

	class AMPCGKEKONH : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Object*>* NLGLPBEHGGL; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* IFCHMKIEMKD; // 0x18
		::IDPCEEEFJEN* BEHHICMOFIE; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* BHOHPKDFJCN; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_CTOR_OFFSET))(this, a1);
		}

		::System::Void _ctor_1(::IDPCEEEFJEN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IDPCEEEFJEN*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_CTOR_1_OFFSET))(this, a1);
		}

		::PNDPEGGBAIM* HKEPJLDBGIG(::System::String* a1, ::UnityEngine::Transform* a2)
		{
			return ((::PNDPEGGBAIM*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_HKEPJLDBGIG_OFFSET))(this, a1, a2);
		}

		::PNDPEGGBAIM* LFODHGBCCHF(::UnityEngine::GameObject* a1)
		{
			return ((::PNDPEGGBAIM*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_LFODHGBCCHF_OFFSET))(this, a1);
		}

		::PNDPEGGBAIM* ABBAHCKFLPM(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3)
		{
			return ((::PNDPEGGBAIM*(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMPCGKEKONH_ABBAHCKFLPM_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GPLLONMEDAC(::AMPCGKEKONH_GIONAOBICOJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AMPCGKEKONH_GIONAOBICOJ*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_GPLLONMEDAC_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCGKEKONH_DISPOSE_OFFSET))(this);
		}

		::AMPCGKEKONH_OCCHJPGCCAE* GHAIJLMIPEP(::UnityEngine::GameObject* a1)
		{
			return ((::AMPCGKEKONH_OCCHJPGCCAE*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_GHAIJLMIPEP_OFFSET))(this, a1);
		}

		::AMPCGKEKONH_KPAJBOBIOPD* KKHALDDEBDL(::System::String* a1)
		{
			return ((::AMPCGKEKONH_KPAJBOBIOPD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_KKHALDDEBDL_OFFSET))(this, a1);
		}

		static ::System::String* NMGNMELLLBM(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::String*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_NMGNMELLLBM_OFFSET))(a1, a2);
		}

	};
