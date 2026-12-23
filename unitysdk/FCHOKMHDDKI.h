#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace UnityEngine { class Texture2D; }

#define FCHOKMHDDKI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3072F60)
#define FCHOKMHDDKI_EQUALS_OFFSET UNITYSDK_OFFSET(0x3072EF0)
#define FCHOKMHDDKI_FDMDGHAMPKD_OFFSET UNITYSDK_OFFSET(0x170F46B0)
#define FCHOKMHDDKI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3072F70)
#define FCHOKMHDDKI_ICFONCMFNLG_OFFSET UNITYSDK_OFFSET(0x170F4650)

inline static constexpr unsigned int FCHOKMHDDKI_TypeDefinitionIndex = 53976;

	struct alignas(8) FCHOKMHDDKI
	{
		::UnityEngine::Texture2D* EBFLJOLDBGE; // 0x10
		::UnityEngine::Texture2D* JDODFBHLKOA; // 0x18
		/*
		static ::FCHOKMHDDKI ICFONCMFNLG(::UnityEngine::Texture2D* a1)
		{
			return ((::FCHOKMHDDKI(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + FCHOKMHDDKI_ICFONCMFNLG_OFFSET))(a1);
		}
		*/

		/*
		static ::FCHOKMHDDKI FDMDGHAMPKD(::UnityEngine::Texture2D* a1, ::UnityEngine::Texture2D* a2)
		{
			return ((::FCHOKMHDDKI(*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + FCHOKMHDDKI_FDMDGHAMPKD_OFFSET))(a1, a2);
		}
		*/

		/*
		::System::Boolean Equals(::FCHOKMHDDKI a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCHOKMHDDKI))((::PBYTE)hIl2Cpp + FCHOKMHDDKI_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FCHOKMHDDKI_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHOKMHDDKI_GETHASHCODE_OFFSET))(this);
		}

	};
