#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EGGAAABENJH;
class GLMEEAMKILF;
namespace RPG::GameCore { class ShowBattleZZZQTEUI; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class String; }

#define GLMEEAMKILF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1755CB80)
#define GLMEEAMKILF_CTOR_OFFSET UNITYSDK_OFFSET(0x1755CCC0)
#define GLMEEAMKILF_DPGDICFGIAG_OFFSET UNITYSDK_OFFSET(0x1755CD10)
#define GLMEEAMKILF_EHHLAMIOKAJ_OFFSET UNITYSDK_OFFSET(0x1755CE50)
#define GLMEEAMKILF_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1755CCD0)
#define GLMEEAMKILF_GET_QTEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1755CCF0)
#define GLMEEAMKILF_IJKNIMCBEED_OFFSET UNITYSDK_OFFSET(0x1755CDC0)
#define GLMEEAMKILF_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1755CCE0)
#define GLMEEAMKILF_SET_QTEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1755CD00)

inline static constexpr unsigned int GLMEEAMKILF_TypeDefinitionIndex = 61020;

	class GLMEEAMKILF : public ::System::Object
	{
	public:
		::EGGAAABENJH* _QTEInstance_k__BackingField; // 0x10
		::System::String* _IconPath_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMEEAMKILF_CTOR_OFFSET))(this);
		}

		static ::GLMEEAMKILF* BPLPBPMEODA(::RPG::GameCore::ShowBattleZZZQTEUI* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::GLMEEAMKILF*(*)(::RPG::GameCore::ShowBattleZZZQTEUI*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + GLMEEAMKILF_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMEEAMKILF_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GLMEEAMKILF_SET_ICONPATH_OFFSET))(this, a1);
		}

		::EGGAAABENJH* get_QTEInstance()
		{
			return ((::EGGAAABENJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMEEAMKILF_GET_QTEINSTANCE_OFFSET))(this);
		}

		::System::Void set_QTEInstance(::EGGAAABENJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EGGAAABENJH*))((::PBYTE)hIl2Cpp + GLMEEAMKILF_SET_QTEINSTANCE_OFFSET))(this, a1);
		}

		::System::Single DPGDICFGIAG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMEEAMKILF_DPGDICFGIAG_OFFSET))(this);
		}

		::System::Single IJKNIMCBEED()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMEEAMKILF_IJKNIMCBEED_OFFSET))(this);
		}

		::System::Boolean EHHLAMIOKAJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMEEAMKILF_EHHLAMIOKAJ_OFFSET))(this);
		}

	};
