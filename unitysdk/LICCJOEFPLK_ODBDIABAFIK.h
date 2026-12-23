#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LICCJOEFPLK;
namespace System { class String; }

#define LICCJOEFPLK_ODBDIABAFIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BA8C0)
#define LICCJOEFPLK_ODBDIABAFIK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6BDD80)
#define LICCJOEFPLK_ODBDIABAFIK_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC6BDD30)

inline static constexpr unsigned int LICCJOEFPLK_ODBDIABAFIK_TypeDefinitionIndex = 87418;

	class LICCJOEFPLK_ODBDIABAFIK : public ::System::Object
	{
	public:
		::System::String* HKIFIMPFKIG; // 0x10
		::LICCJOEFPLK* ADJNOFMEIKM; // 0x18
		::System::Void _ctor(::LICCJOEFPLK* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LICCJOEFPLK*, ::System::String*))((::PBYTE)hIl2Cpp + LICCJOEFPLK_ODBDIABAFIK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LICCJOEFPLK_ODBDIABAFIK_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LICCJOEFPLK_ODBDIABAFIK_DISPOSE_OFFSET))(this);
		}

	};
