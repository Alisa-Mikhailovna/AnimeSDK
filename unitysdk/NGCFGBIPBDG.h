#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
class HECBMAENKLC;
namespace RPG::SimpRTX { class SimpRTXSceneInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGCFGBIPBDG_CTOR_OFFSET UNITYSDK_OFFSET(0xCC24E90)
#define NGCFGBIPBDG_EEDFPNCIOAC_OFFSET UNITYSDK_OFFSET(0xCC24740)
#define NGCFGBIPBDG_GEMKFCFDNDO_OFFSET UNITYSDK_OFFSET(0xCC24700)
#define NGCFGBIPBDG_NNDKKKMMBHJ_OFFSET UNITYSDK_OFFSET(0xCC24D20)

inline static constexpr unsigned int NGCFGBIPBDG_TypeDefinitionIndex = 53971;

	class NGCFGBIPBDG : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* DHNBPPOBCPD; // 0x10
		::Il2CppArray<::System::Int32>* EDFEHDEPMHB; // 0x18
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::SimpRTXTag128, ::System::String*>* OOPMIKLDAMO; // 0x20
		::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>* NNDOBIMOFEO; // 0x28
		::System::Collections::Generic::List_1<::RPG::SimpRTX::SimpRTXSceneInfo*>* BEHHICMOFIE; // 0x30
		::System::Boolean DALKJPIGDNO; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCFGBIPBDG_CTOR_OFFSET))(this);
		}

		::System::Void GEMKFCFDNDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCFGBIPBDG_GEMKFCFDNDO_OFFSET))(this);
		}

		::System::Void EEDFPNCIOAC(::System::Collections::Generic::List_1<::RPG::SimpRTX::SimpRTXSceneInfo*>* a1, ::HECBMAENKLC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::SimpRTX::SimpRTXSceneInfo*>*, ::HECBMAENKLC*))((::PBYTE)hIl2Cpp + NGCFGBIPBDG_EEDFPNCIOAC_OFFSET))(this, a1, a2);
		}

		::System::String* NNDKKKMMBHJ(::UnityEngine::Rendering::SimpRTXTag128 a1)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Rendering::SimpRTXTag128))((::PBYTE)hIl2Cpp + NGCFGBIPBDG_NNDKKKMMBHJ_OFFSET))(this, a1);
		}

	};
