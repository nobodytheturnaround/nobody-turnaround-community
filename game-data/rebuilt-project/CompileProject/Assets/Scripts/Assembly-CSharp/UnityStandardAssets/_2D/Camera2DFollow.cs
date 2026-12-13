using UnityEngine;

namespace UnityStandardAssets._2D
{
	public class Camera2DFollow : MonoBehaviour
	{
		public Transform target;

		public float damping;

		public float lookAheadFactor;

		public float lookAheadReturnSpeed;

		public float lookAheadMoveThreshold;

		internal float m_OffsetZ;

		internal Vector3 m_LastTargetPosition;

		internal Vector3 m_CurrentVelocity;

		internal Vector3 m_LookAheadPos;

		internal void Start()
		{
		}

		internal void Update()
		{
		}

		public Camera2DFollow()
		{
		}
	}
}
