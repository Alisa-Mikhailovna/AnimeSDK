#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNPCCOLHBIK;
class FNPCCOLHBIK_POANHPFAPFD;
class KFELGAIGHAP;
namespace RPG::GameCore { class PropStateMatchConfig; }
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNPCCOLHBIK_FDBMJIIOGJD_ADLCFDOCEKK_OFFSET UNITYSDK_OFFSET(0x17306680)
#define FNPCCOLHBIK_FDBMJIIOGJD_CLEAR_OFFSET UNITYSDK_OFFSET(0x17306270)
#define FNPCCOLHBIK_FDBMJIIOGJD_COIEFOLMLFO_OFFSET UNITYSDK_OFFSET(0x17304DB0)
#define FNPCCOLHBIK_FDBMJIIOGJD_CTOR_OFFSET UNITYSDK_OFFSET(0x17306690)
#define FNPCCOLHBIK_FDBMJIIOGJD_HJAALFKJHIM_OFFSET UNITYSDK_OFFSET(0x17304C50)
#define FNPCCOLHBIK_FDBMJIIOGJD_IIDJKFFMDIC_OFFSET UNITYSDK_OFFSET(0x17304F20)
#define FNPCCOLHBIK_FDBMJIIOGJD_KKJFIDBMFCL_OFFSET UNITYSDK_OFFSET(0x17306320)
#define FNPCCOLHBIK_FDBMJIIOGJD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17301E00)
#define FNPCCOLHBIK_FDBMJIIOGJD_LHGDIIHCJOF_OFFSET UNITYSDK_OFFSET(0x17304A70)
#define FNPCCOLHBIK_FDBMJIIOGJD_MBEBELGFPDE_OFFSET UNITYSDK_OFFSET(0x17306420)
#define FNPCCOLHBIK_FDBMJIIOGJD_MIJKACLIDCH_OFFSET UNITYSDK_OFFSET(0x17306590)

inline static constexpr unsigned int FNPCCOLHBIK_FDBMJIIOGJD_TypeDefinitionIndex = 62706;

	class FNPCCOLHBIK_FDBMJIIOGJD : public ::System::Object
	{
	public:
		::KFELGAIGHAP* CPEDDIIDICH; // 0x10
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* AODFFLCLFGJ; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* CLLOHMIFFHJ; // 0x28
		::FNPCCOLHBIK* OJMMJIALPON; // 0x30
		::System::Boolean BPPKFLKGMIN; // 0x38
		::System::Boolean HJMBFGPIJFF; // 0x39
		::System::Byte _padding0[0x2];
		::System::UInt32 GNCPHOKDPPE; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::FNPCCOLHBIK* a1, ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>* a2, ::RPG::GameCore::TaskContext* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, ::System::Boolean a5, ::System::UInt32 a6)
		{
			return ((::System::Void(*)(::PVOID, ::FNPCCOLHBIK*, ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_KPJGDHLENIP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_CLEAR_OFFSET))(this);
		}

		::System::Boolean LHGDIIHCJOF(::FNPCCOLHBIK_POANHPFAPFD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNPCCOLHBIK_POANHPFAPFD*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_LHGDIIHCJOF_OFFSET))(this, a1);
		}

		::System::Boolean HJAALFKJHIM(::FNPCCOLHBIK_POANHPFAPFD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNPCCOLHBIK_POANHPFAPFD*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_HJAALFKJHIM_OFFSET))(this, a1);
		}

		::System::Boolean COIEFOLMLFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_COIEFOLMLFO_OFFSET))(this);
		}

		::System::UInt32 MBEBELGFPDE()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_MBEBELGFPDE_OFFSET))(this);
		}

		::System::Void IIDJKFFMDIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_IIDJKFFMDIC_OFFSET))(this);
		}

		::System::Boolean MIJKACLIDCH(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::KFELGAIGHAP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::KFELGAIGHAP*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_MIJKACLIDCH_OFFSET))(this, a1, a2);
		}

		::System::Void KKJFIDBMFCL(::KFELGAIGHAP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFELGAIGHAP*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_KKJFIDBMFCL_OFFSET))(this, a1);
		}

		::System::UInt32 ADLCFDOCEKK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FDBMJIIOGJD_ADLCFDOCEKK_OFFSET))(this);
		}

	};
