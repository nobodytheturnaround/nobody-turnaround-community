using UnityEngine;
using UnityEngine.Events;

public class CARMainCamera : MonoBehaviour
{
	public Transform WaterGunTrans;

	public Transform SprayGunTrans;

	public bool isSpray;

	[SerializeField]
	private Transform m_Camera;

	[SerializeField]
	private float HWdistance;

	[SerializeField]
	private float HVdistance;

	[SerializeField]
	private float speedHight;

	[SerializeField]
	private float speedWidth;

	[SerializeField]
	private float moveZforward;

	[SerializeField]
	private float moveZmid;

	[SerializeField]
	private float moveZback;

	[HideInInspector]
	public Vector3 initialPos;

	[HideInInspector]
	public Vector3 initialAge;

	private Vector3 targetHAngle;

	private Vector3 targetVAngle;

	private bool isWash;

	private bool isSticker;

	private bool isPaint;

	private bool CameraMove;

	[SerializeField]
	private float moveDamping;

	[SerializeField]
	private float moveWaterGunDam;

	[SerializeField]
	private float speed;

	private UnityEvent NowEvent;

	private Vector3 targetPos;

	private Vector3 targetAngle;

	private bool IsHorizontalMove;

	private bool IsVerticalMove;

	[SerializeField]
	private float angle;

	private float _old;

	private Vector3 curMousePos;

	private Vector3 targetWaterGunPos;

	private bool IsMove;

	public void Init()
	{
	}

	public void WashInit()
	{
	}

	public void StickerInit()
	{
	}

	public void SprayPaintInit()
	{
	}

	public void OnMoveCamera(Vector3 _targetPos, Vector3 _targetRot, UnityAction action)
	{
	}

	private bool Judge(Vector3 angle1, Vector3 angle2)
	{
		return default;
	}

	private void Update()
	{
	}

	private void Move()
	{
	}

	private void Loading()
	{
	}

	private void OnHorizontalMove()
	{
	}

	private void MoveTo(float obf3_1, float _new)
	{
	}

	private void OnVerticalMove()
	{
	}

	private void OnMoveWaterGunPos()
	{
	}

	private void Horizontal()
	{
	}

	private void Vertical()
	{
	}

	private void OnCtrl()
	{
	}

	private void SetIsMoveWaterGun()
	{
	}

	private void SetPondage()
	{
	}

	private void SetWaterGunPos()
	{
	}

	private Vector3 getNowMousePos()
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
