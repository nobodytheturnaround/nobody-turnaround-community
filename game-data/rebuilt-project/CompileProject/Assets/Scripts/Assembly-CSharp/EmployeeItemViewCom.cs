using UnityEngine;
using UnityEngine.UI;

public class EmployeeItemViewCom : MonoBehaviour
{
	internal Transform m_UHead_Transform;

	internal Image m_UHead_Image;

	internal Transform m_UName_Transform;

	internal Text m_UName_Text;

	internal Transform m_Uwarning_Transform;

	internal Text m_Uwarning_Text;

	internal Transform m_Uhave_Transform;

	internal Transform m_UJobTitle_Transform;

	internal Text m_UJobTitle_Text;

	internal Transform m_ULevelParent_Transform;

	internal Transform m_UMood_Transform;

	internal Image m_UMood_Image;

	internal Transform m_UEmotionSlider_Transform;

	internal Image m_UEmotionSlider_Image;

	internal Transform m_UEmotionValue_Transform;

	internal Text m_UEmotionValue_Text;

	internal Transform uiTransform;

	public Transform UHead_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UHead_Image
	{
		get
		{
			// AUTOGEN EmployeeItemViewCom.get_UHead_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UHead_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UHead");
				this.m_UHead_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UHead_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
			// AUTOGEN EmployeeItemViewCom.get_UName_Text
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UName");
				this.m_UName_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UName_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Uwarning_Transform
	{
		get
		{
			return null;
		}
	}

	public Text Uwarning_Text
	{
		get
		{
			// AUTOGEN EmployeeItemViewCom.get_Uwarning_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Uwarning_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Uwarning");
				this.m_Uwarning_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_Uwarning_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Uhave_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UJobTitle_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UJobTitle_Text
	{
		get
		{
			// AUTOGEN EmployeeItemViewCom.get_UJobTitle_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UJobTitle_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Uhave/UJobTitle");
				this.m_UJobTitle_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UJobTitle_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform ULevelParent_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UMood_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UMood_Image
	{
		get
		{
			// AUTOGEN EmployeeItemViewCom.get_UMood_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UMood_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Uhave/UMood");
				this.m_UMood_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UMood_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UEmotionSlider_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UEmotionSlider_Image
	{
		get
		{
			// AUTOGEN EmployeeItemViewCom.get_UEmotionSlider_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UEmotionSlider_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Uhave/UMood/Image/UEmotionSlider");
				this.m_UEmotionSlider_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UEmotionSlider_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UEmotionValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UEmotionValue_Text
	{
		get
		{
			// AUTOGEN EmployeeItemViewCom.get_UEmotionValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UEmotionValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Uhave/UMood/UEmotionValue");
				this.m_UEmotionValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmotionValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public EmployeeItemViewCom()
	{
	}
}
