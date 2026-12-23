#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskState.h"
#include "unitysdk/System/Object.h"
class GELIALJDFBL;
class KDJNAAOFMMJ;
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Action; }

#define KDJNAAOFMMJ_CCFPKOGNCMB_OFFSET UNITYSDK_OFFSET(0xC2D5DA0)
#define KDJNAAOFMMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D5D90)
#define KDJNAAOFMMJ_FAGOFCLLAAJ_OFFSET UNITYSDK_OFFSET(0xC2D60D0)
#define KDJNAAOFMMJ_FJFAKAKGEIJ_OFFSET UNITYSDK_OFFSET(0xC2B60B0)
#define KDJNAAOFMMJ_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xC2D6400)
#define KDJNAAOFMMJ_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xC2D64F0)
#define KDJNAAOFMMJ_GET_ONSUCCESS_OFFSET UNITYSDK_OFFSET(0xC2D64D0)
#define KDJNAAOFMMJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC2D6000)
#define KDJNAAOFMMJ_HBPAOKBNJIJ_OFFSET UNITYSDK_OFFSET(0xC2D5ED0)
#define KDJNAAOFMMJ_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC2D62D0)
#define KDJNAAOFMMJ_JCKDNNGALEO_OFFSET UNITYSDK_OFFSET(0xC2D6470)
#define KDJNAAOFMMJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC2B66E0)
#define KDJNAAOFMMJ_LBADKLBIJLM_OFFSET UNITYSDK_OFFSET(0xC2D6310)
#define KDJNAAOFMMJ_MDFBKGOJOJI_OFFSET UNITYSDK_OFFSET(0xC2B6680)
#define KDJNAAOFMMJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC2B61E0)
#define KDJNAAOFMMJ_OHKOLMODGMD_OFFSET UNITYSDK_OFFSET(0xC2D63A0)
#define KDJNAAOFMMJ_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xC2D6500)
#define KDJNAAOFMMJ_SET_ONSUCCESS_OFFSET UNITYSDK_OFFSET(0xC2D64E0)
#define KDJNAAOFMMJ_TICK_OFFSET UNITYSDK_OFFSET(0xC2B6410)

inline static constexpr unsigned int KDJNAAOFMMJ_TypeDefinitionIndex = 57088;

	class KDJNAAOFMMJ : public ::System::Object
	{
	public:
		::System::Action* _OnFailed_k__BackingField; // 0x10
		::System::Action* _OnSuccess_k__BackingField; // 0x18
		::GELIALJDFBL* OACOPLIPPLB; // 0x20
		::System::Boolean EGGNNPNDIDD; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_CTOR_OFFSET))(this);
		}

		static ::KDJNAAOFMMJ* FJFAKAKGEIJ(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2)
		{
			return ((::KDJNAAOFMMJ*(*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_FJFAKAKGEIJ_OFFSET))(a1, a2);
		}

		static ::KDJNAAOFMMJ* CCFPKOGNCMB(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2)
		{
			return ((::KDJNAAOFMMJ*(*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_CCFPKOGNCMB_OFFSET))(a1, a2);
		}

		static ::KDJNAAOFMMJ* HBPAOKBNJIJ(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2)
		{
			return ((::KDJNAAOFMMJ*(*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_HBPAOKBNJIJ_OFFSET))(a1, a2);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void FAGOFCLLAAJ(::GELIALJDFBL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GELIALJDFBL*))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_FAGOFCLLAAJ_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_NPAFMEBNFOB_OFFSET))(this);
		}

		::RPG::GameCore::TaskState MDFBKGOJOJI()
		{
			return ((::RPG::GameCore::TaskState(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_MDFBKGOJOJI_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_TICK_OFFSET))(this, a1);
		}

		::System::Void LBADKLBIJLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_LBADKLBIJLM_OFFSET))(this);
		}

		::System::Boolean OHKOLMODGMD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_OHKOLMODGMD_OFFSET))(this);
		}

		::System::Boolean GCCAABJLGIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_GCCAABJLGIG_OFFSET))(this);
		}

		::System::Boolean JCKDNNGALEO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_JCKDNNGALEO_OFFSET))(this);
		}

		::System::Action* get_OnSuccess()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_GET_ONSUCCESS_OFFSET))(this);
		}

		::System::Void set_OnSuccess(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_SET_ONSUCCESS_OFFSET))(this, a1);
		}

		::System::Action* get_OnFailed()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_GET_ONFAILED_OFFSET))(this);
		}

		::System::Void set_OnFailed(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KDJNAAOFMMJ_SET_ONFAILED_OFFSET))(this, a1);
		}

	};
