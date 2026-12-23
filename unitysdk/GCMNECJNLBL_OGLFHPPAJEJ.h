#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GCMNECJNLBL_OGLFHPPAJEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1740CE10)
#define GCMNECJNLBL_OGLFHPPAJEJ_DDDMAIBBMAH_OFFSET UNITYSDK_OFFSET(0x1740D230)
#define GCMNECJNLBL_OGLFHPPAJEJ_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x1740CE50)
#define GCMNECJNLBL_OGLFHPPAJEJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1740D0A0)

inline static constexpr unsigned int GCMNECJNLBL_OGLFHPPAJEJ_TypeDefinitionIndex = 51149;

	class GCMNECJNLBL_OGLFHPPAJEJ : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* BPGKFFHGDLD; // 0x10
		::System::Single LIGCMPFHGJJ; // 0x18
		::System::Int32 JAIBONACADL; // 0x1C
		::System::Single JDLOGDBCNMI; // 0x20
		::System::Void _ctor(::System::Action_1<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GCMNECJNLBL_OGLFHPPAJEJ_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean PAGKOAEOLKA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMNECJNLBL_OGLFHPPAJEJ_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Void DDDMAIBBMAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMNECJNLBL_OGLFHPPAJEJ_DDDMAIBBMAH_OFFSET))(this);
		}

		::System::Void KAOLPGACCID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMNECJNLBL_OGLFHPPAJEJ_KAOLPGACCID_OFFSET))(this);
		}

	};
