#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class PMOJMJFBDFB;
namespace RPG::GameCore { class DynamicString; }
namespace RPG::GameCore { class TaskConfig; }
namespace System { class String; }

#define PMOJMJFBDFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3B4230)
#define PMOJMJFBDFB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3B4240)
#define PMOJMJFBDFB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3B4200)

inline static constexpr unsigned int PMOJMJFBDFB_TypeDefinitionIndex = 22423;

	class PMOJMJFBDFB : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::DynamicString* MNMHMECGDAK; // 0x18
		::System::String* KLHGAHCLCKA; // 0x20
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* KIGPKLGPDDD; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJMJFBDFB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PMOJMJFBDFB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PMOJMJFBDFB*))((::PBYTE)hIl2Cpp + PMOJMJFBDFB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PMOJMJFBDFB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PMOJMJFBDFB*))((::PBYTE)hIl2Cpp + PMOJMJFBDFB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
