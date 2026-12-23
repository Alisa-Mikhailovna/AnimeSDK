#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GCMNECJNLBL_BMAIBKMPBOI;
class GCMNECJNLBL_LHEBMJFDNLM;
class ODGPPIHLOFF;

#define GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174044B0)
#define GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0__RUNASYNCLINKCANCEL__B__0_OFFSET UNITYSDK_OFFSET(0x1740B480)
#define GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0__RUNASYNCLINKCANCEL__B__1_OFFSET UNITYSDK_OFFSET(0x1740B550)
#define GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0__RUNASYNCLINKCANCEL__B__2_OFFSET UNITYSDK_OFFSET(0x1740B780)

inline static constexpr unsigned int GCMNECJNLBL_BMAIBKMPBOI___c__DisplayClass2_0_TypeDefinitionIndex = 51160;

	class GCMNECJNLBL_BMAIBKMPBOI___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::ODGPPIHLOFF* handl1; // 0x10
		::ODGPPIHLOFF* handle; // 0x18
		::GCMNECJNLBL_BMAIBKMPBOI* __4__this; // 0x20
		::System::Int32 h; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Void _RunAsyncLinkCancel__b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0__RUNASYNCLINKCANCEL__B__0_OFFSET))(this, a1);
		}

		::System::Void _RunAsyncLinkCancel__b__1(::GCMNECJNLBL_LHEBMJFDNLM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GCMNECJNLBL_LHEBMJFDNLM*))((::PBYTE)hIl2Cpp + GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0__RUNASYNCLINKCANCEL__B__1_OFFSET))(this, a1);
		}

		::System::Void _RunAsyncLinkCancel__b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMNECJNLBL_BMAIBKMPBOI___C__DISPLAYCLASS2_0__RUNASYNCLINKCANCEL__B__2_OFFSET))(this);
		}

	};
