#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BBJEGNKOGDK_CFHCHDEOMDC;
class BBJEGNKOGDK_JGDILHAMLOM;
class DOJBJKJAICM;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBJEGNKOGDK_CFHCHDEOMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE8BB0)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x20DEAAB0)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_NEARESTROUTENODE_OFFSET UNITYSDK_OFFSET(0x20DEAAA0)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x20DEAA80)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x20DEAA70)
#define BBJEGNKOGDK_CFHCHDEOMDC_GET_ROUTENODE_OFFSET UNITYSDK_OFFSET(0x20DEAA90)

inline static constexpr unsigned int BBJEGNKOGDK_CFHCHDEOMDC_TypeDefinitionIndex = 46035;

	class BBJEGNKOGDK_CFHCHDEOMDC : public ::System::Object
	{
	public:
		::BBJEGNKOGDK_CFHCHDEOMDC* _Parent_k__BackingField; // 0x10
		::BBJEGNKOGDK_JGDILHAMLOM* _RouteNode_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _Children_k__BackingField; // 0x20
		::BBJEGNKOGDK_JGDILHAMLOM* _NearestRouteNode_k__BackingField; // 0x28
		::DOJBJKJAICM* _Provider_k__BackingField; // 0x30
		::System::Void _ctor(::DOJBJKJAICM* a1, ::BBJEGNKOGDK_CFHCHDEOMDC* a2, ::BBJEGNKOGDK_JGDILHAMLOM* a3, ::BBJEGNKOGDK_JGDILHAMLOM* a4)
		{
			return ((::System::Void(*)(::PVOID, ::DOJBJKJAICM*, ::BBJEGNKOGDK_CFHCHDEOMDC*, ::BBJEGNKOGDK_JGDILHAMLOM*, ::BBJEGNKOGDK_JGDILHAMLOM*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CFHCHDEOMDC_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::DOJBJKJAICM* get_Provider()
		{
			return ((::DOJBJKJAICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CFHCHDEOMDC_GET_PROVIDER_OFFSET))(this);
		}

		::BBJEGNKOGDK_CFHCHDEOMDC* get_Parent()
		{
			return ((::BBJEGNKOGDK_CFHCHDEOMDC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CFHCHDEOMDC_GET_PARENT_OFFSET))(this);
		}

		::BBJEGNKOGDK_JGDILHAMLOM* get_RouteNode()
		{
			return ((::BBJEGNKOGDK_JGDILHAMLOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CFHCHDEOMDC_GET_ROUTENODE_OFFSET))(this);
		}

		::BBJEGNKOGDK_JGDILHAMLOM* get_NearestRouteNode()
		{
			return ((::BBJEGNKOGDK_JGDILHAMLOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CFHCHDEOMDC_GET_NEARESTROUTENODE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Children()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CFHCHDEOMDC_GET_CHILDREN_OFFSET))(this);
		}

	};
