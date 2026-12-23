#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDHPIGIAOLE_AJINHKGAKEF.h"
namespace UnityEngine { class Transform; }

#define EDHPIGIAOLE_CLGCOHMHCJE_CLEAR_OFFSET UNITYSDK_OFFSET(0x15D06FA0)
#define EDHPIGIAOLE_CLGCOHMHCJE_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06FF0)

inline static constexpr unsigned int EDHPIGIAOLE_CLGCOHMHCJE_TypeDefinitionIndex = 59767;

	class EDHPIGIAOLE_CLGCOHMHCJE : public ::EDHPIGIAOLE_AJINHKGAKEF
	{
	public:
		::UnityEngine::Transform* KCAELMDGNNH; // 0x78
		::UnityEngine::Transform* EGKELMHHEPH; // 0x80
		::UnityEngine::Transform* NCJHLGEHGLC; // 0x88
		::System::Single EIBGEGPABFK; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CLGCOHMHCJE_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_CLGCOHMHCJE_CLEAR_OFFSET))(this);
		}

	};
