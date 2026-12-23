#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class MJCJNOKLLHC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOFNFDFIEJB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD93B70)
#define NOFNFDFIEJB_FKFIIPBOGEN_OFFSET UNITYSDK_OFFSET(0xCD940B0)
#define NOFNFDFIEJB_JGDLINNOLJA_OFFSET UNITYSDK_OFFSET(0xCD93DB0)
#define NOFNFDFIEJB_JHMHHCOMJDL_OFFSET UNITYSDK_OFFSET(0xCD93FD0)
#define NOFNFDFIEJB_JLBDKBIEJJE_OFFSET UNITYSDK_OFFSET(0xCD93C80)
#define NOFNFDFIEJB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCD941A0)
#define NOFNFDFIEJB_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCD93BF0)
#define NOFNFDFIEJB_OOAMMDGFGNG_OFFSET UNITYSDK_OFFSET(0xCD93F50)

inline static constexpr unsigned int NOFNFDFIEJB_TypeDefinitionIndex = 82582;

	class NOFNFDFIEJB : public ::System::Object
	{
	public:
		::MJCJNOKLLHC* MIPPNCGOJNM; // 0x10
		::System::Void _ctor(::MJCJNOKLLHC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MJCJNOKLLHC*))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_CTOR_OFFSET))(this, a1);
		}

		::System::Void OINBDMGFFJL(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_OINBDMGFFJL_OFFSET))(this, a1, a2);
		}

		::System::Void JGDLINNOLJA(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_JGDLINNOLJA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void JHMHHCOMJDL(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_JHMHHCOMJDL_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::AOPFJGOELGI*>* OOAMMDGFGNG(::System::Int32 a1)
		{
			return ((::System::Collections::Generic::List_1<::AOPFJGOELGI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_OOAMMDGFGNG_OFFSET))(this, a1);
		}

		::System::Void FKFIIPBOGEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_FKFIIPBOGEN_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_KHGIKBFDLFB_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>* JLBDKBIEJJE(::System::Int32 a1)
		{
			return ((::Il2CppArray<::System::Collections::Generic::List_1<::AOPFJGOELGI*>*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NOFNFDFIEJB_JLBDKBIEJJE_OFFSET))(a1);
		}

	};
