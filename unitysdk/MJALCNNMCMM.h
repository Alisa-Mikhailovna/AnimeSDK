#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MJALCNNMCMM_AKOIHNHCOIA_OFFSET UNITYSDK_OFFSET(0xC9A6830)
#define MJALCNNMCMM_ALMCLJGAGAC_OFFSET UNITYSDK_OFFSET(0xC9A69C0)
#define MJALCNNMCMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A6A40)
#define MJALCNNMCMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9A6A00)
#define MJALCNNMCMM_ELEPDOMDAGA_1_OFFSET UNITYSDK_OFFSET(0xC9A68F0)
#define MJALCNNMCMM_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC9A68A0)
#define MJALCNNMCMM_FMEFKNOAAMK_OFFSET UNITYSDK_OFFSET(0xC9A6840)
#define MJALCNNMCMM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC9A6980)
#define MJALCNNMCMM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC9A6850)
#define MJALCNNMCMM_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xC9A6940)

inline static constexpr unsigned int MJALCNNMCMM_TypeDefinitionIndex = 80093;

	class MJALCNNMCMM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJALCNNMCMM_CTOR_OFFSET))(this);
		}

		::System::Boolean AKOIHNHCOIA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJALCNNMCMM_AKOIHNHCOIA_OFFSET))(this);
		}

		::System::Int32 FMEFKNOAAMK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJALCNNMCMM_FMEFKNOAAMK_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MJALCNNMCMM_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void ELEPDOMDAGA(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MJALCNNMCMM_ELEPDOMDAGA_OFFSET))(this, a1);
		}

		::System::Void ELEPDOMDAGA_1(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MJALCNNMCMM_ELEPDOMDAGA_1_OFFSET))(this, a1, a2);
		}

		::System::Void OHCJOIANPFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJALCNNMCMM_OHCJOIANPFG_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJALCNNMCMM_HFKFNFKIEON_OFFSET))(this);
		}

		::System::String* ALMCLJGAGAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJALCNNMCMM_ALMCLJGAGAC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJALCNNMCMM_DISPOSE_OFFSET))(this);
		}

	};
