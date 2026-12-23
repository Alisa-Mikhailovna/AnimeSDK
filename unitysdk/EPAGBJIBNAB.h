#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class BCEJIEJPDFN;
class LLAJMFHDHNK;

#define EPAGBJIBNAB_BFGOLGGEKOD_OFFSET UNITYSDK_OFFSET(0x16FB61D0)
#define EPAGBJIBNAB_ECCEMBIIJPF_OFFSET UNITYSDK_OFFSET(0x16FB6220)
#define EPAGBJIBNAB_EKIBPAHKBCJ_OFFSET UNITYSDK_OFFSET(0x16FA6990)
#define EPAGBJIBNAB_NDDLEBHBDEF_OFFSET UNITYSDK_OFFSET(0x16FB6350)

inline static constexpr unsigned int EPAGBJIBNAB_TypeDefinitionIndex = 82647;

	class EPAGBJIBNAB : public ::System::Object
	{
	public:
		static ::System::Int32 BFGOLGGEKOD(::AOPFJGOELGI* a1)
		{
			return ((::System::Int32(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + EPAGBJIBNAB_BFGOLGGEKOD_OFFSET))(a1);
		}

		static ::AOPFJGOELGI* ECCEMBIIJPF(::BCEJIEJPDFN* a1, ::System::Int32 a2)
		{
			return ((::AOPFJGOELGI*(*)(::BCEJIEJPDFN*, ::System::Int32))((::PBYTE)hIl2Cpp + EPAGBJIBNAB_ECCEMBIIJPF_OFFSET))(a1, a2);
		}

		static ::System::Boolean EKIBPAHKBCJ(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + EPAGBJIBNAB_EKIBPAHKBCJ_OFFSET))(a1);
		}

		static ::System::Single NDDLEBHBDEF(::AOPFJGOELGI* a1, ::LLAJMFHDHNK* a2)
		{
			return ((::System::Single(*)(::AOPFJGOELGI*, ::LLAJMFHDHNK*))((::PBYTE)hIl2Cpp + EPAGBJIBNAB_NDDLEBHBDEF_OFFSET))(a1, a2);
		}

	};
