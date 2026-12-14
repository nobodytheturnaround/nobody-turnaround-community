using UnityEngine;
using UnityEngine.UI;

public class GameAchievementUnlockedViewCom : MonoBehaviour
{
	internal Transform m_UPic_Transform;

	internal Image m_UPic_Image;

	internal Transform m_UStarParent_Transform;

	internal Transform m_UName_Transform;

	internal Text m_UName_Text;

	internal Transform uiTransform;

	public Transform UPic_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UPic_Image
	{
		get
		{
			// AUTOGEN GameAchievementUnlockedViewCom.get_UPic_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UPic_Image;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "AchievementUnlockedBg/portrait/UPic");
				this.m_UPic_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UPic_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UStarParent_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UName_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UName_Text
	{
		get
		{
			// AUTOGEN GameAchievementUnlockedViewCom.get_UName_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UName_Text;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "AchievementUnlockedBg/UName");
				this.m_UName_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UName_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public GameAchievementUnlockedViewCom()
	{
	}
}
