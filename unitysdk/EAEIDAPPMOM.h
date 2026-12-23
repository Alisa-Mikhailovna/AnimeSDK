#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AFAJNBEALGP;
class AOIDAFNLOHH;
class EAEIDAPPMOM_KLMJIDLBBMO;
class IODJJCIKGMD;
class LJOFKHCIOBL;
class LLAJMFHDHNK;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EAEIDAPPMOM_AOBOLEKPIAC_OFFSET UNITYSDK_OFFSET(0x14AFFCB0)
#define EAEIDAPPMOM_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFFBC0)
#define EAEIDAPPMOM_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0x14B00560)
#define EAEIDAPPMOM_JOONILFNOHA_OFFSET UNITYSDK_OFFSET(0x14B00CC0)
#define EAEIDAPPMOM_NBHDKBLOLOO_OFFSET UNITYSDK_OFFSET(0x14AFFE20)
#define EAEIDAPPMOM_OJONPNDAPLE_OFFSET UNITYSDK_OFFSET(0x14B01320)

inline static constexpr unsigned int EAEIDAPPMOM_TypeDefinitionIndex = 82516;

	class EAEIDAPPMOM : public ::System::Object
	{
	public:
		::IODJJCIKGMD* LDFHDECCNCG; // 0x10
		::AFAJNBEALGP* IAHINAFBKEE; // 0x18
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
		::System::Void _ctor(::LLAJMFHDHNK* a1, ::AFAJNBEALGP* a2, ::IODJJCIKGMD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::IODJJCIKGMD*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean AOBOLEKPIAC(::LJOFKHCIOBL* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::String*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_AOBOLEKPIAC_OFFSET))(this, a1, a2);
		}

		::System::Boolean NBHDKBLOLOO(::LJOFKHCIOBL* a1, ::System::Object* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_NBHDKBLOLOO_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean JOONILFNOHA(::AOIDAFNLOHH* a1, ::System::Int32 a2, ::EAEIDAPPMOM_KLMJIDLBBMO* a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOIDAFNLOHH*, ::System::Int32, ::EAEIDAPPMOM_KLMJIDLBBMO*, ::System::String*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_JOONILFNOHA_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean GICABFLDIPA(::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* a1, ::System::String* a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_GICABFLDIPA_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean OJONPNDAPLE(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_OJONPNDAPLE_OFFSET))(this, a1);
		}

	};
