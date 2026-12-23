#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NCIFCPFKJGI_CTOR_1_OFFSET UNITYSDK_OFFSET(0xCB81E00)
#define NCIFCPFKJGI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB81DE0)
#define NCIFCPFKJGI_GET_FARTHESTNODEID_OFFSET UNITYSDK_OFFSET(0xCB81E60)
#define NCIFCPFKJGI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCB81E40)
#define NCIFCPFKJGI_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCB81E10)
#define NCIFCPFKJGI_GET_STAR_OFFSET UNITYSDK_OFFSET(0xCB81E20)
#define NCIFCPFKJGI_JKNGKDLHEBL_OFFSET UNITYSDK_OFFSET(0xCB81EF0)
#define NCIFCPFKJGI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB81E80)
#define NCIFCPFKJGI_SET_FARTHESTNODEID_OFFSET UNITYSDK_OFFSET(0xCB81E70)
#define NCIFCPFKJGI_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCB81E50)
#define NCIFCPFKJGI_SET_STAR_OFFSET UNITYSDK_OFFSET(0xCB81E30)

inline static constexpr unsigned int NCIFCPFKJGI_TypeDefinitionIndex = 85961;

	class NCIFCPFKJGI : public ::System::Object
	{
	public:
		::System::UInt32 _Star_k__BackingField; // 0x10
		::System::Boolean _IsFinished_k__BackingField; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 _FarthestNodeID_k__BackingField; // 0x18
		::System::UInt32 _LevelID_k__BackingField; // 0x1C
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _ctor_1(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_CTOR_1_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_GET_STAR_OFFSET))(this);
		}

		::System::Void set_Star(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_SET_STAR_OFFSET))(this, a1);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::System::UInt32 get_FarthestNodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_GET_FARTHESTNODEID_OFFSET))(this);
		}

		::System::Void set_FarthestNodeID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_SET_FARTHESTNODEID_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void JKNGKDLHEBL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NCIFCPFKJGI_JKNGKDLHEBL_OFFSET))(this, a1);
		}

	};
