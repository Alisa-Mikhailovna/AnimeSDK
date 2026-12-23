#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class JPDEELEADGJ;
class KFELGAIGHAP;
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define NNFCEDACOKD_CBELCIMDBIK_OFFSET UNITYSDK_OFFSET(0xCD47E20)
#define NNFCEDACOKD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD46A70)
#define NNFCEDACOKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD46F20)
#define NNFCEDACOKD_EJFMOGGGCJH_OFFSET UNITYSDK_OFFSET(0xCD47CA0)
#define NNFCEDACOKD_KNKNFDMLDIF_OFFSET UNITYSDK_OFFSET(0xCD48120)
#define NNFCEDACOKD_MHKMJHMHFBE_OFFSET UNITYSDK_OFFSET(0xCD47980)
#define NNFCEDACOKD_MMIEFBAGHKH_OFFSET UNITYSDK_OFFSET(0xCD47B20)
#define NNFCEDACOKD_NFNECIHEOAF_OFFSET UNITYSDK_OFFSET(0xCD47800)
#define NNFCEDACOKD_NMIOKEPJFHF_OFFSET UNITYSDK_OFFSET(0xCD47FA0)
#define NNFCEDACOKD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD47750)
#define NNFCEDACOKD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD47510)
#define NNFCEDACOKD_TICK_OFFSET UNITYSDK_OFFSET(0xCD477A0)

inline static constexpr unsigned int NNFCEDACOKD_TypeDefinitionIndex = 55248;

	class NNFCEDACOKD : public ::GELIALJDFBL
	{
	public:
		::KFELGAIGHAP* DMLNPMPCIAB; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::KFELGAIGHAP* NAOGDGFMBJN; // 0x28
		::KFELGAIGHAP* HMPIBJGEJNP; // 0x30
		::JPDEELEADGJ* IGHAHBNLIJA; // 0x38
		::KFELGAIGHAP* CEAFHJDLDDO; // 0x40
		::KFELGAIGHAP* KMCIIFCFMKP; // 0x48
		::KFELGAIGHAP* HCNHHPLEMIJ; // 0x50
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::JPDEELEADGJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::JPDEELEADGJ*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFCEDACOKD_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFCEDACOKD_ONTASKRESET_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFCEDACOKD_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNFCEDACOKD_TICK_OFFSET))(this, a1);
		}

		::System::Void NFNECIHEOAF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_NFNECIHEOAF_OFFSET))(this, a1);
		}

		::System::Void MMIEFBAGHKH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_MMIEFBAGHKH_OFFSET))(this, a1);
		}

		::System::Void EJFMOGGGCJH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_EJFMOGGGCJH_OFFSET))(this, a1);
		}

		::System::Void CBELCIMDBIK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_CBELCIMDBIK_OFFSET))(this, a1);
		}

		::System::Void NMIOKEPJFHF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_NMIOKEPJFHF_OFFSET))(this, a1);
		}

		::System::Void KNKNFDMLDIF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_KNKNFDMLDIF_OFFSET))(this, a1);
		}

		::System::Boolean MHKMJHMHFBE(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNFCEDACOKD_MHKMJHMHFBE_OFFSET))(this, a1);
		}

	};
