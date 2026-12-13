using System.Collections.Generic;
using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class SongLrc : MonoBehaviour
{
	public class SingLrcConfig
	{
		public float WordMaxWidth;

		public int cnt;

		public SingDataTime WordStartTime;

		public SingDataTime WordEndTime;

		public List<LyricSpectrum> lrcSpec;

		public SingLrcConfig(int index, List<LyricSpectrum> list, float maxw)
		{
		}
	}

	public Text[] LrcTexts;

	private Text[] ShieldTexts;

	public Text[] englishLrcTxts;

	private RectTransform[] MaskLrc;

	[SerializeField]
	private float WordNromalWidth;

	private List<SingLrcConfig> QueueLrc;

	private int wordHz;

	private List<float> wordsHz;

	private int count;

	private float[] Scores;

	private bool IsRe;

	private SingDataTime nowJudgeTime;

	private int cnt;

	private int nowIndex;

	private SingGameManager gameManager
	{
		get
		{
			return null;
		}
	}

	public void EnglishInit()
	{
	}

	public void ResetUI(string[] words)
	{
	}

	private void Init()
	{
	}

	public void ShowLrc(string word, List<LyricSpectrum> lrcSpec)
	{
	}

	private void ShowLrc(string word, int _cnt, List<LyricSpectrum> lrcSpec)
	{
	}

	private void AddQueue(int _cnt, List<LyricSpectrum> lrcSpec)
	{
	}

	private void QueueRemove()
	{
	}

	public void SetRe(float[] _scores)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private float getScore(float ave1, float ave2)
	{
		return default;
	}

	public SongLrc()
	{
	}
}
