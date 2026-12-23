#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DMJOIECOGJN;
class LHPKIIGBACB;
namespace System { class Object; }

#define DMJOIECOGJN_PAIDGHGKPAB_CJGJCEJFBCD_OFFSET UNITYSDK_OFFSET(0x20DFE760)
#define DMJOIECOGJN_PAIDGHGKPAB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFE3D0)
#define DMJOIECOGJN_PAIDGHGKPAB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFEFA0)

inline static constexpr unsigned int DMJOIECOGJN_PAIDGHGKPAB_TypeDefinitionIndex = 46044;

	class DMJOIECOGJN_PAIDGHGKPAB : public ::System::Object
	{
	public:
		::LHPKIIGBACB* HDAKHNOIENL; // 0x10
		::System::Object* DNPOJOFIAHM; // 0x18
		::DMJOIECOGJN* JNGDDKMLMII; // 0x20
		::System::Int32 MLFOJFCILOB; // 0x28
		::System::Void _ctor(::DMJOIECOGJN* a1, ::System::Object* a2, ::LHPKIIGBACB* a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::DMJOIECOGJN*, ::System::Object*, ::LHPKIIGBACB*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_PAIDGHGKPAB_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void CJGJCEJFBCD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_PAIDGHGKPAB_CJGJCEJFBCD_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_PAIDGHGKPAB_DISPOSE_OFFSET))(this);
		}

	};
