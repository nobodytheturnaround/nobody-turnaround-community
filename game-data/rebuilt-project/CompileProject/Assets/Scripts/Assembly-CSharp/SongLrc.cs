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

	internal Text[] ShieldTexts;

	public Text[] englishLrcTxts;

	internal RectTransform[] MaskLrc;

	[SerializeField]
	internal float WordNromalWidth;

	internal List<SingLrcConfig> QueueLrc;

	internal int wordHz;

	internal List<float> wordsHz;

	internal int count;

	internal float[] Scores;

	internal bool IsRe;

	internal SingDataTime nowJudgeTime;

	internal int cnt;

	internal int nowIndex;

	internal SingGameManager gameManager
	{
		get
		{
			// AUTOGEN SongLrc.get_gameManager
			return SingGameManager.SP;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void EnglishInit()
	{
	}

	public void ResetUI(string[] words)
	{
	}

	internal void Init()
	{
	}

	public void ShowLrc(string word, List<LyricSpectrum> lrcSpec)
	{
	}

	internal void ShowLrc(string word, int _cnt, List<LyricSpectrum> lrcSpec)
	{
	}

	internal void AddQueue(int _cnt, List<LyricSpectrum> lrcSpec)
	{
	}

	internal void QueueRemove()
	{
		// AUTOGEN SongLrc.QueueRemove
		System.Collections.Generic.List<SongLrc.SingLrcConfig> pSVar1 = default;
		pSVar1 = this.QueueLrc;
		pSVar1.RemoveAt(0);
		return;
		// END-AUTOGEN
	}

	public void SetRe(float[] _scores)
	{
	}

	internal void Update()
	{
		// AUTOGEN SongLrc.Update
		SingGameManager pSVar1 = default;
		pSVar1 = SingGameManager.SP;
		if (pSVar1.IsSing == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal float getScore(float ave1, float ave2)
	{
		return default;
	}

	public SongLrc()
	{
	}
}
