#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class TaskContext; }

#define FAAEKAHOPFH_MCHKOKDJKDD_CTOR_OFFSET UNITYSDK_OFFSET(0x170481D0)

inline static constexpr unsigned int FAAEKAHOPFH_MCHKOKDJKDD_TypeDefinitionIndex = 60580;

	class FAAEKAHOPFH_MCHKOKDJKDD : public ::System::Object
	{
	public:
		::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x10
		::System::Int32 KAPFPAKBGOK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAEKAHOPFH_MCHKOKDJKDD_CTOR_OFFSET))(this);
		}

	};
