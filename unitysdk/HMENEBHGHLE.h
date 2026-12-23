#pragma once
#include "unitysdk/unitysdk.h"
class BGFNKJFGHML;
class BHJLLBNDCLL;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class String; }

#define HMENEBHGHLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17854AA0)
#define HMENEBHGHLE_EIBCDACOEMC_OFFSET UNITYSDK_OFFSET(0x17854F50)
#define HMENEBHGHLE_FNENNEPBKBD_OFFSET UNITYSDK_OFFSET(0x17855100)
#define HMENEBHGHLE_LCKCGFBGBMN_OFFSET UNITYSDK_OFFSET(0x17854EC0)
#define HMENEBHGHLE_NCODOJBNMLO_OFFSET UNITYSDK_OFFSET(0x17854D10)
#define HMENEBHGHLE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17854AD0)

inline static constexpr unsigned int HMENEBHGHLE_TypeDefinitionIndex = 57254;

	class HMENEBHGHLE
	{
	public:
		::BGFNKJFGHML* DHIMCKEAEAP; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BHJLLBNDCLL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::BHJLLBNDCLL*))((::PBYTE)hIl2Cpp + HMENEBHGHLE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMENEBHGHLE_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void NCODOJBNMLO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMENEBHGHLE_NCODOJBNMLO_OFFSET))(this);
		}

		::System::Void EIBCDACOEMC(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HMENEBHGHLE_EIBCDACOEMC_OFFSET))(this, a1);
		}

		::System::Void LCKCGFBGBMN(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HMENEBHGHLE_LCKCGFBGBMN_OFFSET))(this, a1);
		}

		::System::String* FNENNEPBKBD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMENEBHGHLE_FNENNEPBKBD_OFFSET))(this);
		}

	};
