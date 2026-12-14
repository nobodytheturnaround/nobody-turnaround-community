
public static class DevicePerformanceUtil
{
	public static bool isLowDevice()
	{
		return default;
	}

	public static bool isMediumDevice()
	{
		// AUTOGEN DevicePerformanceUtil.isMediumDevice
		int iVar1 = default;
		iVar1 = (int)(UnityEngine.SystemInfo.systemMemorySize);
		if (iVar1 < 0x3001) {
			iVar1 = (int)(UnityEngine.SystemInfo.systemMemorySize);
			if (199 < iVar1) {
				return true;
			}
		}
		iVar1 = (int)(UnityEngine.SystemInfo.graphicsMemorySize);
		if (iVar1 < 0x1801) {
			iVar1 = (int)(UnityEngine.SystemInfo.graphicsMemorySize);
			if (199 < iVar1) {
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}
}
