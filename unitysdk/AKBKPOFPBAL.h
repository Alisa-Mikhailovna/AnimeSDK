#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AKBKPOFPBAL;
class BEMBBOJGAON;
namespace RPG::Client { class UIController; }
namespace System { template <typename T> class Action_1; }

#define AKBKPOFPBAL_CTOR_OFFSET UNITYSDK_OFFSET(0x16D1F750)

inline static constexpr unsigned int AKBKPOFPBAL_TypeDefinitionIndex = 76465;

	class AKBKPOFPBAL : public ::System::Object
	{
	public:
		::BEMBBOJGAON* LGNNAOLPNIP; // 0x10
		::RPG::Client::UIController* LPJMDKIBPCG; // 0x18
		::System::Action_1<::AKBKPOFPBAL*>* DPANHIICMLD; // 0x20
		::RPG::Client::UIController* LFGGECDJFHB; // 0x28
		::RPG::Client::UIController* ANIHEHNCACM; // 0x30
		::System::Boolean FEBKMOCOJLE; // 0x38
		::System::Boolean CCKPNCIBDGP; // 0x39
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBKPOFPBAL_CTOR_OFFSET))(this);
		}

	};
