#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMMNJAMJJCN.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingTutorialDragSource.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingTutorialDropTarget.h"
#include "unitysdk/RPG/GameCore/BangbooTutorialDragSourceType.h"
#include "unitysdk/RPG/GameCore/BangbooTutorialDropTargetType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class DPKGIFLKKJM;
class PLLCLDHFKMD;
namespace RPG::GameCore { class BangbooTutorialCellCoord; }
namespace RPG::GameCore { class TaskContext; }

#define JLEEFFFFKMA_BFCFEMAGCBA_OFFSET UNITYSDK_OFFSET(0xC153530)
#define JLEEFFFFKMA_BLBGBLLHDAB_OFFSET UNITYSDK_OFFSET(0xC1536D0)
#define JLEEFFFFKMA_CLEJNNGJGLO_OFFSET UNITYSDK_OFFSET(0xC152D70)
#define JLEEFFFFKMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC152CC0)
#define JLEEFFFFKMA_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC152CD0)
#define JLEEFFFFKMA_LMELHLBJPPC_OFFSET UNITYSDK_OFFSET(0xC1534E0)
#define JLEEFFFFKMA_OMKHOIFNPLL_OFFSET UNITYSDK_OFFSET(0xC1535B0)
#define JLEEFFFFKMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC152E50)
#define JLEEFFFFKMA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC153600)

inline static constexpr unsigned int JLEEFFFFKMA_TypeDefinitionIndex = 54760;

	class JLEEFFFFKMA : public ::CMMNJAMJJCN
	{
	public:
		::PLLCLDHFKMD* IGHAHBNLIJA; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PLLCLDHFKMD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::PLLCLDHFKMD*))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_KOHOGMCJHBH_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_ONTASKRESET_OFFSET))(this);
		}

		static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource LMELHLBJPPC(::RPG::GameCore::BangbooTutorialDragSourceType a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource(*)(::RPG::GameCore::BangbooTutorialDragSourceType))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_LMELHLBJPPC_OFFSET))(a1);
		}

		static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget OMKHOIFNPLL(::RPG::GameCore::BangbooTutorialDropTargetType a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget(*)(::RPG::GameCore::BangbooTutorialDropTargetType))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_OMKHOIFNPLL_OFFSET))(a1);
		}

		static ::System::Nullable_1<::UnityEngine::Vector2Int> BFCFEMAGCBA(::RPG::GameCore::BangbooTutorialCellCoord* a1)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2Int>(*)(::RPG::GameCore::BangbooTutorialCellCoord*))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_BFCFEMAGCBA_OFFSET))(a1);
		}

		::System::Void BLBGBLLHDAB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_BLBGBLLHDAB_OFFSET))(this, a1);
		}

		::DPKGIFLKKJM* CLEJNNGJGLO()
		{
			return ((::DPKGIFLKKJM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEEFFFFKMA_CLEJNNGJGLO_OFFSET))(this);
		}

	};
