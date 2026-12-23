#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
class ABOFEACHGAL;
class BGIOALBOEEE;
class CCKNKBNHJCA;
class DFPHELODEIE;
class NCPAMCNCDEK_HLAFDJJLPBA;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define KPHOKKOOPGD_CNKGPMKLNPE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC580D60)
#define KPHOKKOOPGD_CNKGPMKLNPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC580D40)

inline static constexpr unsigned int KPHOKKOOPGD_CNKGPMKLNPE_TypeDefinitionIndex = 86662;

	class KPHOKKOOPGD_CNKGPMKLNPE : public ::System::Object
	{
	public:
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x20
		::NCPAMCNCDEK_HLAFDJJLPBA* FPAEBLKDDHI; // 0x28
		::System::Void _ctor(::ABOFEACHGAL* a1, ::CCKNKBNHJCA* a2, ::BGIOALBOEEE* a3, ::NCPAMCNCDEK_HLAFDJJLPBA* a4)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, ::NCPAMCNCDEK_HLAFDJJLPBA*))((::PBYTE)hIl2Cpp + KPHOKKOOPGD_CNKGPMKLNPE_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::DFPHELODEIE* BPLPBPMEODA(::System::UInt32 a1, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Nullable_1<::System::UInt32>>* a2)
		{
			return ((::DFPHELODEIE*(*)(::PVOID, ::System::UInt32, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Nullable_1<::System::UInt32>>*))((::PBYTE)hIl2Cpp + KPHOKKOOPGD_CNKGPMKLNPE_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
