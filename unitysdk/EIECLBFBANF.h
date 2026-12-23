#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPBBBGGNCIF.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class TabView; }
namespace Sofa { class BaseSofaControl; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define EIECLBFBANF_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4A30)
#define EIECLBFBANF_DOFHJHJBDJD_OFFSET UNITYSDK_OFFSET(0x16EB4AB0)
#define EIECLBFBANF_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x16EB4B20)

inline static constexpr unsigned int EIECLBFBANF_TypeDefinitionIndex = 51800;

	class EIECLBFBANF : public ::System::Object
	{
	public:
		::System::Func_4<::Sofa::BaseSofaControl*, ::System::Object*, ::FPBBBGGNCIF, ::System::IDisposable*>* JFAKEMMEMHJ; // 0x10
		::System::Func_3<::RPG::Client::TabView*, ::System::Object*, ::System::Int32>* CMEBADKEFKL; // 0x18
		::System::Void _ctor(::System::Func_3<::RPG::Client::TabView*, ::System::Object*, ::System::Int32>* a1, ::System::Func_4<::Sofa::BaseSofaControl*, ::System::Object*, ::FPBBBGGNCIF, ::System::IDisposable*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::RPG::Client::TabView*, ::System::Object*, ::System::Int32>*, ::System::Func_4<::Sofa::BaseSofaControl*, ::System::Object*, ::FPBBBGGNCIF, ::System::IDisposable*>*))((::PBYTE)hIl2Cpp + EIECLBFBANF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 DOFHJHJBDJD(::RPG::Client::TabView* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::TabView*, ::System::Object*))((::PBYTE)hIl2Cpp + EIECLBFBANF_DOFHJHJBDJD_OFFSET))(this, a1, a2);
		}

		::System::IDisposable* JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::System::Object* a2, ::FPBBBGGNCIF a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::Sofa::BaseSofaControl*, ::System::Object*, ::FPBBBGGNCIF))((::PBYTE)hIl2Cpp + EIECLBFBANF_JDEKJLHMPLG_OFFSET))(this, a1, a2, a3);
		}

	};
