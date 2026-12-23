#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFGGGCLCOLD_IntersectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class MFGGGCLCOLD_COFABLCLCKN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFGGGCLCOLD_COFABLCLCKN_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xC92F2E0)
#define MFGGGCLCOLD_COFABLCLCKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC92D830)

inline static constexpr unsigned int MFGGGCLCOLD_COFABLCLCKN_TypeDefinitionIndex = 64764;

	class MFGGGCLCOLD_COFABLCLCKN : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* EPLHAPLELCI; // 0x10
		::MFGGGCLCOLD_IntersectType GMPGDEINODK; // 0x18
		::UnityEngine::Vector3 ODFBGABAEBM; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFGGGCLCOLD_COFABLCLCKN_CTOR_OFFSET))(this);
		}

		::System::Void AEOIKFNKAAP(::MFGGGCLCOLD_COFABLCLCKN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFGGGCLCOLD_COFABLCLCKN*))((::PBYTE)hIl2Cpp + MFGGGCLCOLD_COFABLCLCKN_AEOIKFNKAAP_OFFSET))(this, a1);
		}

	};
