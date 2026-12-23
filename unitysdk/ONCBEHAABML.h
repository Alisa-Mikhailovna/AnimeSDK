#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class ONCBEHAABML;

#define ONCBEHAABML_CTOR_OFFSET UNITYSDK_OFFSET(0x1F33FAD0)
#define ONCBEHAABML_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F33FAE0)
#define ONCBEHAABML_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F33FAA0)

inline static constexpr unsigned int ONCBEHAABML_TypeDefinitionIndex = 16774;

	class ONCBEHAABML : public ::BLGLCHAIDCK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCBEHAABML_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ONCBEHAABML* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ONCBEHAABML*))((::PBYTE)hIl2Cpp + ONCBEHAABML_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ONCBEHAABML* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ONCBEHAABML*))((::PBYTE)hIl2Cpp + ONCBEHAABML_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
