#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMJOCDFDHII_CTOR_OFFSET UNITYSDK_OFFSET(0x17572850)
#define GMJOCDFDHII_GET_LEFTCOUNT_OFFSET UNITYSDK_OFFSET(0x17572820)
#define GMJOCDFDHII_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0x175727E0)
#define GMJOCDFDHII_GET_USECOUNT_OFFSET UNITYSDK_OFFSET(0x17572800)
#define GMJOCDFDHII_GET_USEDICELIST_OFFSET UNITYSDK_OFFSET(0x17572840)
#define GMJOCDFDHII_SET_LEFTCOUNT_OFFSET UNITYSDK_OFFSET(0x17572830)
#define GMJOCDFDHII_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0x175727F0)
#define GMJOCDFDHII_SET_USECOUNT_OFFSET UNITYSDK_OFFSET(0x17572810)

inline static constexpr unsigned int GMJOCDFDHII_TypeDefinitionIndex = 81100;

	class GMJOCDFDHII : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* _UseDiceList_k__BackingField; // 0x10
		::System::Int32 _UseCount_k__BackingField; // 0x18
		::System::Int32 _LeftCount_k__BackingField; // 0x1C
		::System::UInt32 _SkillID_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJOCDFDHII_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_SkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJOCDFDHII_GET_SKILLID_OFFSET))(this);
		}

		::System::Void set_SkillID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GMJOCDFDHII_SET_SKILLID_OFFSET))(this, a1);
		}

		::System::Int32 get_UseCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJOCDFDHII_GET_USECOUNT_OFFSET))(this);
		}

		::System::Void set_UseCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMJOCDFDHII_SET_USECOUNT_OFFSET))(this, a1);
		}

		::System::Int32 get_LeftCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJOCDFDHII_GET_LEFTCOUNT_OFFSET))(this);
		}

		::System::Void set_LeftCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMJOCDFDHII_SET_LEFTCOUNT_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Int32>* get_UseDiceList()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJOCDFDHII_GET_USEDICELIST_OFFSET))(this);
		}

	};
