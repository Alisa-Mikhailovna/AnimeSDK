#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBFIBDGJLHE_JAMHCKJKPMN_EOperation.h"
#include "unitysdk/System/Object.h"
class HBFIBDGJLHE;
class HBFIBDGJLHE_LMBBPAIJHIM;
namespace System { class Object; }

#define HBFIBDGJLHE_JAMHCKJKPMN_BAAKENCNCDN_OFFSET UNITYSDK_OFFSET(0x1765B2B0)
#define HBFIBDGJLHE_JAMHCKJKPMN_CGAFPILEHPM_OFFSET UNITYSDK_OFFSET(0x17662990)
#define HBFIBDGJLHE_JAMHCKJKPMN_CTOR_OFFSET UNITYSDK_OFFSET(0x17658530)
#define HBFIBDGJLHE_JAMHCKJKPMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17658BD0)
#define HBFIBDGJLHE_JAMHCKJKPMN_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x17662730)
#define HBFIBDGJLHE_JAMHCKJKPMN_OLIJLBMJFBA_OFFSET UNITYSDK_OFFSET(0x17662750)
#define HBFIBDGJLHE_JAMHCKJKPMN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1765B670)
#define HBFIBDGJLHE_JAMHCKJKPMN_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x17662740)

inline static constexpr unsigned int HBFIBDGJLHE_JAMHCKJKPMN_TypeDefinitionIndex = 88417;

	class HBFIBDGJLHE_JAMHCKJKPMN : public ::System::Object
	{
	public:
		::HBFIBDGJLHE_LMBBPAIJHIM* LFLCIBMBAGG; // 0x10
		::HBFIBDGJLHE* _Proxy_k__BackingField; // 0x18
		::Il2CppArray<::System::Object*>* PGFIFEIKHIL; // 0x20
		::HBFIBDGJLHE_JAMHCKJKPMN_EOperation FPAHLFBBNMK; // 0x28
		::System::Void _ctor(::HBFIBDGJLHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_CTOR_OFFSET))(this, a1);
		}

		::HBFIBDGJLHE* get_Proxy()
		{
			return ((::HBFIBDGJLHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_GET_PROXY_OFFSET))(this);
		}

		::System::Void set_Proxy(::HBFIBDGJLHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFIBDGJLHE*))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_SET_PROXY_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Object*>* OLIJLBMJFBA()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_OLIJLBMJFBA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_DISPOSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Void BAAKENCNCDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_BAAKENCNCDN_OFFSET))(this);
		}

		::System::Void CGAFPILEHPM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFIBDGJLHE_JAMHCKJKPMN_CGAFPILEHPM_OFFSET))(this, a1);
		}

	};
