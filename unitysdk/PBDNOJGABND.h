#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMKNOKFMPKG;
class BABLCPBFOHB;
class EHNMDPFKELC;
class GFJLJCGAJLA;
class GLLADENPBHJ;

#define PBDNOJGABND_CTOR_OFFSET UNITYSDK_OFFSET(0xD0FCD40)
#define PBDNOJGABND_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xD0FCE40)

inline static constexpr unsigned int PBDNOJGABND_TypeDefinitionIndex = 87911;

	class PBDNOJGABND : public ::System::Object
	{
	public:
		::BABLCPBFOHB* MEHJMKABEFA; // 0x10
		::GLLADENPBHJ* AAPGHMBDMEC; // 0x18
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x20
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x28
		::System::Void _ctor(::GFJLJCGAJLA* a1, ::AMKNOKFMPKG* a2, ::BABLCPBFOHB* a3, ::GLLADENPBHJ* a4)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*, ::AMKNOKFMPKG*, ::BABLCPBFOHB*, ::GLLADENPBHJ*))((::PBYTE)hIl2Cpp + PBDNOJGABND_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::EHNMDPFKELC* EPCCCIKOHJI(::EHNMDPFKELC* a1)
		{
			return ((::EHNMDPFKELC*(*)(::PVOID, ::EHNMDPFKELC*))((::PBYTE)hIl2Cpp + PBDNOJGABND_EPCCCIKOHJI_OFFSET))(this, a1);
		}

	};
