using UnityEngine;

public class PlayerInputHandler : MonoBehaviour
{
	public bool invertXAxis;

	public bool invertYAxis;

	public float lookSensitivity;

	private void Start()
	{
	}

	private void Update()
	{
	}

	public float GetLookInputsHorizontal()
	{
		return default;
	}

	private float GetMouseOrStickLookAxis(string mouseInputName, string stickInputName)
	{
		return default;
	}

	public Vector3 GetMoveInput()
	{
		return default;
	}

	public bool CanProcessInput()
	{
		return default;
	}

	public PlayerInputHandler()
	{
	}
}
