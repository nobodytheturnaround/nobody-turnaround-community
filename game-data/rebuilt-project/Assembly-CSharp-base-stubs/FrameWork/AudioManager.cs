using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

namespace FrameWork
{
	public class AudioManager : BaseManager
	{




		private bool m_envirSwitch;

		private float m_soundVolum;

		private float m_musicVolum;

		private GameObject EnvirAudioParent;

		public List<AudioSourceCtrl> sceneCtrlList;

		public List<AudioSourceCtrl> allmusicCtrlList;

		public List<AudioSourceCtrl> allsoundCtrlList;

		private bool m_ctrltoenvir;

		private bool m_ctrltoForceenvir;

		public bool isPause;

		private AudioSource musicSource;

		private AudioSource soundSource;

		private AudioSource npccontentSource;

		private GameObject AudioGameObject;

		private List<ClipInfo> cliplist;

		private List<AudioClip> LoopBgMusiclist;

		private int curbgIndex;

		public bool CtrlToEnvir
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool CtrlToForceEnvir
		{
			get
			{
				return default;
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
				return default;
			}
			set
			{
			}
		}

		public AudioSource MusicSource
		{
			get
			{
				return null;
			}
		}

		public AudioSource SoundSource
		{
			get
			{
				return null;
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

		private void PlayMusic(AudioClip clip)
		{
		}

		protected override void OnDispose()
		{
		}

		public AudioManager()
		{
		}

		private float _003CCloseMusic_003Eb__46_0()
		{
			return default;
		}

		private void _003CCloseMusic_003Eb__46_1(float x)
		{
		}

		private void _003CCloseMusic_003Eb__46_2()
		{
		}

		private void _003CPlayMusic_003Eb__51_0()
		{
		}
	}
}
