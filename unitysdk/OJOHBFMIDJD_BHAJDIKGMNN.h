#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KFGGDNIGKGG;

#define OJOHBFMIDJD_BHAJDIKGMNN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBAEF0)
#define OJOHBFMIDJD_BHAJDIKGMNN_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB150)
#define OJOHBFMIDJD_BHAJDIKGMNN_GET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB130)
#define OJOHBFMIDJD_BHAJDIKGMNN_SET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB160)
#define OJOHBFMIDJD_BHAJDIKGMNN_SET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB140)

inline static constexpr unsigned int OJOHBFMIDJD_BHAJDIKGMNN_TypeDefinitionIndex = 84246;

	class OJOHBFMIDJD_BHAJDIKGMNN : public ::System::Object
	{
	public:
		::KFGGDNIGKGG* _Display_k__BackingField; // 0x10
		::System::Boolean _IsTarget_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_BHAJDIKGMNN_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_BHAJDIKGMNN_GET_ISTARGET_OFFSET))(this);
		}

		::System::Void set_IsTarget(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_BHAJDIKGMNN_SET_ISTARGET_OFFSET))(this, a1);
		}

		::KFGGDNIGKGG* get_Display()
		{
			return ((::KFGGDNIGKGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_BHAJDIKGMNN_GET_DISPLAY_OFFSET))(this);
		}

		::System::Void set_Display(::KFGGDNIGKGG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFGGDNIGKGG*))((::PBYTE)hIl2Cpp + OJOHBFMIDJD_BHAJDIKGMNN_SET_DISPLAY_OFFSET))(this, a1);
		}

	};
