using UnityEngine;
using UnityEngine.UI;

public class ShowFps : MonoBehaviour
{
	internal float m_LastUpdateShowTime;

	internal float m_UpdateShowDeltaTime;

	internal int m_FrameUpdate;

	internal float m_FPS;

	internal int verts;

	internal int tris;

	internal Text mText;

	internal void Awake()
	{
		// AUTOGEN ShowFps.Awake
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Text>();
		this.mText = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
		// AUTOGEN ShowFps.Start
		float fVar3 = default;
		fVar3 = (float)(((float)UnityEngine.Time.realtimeSinceStartup));
		this.m_LastUpdateShowTime = fVar3;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public ShowFps()
	{
	}
}
