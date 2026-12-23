#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class SerializedWarmupPSO;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Shader; }

#define DOFHJFBBGML_HAIHIOMKFGD_CTOR_OFFSET UNITYSDK_OFFSET(0x13E95000)
#define DOFHJFBBGML_HAIHIOMKFGD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x13E97640)

inline static constexpr unsigned int DOFHJFBBGML_HAIHIOMKFGD_TypeDefinitionIndex = 49299;

	class DOFHJFBBGML_HAIHIOMKFGD : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::SerializedWarmupPSO*>* DMMJMJKIFAL; // 0x10
		::UnityEngine::Shader* PAIJIEBIPIO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFHJFBBGML_HAIHIOMKFGD_CTOR_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFHJFBBGML_HAIHIOMKFGD_PJPFIHFAHGO_OFFSET))(this);
		}

	};
