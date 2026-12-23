#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KFELGAIGHAP;
namespace RPG::GameCore { class MarbleNpcListener; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define AOLONABCMEK_CEGMOLMPIHG_OFFSET UNITYSDK_OFFSET(0x173AA4A0)
#define AOLONABCMEK_CTOR_OFFSET UNITYSDK_OFFSET(0x173A9CB0)
#define AOLONABCMEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173AA070)
#define AOLONABCMEK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x173A9F60)
#define AOLONABCMEK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x173AA020)
#define AOLONABCMEK_TICK_OFFSET UNITYSDK_OFFSET(0x173AA910)

inline static constexpr unsigned int AOLONABCMEK_TypeDefinitionIndex = 55297;

	class AOLONABCMEK : public ::GELIALJDFBL
	{
	public:
		::KFELGAIGHAP* NBGFNJOADKB; // 0x18
		::KFELGAIGHAP* KHFKIGICMCL; // 0x20
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
		::KFELGAIGHAP* LJOKDPABLLL; // 0x30
		::KFELGAIGHAP* FHEGMOCMNLO; // 0x38
		::KFELGAIGHAP* DBNHKOCFADK; // 0x40
		::RPG::GameCore::MarbleNpcListener* IGHAHBNLIJA; // 0x48
		::KFELGAIGHAP* JIJACLILLBI; // 0x50
		::System::Boolean BHEIANKOOPN; // 0x58
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MarbleNpcListener* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MarbleNpcListener*))((::PBYTE)hIl2Cpp + AOLONABCMEK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLONABCMEK_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLONABCMEK_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLONABCMEK_DISPOSE_OFFSET))(this);
		}

		::System::Void CEGMOLMPIHG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AOLONABCMEK_CEGMOLMPIHG_OFFSET))(this, a1);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AOLONABCMEK_TICK_OFFSET))(this, a1);
		}

	};
