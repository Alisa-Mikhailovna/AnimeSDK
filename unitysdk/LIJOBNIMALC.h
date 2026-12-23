#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CKFDNGOHNPC;

#define LIJOBNIMALC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B740)
#define LIJOBNIMALC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E90B750)
#define LIJOBNIMALC_DOIGMAGLGCC_OFFSET UNITYSDK_OFFSET(0x1E90BB80)
#define LIJOBNIMALC_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x1E90BB90)
#define LIJOBNIMALC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E90B840)
#define LIJOBNIMALC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E90B930)

inline static constexpr unsigned int LIJOBNIMALC_TypeDefinitionIndex = 43819;

	class LIJOBNIMALC : public ::System::Object
	{
	public:
		::Il2CppArray<::CKFDNGOHNPC*>* OBCHNKJCPCI; // 0x10
		::System::Boolean PIPLLENMLIM; // 0x18
		::System::Boolean NHHALCBIMOF; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 FFNBLDFFMCN; // 0x1C
		::System::Void _ctor(::Il2CppArray<::CKFDNGOHNPC*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::CKFDNGOHNPC*>*))((::PBYTE)hIl2Cpp + LIJOBNIMALC_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJOBNIMALC_DISPOSE_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJOBNIMALC_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LIJOBNIMALC_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Boolean DOIGMAGLGCC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJOBNIMALC_DOIGMAGLGCC_OFFSET))(this);
		}

		::System::Boolean GCCAABJLGIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJOBNIMALC_GCCAABJLGIG_OFFSET))(this);
		}

	};
