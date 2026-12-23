#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RPGDensityMapGrassBlockData; }

#define KLEFGGIHGMI___C__DISPLAYCLASS492_2_CTOR_OFFSET UNITYSDK_OFFSET(0xC471A80)
#define KLEFGGIHGMI___C__DISPLAYCLASS492_2___SETUPGRASSDATA_B__1_OFFSET UNITYSDK_OFFSET(0xC472870)

inline static constexpr unsigned int KLEFGGIHGMI___c__DisplayClass492_2_TypeDefinitionIndex = 77273;

	class KLEFGGIHGMI___c__DisplayClass492_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::UnityEngine::GameObject* grassNode; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEFGGIHGMI___C__DISPLAYCLASS492_2_CTOR_OFFSET))(this);
		}

		::System::Void __SetupGrassData_b__1(::UnityEngine::RPGDensityMapGrassBlockData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RPGDensityMapGrassBlockData*))((::PBYTE)hIl2Cpp + KLEFGGIHGMI___C__DISPLAYCLASS492_2___SETUPGRASSDATA_B__1_OFFSET))(this, a1);
		}

	};
