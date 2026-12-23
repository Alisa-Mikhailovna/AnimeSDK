#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/OdinInspector/PropertyGroupAttribute.h"
namespace Sirenix::OdinInspector { class PropertyGroupAttribute; }
namespace System { class String; }

#define HBJECOILDBP_COMBINEVALUESWITH_OFFSET UNITYSDK_OFFSET(0x1766E580)
#define HBJECOILDBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1766E510)
#define HBJECOILDBP_GET_EXPANDED_OFFSET UNITYSDK_OFFSET(0x1766E4F0)
#define HBJECOILDBP_GET_TOGGLEMEMBERNAME_OFFSET UNITYSDK_OFFSET(0x1766E4D0)
#define HBJECOILDBP_SET_EXPANDED_OFFSET UNITYSDK_OFFSET(0x1766E500)
#define HBJECOILDBP_SET_TOGGLEMEMBERNAME_OFFSET UNITYSDK_OFFSET(0x1766E4E0)

inline static constexpr unsigned int HBJECOILDBP_TypeDefinitionIndex = 77018;

	class HBJECOILDBP : public ::Sirenix::OdinInspector::PropertyGroupAttribute
	{
	public:
		::System::String* _ToggleMemberName_k__BackingField; // 0x28
		::System::Boolean _Expanded_k__BackingField; // 0x30
		::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + HBJECOILDBP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::String* get_ToggleMemberName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJECOILDBP_GET_TOGGLEMEMBERNAME_OFFSET))(this);
		}

		::System::Void set_ToggleMemberName(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HBJECOILDBP_SET_TOGGLEMEMBERNAME_OFFSET))(this, a1);
		}

		::System::Boolean get_Expanded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJECOILDBP_GET_EXPANDED_OFFSET))(this);
		}

		::System::Void set_Expanded(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBJECOILDBP_SET_EXPANDED_OFFSET))(this, a1);
		}

		::System::Void CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Sirenix::OdinInspector::PropertyGroupAttribute*))((::PBYTE)hIl2Cpp + HBJECOILDBP_COMBINEVALUESWITH_OFFSET))(this, a1);
		}

	};
