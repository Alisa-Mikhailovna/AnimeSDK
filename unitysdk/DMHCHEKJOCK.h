#pragma once
#include "unitysdk/unitysdk.h"
class AOPFJGOELGI;
class ENGCILFEIDN;
class EOKBDDNBFDN;
class LLAJMFHDHNK;
namespace Entitas { template <typename T> class IGroup_1; }

#define DMHCHEKJOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x109B40)
#define DMHCHEKJOCK_JLIPLEDKMLL_OFFSET UNITYSDK_OFFSET(0x1065ED0)

inline static constexpr unsigned int DMHCHEKJOCK_TypeDefinitionIndex = 82802;

	struct alignas(8) DMHCHEKJOCK
	{
		::Entitas::IGroup_1<::AOPFJGOELGI*>* FEEGOOPGJKL; // 0x10
		::LLAJMFHDHNK* MOFNCMKCFMP; // 0x18
		::ENGCILFEIDN* BBEOHEKDCKN; // 0x20
		::EOKBDDNBFDN* DLNEOGECKDF; // 0x28
		::System::Void _ctor(::Entitas::IGroup_1<::AOPFJGOELGI*>* a1, ::LLAJMFHDHNK* a2, ::ENGCILFEIDN* a3, ::EOKBDDNBFDN* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IGroup_1<::AOPFJGOELGI*>*, ::LLAJMFHDHNK*, ::ENGCILFEIDN*, ::EOKBDDNBFDN*))((::PBYTE)hIl2Cpp + DMHCHEKJOCK_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::Il2CppArray<::AOPFJGOELGI*>* JLIPLEDKMLL()
		{
			return ((::Il2CppArray<::AOPFJGOELGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHCHEKJOCK_JLIPLEDKMLL_OFFSET))(this);
		}

	};
