#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KHLDHMFKOCP_MICGLDHCGEM;

#define KHLDHMFKOCP___C__DISPLAYCLASS158_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8DF590)
#define KHLDHMFKOCP___C__DISPLAYCLASS158_0___NOTIFYCOOPBOSSPVELEVELENDSTAT_B__1_OFFSET UNITYSDK_OFFSET(0x1E8E0750)

inline static constexpr unsigned int KHLDHMFKOCP___c__DisplayClass158_0_TypeDefinitionIndex = 44715;

	class KHLDHMFKOCP___c__DisplayClass158_0 : public ::System::Object
	{
	public:
		::KHLDHMFKOCP_MICGLDHCGEM* self; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLDHMFKOCP___C__DISPLAYCLASS158_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __NotifyCoopBossPveLevelEndStat_b__1(::KHLDHMFKOCP_MICGLDHCGEM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KHLDHMFKOCP_MICGLDHCGEM*))((::PBYTE)hIl2Cpp + KHLDHMFKOCP___C__DISPLAYCLASS158_0___NOTIFYCOOPBOSSPVELEVELENDSTAT_B__1_OFFSET))(this, a1);
		}

	};
