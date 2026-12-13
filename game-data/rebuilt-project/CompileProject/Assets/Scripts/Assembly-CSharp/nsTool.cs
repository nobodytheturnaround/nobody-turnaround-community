using System.IO;
using System.Runtime.InteropServices;

public class nsTool
{
	[PreserveSig]
	public static extern bool ns(short[] pData, int nLen, int nMinS);

	[PreserveSig]
	public static extern bool initNC(int sampleRate, int nChannels, int nLv);

	[PreserveSig]
	public static extern void releaseNC();

	[PreserveSig]
	public static extern void s2b(short[] s, int len, byte[] b);

	[PreserveSig]
	public static extern void b2s(byte[] b, int len, short[] s);

	public void initNSDLL()
	{
		// AUTOGEN nsTool.initNSDLL
		nsTool.initNC(8000, 1, 3);
		return;
		// END-AUTOGEN
	}

	public static byte[] zip(byte[] data)
	{
		return null;
	}

	public static byte[] unzip(byte[] data)
	{
		return null;
	}

	internal static void CopyStream(Stream input, Stream output)
	{
	}

	public nsTool()
	{
	}
}
