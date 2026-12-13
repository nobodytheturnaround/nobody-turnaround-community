using UnityEngine;

public class GotoScene : MonoBehaviour
{
	public int sceneIndex;

	public bool useScreenFader;

	public bool useKeyCode;

	public KeyCode keyCode;

	public virtual void LoadScene()
	{
	}

	private void Update()
	{
	}

	public GotoScene()
	{
	}
}
