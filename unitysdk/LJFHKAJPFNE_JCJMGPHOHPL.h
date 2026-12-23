#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LJFHKAJPFNE_AALEHMBNNJC;
class NFJIADFIJKO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJFHKAJPFNE_JCJMGPHOHPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC6FC4A0)
#define LJFHKAJPFNE_JCJMGPHOHPL_GLBCDNOBCNO_OFFSET UNITYSDK_OFFSET(0xC712C50)
#define LJFHKAJPFNE_JCJMGPHOHPL_GMFJJOJADGK_OFFSET UNITYSDK_OFFSET(0xC712F60)
#define LJFHKAJPFNE_JCJMGPHOHPL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC7032B0)

inline static constexpr unsigned int LJFHKAJPFNE_JCJMGPHOHPL_TypeDefinitionIndex = 77217;

	class LJFHKAJPFNE_JCJMGPHOHPL : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* ICJMOBAMHFN; // 0x10
		::NFJIADFIJKO* PFOBDINCJDI; // 0x18
		::System::Void _ctor(::NFJIADFIJKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NFJIADFIJKO*))((::PBYTE)hIl2Cpp + LJFHKAJPFNE_JCJMGPHOHPL_CTOR_OFFSET))(this, a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFHKAJPFNE_JCJMGPHOHPL_HADOHLNHHGB_OFFSET))(this);
		}

		::LJFHKAJPFNE_AALEHMBNNJC* GLBCDNOBCNO(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Action_1<::System::Object*>* a5, ::System::Boolean a6)
		{
			return ((::LJFHKAJPFNE_AALEHMBNNJC*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Action_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LJFHKAJPFNE_JCJMGPHOHPL_GLBCDNOBCNO_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::LJFHKAJPFNE_AALEHMBNNJC* GMFJJOJADGK(::System::String* a1, ::System::String* a2, ::System::Action_1<::System::Object*>* a3)
		{
			return ((::LJFHKAJPFNE_AALEHMBNNJC*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LJFHKAJPFNE_JCJMGPHOHPL_GMFJJOJADGK_OFFSET))(this, a1, a2, a3);
		}

	};
