#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
class PLHBGIAIELH;

#define PLHBGIAIELH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A68B0)
#define PLHBGIAIELH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3A67F0)
#define PLHBGIAIELH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A6130)

inline static constexpr unsigned int PLHBGIAIELH_TypeDefinitionIndex = 16737;

	class PLHBGIAIELH : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Boolean OGFGJAFDMIM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHBGIAIELH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PLHBGIAIELH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PLHBGIAIELH*))((::PBYTE)hIl2Cpp + PLHBGIAIELH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PLHBGIAIELH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PLHBGIAIELH*))((::PBYTE)hIl2Cpp + PLHBGIAIELH_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
