#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KFELGAIGHAP;
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class WaitFiveDimPlayerEnterOrExit; }
namespace System { class Object; }

#define EKJKEPLDLDH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F12DE0)
#define EKJKEPLDLDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F12FD0)
#define EKJKEPLDLDH_JKHADKKPKGB_OFFSET UNITYSDK_OFFSET(0x16F141B0)
#define EKJKEPLDLDH_LJPBILLHMIJ_OFFSET UNITYSDK_OFFSET(0x16F13FE0)
#define EKJKEPLDLDH_LPAPLFKFDEN_OFFSET UNITYSDK_OFFSET(0x16F13CD0)
#define EKJKEPLDLDH_MCOMPLFILIB_OFFSET UNITYSDK_OFFSET(0x16F143E0)
#define EKJKEPLDLDH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F133A0)
#define EKJKEPLDLDH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F13B20)
#define EKJKEPLDLDH_TICK_OFFSET UNITYSDK_OFFSET(0x16F13C70)

inline static constexpr unsigned int EKJKEPLDLDH_TypeDefinitionIndex = 55181;

	class EKJKEPLDLDH : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::WaitFiveDimPlayerEnterOrExit* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::KFELGAIGHAP* FFKBFPKEPEN; // 0x28
		::KFELGAIGHAP* MMEPKHGPPHJ; // 0x30
		::KFELGAIGHAP* IJAFDDPLOIH; // 0x38
		::KFELGAIGHAP* NMPLHCJKEOI; // 0x40
		::System::UInt32 GJFHPJDIECP; // 0x48
		::System::UInt32 AJNLLPDCAII; // 0x4C
		::System::UInt32 PHENAPCKMIJ; // 0x50
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit*))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_TICK_OFFSET))(this, a1);
		}

		::System::Void LPAPLFKFDEN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_LPAPLFKFDEN_OFFSET))(this, a1);
		}

		::System::Void LJPBILLHMIJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_LJPBILLHMIJ_OFFSET))(this, a1);
		}

		::System::Void JKHADKKPKGB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_JKHADKKPKGB_OFFSET))(this, a1);
		}

		::System::Void MCOMPLFILIB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EKJKEPLDLDH_MCOMPLFILIB_OFFSET))(this, a1);
		}

	};
