#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/RtPropertyModifyData.h"
class CMJBLLIHDKP;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMJPKALDLMI_DFHNPHDOCFM_AOOALODBCEC_OFFSET UNITYSDK_OFFSET(0x1709E650)
#define AMJPKALDLMI_DFHNPHDOCFM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1709EFF0)
#define AMJPKALDLMI_DFHNPHDOCFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1709F050)

inline static constexpr unsigned int AMJPKALDLMI_DFHNPHDOCFM_TypeDefinitionIndex = 56023;

	class AMJPKALDLMI_DFHNPHDOCFM : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* LDNHOKKHOCO; // 0x10
		::System::String* OENAMINOLLF; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJPKALDLMI_DFHNPHDOCFM_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJPKALDLMI_DFHNPHDOCFM_CLEAR_OFFSET))(this);
		}

		::System::Void AOOALODBCEC(::CMJBLLIHDKP* a1, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CMJBLLIHDKP*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*))((::PBYTE)hIl2Cpp + AMJPKALDLMI_DFHNPHDOCFM_AOOALODBCEC_OFFSET))(this, a1, a2);
		}

	};
