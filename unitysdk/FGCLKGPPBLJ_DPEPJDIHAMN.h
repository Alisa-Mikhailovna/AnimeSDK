#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace XLua { class LuaTable; }

#define FGCLKGPPBLJ_DPEPJDIHAMN_BLPLAFPIJPC_OFFSET UNITYSDK_OFFSET(0x1719D3B0)
#define FGCLKGPPBLJ_DPEPJDIHAMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1719CF10)
#define FGCLKGPPBLJ_DPEPJDIHAMN_FHPHCIOLMGE_OFFSET UNITYSDK_OFFSET(0x1719D1E0)
#define FGCLKGPPBLJ_DPEPJDIHAMN_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x1719D370)
#define FGCLKGPPBLJ_DPEPJDIHAMN_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1719D330)
#define FGCLKGPPBLJ_DPEPJDIHAMN_NPIHEJKIHJI_OFFSET UNITYSDK_OFFSET(0x1719D080)

inline static constexpr unsigned int FGCLKGPPBLJ_DPEPJDIHAMN_TypeDefinitionIndex = 76392;

	class FGCLKGPPBLJ_DPEPJDIHAMN : public ::System::Object
	{
	public:
		::System::String* GMCNLFICNOB; // 0x10
		::System::String* GIDAEFPOGHI; // 0x18
		::UnityEngine::Object* JKLBAAHFJDJ; // 0x20
		::System::Object* ECEIMLMKIKJ; // 0x28
		::System::Void _ctor(::System::String* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + FGCLKGPPBLJ_DPEPJDIHAMN_CTOR_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Object* NPIHEJKIHJI(::XLua::LuaTable* a1)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + FGCLKGPPBLJ_DPEPJDIHAMN_NPIHEJKIHJI_OFFSET))(this, a1);
		}

		::UnityEngine::Color FHPHCIOLMGE()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCLKGPPBLJ_DPEPJDIHAMN_FHPHCIOLMGE_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCLKGPPBLJ_DPEPJDIHAMN_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBIOGKPHKKC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCLKGPPBLJ_DPEPJDIHAMN_JBIOGKPHKKC_OFFSET))(this);
		}

		::UnityEngine::Transform* BLPLAFPIJPC()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCLKGPPBLJ_DPEPJDIHAMN_BLPLAFPIJPC_OFFSET))(this);
		}

	};
