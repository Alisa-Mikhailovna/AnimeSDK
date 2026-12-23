#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FPGGGNFAJBF_IKJJACPOPOL;
class JDNPGMPPNLM;
class OLJOACODPFO;

#define HIJKHNMJNCP___C__DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3A30)
#define HIJKHNMJNCP___C__DISPLAYCLASS9_0__OPENRESULT_B__0_OFFSET UNITYSDK_OFFSET(0x177B4A40)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass9_0_TypeDefinitionIndex = 86131;

	class HIJKHNMJNCP___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::JDNPGMPPNLM* model; // 0x10
		::System::Boolean canRestart; // 0x18
		::System::Boolean canExit; // 0x19
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS9_0_CTOR_OFFSET))(this);
		}

		::OLJOACODPFO* _OpenResult_b__0(::FPGGGNFAJBF_IKJJACPOPOL* a1)
		{
			return ((::OLJOACODPFO*(*)(::PVOID, ::FPGGGNFAJBF_IKJJACPOPOL*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS9_0__OPENRESULT_B__0_OFFSET))(this, a1);
		}

	};
