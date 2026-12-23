#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AFAJNBEALGP;
class AOPFJGOELGI;
class CILLDIMPAIN;
class LLAJMFHDHNK;

#define CKCKPFPFGHP_CTOR_OFFSET UNITYSDK_OFFSET(0xEA9C7E0)
#define CKCKPFPFGHP_DDLGECMGEHP_OFFSET UNITYSDK_OFFSET(0xEA9D480)
#define CKCKPFPFGHP_DMJLLBBFPLN_OFFSET UNITYSDK_OFFSET(0xEA9D390)
#define CKCKPFPFGHP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEA9C910)
#define CKCKPFPFGHP_FOFGPOMBMKB_OFFSET UNITYSDK_OFFSET(0xEA9D2B0)
#define CKCKPFPFGHP_GCGFIDJLHMC_OFFSET UNITYSDK_OFFSET(0xEA9D0C0)
#define CKCKPFPFGHP_ICFLNGAIEJL_OFFSET UNITYSDK_OFFSET(0xEA9C970)
#define CKCKPFPFGHP_NKPHBGGJJPL_OFFSET UNITYSDK_OFFSET(0xEA9CCE0)
#define CKCKPFPFGHP_OFAFCFNBBON_OFFSET UNITYSDK_OFFSET(0xEA9D610)
#define CKCKPFPFGHP_PFJAPDHDKLJ_OFFSET UNITYSDK_OFFSET(0xEA9CED0)

inline static constexpr unsigned int CKCKPFPFGHP_TypeDefinitionIndex = 82788;

	class CKCKPFPFGHP : public ::System::Object
	{
	public:
		::CILLDIMPAIN* FKINCGODJEP; // 0x10
		::AFAJNBEALGP* IAHINAFBKEE; // 0x18
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
		::System::Single KOKJNOFNEBF; // 0x28
		::System::Void _ctor(::CILLDIMPAIN* a1, ::LLAJMFHDHNK* a2, ::AFAJNBEALGP* a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::System::Single))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_EXECUTE_OFFSET))(this);
		}

		::System::Void ICFLNGAIEJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_ICFLNGAIEJL_OFFSET))(this);
		}

		::System::Void NKPHBGGJJPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_NKPHBGGJJPL_OFFSET))(this);
		}

		::System::Void PFJAPDHDKLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_PFJAPDHDKLJ_OFFSET))(this);
		}

		::System::Void GCGFIDJLHMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_GCGFIDJLHMC_OFFSET))(this);
		}

		::System::Boolean FOFGPOMBMKB(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_FOFGPOMBMKB_OFFSET))(this, a1);
		}

		::System::Boolean DMJLLBBFPLN(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_DMJLLBBFPLN_OFFSET))(this, a1);
		}

		::System::Boolean DDLGECMGEHP(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_DDLGECMGEHP_OFFSET))(this, a1);
		}

		::System::Boolean OFAFCFNBBON(::AOPFJGOELGI* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Single))((::PBYTE)hIl2Cpp + CKCKPFPFGHP_OFAFCFNBBON_OFFSET))(this, a1, a2);
		}

	};
