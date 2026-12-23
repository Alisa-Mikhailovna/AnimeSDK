#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCIAMPIIHPF.h"
#include "unitysdk/RPG/Client/TAUtils/SimpleTransform.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
class PIKFJEEPMPG_CLODAPGKIOJ;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define PIKFJEEPMPG_CLIGNBKCDPO_OFFSET UNITYSDK_OFFSET(0xD3B0670)
#define PIKFJEEPMPG_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xD3B03E0)
#define PIKFJEEPMPG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B2160)
#define PIKFJEEPMPG_EBBJOKFAMHK_OFFSET UNITYSDK_OFFSET(0xD3B1D40)
#define PIKFJEEPMPG_FCNHIJCHFJI_OFFSET UNITYSDK_OFFSET(0xD3B1760)
#define PIKFJEEPMPG_GET_ENABLERUNTIMETICK_OFFSET UNITYSDK_OFFSET(0xD3B2150)
#define PIKFJEEPMPG_JDOKPKPNICG_OFFSET UNITYSDK_OFFSET(0xD3B1910)
#define PIKFJEEPMPG_NNGOEGHABPB_OFFSET UNITYSDK_OFFSET(0xD3B1140)
#define PIKFJEEPMPG_PJIBOFIPDIN_OFFSET UNITYSDK_OFFSET(0xD3B0ED0)

inline static constexpr unsigned int PIKFJEEPMPG_TypeDefinitionIndex = 73825;

	class PIKFJEEPMPG : public ::BCIAMPIIHPF
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EJJJMLPECEJ; // 0x30
		::System::Object* AMFAHMJGOEE; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Matrix4x4>* GINMNCLNFCF; // 0x40
		::System::Collections::Generic::List_1<::RPG::Client::TAUtils::SimpleTransform>* IKJPLHINJMH; // 0x48
		::PIKFJEEPMPG_CLODAPGKIOJ* GJBOKLDCKEG; // 0x50
		::System::Collections::Generic::Queue_1<::UnityEngine::Vector3>* JAHPONLMCEN; // 0x58
		::UnityEngine::Vector3 NIMMIBKOCCC; // 0x60
		::System::Int32 HOCMHABKLGJ; // 0x6C
		::UnityEngine::Vector3 MLPLPKGKGEG; // 0x70
		::UnityEngine::Vector3 EHAIKBDMGFJ; // 0x7C
		::System::Int32 HOGEMAHFFEF; // 0x88
		::UnityEngine::Vector3 PCEBHJHHLLF; // 0x8C
		::System::Int32 KBJBJFNMKJD; // 0x98
		::UnityEngine::Vector3 OGPDIJFMIHM; // 0x9C
		::System::Single MJNJKFNENFD; // 0xA8
		::System::Boolean IKKGNCDIAAC; // 0xAC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_CTOR_OFFSET))(this);
		}

		::System::Void CONFIAMBBBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_CONFIAMBBBC_OFFSET))(this);
		}

		::System::Void CLIGNBKCDPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_CLIGNBKCDPO_OFFSET))(this);
		}

		::System::Boolean JDOKPKPNICG(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_JDOKPKPNICG_OFFSET))(this, a1);
		}

		::System::Boolean FCNHIJCHFJI(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_FCNHIJCHFJI_OFFSET))(this, a1);
		}

		::System::Boolean EBBJOKFAMHK(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_EBBJOKFAMHK_OFFSET))(this, a1);
		}

		::System::Void NNGOEGHABPB(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_NNGOEGHABPB_OFFSET))(this, a1);
		}

		::System::Single PJIBOFIPDIN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_PJIBOFIPDIN_OFFSET))(this);
		}

		::System::Boolean get_EnableRuntimeTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_GET_ENABLERUNTIMETICK_OFFSET))(this);
		}

	};
