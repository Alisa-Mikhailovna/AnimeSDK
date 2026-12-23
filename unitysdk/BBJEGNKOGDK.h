#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BBJEGNKOGDK_CMEPGOFNDOG.h"
class BBJEGNKOGDK_CFHCHDEOMDC;
class BBJEGNKOGDK_JGDILHAMLOM;
class DOJBJKJAICM;
class KKCCNFKPHBD;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBJEGNKOGDK_CTOR_OFFSET UNITYSDK_OFFSET(0x20DEA9A0)
#define BBJEGNKOGDK_DFNPCLFOCPK_OFFSET UNITYSDK_OFFSET(0x20DEA490)
#define BBJEGNKOGDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DEA3F0)
#define BBJEGNKOGDK_JEJAEFDEGAP_OFFSET UNITYSDK_OFFSET(0x20DEA7D0)
#define BBJEGNKOGDK_JOOKIKLOLDG_OFFSET UNITYSDK_OFFSET(0x20DE9FB0)
#define BBJEGNKOGDK_LCLFMMEJANK_OFFSET UNITYSDK_OFFSET(0x20DE8DD0)
#define BBJEGNKOGDK_LOKCAJLEIFH_OFFSET UNITYSDK_OFFSET(0x20DE8C30)
#define BBJEGNKOGDK_MKANICMADLM_OFFSET UNITYSDK_OFFSET(0x20DE8740)
#define BBJEGNKOGDK_PEDMIMIGAMB_OFFSET UNITYSDK_OFFSET(0x20DE9A40)

inline static constexpr unsigned int BBJEGNKOGDK_TypeDefinitionIndex = 46034;

	class BBJEGNKOGDK : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* FKINCGODJEP; // 0x10
		::BBJEGNKOGDK_JGDILHAMLOM* GKNBCPMJHMN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CTOR_OFFSET))(this);
		}

		::System::IDisposable* MKANICMADLM(::DOJBJKJAICM* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::DOJBJKJAICM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_MKANICMADLM_OFFSET))(this, a1);
		}

		::System::IDisposable* LOKCAJLEIFH(::DOJBJKJAICM* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::DOJBJKJAICM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_LOKCAJLEIFH_OFFSET))(this, a1);
		}

		::System::IDisposable* LCLFMMEJANK(::DOJBJKJAICM* a1, ::DOJBJKJAICM* a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::DOJBJKJAICM*, ::DOJBJKJAICM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_LCLFMMEJANK_OFFSET))(this, a1, a2);
		}

		::BBJEGNKOGDK_CMEPGOFNDOG PEDMIMIGAMB(::KKCCNFKPHBD* a1)
		{
			return ((::BBJEGNKOGDK_CMEPGOFNDOG(*)(::PVOID, ::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_PEDMIMIGAMB_OFFSET))(this, a1);
		}

		::System::Void JOOKIKLOLDG(::BBJEGNKOGDK_CMEPGOFNDOG a1, ::KKCCNFKPHBD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_CMEPGOFNDOG, ::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JOOKIKLOLDG_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_DISPOSE_OFFSET))(this);
		}

		::System::Void DFNPCLFOCPK(::BBJEGNKOGDK_CFHCHDEOMDC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_CFHCHDEOMDC*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_DFNPCLFOCPK_OFFSET))(this, a1);
		}

		::System::Void JEJAEFDEGAP(::BBJEGNKOGDK_JGDILHAMLOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_JGDILHAMLOM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_JEJAEFDEGAP_OFFSET))(this, a1);
		}

	};
