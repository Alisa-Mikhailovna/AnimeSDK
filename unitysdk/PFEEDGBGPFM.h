#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class PFEEDGBGPFM;

#define PFEEDGBGPFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37FAD0)
#define PFEEDGBGPFM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F37FAE0)
#define PFEEDGBGPFM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37FAA0)

inline static constexpr unsigned int PFEEDGBGPFM_TypeDefinitionIndex = 16771;

	class PFEEDGBGPFM : public ::BLGLCHAIDCK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFEEDGBGPFM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PFEEDGBGPFM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PFEEDGBGPFM*))((::PBYTE)hIl2Cpp + PFEEDGBGPFM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PFEEDGBGPFM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PFEEDGBGPFM*))((::PBYTE)hIl2Cpp + PFEEDGBGPFM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
