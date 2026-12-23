#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EMJIDLCDFMI;
class FDPALAEIHPB;
class POHKBAILKGD;

#define CCFMKKBEGFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30E00)
#define CCFMKKBEGFH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA30F00)
#define CCFMKKBEGFH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EA30E20)

inline static constexpr unsigned int CCFMKKBEGFH_TypeDefinitionIndex = 43763;

	class CCFMKKBEGFH : public ::System::Object
	{
	public:
		::POHKBAILKGD* CNMOJJIJPOM; // 0x10
		::FDPALAEIHPB* MBKIEFPKECG; // 0x18
		::System::Void _ctor(::FDPALAEIHPB* a1, ::EMJIDLCDFMI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FDPALAEIHPB*, ::EMJIDLCDFMI*))((::PBYTE)hIl2Cpp + CCFMKKBEGFH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFMKKBEGFH_INITIALIZE_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFMKKBEGFH_EXECUTE_OFFSET))(this);
		}

	};
