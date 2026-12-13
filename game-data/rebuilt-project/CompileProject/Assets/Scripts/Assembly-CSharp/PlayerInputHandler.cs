using UnityEngine;

public class PlayerInputHandler : MonoBehaviour
{
	public bool invertXAxis;

	public bool invertYAxis;

	public float lookSensitivity;

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public float GetLookInputsHorizontal()
	{
		return default;
	}

	internal float GetMouseOrStickLookAxis(string mouseInputName, string stickInputName)
	{
		return default;
	}

	public Vector3 GetMoveInput()
	{
		return default;
	}

	public bool CanProcessInput()
	{
		// AUTOGEN PlayerInputHandler.CanProcessInput
		return true;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public PlayerInputHandler()
	{
	}
}
