#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PLMODIOCPAF;
class PNGAOEKBINJ_MPKFHDILOHP;

#define PNGAOEKBINJ_BONEIBCFLCL_OFFSET UNITYSDK_OFFSET(0x1E7BC620)
#define PNGAOEKBINJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BA240)
#define PNGAOEKBINJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7BA330)
#define PNGAOEKBINJ_OELFBHLOEMD_OFFSET UNITYSDK_OFFSET(0x1E7BC5D0)
#define PNGAOEKBINJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E7BC120)
#define PNGAOEKBINJ_PAOFKPNJJKD_OFFSET UNITYSDK_OFFSET(0x1E7BC0D0)

inline static constexpr unsigned int PNGAOEKBINJ_TypeDefinitionIndex = 38705;

	class PNGAOEKBINJ : public ::System::Object
	{
	public:
		::PNGAOEKBINJ_MPKFHDILOHP* PNOEDHOOOGK; // 0x10
		::System::Boolean EPNLCMMOIPL; // 0x18
		::System::Boolean LCIOHAKLBGJ; // 0x19
		::System::Boolean GPBAMCJMFMP; // 0x1A
		::System::Boolean OFECJMJHOPD; // 0x1B
		::System::Void _ctor(::PLMODIOCPAF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLMODIOCPAF*))((::PBYTE)hIl2Cpp + PNGAOEKBINJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGAOEKBINJ_DISPOSE_OFFSET))(this);
		}

		::System::Void PAOFKPNJJKD(::PNGAOEKBINJ_MPKFHDILOHP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PNGAOEKBINJ_MPKFHDILOHP*))((::PBYTE)hIl2Cpp + PNGAOEKBINJ_PAOFKPNJJKD_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGAOEKBINJ_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Void OELFBHLOEMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGAOEKBINJ_OELFBHLOEMD_OFFSET))(this);
		}

		::System::Single BONEIBCFLCL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGAOEKBINJ_BONEIBCFLCL_OFFSET))(this);
		}

	};
