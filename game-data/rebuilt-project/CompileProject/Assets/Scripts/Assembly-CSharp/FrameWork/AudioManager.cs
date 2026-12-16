using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

namespace FrameWork
{
	public partial class AudioManager : BaseManager
	{




		internal bool m_envirSwitch;

		internal float m_soundVolum;

		internal float m_musicVolum;

		internal GameObject EnvirAudioParent;

		public List<AudioSourceCtrl> sceneCtrlList;

		public List<AudioSourceCtrl> allmusicCtrlList;

		public List<AudioSourceCtrl> allsoundCtrlList;

		internal bool m_ctrltoenvir;

		internal bool m_ctrltoForceenvir;

		public bool isPause;

		internal AudioSource musicSource;

		internal AudioSource soundSource;

		internal AudioSource npccontentSource;

		internal GameObject AudioGameObject;

		internal List<ClipInfo> cliplist;

		internal List<AudioClip> LoopBgMusiclist;

		internal int curbgIndex;

		public bool CtrlToEnvir
		{
			get
			{
				// AUTOGEN FrameWork.AudioManager.get_CtrlToEnvir
			return this.m_ctrltoenvir;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public bool CtrlToForceEnvir
		{
			get
			{
				// AUTOGEN FrameWork.AudioManager.get_CtrlToForceEnvir
			return this.m_ctrltoForceenvir;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public bool EnvirSwitch
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public float soundVolum
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public float musicVolum
		{
			get
			{
				// AUTOGEN FrameWork.AudioManager.get_musicVolum
			return this.m_musicVolum;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public AudioSource MusicSource
		{
			get
			{
				// AUTOGEN FrameWork.AudioManager.get_MusicSource
			return this.musicSource;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public AudioSource SoundSource
		{
			get
			{
				// AUTOGEN FrameWork.AudioManager.get_SoundSource
			return this.soundSource;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public void ToCloseEnvir()
		{
		}

		protected override void OnInitialize()
		{
		}

		public ETTask PreLoadAudio(string[] clipname)
		{
			return null;
		}

		public void SetEnvirAudio()
		{
			// AUTOGEN FrameWork.AudioManager.SetEnvirAudio
		UnityEngine.Transform lVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SceneManager pFVar2 = default;
		UnityEngine.GameObject pUVar5 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 != null))) && (Comma.Seq(pUVar5 = pFVar2.currentScene, pUVar5 != null))) {
			lVar4 = pUVar5.transform;
			if (lVar4 != null) {
				lVar4 = lVar4.Find("Audio");
				if (lVar4 != null) {
					pUVar5 = lVar4.gameObject;
					this.EnvirAudioParent = pUVar5;
					return;
				}
			}
		}
			// END-AUTOGEN
		}

		public AudioClip GetAudioClip(string name)
		{
			return null;
		}

		public void PlaySound(AudioClip clip)
		{
		}

		public void PlaySound(string clipname)
		{
		}

		public void AllSoundSwitch(bool isswitch = true)
		{
		}

		public void PlaySoundContent(AudioClip clip, bool isLoop = false)
		{
		}

		public void StopSoundContent()
		{
			// AUTOGEN FrameWork.AudioManager.StopSoundContent
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.npccontentSource;
		pUVar1.Stop();
		return;
			// END-AUTOGEN
		}

		public void CloseMusic()
		{
		}

		public void PlayMusic(string musicname)
		{
		}

		public void PlayMusicArray(string[] musicnamearray)
		{
		}

		public void ToPause()
		{
		}

		public void ToResume()
		{
		}

		internal void PlayMusic(AudioClip clip)
		{
		}

		protected override void OnDispose()
		{
		}

		public AudioManager()
		{
		}

		internal float _003CCloseMusic_003Eb__46_0()
		{
			return default;
		}

		internal void _003CCloseMusic_003Eb__46_1(float x)
		{
		}

		internal void _003CCloseMusic_003Eb__46_2()
		{
		}

		internal void _003CPlayMusic_003Eb__51_0()
		{
		}

		// LAMBDAGEN-BEGIN
		internal float _CloseMusic_b__46_0()
		{
			// AUTOGEN FrameWork.AudioManager._CloseMusic_b__46_0
		float fVar4 = default;
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.musicSource;
		fVar4 = (float)(((float)pUVar1.volume));
		return fVar4;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		internal void _CloseMusic_b__46_2()
		{
			// AUTOGEN FrameWork.AudioManager._CloseMusic_b__46_2
		float fVar1 = default;
		UnityEngine.AudioSource pUVar2 = default;
		pUVar2 = this.musicSource;
		if (pUVar2 != null) {
			pUVar2.clip = default;
			pUVar2 = this.musicSource;
			fVar1 = (float)(this.m_musicVolum);
			if (pUVar2 != null) {
				pUVar2.volume = fVar1;
				pUVar2 = this.musicSource;
				if (pUVar2 != null) {
					pUVar2.Stop();
					return;
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _PlayMusic_b__51_0()
		{
			// AUTOGEN FrameWork.AudioManager._PlayMusic_b__51_0
		System.Collections.Generic.List<AudioClip> pSVar2 = default;
		uint uVar1 = default;
		pSVar2 = this.LoopBgMusiclist;
		uVar1 = (uint)(this.curbgIndex);
		this.PlayMusic(pSVar2[((int)uVar1)]);
		return;
			// END-AUTOGEN
		}

		// LAMBDAGEN-END

	}
}
