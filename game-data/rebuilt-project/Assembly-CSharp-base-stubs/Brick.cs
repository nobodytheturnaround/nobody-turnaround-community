using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class Brick : MonoBehaviour
{

	public static Vector2[][] BRICK_POS;

	public static Vector2[] ROTATE_POINTS;

	public static Vector2[] CENTER_POINTS;

	public static readonly int BRICK_SIZE;

	public static readonly int BORDER_SIZE;

	public Sprite[] sprites;

	[HideInInspector]
	public Vector2 brickPos;

	[HideInInspector]
	public float speed;

	[HideInInspector]
	public float normalSpeed;

	[HideInInspector]
	public float leftSpeed;

	[HideInInspector]
	public float rightSpeed;

	public BrickPart partPrefab;

	public GameObject destroyPartPrefab;

	public GameObject[] borderPrefabs;

	public GameObject[] cornerPrefabs;

	public Transform partRegion;

	public Transform frameRegion;

	public Action onStopped;

	private double lastMoveDownTime;

	private double lastMoveTime;

	private double lastMoveLeftTime;

	private double lastMoveRightTime;

	[HideInInspector]
	public int brickType;

	public bool movable;

	[HideInInspector]
	public bool falling;

	private bool leftPress;

	private bool rightPress;

	private bool leftFirst;

	private bool rightFirst;

	[HideInInspector]
	public List<BrickPart> parts;

	[HideInInspector]
	public List<GameObject> borders;

	[HideInInspector]
	public Vector2 botLeft;

	[HideInInspector]
	public Vector2 topRight;

	private bool isShadow;

	private bool flashed;

	private Vector2[] TOP_LEFT_BOT_RIGHT;

	private Vector3[] BORDER_POSITIONS;

	private Vector3[] CORNER_POSITIONS;

	public void SpawnBrick(int type, bool shadow = false)
	{
	}

	public void SpawnStaticBrick(List<Vector2> positions)
	{
	}

	public void Start()
	{
	}

	public bool CheckAndFall()
	{
		return default;
	}

	private void Update()
	{
	}

	private void OnStoppedFall()
	{
	}

	public IEnumerator ShowStopHighlight()
	{
		return null;
	}

	public void DestroyAllPart()
	{
	}

	public void MoveLeft()
	{
	}

	public void MoveRight()
	{
	}

	public void MoveFlash()
	{
	}

	public void StartMoveFast()
	{
	}

	public void StopMoveFast()
	{
	}

	public void StartMoveLeft()
	{
	}

	public void StopMoveLeft()
	{
	}

	public void StartMoveRight()
	{
	}

	public void StopMoveRight()
	{
	}

	public void RemovePart(int row)
	{
	}

	public void ShowDestroyEffect(Vector3 pos)
	{
	}

	public void Rotate()
	{
	}

	public void UpdateCorner()
	{
	}

	public void UpdateBorder()
	{
	}

	private bool HasPart(BrickPart p, Vector2 side)
	{
		return default;
	}

	private bool HasOutCorner(BrickPart p, Vector2 side1, Vector2 side2)
	{
		return default;
	}

	private bool HasInCorner(BrickPart p, Vector2 side1, Vector2 side2)
	{
		return default;
	}

	public Vector2 GetCenter()
	{
		return default;
	}

	public void MoveDown()
	{
	}

	public void UpdateBrickPos()
	{
	}

	public void UpdateAnchoredPos()
	{
	}

	public Brick()
	{
	}
}
