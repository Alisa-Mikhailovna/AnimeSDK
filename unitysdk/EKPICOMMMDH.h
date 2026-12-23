#pragma once
#include "unitysdk/unitysdk.h"
class BABNOKHOBCF;
class INMMPMDELKE;
class MNCOPNHONHO;

#define EKPICOMMMDH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F23C20)
#define EKPICOMMMDH__CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0x16F23F00)
#define EKPICOMMMDH__GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16F24160)
#define EKPICOMMMDH__ONTRIGGEROUT_OFFSET UNITYSDK_OFFSET(0x16F242A0)
#define EKPICOMMMDH__TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16F23E40)

inline static constexpr unsigned int EKPICOMMMDH_TypeDefinitionIndex = 80383;

	class EKPICOMMMDH
	{
	public:
		::BABNOKHOBCF* FKINCGODJEP; // 0x40
		::MNCOPNHONHO* PDENFEFCAGN; // 0x48
		::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BABNOKHOBCF*, ::MNCOPNHONHO*))((::PBYTE)hIl2Cpp + EKPICOMMMDH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPICOMMMDH__TEARDOWN_OFFSET))(this);
		}

		::System::Void _CreateTrigger(::INMMPMDELKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + EKPICOMMMDH__CREATETRIGGER_OFFSET))(this, a1);
		}

		::INMMPMDELKE* _GetEntityByRuntimeID(::System::Int32 a1)
		{
			return ((::INMMPMDELKE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKPICOMMMDH__GETENTITYBYRUNTIMEID_OFFSET))(this, a1);
		}

		::System::Void _OnTriggerOut(::INMMPMDELKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + EKPICOMMMDH__ONTRIGGEROUT_OFFSET))(this, a1);
		}

	};
