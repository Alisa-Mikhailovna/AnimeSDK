#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Nullable_1.h"
class BICOIIAPJKC;
class COIGCAIHDGL;
class NBFJGDFKNFA;
namespace System { class Exception; }
namespace System { class Object; }

#define HFCKJDDJEMJ_AGPKFPIAEBJ_OFFSET UNITYSDK_OFFSET(0x17726D20)
#define HFCKJDDJEMJ_BCHKDACPNBI_OFFSET UNITYSDK_OFFSET(0x17726700)
#define HFCKJDDJEMJ_BLPFJJEIAHI_OFFSET UNITYSDK_OFFSET(0x17726B80)
#define HFCKJDDJEMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x177260E0)
#define HFCKJDDJEMJ_DEAJMCFLAKJ_OFFSET UNITYSDK_OFFSET(0x17726390)
#define HFCKJDDJEMJ_DFAPFBGDONJ_OFFSET UNITYSDK_OFFSET(0x17726DE0)
#define HFCKJDDJEMJ_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x17726160)
#define HFCKJDDJEMJ_JAJGMAHOGKN_OFFSET UNITYSDK_OFFSET(0x17726230)
#define HFCKJDDJEMJ_OAPIEBAALGH_OFFSET UNITYSDK_OFFSET(0x17726EC0)
#define HFCKJDDJEMJ_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x17726F50)
#define HFCKJDDJEMJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17726A00)

inline static constexpr unsigned int HFCKJDDJEMJ_TypeDefinitionIndex = 87716;

	class HFCKJDDJEMJ : public ::System::Object
	{
	public:
		::COIGCAIHDGL* HBDGFLPGFJE; // 0x10
		::NBFJGDFKNFA* BMGLMNMNBNB; // 0x18
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
		::System::UInt64 OBHGCAFALCJ; // 0x28
		// static const ::System::String* BDNIJFBAJMP; // 0x0
		// static const ::System::Object JFKBCDPLFCF; // 0x0
		// static const ::System::String* IGOKDILKAPJ; // 0x0
		::System::Void _ctor(::BICOIIAPJKC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void DMKJAJLNEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_DMKJAJLNEBK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI(::System::Nullable_1<::AGNDOBLEOLK> a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Nullable_1<::AGNDOBLEOLK>))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_BCHKDACPNBI_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask AGPKFPIAEBJ(::NBFJGDFKNFA* a1, ::System::UInt64 a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::NBFJGDFKNFA*, ::System::UInt64))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_AGPKFPIAEBJ_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask DEAJMCFLAKJ(::NBFJGDFKNFA* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::NBFJGDFKNFA*))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_DEAJMCFLAKJ_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void PDKLDMNAJBO(::COIGCAIHDGL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::COIGCAIHDGL*))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_PDKLDMNAJBO_OFFSET))(this, a1);
		}

		static ::System::Single JAJGMAHOGKN()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_JAJGMAHOGKN_OFFSET))();
		}

		::System::Void DFAPFBGDONJ(::COIGCAIHDGL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::COIGCAIHDGL*))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_DFAPFBGDONJ_OFFSET))(this, a1);
		}

		static ::System::Void BLPFJJEIAHI(::System::Object* a1)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_BLPFJJEIAHI_OFFSET))(a1);
		}

		static ::System::Void OAPIEBAALGH(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + HFCKJDDJEMJ_OAPIEBAALGH_OFFSET))(a1);
		}

	};
