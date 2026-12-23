#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMBDJPOGAJE;
namespace RPG::Client::UI3D { class UI3DCameraBrain; }
namespace System { class Object; }

#define EKGEKJPMKGE_JICGOFCJFOM___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0DD10)
#define EKGEKJPMKGE_JICGOFCJFOM___C__DISPLAYCLASS0_0__EXECUTE_B__0_OFFSET UNITYSDK_OFFSET(0x16F0DD30)

inline static constexpr unsigned int EKGEKJPMKGE_JICGOFCJFOM___c__DisplayClass0_0_TypeDefinitionIndex = 51762;

	class EKGEKJPMKGE_JICGOFCJFOM___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::RPG::Client::UI3D::UI3DCameraBrain* brain; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGEKJPMKGE_JICGOFCJFOM___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__0(::System::Object* a1, ::KMBDJPOGAJE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::KMBDJPOGAJE*))((::PBYTE)hIl2Cpp + EKGEKJPMKGE_JICGOFCJFOM___C__DISPLAYCLASS0_0__EXECUTE_B__0_OFFSET))(this, a1, a2);
		}

	};
