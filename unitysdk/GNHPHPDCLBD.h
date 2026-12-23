#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class FMLNOJNCHOE;
class IMPIEEHBDPL;
class IPLLLMPFBGI;
class JJKEEKKIBEK;
class OKIBCDEFAAM;

#define GNHPHPDCLBD_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x175B1980)
#define GNHPHPDCLBD_CTOR_OFFSET UNITYSDK_OFFSET(0x175B18A0)
#define GNHPHPDCLBD_DCEPEKECHDO_OFFSET UNITYSDK_OFFSET(0x175B1BA0)
#define GNHPHPDCLBD_FDHCOJFFCNG_OFFSET UNITYSDK_OFFSET(0x175B1C80)
#define GNHPHPDCLBD_JENOBIGLEIN_OFFSET UNITYSDK_OFFSET(0x175B18D0)
#define GNHPHPDCLBD_OGKBELGMJDI_OFFSET UNITYSDK_OFFSET(0x175B1AA0)
#define GNHPHPDCLBD_PBCEHDGILDP_OFFSET UNITYSDK_OFFSET(0x175B1C10)

inline static constexpr unsigned int GNHPHPDCLBD_TypeDefinitionIndex = 80911;

	class GNHPHPDCLBD : public ::System::Object
	{
	public:
		::IPLLLMPFBGI* BADOAEJHFAA; // 0x10
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x18
		::System::Threading::CancellationToken PGKFHIAJLDE; // 0x20
		::System::Boolean BIGCEIIPNAD; // 0x28
		::System::Void _ctor(::IMPIEEHBDPL* a1, ::IPLLLMPFBGI* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::IPLLLMPFBGI*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GNHPHPDCLBD_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void JENOBIGLEIN(::System::Threading::CancellationToken a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GNHPHPDCLBD_JENOBIGLEIN_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::FMLNOJNCHOE*> BJMDOBIBLEP(::JJKEEKKIBEK* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::FMLNOJNCHOE*>(*)(::PVOID, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GNHPHPDCLBD_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask OGKBELGMJDI(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GNHPHPDCLBD_OGKBELGMJDI_OFFSET))(this, a1, a2);
		}

		::System::Boolean DCEPEKECHDO(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GNHPHPDCLBD_DCEPEKECHDO_OFFSET))(this, a1);
		}

		::System::Void PBCEHDGILDP(::OKIBCDEFAAM* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Boolean))((::PBYTE)hIl2Cpp + GNHPHPDCLBD_PBCEHDGILDP_OFFSET))(this, a1, a2);
		}

		::OKIBCDEFAAM* FDHCOJFFCNG()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHPHPDCLBD_FDHCOJFFCNG_OFFSET))(this);
		}

	};
