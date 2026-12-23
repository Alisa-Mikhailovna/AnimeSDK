#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FDPALAEIHPB;
class ILILKFMOKEB;
class JPMKMMMGNJN;

#define AELJNMLKHFK_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1E83EA90)
#define AELJNMLKHFK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83E980)
#define AELJNMLKHFK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E83E990)
#define AELJNMLKHFK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x1E83EA40)

inline static constexpr unsigned int AELJNMLKHFK_TypeDefinitionIndex = 44150;

	class AELJNMLKHFK : public ::System::Object
	{
	public:
		::FDPALAEIHPB* FKINCGODJEP; // 0x10
		::JPMKMMMGNJN* PDENFEFCAGN; // 0x18
		::ILILKFMOKEB* PJJIDEMDPAP; // 0x20
		::System::Void _ctor(::FDPALAEIHPB* a1, ::JPMKMMMGNJN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FDPALAEIHPB*, ::JPMKMMMGNJN*))((::PBYTE)hIl2Cpp + AELJNMLKHFK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELJNMLKHFK_INITIALIZE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELJNMLKHFK_TEARDOWN_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELJNMLKHFK_CLEANUP_OFFSET))(this);
		}

	};
