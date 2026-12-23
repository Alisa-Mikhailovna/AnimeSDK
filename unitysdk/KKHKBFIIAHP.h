#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Touch.h"

#define KKHKBFIIAHP_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xC406AA0)
#define KKHKBFIIAHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC406CD0)
#define KKHKBFIIAHP_DALEFKOEJKB_OFFSET UNITYSDK_OFFSET(0xC406BB0)
#define KKHKBFIIAHP_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xC4068D0)
#define KKHKBFIIAHP_FOBCJBGDIMA_OFFSET UNITYSDK_OFFSET(0xC406980)
#define KKHKBFIIAHP_IOAMHIJJKGJ_OFFSET UNITYSDK_OFFSET(0xC406AF0)
#define KKHKBFIIAHP_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC406B70)
#define KKHKBFIIAHP_MDOCHKPDHIF_OFFSET UNITYSDK_OFFSET(0xC406C40)

inline static constexpr unsigned int KKHKBFIIAHP_TypeDefinitionIndex = 86265;

	class KKHKBFIIAHP : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 BJNKIKNBFOJ; // 0x10
		::System::Int32 AKBPIPMODGJ; // 0x18
		::System::Boolean FMNEEONAMNO; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_CTOR_OFFSET))(this);
		}

		::System::Void FHLALJENMHB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_FHLALJENMHB_OFFSET))(this, a1);
		}

		::System::Void BJPFKNECHPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_BJPFKNECHPL_OFFSET))(this);
		}

		::UnityEngine::Vector2 IOAMHIJJKGJ()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_IOAMHIJJKGJ_OFFSET))(this);
		}

		::System::Boolean FOBCJBGDIMA(::UnityEngine::Touch a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Touch))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_FOBCJBGDIMA_OFFSET))(this, a1);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Boolean DALEFKOEJKB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_DALEFKOEJKB_OFFSET))(this);
		}

		::System::Boolean MDOCHKPDHIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKBFIIAHP_MDOCHKPDHIF_OFFSET))(this);
		}

	};
