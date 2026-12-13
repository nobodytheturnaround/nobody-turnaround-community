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

	internal double lastMoveDownTime;

	internal double lastMoveTime;

	internal double lastMoveLeftTime;

	internal double lastMoveRightTime;

	[HideInInspector]
	public int brickType;

	public bool movable;

	[HideInInspector]
	public bool falling;

	internal bool leftPress;

	internal bool rightPress;

	internal bool leftFirst;

	internal bool rightFirst;

	[HideInInspector]
	public List<BrickPart> parts;

	[HideInInspector]
	public List<GameObject> borders;

	[HideInInspector]
	public Vector2 botLeft;

	[HideInInspector]
	public Vector2 topRight;

	internal bool isShadow;

	internal bool flashed;

	internal Vector2[] TOP_LEFT_BOT_RIGHT;

	internal Vector3[] BORDER_POSITIONS;

	internal Vector3[] CORNER_POSITIONS;

	public void SpawnBrick(int type, bool shadow = false)
	{
	}

	public void SpawnStaticBrick(List<Vector2> positions)
	{
	}

	public void Start()
	{
		// AUTOGEN Brick.Start
		this.falling = false;
		this.lastMoveDownTime = 0.0f;
		this.lastMoveTime = 0.0f;
		this.speed = this.normalSpeed;
		return;
		// END-AUTOGEN
	}

	public bool CheckAndFall()
	{
		return default;
	}

	internal void Update()
	{
	}

	internal void OnStoppedFall()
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
		// AUTOGEN Brick.StopMoveFast
		this.speed = this.normalSpeed;
		return;
		// END-AUTOGEN
	}

	public void StartMoveLeft()
	{
		// AUTOGEN Brick.StartMoveLeft
		this.leftPress = true;
		return;
		// END-AUTOGEN
	}

	public void StopMoveLeft()
	{
		// AUTOGEN Brick.StopMoveLeft
		this.leftPress = false;
		this.leftFirst = true;
		return;
		// END-AUTOGEN
	}

	public void StartMoveRight()
	{
		// AUTOGEN Brick.StartMoveRight
		this.rightPress = true;
		return;
		// END-AUTOGEN
	}

	public void StopMoveRight()
	{
		// AUTOGEN Brick.StopMoveRight
		this.rightPress = false;
		this.rightFirst = true;
		return;
		// END-AUTOGEN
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

	internal bool HasPart(BrickPart p, Vector2 side)
	{
		return default;
	}

	internal bool HasOutCorner(BrickPart p, Vector2 side1, Vector2 side2)
	{
		// AUTOGEN Brick.HasOutCorner
		bool bVar1 = default;
		bVar1 = Cv.B(this.HasPart(p, side1));
		if (bVar1) {
			return false;
		}
		bVar1 = Cv.B(this.HasPart(p, side2));
		return !Cv.B(bVar1);
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal bool HasInCorner(BrickPart p, Vector2 side1, Vector2 side2)
	{
		// AUTOGEN Brick.HasInCorner
		bool bVar1 = default;
		bVar1 = Cv.B(this.HasPart(p, side1));
		if (bVar1) {
			bVar1 = Cv.B(this.HasPart(p, side2));
			return bVar1;
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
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
		// AUTOGEN Brick.UpdateBrickPos
		MainController __this_00 = default;
		this.UpdateAnchoredPos();
		if (this.falling != false) {
			return;
		}
		__this_00 = MainController.instance;
		__this_00.UpdateShadow();
		return;
		// END-AUTOGEN
	}

	public void UpdateAnchoredPos()
	{
	}

	public Brick()
	{
	}
}
