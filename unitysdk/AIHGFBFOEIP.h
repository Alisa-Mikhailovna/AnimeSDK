#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IMPIEEHBDPL;
class OKIBCDEFAAM;

#define AIHGFBFOEIP_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2B600)
#define AIHGFBFOEIP_MHIAHPFDLNJ_OFFSET UNITYSDK_OFFSET(0x12A2B610)

inline static constexpr unsigned int AIHGFBFOEIP_TypeDefinitionIndex = 81035;

	class AIHGFBFOEIP : public ::System::Object
	{
	public:
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + AIHGFBFOEIP_CTOR_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* MHIAHPFDLNJ(::System::Int32 a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIHGFBFOEIP_MHIAHPFDLNJ_OFFSET))(this, a1);
		}

	};
