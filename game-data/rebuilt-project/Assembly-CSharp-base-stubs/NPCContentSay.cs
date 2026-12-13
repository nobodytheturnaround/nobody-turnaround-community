using UnityEngine;
using UnityEngine.UI;

public class NPCContentSay : MonoBehaviour, INpcUISayBase
{
	public Text content;

	private Vector3 worldPos;

	private bool isshow;

	private Camera uicamera;

	private Transform Canvas;

	private float tiemtemp;

	public void Start()
	{
	}

	public void Show(string _str, Vector3 _worldPos)
	{
	}

	public void Update()
	{
	}

	public void Hide()
	{
	}

	public NPCContentSay()
	{
	}
}
