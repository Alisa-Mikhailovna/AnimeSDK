#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BBJEGNKOGDK_JGDILHAMLOM;
class DOJBJKJAICM;
class KKCCNFKPHBD;
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBJEGNKOGDK_JGDILHAMLOM_ACLFABNHBDM_OFFSET UNITYSDK_OFFSET(0x20DE9640)
#define BBJEGNKOGDK_JGDILHAMLOM_BBPPAOFHJFO_OFFSET UNITYSDK_OFFSET(0x20DEAF80)
#define BBJEGNKOGDK_JGDILHAMLOM_CDHDLODJJKD_OFFSET UNITYSDK_OFFSET(0x20DE9860)
#define BBJEGNKOGDK_JGDILHAMLOM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE89D0)
#define BBJEGNKOGDK_JGDILHAMLOM_EHDFBABLKHB_OFFSET UNITYSDK_OFFSET(0x20DEAE60)
#define BBJEGNKOGDK_JGDILHAMLOM_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x20DEABF0)
#define BBJEGNKOGDK_JGDILHAMLOM_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x20DEABE0)
#define BBJEGNKOGDK_JGDILHAMLOM_JEJEKANMDJA_OFFSET UNITYSDK_OFFSET(0x20DEB580)
#define BBJEGNKOGDK_JGDILHAMLOM_JMPDPONDBDE_OFFSET UNITYSDK_OFFSET(0x20DEB2D0)
#define BBJEGNKOGDK_JGDILHAMLOM_JOOKIKLOLDG_OFFSET UNITYSDK_OFFSET(0x20DEA2B0)
#define BBJEGNKOGDK_JGDILHAMLOM_LNDELFBJMCP_OFFSET UNITYSDK_OFFSET(0x20DEAC10)
#define BBJEGNKOGDK_JGDILHAMLOM_PEDMIMIGAMB_OFFSET UNITYSDK_OFFSET(0x20DE9DF0)
#define BBJEGNKOGDK_JGDILHAMLOM_POJDCEKAMHH_OFFSET UNITYSDK_OFFSET(0x20DEA960)
#define BBJEGNKOGDK_JGDILHAMLOM_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x20DEAC00)

inline static constexpr unsigned int BBJEGNKOGDK_JGDILHAMLOM_TypeDefinitionIndex = 46037;

	class BBJEGNKOGDK_JGDILHAMLOM : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::System::Object*>*>* LCPHOCFOIPH; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* GFFAGJOELCH; // 0x18
		::BBJEGNKOGDK_JGDILHAMLOM* _Parent_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>* CHNCBPPILHI; // 0x28
		::DOJBJKJAICM* _Provider_k__BackingField; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::KKCCNFKPHBD*>* ILEIMNFOACP; // 0x38
		::System::Void _ctor(::DOJBJKJAICM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DOJBJKJAICM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_CTOR_OFFSET))(this, a1);
		}

		::DOJBJKJAICM* get_Provider()
		{
			return ((::DOJBJKJAICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_GET_PROVIDER_OFFSET))(this);
		}

		::BBJEGNKOGDK_JGDILHAMLOM* get_Parent()
		{
			return ((::BBJEGNKOGDK_JGDILHAMLOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_GET_PARENT_OFFSET))(this);
		}

		::System::Void set_Parent(::BBJEGNKOGDK_JGDILHAMLOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_JGDILHAMLOM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_SET_PARENT_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Object*>* POJDCEKAMHH()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_POJDCEKAMHH_OFFSET))(this);
		}

		::System::Boolean LNDELFBJMCP(::System::Type* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_LNDELFBJMCP_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Object*>* EHDFBABLKHB(::System::Type* a1)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_EHDFBABLKHB_OFFSET))(this, a1);
		}

		::System::Boolean BBPPAOFHJFO(::System::Type* a1, ::KKCCNFKPHBD* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_BBPPAOFHJFO_OFFSET))(this, a1, a2);
		}

		::System::Void ACLFABNHBDM(::BBJEGNKOGDK_JGDILHAMLOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_JGDILHAMLOM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_ACLFABNHBDM_OFFSET))(this, a1);
		}

		::System::Void CDHDLODJJKD(::BBJEGNKOGDK_JGDILHAMLOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_JGDILHAMLOM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_CDHDLODJJKD_OFFSET))(this, a1);
		}

		::System::Void PEDMIMIGAMB(::KKCCNFKPHBD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_PEDMIMIGAMB_OFFSET))(this, a1);
		}

		::System::Void JOOKIKLOLDG(::KKCCNFKPHBD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_JOOKIKLOLDG_OFFSET))(this, a1);
		}

		::System::Void JEJEKANMDJA(::System::Type* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_JEJEKANMDJA_OFFSET))(this, a1, a2);
		}

		::System::Void JMPDPONDBDE(::System::Type* a1, ::BBJEGNKOGDK_JGDILHAMLOM* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::BBJEGNKOGDK_JGDILHAMLOM*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JGDILHAMLOM_JMPDPONDBDE_OFFSET))(this, a1, a2, a3);
		}

	};
