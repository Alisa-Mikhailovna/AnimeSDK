#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class MemoryStream; }

#define BNNFEODFCLM_CMNALIDOPNK_CKIKGJAMGDL_OFFSET UNITYSDK_OFFSET(0xD130AB0)
#define BNNFEODFCLM_CMNALIDOPNK_CTOR_OFFSET UNITYSDK_OFFSET(0xD130960)
#define BNNFEODFCLM_CMNALIDOPNK_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0xD1309C0)

inline static constexpr unsigned int BNNFEODFCLM_CMNALIDOPNK_TypeDefinitionIndex = 67342;

	class BNNFEODFCLM_CMNALIDOPNK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Byte>* PCPCFNGGCOE; // 0x10
		::System::Int32 ELBNJACJCDK; // 0x18
		::System::Byte KCFPFKNIBDG; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNFEODFCLM_CMNALIDOPNK_CTOR_OFFSET))(this);
		}

		::System::Void DCDDKNNINEB(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BNNFEODFCLM_CMNALIDOPNK_DCDDKNNINEB_OFFSET))(this, a1, a2);
		}

		::System::Void CKIKGJAMGDL(::System::IO::MemoryStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + BNNFEODFCLM_CMNALIDOPNK_CKIKGJAMGDL_OFFSET))(this, a1);
		}

	};
