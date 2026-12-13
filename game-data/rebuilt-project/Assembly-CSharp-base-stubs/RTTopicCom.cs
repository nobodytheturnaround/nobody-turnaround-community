using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RTTopicCom : MonoBehaviour
{
	public Image m_image;

	public TopicState topicState;

	public int topicID;

	public string optionWord;

	public string answerWord;

	public RTChoiceAnswer mulAnswer;

	public Text optionText;

	public Text[] mulAnswerTexts;

	public Text optionAnsText;

	public Text comAnswerText;

	public string optionWords;

	public Text otAnswerText;

	public int score;

	[HideInInspector]
	public bool isTrue;

	[HideInInspector]
	public int MulAnsVal;

	public RectuitmentTestText RTText;

	private UnityAction action;

	[SerializeField]
	private Sprite[] sprites;

	private bool JudgeMultiplechoice
	{
		get
		{
			return default;
		}
	}

	public void Init(int cnt, UnityAction _action = default)
	{
	}

	private void ResetInit()
	{
	}

	private void ShowTopic()
	{
	}

	private void ShowMultiplechoice()
	{
	}

	public void ClickOption(int val)
	{
	}

	private string GetMulOptionName(int i)
	{
		return null;
	}

	private void ShowCompletion()
	{
	}

	private void OptionInit()
	{
	}

	private void ShowOtherQuestions()
	{
	}

	public bool GetIsRight()
	{
		return default;
	}

	private bool JudgeOtherQuestions()
	{
		return default;
	}

	private bool JudgeCompletion()
	{
		return default;
	}

	public RTTopicCom()
	{
	}
}
