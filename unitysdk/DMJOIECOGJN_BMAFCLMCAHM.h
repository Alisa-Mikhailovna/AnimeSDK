#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DMJOIECOGJN;
class JKOIGLBCFAG;
namespace System { class IDisposable; }
namespace System { class Object; }

#define DMJOIECOGJN_BMAFCLMCAHM_CNPCJHEMFFN_OFFSET UNITYSDK_OFFSET(0x20DFDAC0)
#define DMJOIECOGJN_BMAFCLMCAHM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFDAA0)
#define DMJOIECOGJN_BMAFCLMCAHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFE180)
#define DMJOIECOGJN_BMAFCLMCAHM_IPHLLEIAGGE_OFFSET UNITYSDK_OFFSET(0x20DFDF20)

inline static constexpr unsigned int DMJOIECOGJN_BMAFCLMCAHM_TypeDefinitionIndex = 46045;

	class DMJOIECOGJN_BMAFCLMCAHM : public ::System::Object
	{
	public:
		::System::Object* DNPOJOFIAHM; // 0x10
		::System::IDisposable* BNFHHKAAJNM; // 0x18
		::DMJOIECOGJN* JNGDDKMLMII; // 0x20
		::JKOIGLBCFAG* HDAKHNOIENL; // 0x28
		::System::Int32 MLFOJFCILOB; // 0x30
		::System::Void _ctor(::DMJOIECOGJN* a1, ::System::Object* a2, ::JKOIGLBCFAG* a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::DMJOIECOGJN*, ::System::Object*, ::JKOIGLBCFAG*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_BMAFCLMCAHM_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void CNPCJHEMFFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_BMAFCLMCAHM_CNPCJHEMFFN_OFFSET))(this);
		}

		::System::Void IPHLLEIAGGE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_BMAFCLMCAHM_IPHLLEIAGGE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_BMAFCLMCAHM_DISPOSE_OFFSET))(this);
		}

	};
