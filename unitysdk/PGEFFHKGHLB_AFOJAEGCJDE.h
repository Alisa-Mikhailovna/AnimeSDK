#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class BGIOALBOEEE;
class FKIAKJIEDFP;
class JBGDHKMFBLI;
class NCPAMCNCDEK_HLAFDJJLPBA;
class OEMCMBANDGL;
class PGEFFHKGHLB;

#define PGEFFHKGHLB_AFOJAEGCJDE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD353230)
#define PGEFFHKGHLB_AFOJAEGCJDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD353220)
#define PGEFFHKGHLB_AFOJAEGCJDE__CREATE_B__1_0_OFFSET UNITYSDK_OFFSET(0xD3537E0)
#define PGEFFHKGHLB_AFOJAEGCJDE__CREATE_B__1_2_OFFSET UNITYSDK_OFFSET(0xD353820)

inline static constexpr unsigned int PGEFFHKGHLB_AFOJAEGCJDE_TypeDefinitionIndex = 86598;

	class PGEFFHKGHLB_AFOJAEGCJDE : public ::System::Object
	{
	public:
		::NCPAMCNCDEK_HLAFDJJLPBA* FPAEBLKDDHI; // 0x10
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
		::JBGDHKMFBLI* LHKJODAIEAJ; // 0x20
		::System::Void _ctor(::BGIOALBOEEE* a1, ::JBGDHKMFBLI* a2, ::NCPAMCNCDEK_HLAFDJJLPBA* a3)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*, ::JBGDHKMFBLI*, ::NCPAMCNCDEK_HLAFDJJLPBA*))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_AFOJAEGCJDE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::PGEFFHKGHLB* BPLPBPMEODA(::FKIAKJIEDFP* a1)
		{
			return ((::PGEFFHKGHLB*(*)(::PVOID, ::FKIAKJIEDFP*))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_AFOJAEGCJDE_BPLPBPMEODA_OFFSET))(this, a1);
		}

		::System::ValueTuple_2<::System::UInt32, ::System::Boolean> _Create_b__1_0(::System::UInt32 a1)
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::Boolean>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_AFOJAEGCJDE__CREATE_B__1_0_OFFSET))(this, a1);
		}

		::OEMCMBANDGL* _Create_b__1_2(::System::ValueTuple_2<::System::UInt32, ::System::Boolean> a1)
		{
			return ((::OEMCMBANDGL*(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::Boolean>))((::PBYTE)hIl2Cpp + PGEFFHKGHLB_AFOJAEGCJDE__CREATE_B__1_2_OFFSET))(this, a1);
		}

	};
