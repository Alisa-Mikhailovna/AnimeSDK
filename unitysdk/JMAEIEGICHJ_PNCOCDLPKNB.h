#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMAEIEGICHJ_PNCOCDLPKNB_CTOR_OFFSET UNITYSDK_OFFSET(0xC174E00)

inline static constexpr unsigned int JMAEIEGICHJ_PNCOCDLPKNB_TypeDefinitionIndex = 54044;

	class JMAEIEGICHJ_PNCOCDLPKNB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* JIFLMINONGM; // 0x10
		::UnityEngine::Vector3Int PPHOOFAIBPC; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAEIEGICHJ_PNCOCDLPKNB_CTOR_OFFSET))(this);
		}

	};
