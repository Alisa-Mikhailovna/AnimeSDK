#pragma once
#include "unitysdk/unitysdk.h"
class HNFDPFKHHOC;
namespace RPG::GameCore { class TaskContext; }

#define MKKOBDEHENH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E8D40)
#define MKKOBDEHENH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9E8EA0)
#define MKKOBDEHENH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9E8D70)

inline static constexpr unsigned int MKKOBDEHENH_TypeDefinitionIndex = 60454;

	class MKKOBDEHENH
	{
	public:
		::System::Boolean OFMHLDCFOJD; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HNFDPFKHHOC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::HNFDPFKHHOC*))((::PBYTE)hIl2Cpp + MKKOBDEHENH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOBDEHENH_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOBDEHENH_DISPOSE_OFFSET))(this);
		}

	};
