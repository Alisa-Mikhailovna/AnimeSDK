#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPNDPCFELMN_CEPMAONHDNO;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPNDPCFELMN_BMNJNIOCEFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC587230)
#define KPNDPCFELMN_BMNJNIOCEFB_MGKIKAKCJFB_OFFSET UNITYSDK_OFFSET(0xC587DD0)

inline static constexpr unsigned int KPNDPCFELMN_BMNJNIOCEFB_TypeDefinitionIndex = 72649;

	class KPNDPCFELMN_BMNJNIOCEFB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* NOOJKACFJLG; // 0x10
		::System::String* EKDHNICPKDJ; // 0x18
		::System::String* IILMMLOCBIE; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNDPCFELMN_BMNJNIOCEFB_CTOR_OFFSET))(this);
		}

		::KPNDPCFELMN_CEPMAONHDNO* MGKIKAKCJFB()
		{
			return ((::KPNDPCFELMN_CEPMAONHDNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNDPCFELMN_BMNJNIOCEFB_MGKIKAKCJFB_OFFSET))(this);
		}

	};
