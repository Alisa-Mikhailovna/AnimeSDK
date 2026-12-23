#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHKCPHPIMHB;
class AMKNOKFMPKG;
class BLOLBFMNNIL;
class EAEAHAEBJCH;
class JDCCDGMJMII;
class JDKBCJPLNHF;
class KGMGLIMJCIF;
class MPDCILLJHAG;
namespace System { class Object; }
namespace System { class String; }

#define ODAGFOCMOBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE975A0)
#define ODAGFOCMOBJ_ELDEDLCMJIL_OFFSET UNITYSDK_OFFSET(0xCE98450)
#define ODAGFOCMOBJ_IAHNCOIPFCN_OFFSET UNITYSDK_OFFSET(0xCE97F10)
#define ODAGFOCMOBJ_KJPFECFJECA_OFFSET UNITYSDK_OFFSET(0xCE97650)
#define ODAGFOCMOBJ_LCOKGKKFMCB_OFFSET UNITYSDK_OFFSET(0xCE98F30)
#define ODAGFOCMOBJ_LPIIGKJADNO_OFFSET UNITYSDK_OFFSET(0xCE98EA0)

inline static constexpr unsigned int ODAGFOCMOBJ_TypeDefinitionIndex = 87734;

	class ODAGFOCMOBJ : public ::System::Object
	{
	public:
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
		::KGMGLIMJCIF* BPGDIHHHOJE; // 0x18
		::System::Void _ctor(::AMKNOKFMPKG* a1, ::KGMGLIMJCIF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AMKNOKFMPKG*, ::KGMGLIMJCIF*))((::PBYTE)hIl2Cpp + ODAGFOCMOBJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean KJPFECFJECA(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::JDKBCJPLNHF* a3, ::BLOLBFMNNIL* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*, ::JDKBCJPLNHF*, ::BLOLBFMNNIL*, ::System::String*))((::PBYTE)hIl2Cpp + ODAGFOCMOBJ_KJPFECFJECA_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Boolean LPIIGKJADNO(::JDCCDGMJMII* a1)
		{
			return ((::System::Boolean(*)(::JDCCDGMJMII*))((::PBYTE)hIl2Cpp + ODAGFOCMOBJ_LPIIGKJADNO_OFFSET))(a1);
		}

		::System::Boolean IAHNCOIPFCN(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::JDKBCJPLNHF* a3, ::MPDCILLJHAG* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*, ::JDKBCJPLNHF*, ::MPDCILLJHAG*, ::System::String*))((::PBYTE)hIl2Cpp + ODAGFOCMOBJ_IAHNCOIPFCN_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean ELDEDLCMJIL(::MPDCILLJHAG* a1, ::System::Object* a2, ::System::Object* a3, ::System::Object* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::MPDCILLJHAG*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + ODAGFOCMOBJ_ELDEDLCMJIL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Boolean LCOKGKKFMCB(::AHKCPHPIMHB* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::AHKCPHPIMHB*, ::System::String*))((::PBYTE)hIl2Cpp + ODAGFOCMOBJ_LCOKGKKFMCB_OFFSET))(a1, a2);
		}

	};
