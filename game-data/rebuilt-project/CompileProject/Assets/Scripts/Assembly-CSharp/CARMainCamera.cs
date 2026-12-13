using UnityEngine;
using UnityEngine.Events;

public class CARMainCamera : MonoBehaviour
{
	public Transform WaterGunTrans;

	public Transform SprayGunTrans;

	public bool isSpray;

	[SerializeField]
	internal Transform m_Camera;

	[SerializeField]
	internal float HWdistance;

	[SerializeField]
	internal float HVdistance;

	[SerializeField]
	internal float speedHight;

	[SerializeField]
	internal float speedWidth;

	[SerializeField]
	internal float moveZforward;

	[SerializeField]
	internal float moveZmid;

	[SerializeField]
	internal float moveZback;

	[HideInInspector]
	public Vector3 initialPos;

	[HideInInspector]
	public Vector3 initialAge;

	internal Vector3 targetHAngle;

	internal Vector3 targetVAngle;

	internal bool isWash;

	internal bool isSticker;

	internal bool isPaint;

	internal bool CameraMove;

	[SerializeField]
	internal float moveDamping;

	[SerializeField]
	internal float moveWaterGunDam;

	[SerializeField]
	internal float speed;

	internal UnityEvent NowEvent;

	internal Vector3 targetPos;

	internal Vector3 targetAngle;

	internal bool IsHorizontalMove;

	internal bool IsVerticalMove;

	[SerializeField]
	internal float angle;

	internal float _old;

	internal Vector3 curMousePos;

	internal Vector3 targetWaterGunPos;

	internal bool IsMove;

	public void Init()
	{
	}

	public void WashInit()
	{
		// AUTOGEN CARMainCamera.WashInit
		this.isWash = true;
		this.isSticker = false;
		this.isPaint = false;
		return;
		// END-AUTOGEN
	}

	public void StickerInit()
	{
		// AUTOGEN CARMainCamera.StickerInit
		this.isWash = false;
		this.isSticker = true;
		this.isPaint = false;
		return;
		// END-AUTOGEN
	}

	public void SprayPaintInit()
	{
		// AUTOGEN CARMainCamera.SprayPaintInit
		this.isSticker = false;
		this.isPaint = true;
		this.isWash = false;
		return;
		// END-AUTOGEN
	}

	public void OnMoveCamera(Vector3 _targetPos, Vector3 _targetRot, UnityAction action)
	{
	}

	internal bool Judge(Vector3 angle1, Vector3 angle2)
	{
		return default;
	}

	internal void Update()
	{
	}

	internal void Move()
	{
	}

	internal void Loading()
	{
		// AUTOGEN CARMainCamera.Loading
		this.Horizontal();
		if (this.IsHorizontalMove != false) {
			this.OnHorizontalMove();
			return;
		}
		if (this.IsVerticalMove == false) {
			return;
		}
		this.OnVerticalMove();
		return;
		// END-AUTOGEN
	}

	internal void OnHorizontalMove()
	{
	}

	internal void MoveTo(float obf3_1, float _new)
	{
	}

	internal void OnVerticalMove()
	{
	}

	internal void OnMoveWaterGunPos()
	{
	}

	internal void Horizontal()
	{
	}

	internal void Vertical()
	{
		// AUTOGEN CARMainCamera.Vertical
		this.IsVerticalMove = false;
		return;
		// END-AUTOGEN
	}

	internal void OnCtrl()
	{
	}

	internal void SetIsMoveWaterGun()
	{
	}

	internal void SetPondage()
	{
		// AUTOGEN CARMainCamera.SetPondage
		if (this.IsMove != false) {
			this.IsMove = false;
		}
		return;
		// END-AUTOGEN
	}

	internal void SetWaterGunPos()
	{
	}

	internal Vector3 getNowMousePos()
	{
		return default;
	}

	public Vector3 MouseFollow(Vector3 pos)
	{
		return default;
	}

	public CARMainCamera()
	{
	}
}
