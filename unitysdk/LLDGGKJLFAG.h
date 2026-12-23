#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXInstanceUpdateMode.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXMeshType.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSDFRendererDesc.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DGMPFAJCGOL;
namespace RPG::SimpRTX { class BakedSimpRTXAsset; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LLDGGKJLFAG_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC76B610)
#define LLDGGKJLFAG_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0xC76B170)
#define LLDGGKJLFAG_CNAMAFNAEGD_OFFSET UNITYSDK_OFFSET(0xC76BA50)
#define LLDGGKJLFAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC76BD80)
#define LLDGGKJLFAG_JOGAHKOCPCF_OFFSET UNITYSDK_OFFSET(0xC76A410)
#define LLDGGKJLFAG_KFNNNAHKHAM_OFFSET UNITYSDK_OFFSET(0xC76A4D0)
#define LLDGGKJLFAG_KHJNHDOJDDP_1_OFFSET UNITYSDK_OFFSET(0xC76ADC0)
#define LLDGGKJLFAG_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC76A590)
#define LLDGGKJLFAG_KKNMIICFECG_OFFSET UNITYSDK_OFFSET(0xC76AB20)
#define LLDGGKJLFAG_KLNHHICFNMJ_OFFSET UNITYSDK_OFFSET(0xC76B950)
#define LLDGGKJLFAG_NPHJGKGMLEL_OFFSET UNITYSDK_OFFSET(0xC76AFE0)
#define LLDGGKJLFAG_OHKLADEMKCH_OFFSET UNITYSDK_OFFSET(0xC76B080)
#define LLDGGKJLFAG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC76BC00)

inline static constexpr unsigned int LLDGGKJLFAG_TypeDefinitionIndex = 53955;

	class LLDGGKJLFAG : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32>* NPNEBKDMDEO; // 0x10
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32>* IHNCJBGEENF; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* NPCJHICINCN; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* MEEPDDMNLCH; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_CTOR_OFFSET))(this);
		}

		::System::Int32 JOGAHKOCPCF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_JOGAHKOCPCF_OFFSET))(this);
		}

		::System::Int32 KFNNNAHKHAM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_KFNNNAHKHAM_OFFSET))(this);
		}

		::System::Int32 KHJNHDOJDDP(::RPG::SimpRTX::BakedSimpRTXAsset* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::SimpRTX::BakedSimpRTXAsset*))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_KHJNHDOJDDP_OFFSET))(this, a1);
		}

		::System::Int32 KHJNHDOJDDP_1(::System::String* a1, ::UnityEngine::Rendering::SimpRTXMeshType a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::SimpRTXMeshType))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_KHJNHDOJDDP_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean NPHJGKGMLEL(::System::Int32 a1, ::UnityEngine::Rendering::SimpRTXInstanceUpdateMode a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::SimpRTXInstanceUpdateMode))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_NPHJGKGMLEL_OFFSET))(this, a1, a2);
		}

		::System::Void KKNMIICFECG(::UnityEngine::Rendering::SimpRTXTag128 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_KKNMIICFECG_OFFSET))(this, a1, a2);
		}

		::System::Boolean AIEHMLPBHCG(::System::Int32 a1, ::DGMPFAJCGOL* a2, ::DGMPFAJCGOL* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DGMPFAJCGOL*, ::DGMPFAJCGOL*))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_AIEHMLPBHCG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ABKBOGIGAEH(::System::Int32 a1, ::DGMPFAJCGOL* a2, ::DGMPFAJCGOL* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::DGMPFAJCGOL*, ::DGMPFAJCGOL*))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_ABKBOGIGAEH_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean KLNHHICFNMJ(::System::Int32 a1, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_KLNHHICFNMJ_OFFSET))(this, a1, a2);
		}

		::System::Boolean CNAMAFNAEGD(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_CNAMAFNAEGD_OFFSET))(this, a1, a2, a3);
		}

		::System::String* OHKLADEMKCH(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_OHKLADEMKCH_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDGGKJLFAG_PJPFIHFAHGO_OFFSET))(this);
		}

	};
