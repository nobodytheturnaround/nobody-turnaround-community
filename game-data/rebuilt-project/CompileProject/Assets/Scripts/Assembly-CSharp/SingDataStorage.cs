using System.Collections.Generic;
using System.Diagnostics;
using System.IO;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using SmallGame;
using UnityEngine;

public class SingDataStorage
{


	internal static string savePath;

	internal static Dictionary<int, AudioClip> RecFileData;

	internal static Dictionary<int, float[]> RecFloatData;

	internal const int HEADER_SIZE = 44;

	public static SingASongData GetSingASongData(int singID)
	{
		return null;
	}

	public static float[] GetRecFloat(int singID)
	{
		return null;
	}

	public static void SetRecFloat(int singID, float[] list)
	{
	}

	public static void SetSingASongData(int singID, SingASongData data)
	{
	}

	public static AudioClip GetAudioClip(int singID)
	{
		return null;
	}

	public static void SetAudioClip(int singID, AudioClip clip)
	{
	}

	public static float HzToFrep(float hzCnt, int frequency, float length = 8192f)
	{
		return default;
	}

	public static float RootHzToFrep(float hzCnt)
	{
		return default;
	}

	public static void SaveBytesToFile(byte[] byteArr, string file_name)
	{
	}

	public static bool BeAudioFile(string file_name)
	{
		return default;
	}

	public static void WavToRTC(string file_name)
	{
	}

	public static void SaveWavToFile(AudioClip clip, string file_name)
	{
	}

	public static AudioClip TrimSilence(AudioClip clip, float min)
	{
		return null;
	}

	public static AudioClip TrimSilence(List<float> samples, float min, int channels, int hz)
	{
		return null;
	}

	public static AudioClip TrimSilence(List<float> samples, float min, int channels, int hz, bool _3D, bool stream)
	{
		return null;
	}

	internal static FileStream CreateEmpty(string filepath)
	{
		return null;
	}

	internal static void ConvertAndWrite(FileStream fileStream, AudioClip clip)
	{
	}

	internal static void WriteHeader(FileStream fileStream, AudioClip clip)
	{
	}

	public static byte[] GetBytes(string file_name)
	{
		return null;
	}

	public static Task<string> OpenFile(string file_name)
	{
		return null;
	}

	public static Dictionary<SingDataTime, SingSpectrum> LoadSpectrumData(string words)
	{
		return null;
	}

	public static List<SingLrcData> LoadSingLrcData(string words)
	{
		return null;
	}

	public static SingLrcData GetSingLrcData(List<string[]> state, string[] word)
	{
		return default;
	}

	public static string OpenBytesFile(string file_name)
	{
		return null;
	}

	public static SingDataTime ToSingDataTime(string[] time)
	{
		return default;
	}

	public static SingDataTime ToSingDataTime(string word, char[] c)
	{
		return default;
	}

	public static List<LyricsSpectrum> LoadLyricSpectrumData(List<SingLrcData> lrcData, Dictionary<SingDataTime, SingSpectrum> dataSpectrums)
	{
		return null;
	}

	public SingDataStorage()
	{
	}
}
