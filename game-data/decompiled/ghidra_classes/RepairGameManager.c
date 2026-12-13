// ==== RepairGameManager$$ClickQuitBtn @ 180504da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ClickQuitBtn(RepairGameManager_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180504dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_GameOver.methodPtr)
            (__this,0,(__this->klass->vtable)._7_GameOver.method);
  return;
}


// ==== RepairGameManager$$End @ 180504dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__End(RepairGameManager_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180504dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_GameOver.methodPtr)
            (__this,1,(__this->klass->vtable)._7_GameOver.method);
  return;
}


// ==== RepairGameManager$$Awake @ 180565e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__Awake(RepairGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38d8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d8 = '\x01';
  }
  RepairGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== RepairGameManager$$OnDestroy @ 180565e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__OnDestroy(RepairGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c2 = '\x01';
  }
  RepairGameManager_TypeInfo->static_fields->SP = (RepairGameManager_o *)0x0;
  return;
}


// ==== RepairGameManager$$Start @ 180565f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__Start(RepairGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  RepairCamera_o *pRVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38e0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eabc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e0 = '\x01';
  }
  SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).m_Camera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    pRVar3 = (RepairCamera_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<RepairCamera>__);
    (__this->fields).cameraCtrl = pRVar3;
    pUVar2 = (__this->fields).repleceAudio;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d42f8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d42f8 = pcVar4;
      }
      (*DAT_1826d42f8)(pUVar2);
      pUVar2 = (__this->fields).bgmAudio;
      if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d42f8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d42f8 = pcVar4;
        }
        (*DAT_1826d42f8)(pUVar2);
        pUVar2 = (__this->fields).pourAudio;
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d42f8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d42f8 = pcVar4;
          }
          (*DAT_1826d42f8)(pUVar2);
          pUVar2 = (__this->fields).repleceAudio;
          if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdea0 = pcVar4;
            }
            (*DAT_1826cdea0)(pUVar2,0);
            pUVar2 = (__this->fields).bgmAudio;
            if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdea0 = pcVar4;
              }
              (*DAT_1826cdea0)(pUVar2,0);
              pUVar2 = (__this->fields).pourAudio;
              if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdea0 = pcVar4;
                }
                    /* WARNING: Could not recover jumptable at 0x000180566107. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826cdea0)(pUVar2,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$AddGameUI @ 1805661a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__AddGameUI(RepairGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c4 = '\x01';
  }
  (__this->fields).super.workID = 0xe;
  (__this->fields).super.CurUIPanelName = 0x73;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_RepairGameManager_<AddGameUI>b__5_0__;
    (act->fields).super.super.method_ptr = *Method_RepairGameManager_<AddGameUI>b__5_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x73,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$GameOver @ 1805662a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__GameOver(RepairGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  int32_t iVar3;
  PlayerDeBuffInfo_o *pPVar4;
  
  if (DAT_1826c38fd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea30 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38fd = '\x01';
  }
  if ((isWin) && ((__this->fields).achieveNumber <= (__this->fields).carNumber)) {
    if ((__this->fields).super.overState == 0) {
      iVar3 = RepairGameManager__get_Score(__this,(MethodInfo *)0x0);
      (__this->fields).super.extrawages = (float)iVar3;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar4 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar4 != (PlayerDeBuffInfo_o *)0x0) {
        (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
      }
    }
  }
  else {
    (__this->fields).super.overState = 2;
    if (!isWin) {
      (__this->fields).super.overState = 2;
    }
  }
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001805663bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== RepairGameManager$$SmallOverAction @ 1805663d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__SmallOverAction(RepairGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c38b1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eab4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b1 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$AudioStop @ 1805664a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__AudioStop(RepairGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3927 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3927 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RepairGameManager$$AudioContinue @ 180566530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__AudioContinue(RepairGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3924 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3924 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RepairGameManager$$get_IsEnable @ 1805665c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RepairGameManager__get_IsEnable(RepairGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsEnable;
}


// ==== RepairGameManager$$SetEnable @ 1805665d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__SetEnable(RepairGameManager_o *__this,bool enable,MethodInfo *method)

{
  (__this->fields)._IsEnable = enable;
  return;
}


// ==== RepairGameManager$$get_NowTime @ 1805665e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RepairGameManager__get_NowTime(RepairGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar4) + (__this->fields).startTime;
}


// ==== RepairGameManager$$get_Score @ 180566650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RepairGameManager__get_Score(RepairGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields).money.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields).money.fields.fakeValueActive;
  if ((__this->fields).money.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields).money.fields.hiddenValue ^
            (__this->fields).money.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_1805666d2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_1805666d2;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== RepairGameManager$$AddCar @ 1805666e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__AddCar(RepairGameManager_o *__this,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  RZRepairUIPanel_o *pRVar4;
  uint uVar5;
  int32_t money;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  DetectorsInst_o *pDVar9;
  int count;
  uint uVar10;
  int32_t local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c38ce == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9dc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ce = '\x01';
  }
  local_res8[0] = (__this->fields).awardCarMoney;
  uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = (__this->fields).abilityValue;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar8 = STR___________0__________1__5_27031a0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694f60(&local_58,uVar6,uVar7);
  local_38 = local_58;
  uStack_30 = uStack_50;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_38);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar8,0);
  pMVar1 = &(__this->fields).money;
  uVar8._0_4_ = (pMVar1->fields).currentCryptoKey;
  uVar8._4_4_ = (pMVar1->fields).hiddenValue;
  uStack_50._0_1_ = (__this->fields).money.fields.inited;
  uStack_50._1_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x9;
  uStack_50._4_4_ = (__this->fields).money.fields.fakeValue;
  local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)&(__this->fields).money.fields.fakeValueActive);
  local_58 = uVar8;
  if ((__this->fields).money.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar10 = 0;
  }
  else {
    local_58._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    uVar10 = uVar8._4_4_ ^ (uint)local_58;
    pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180566921;
    if ((((pDVar9->fields).isCheckMemoryModify != false) && ((char)local_48 != '\0')) &&
       (uVar10 != uStack_50._4_4_)) {
      pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180566921;
      pUVar3 = (pDVar9->fields).detectionEvent;
      if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
      }
    }
  }
  uVar10 = uVar10 + (__this->fields).abilityValue * 5 + (__this->fields).awardCarMoney;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = local_48 & 0xffffffff00000000;
  uVar5 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  local_58 = CONCAT44(uVar10 ^ uVar5,uVar5);
  pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  uVar8 = uStack_50;
  if (pDVar9 != (DetectorsInst_o *)0x0) {
    bVar2 = (pDVar9->fields).isCheckMemoryModify;
    if (bVar2 == false) {
      uVar10 = 0;
    }
    uStack_50 = CONCAT44(uVar10,(undefined4)uStack_50);
    local_48 = CONCAT71(local_48._1_7_,bVar2);
    uStack_50 = CONCAT71(uStack_50._1_7_,1);
    uVar6 = uStack_50;
    (__this->fields).money.fields.currentCryptoKey = (uint)local_58;
    (__this->fields).money.fields.hiddenValue = local_58._4_4_;
    uStack_50._1_3_ = SUB83(uVar8,1);
    (__this->fields).money.fields.inited = true;
    *(undefined3 *)&(__this->fields).money.fields.field_0x9 = uStack_50._1_3_;
    (__this->fields).money.fields.fakeValue = uVar10;
    *(undefined4 *)&(__this->fields).money.fields.fakeValueActive = (undefined4)local_48;
    count = (__this->fields).carNumber + 1;
    (__this->fields).carNumber = count;
    pRVar4 = (__this->fields).UIPanel;
    uStack_50 = uVar6;
    if (pRVar4 != (RZRepairUIPanel_o *)0x0) {
      RZRepairUIPanel__ShowTask(pRVar4,count,(__this->fields).achieveNumber,(MethodInfo *)0x0);
      pRVar4 = (__this->fields).UIPanel;
      money = RepairGameManager__get_Score(__this,(MethodInfo *)0x0);
      if (pRVar4 != (RZRepairUIPanel_o *)0x0) {
        RZRepairUIPanel__ShowAddKPIAnima
                  (pRVar4,money,(__this->fields).awardCarMoney,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180566921:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$AddSearch @ 180566930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__AddSearch(RepairGameManager_o *__this,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  undefined4 uVar3;
  RZRepairUIPanel_o *__this_00;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int32_t money;
  DetectorsInst_o *pDVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  uint local_18;
  
  pMVar1 = &(__this->fields).money;
  uVar4 = (pMVar1->fields).hiddenValue;
  uVar5 = (__this->fields).money.fields.fakeValue;
  uVar3 = *(undefined4 *)&(__this->fields).money.fields.fakeValueActive;
  if ((__this->fields).money.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_28._0_4_ = 0;
  }
  else {
    local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    local_28._0_4_ = uVar4 ^ (uint)local_28;
    pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar7 == (DetectorsInst_o *)0x0) goto LAB_180566a4c;
    if ((((pDVar7->fields).isCheckMemoryModify != false) &&
        (local_18._0_1_ = (char)uVar3, (char)local_18 != '\0')) && ((uint)local_28 != uVar5)) {
      pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar7 == (DetectorsInst_o *)0x0) goto LAB_180566a4c;
      if ((pDVar7->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke();
      }
    }
  }
  local_28._0_4_ = (uint)local_28 + (__this->fields).awardSearchMoney;
  uVar6 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  uVar8 = (uint)local_28 ^ uVar6;
  pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar7 != (DetectorsInst_o *)0x0) {
    bVar2 = (pDVar7->fields).isCheckMemoryModify;
    local_18 = (uint)bVar2;
    if (bVar2 == false) {
      local_28._0_4_ = 0;
    }
    __this_00 = (__this->fields).UIPanel;
    (__this->fields).money.fields.currentCryptoKey = uVar6;
    (__this->fields).money.fields.hiddenValue = uVar8;
    uStack_20._0_1_ = (undefined1)1;
    uStack_20._1_3_ = (undefined3)(1 >> 8);
    (__this->fields).money.fields.inited = (bool)(undefined1)uStack_20;
    *(undefined3 *)&(__this->fields).money.fields.field_0x9 = uStack_20._1_3_;
    (__this->fields).money.fields.fakeValue = (uint)local_28;
    *(uint *)&(__this->fields).money.fields.fakeValueActive = local_18;
    money = RepairGameManager__get_Score(__this,(MethodInfo *)0x0);
    if (__this_00 != (RZRepairUIPanel_o *)0x0) {
      RZRepairUIPanel__ShowAddKPIAnima
                (__this_00,money,(__this->fields).awardSearchMoney,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180566a4c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$get_BaseWages @ 180566a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RepairGameManager__get_BaseWages(RepairGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  int32_t iVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3908 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ead0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ead4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3908 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).workStartConfigDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) {
    lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar3,(__this->fields).super.workID);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar4->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
      iVar5 = PlayerDataSystem__GetSmallGameProficiency
                        (__this_00,(__this->fields).super.workID,(MethodInfo *)0x0);
      if (lVar6 != 0) {
        return ((float)iVar5 - DAT_182365f50) * (float)*(int *)(lVar6 + 0x70) * DAT_182365cc4 +
               (float)*(int *)(lVar6 + 0x70);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$DelayStart @ 180566b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__DelayStart(RepairGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  FMColor_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  System_Single_array *pSVar5;
  UnityEngine_Camera_o *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Text_array *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar11;
  Il2CppClass *pIVar12;
  Il2CppClass *pIVar13;
  void *pvVar14;
  float fVar15;
  undefined8 *puVar16;
  char cVar17;
  int32_t iVar18;
  longlong *plVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  longlong lVar22;
  Il2CppObject *pIVar23;
  System_String_o *pSVar24;
  undefined8 uVar25;
  System_Single_array *pSVar26;
  code *pcVar27;
  RepairCamera_o *pRVar28;
  RZRepairUIPanel_o *pRVar29;
  longlong lVar30;
  longlong *plVar31;
  Il2CppObject *pIVar32;
  undefined8 uVar33;
  uint uVar34;
  float fVar35;
  float fVar36;
  float local_res8 [2];
  undefined8 local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  System_Object_array *local_60;
  
  if (DAT_1826c389c == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c389c = '\x01';
  }
  pFVar2 = (__this->fields).super.fM;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RZInsert_TypeInfo);
  }
  if (pFVar2 != (FMColor_o *)0x0) {
    (pFVar2->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
    pFVar2 = (__this->fields).super.fM;
    if (pFVar2 != (FMColor_o *)0x0) {
      (pFVar2->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_00 = (pFVar4->fields).GetPlayerDataSystem,
            __this_00 != (PlayerDataSystem_o *)0x0)) {
        iVar18 = PlayerDataSystem__GetAbilityValue(__this_00,0x40b,(MethodInfo *)0x0);
        (__this->fields).abilityValue = iVar18;
        (__this->fields).showMouse = false;
        (__this->fields).isCreate = false;
        (__this->fields).carNumber = 0;
        plVar19 = (longlong *)FUN_18010dcc0(string___TypeInfo,2);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
        {
          iVar18 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar4,(MethodInfo *)0x0);
          (__this->fields).zhili = iVar18;
          (__this->fields).gameTime = (float)(iVar18 * 6) + DAT_1823666ec;
          if (iVar18 < 10) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if (pSVar21 == (System_Object_array *)0x0) goto LAB_180567f26;
            if ((STR______________0_________1___27034e8 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR______________0_________1___27034e8,
                                       (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((int)pSVar21->max_length == 0) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            pSVar21->m_Items[0] = STR______________0_________1___27034e8;
            local_res8[0] = (float)((__this->fields).zhili * 6);
            pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if ((pIVar23 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((uint)pSVar21->max_length < 2) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            pSVar21->m_Items[1] = pIVar23;
            local_res8[0] = (float)(((__this->fields).zhili + 1) * 6);
            pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if ((pIVar23 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((uint)pSVar21->max_length < 3) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            pSVar21->m_Items[2] = pIVar23;
            if ((pLVar20 == (LanguageTools_o *)0x0) ||
               (pSVar24 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
               plVar19 == (longlong *)0x0)) goto LAB_180567f26;
            if ((pSVar24 != (System_String_o *)0x0) &&
               (lVar22 = FUN_18011e180(pSVar24), lVar22 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((int)plVar19[3] == 0) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
          }
          else {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar21 == (System_Object_array *)0x0) goto LAB_180567f26;
            if ((STR______________0___2703aa0 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR______________0___2703aa0,
                                       (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((int)pSVar21->max_length == 0) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            pSVar21->m_Items[0] = STR______________0___2703aa0;
            local_res8[0] = (float)((__this->fields).zhili * 6);
            pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if ((pIVar23 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((uint)pSVar21->max_length < 2) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            pSVar21->m_Items[1] = pIVar23;
            if ((pLVar20 == (LanguageTools_o *)0x0) ||
               (pSVar24 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
               plVar19 == (longlong *)0x0)) goto LAB_180567f26;
            if ((pSVar24 != (System_String_o *)0x0) &&
               (lVar22 = FUN_18011e180(pSVar24), lVar22 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((int)plVar19[3] == 0) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
          }
          plVar19[4] = (longlong)pSVar24;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            iVar18 = FrameWork_PlayerManager__get_physiqueLevel(pFVar4,(MethodInfo *)0x0);
            if (iVar18 < 10) {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
              if (pSVar21 == (System_Object_array *)0x0) goto LAB_180567f26;
              if ((STR_________________0_________1___2702e78 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(STR_________________0_________1___2702e78,
                                         (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0))
              {
                uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              if ((int)pSVar21->max_length == 0) {
                uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              pSVar21->m_Items[0] = STR_________________0_________1___2702e78;
              uVar33 = STR_F0_27327c8;
              uVar25 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              fVar36 = (float)iVar18 * DAT_182365d18;
              pIVar23 = (Il2CppObject *)
                        System_Number__FormatSingle(fVar36 * DAT_1823666f8,uVar33,uVar25,0);
              if ((pIVar23 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class),
                 lVar22 == 0)) {
                uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              if ((uint)pSVar21->max_length < 2) {
                uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              pSVar21->m_Items[1] = pIVar23;
              System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar23 = (Il2CppObject *)System_Number__FormatSingle();
              if ((pIVar23 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class),
                 lVar22 == 0)) {
                uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              if ((uint)pSVar21->max_length < 3) {
                uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              pSVar21->m_Items[2] = pIVar23;
              if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_180567f26;
              pSVar24 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
              if ((pSVar24 != (System_String_o *)0x0) &&
                 (lVar22 = FUN_18011e180(pSVar24,*(undefined8 *)(*plVar19 + 0x40)), lVar22 == 0)) {
                uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              if (*(uint *)(plVar19 + 3) < 2) {
                uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
            }
            else {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              if (pSVar21 == (System_Object_array *)0x0) goto LAB_180567f26;
              if ((STR_________________0___2702f50 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(STR_________________0___2702f50,
                                         (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0))
              {
                uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              if ((int)pSVar21->max_length == 0) {
                uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              pSVar21->m_Items[0] = STR_________________0___2702f50;
              fVar36 = (float)iVar18 * DAT_182365d18;
              System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar23 = (Il2CppObject *)System_Number__FormatSingle();
              if ((pIVar23 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class),
                 lVar22 == 0)) {
                uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              if ((uint)pSVar21->max_length < 2) {
                uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              pSVar21->m_Items[1] = pIVar23;
              if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_180567f26;
              pSVar24 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
              if ((pSVar24 != (System_String_o *)0x0) &&
                 (lVar22 = FUN_18011e180(pSVar24,*(undefined8 *)(*plVar19 + 0x40)), lVar22 == 0)) {
                uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
              if (*(uint *)(plVar19 + 3) < 2) {
                uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar33,0);
              }
            }
            plVar19[5] = (longlong)pSVar24;
            pSVar26 = (__this->fields).progressSpeeds;
            if (pSVar26 != (System_Single_array *)0x0) {
              pSVar26 = (System_Single_array *)
                        FUN_18010dcc0(float___TypeInfo,(int)pSVar26->max_length);
              (__this->fields).fiexdProgressSpeeds = pSVar26;
              fVar15 = DAT_182365f50;
              uVar34 = 0;
              pSVar26 = (__this->fields).progressSpeeds;
              while (pSVar26 != (System_Single_array *)0x0) {
                if ((int)pSVar26->max_length <= (int)uVar34) {
                  pUVar6 = (__this->fields).m_Camera;
                  if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar27 == (code *)0x0) {
                        uVar33 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar33,0);
                      }
                      DAT_1826cdc30 = pcVar27;
                    }
                    lVar22 = (*DAT_1826cdc30)(pUVar6);
                    if (lVar22 != 0) {
                      if (DAT_1826cabe8 == (code *)0x0) {
                        pcVar27 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                        if (pcVar27 == (code *)0x0) {
                          uVar33 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar33,0);
                        }
                        DAT_1826cabe8 = pcVar27;
                      }
                      lVar22 = (*DAT_1826cabe8)(lVar22);
                      if (lVar22 != 0) {
                        pRVar28 = (RepairCamera_o *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar22,
                                             Method_UnityEngine_Component_GetComponent<RepairCamera>__
                                            );
                        (__this->fields).cameraCtrl = pRVar28;
                        if (pRVar28 != (RepairCamera_o *)0x0) {
                          if (DAT_1826c3875 == '\0') {
                            local_98 = 0;
                            local_90 = 0;
                            local_88 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8f8 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8fc +
                                           DAT_1826bf490),&local_98);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c3875 = '\x01';
                          }
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()"
                                                           );
                            if (pcVar27 == (code *)0x0) {
                              uVar33 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar33,0);
                            }
                            DAT_1826cdc30 = pcVar27;
                          }
                          lVar22 = (*DAT_1826cdc30)(pRVar28);
                          if (lVar22 != 0) {
                            local_98 = 0;
                            local_90 = local_90 & 0xffffffff00000000;
                            if (DAT_1826cb250 == (code *)0x0) {
                              pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar27 == (code *)0x0) {
                                uVar33 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar33,0);
                              }
                              DAT_1826cb250 = pcVar27;
                            }
                            (*DAT_1826cb250)(lVar22,&local_98);
                            (pRVar28->fields).initialPos.fields.x = (float)(undefined4)local_98;
                            (pRVar28->fields).initialPos.fields.y = (float)local_98._4_4_;
                            (pRVar28->fields).initialPos.fields.z = (float)local_90;
                            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050(UnityEngine_Vector3_TypeInfo);
                            }
                            if (DAT_1826d21d3 == '\0') {
                              local_78 = 0;
                              local_70 = 0;
                              local_68 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bf8 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bfc +
                                             DAT_1826bf490),&local_78);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826d21d3 = '\x01';
                            }
                            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050(UnityEngine_Vector3_TypeInfo);
                            }
                            pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
                            fVar36 = (pUVar7->zeroVector).fields.y;
                            (pRVar28->fields).initialAge.fields.x = (pUVar7->zeroVector).fields.x;
                            (pRVar28->fields).initialAge.fields.y = fVar36;
                            (pRVar28->fields).initialAge.fields.z = (pUVar7->zeroVector).fields.z;
                            (pRVar28->fields).___ = 0.0;
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                               (__this_01 = (pFVar3->fields).m_UIManager,
                               __this_01 != (FrameWork_UIManager_o *)0x0)) {
                              pRVar29 = (RZRepairUIPanel_o *)
                                        FrameWork_UIManager__GetPanel<TransitionPanel>
                                                  (__this_01,0x73,
                                                                                                      
                                                  Method_FrameWork_UIManager_GetPanel<RZRepairUIPanel>__
                                                  );
                              (__this->fields).UIPanel = pRVar29;
                              if (pRVar29 != (RZRepairUIPanel_o *)0x0) {
                                SmallBaseManager__ShowSmallWorkTool
                                          ((pRVar29->fields).tooltipsObj,
                                           (__this->fields).super.workID,(MethodInfo *)0x0);
                                pRVar29 = (__this->fields).UIPanel;
                                fVar36 = (__this->fields).gameTime;
                                if (pRVar29 != (RZRepairUIPanel_o *)0x0) {
                                  if (DAT_1826c5530 == '\0') {
                                    local_78 = 0;
                                    local_70 = 0;
                                    local_68 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x3c1f0 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x3c1f4 + DAT_1826bf490),&local_78);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c5530 = '\x01';
                                  }
                                  pUVar8 = (pRVar29->fields).countdownText;
                                  local_res8[0] = fVar36;
                                  uVar33 = FUN_18011de60(float_TypeInfo,local_res8);
                                  lVar22 = STR__0_N0__271ac18;
                                  if (DAT_1826cd70c == '\0') {
                                    local_78 = 0;
                                    local_70 = 0;
                                    local_68 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x38138 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x3813c + DAT_1826bf490),&local_78);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826cd70c = '\x01';
                                  }
                                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050(System_ParamsArray_TypeInfo);
                                  }
                                  pSVar21 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
                                  if (DAT_1826c7ae1 == '\0') {
                                    local_78 = 0;
                                    local_70 = 0;
                                    local_68 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x48448 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x4844c + DAT_1826bf490),&local_78);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c7ae1 = '\x01';
                                  }
                                  if (lVar22 == 0) {
                                    uVar33 = thunk_FUN_18011e230(
                                                  System_ArgumentNullException_TypeInfo);
                                    System_ArgumentNullException___ctor(uVar33,STR_format_271c428,0)
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar33,Method_System_String_FormatHelper__);
                                  }
                                  if ((pSVar21 != (System_Object_array *)0x0) &&
                                     (lVar30 = System_Text_StringBuilderCache__Acquire
                                                         (*(int *)(lVar22 + 0x10) +
                                                          (int)pSVar21->max_length * 8,0),
                                     lVar30 != 0)) {
                                    local_70 = 0;
                                    local_68 = 0;
                                    local_78 = uVar33;
                                    local_60 = pSVar21;
                                    plVar31 = (longlong *)
                                              System_Text_StringBuilder__AppendFormatHelper
                                                        (lVar30,0,lVar22,&local_78,0);
                                    if (plVar31 != (longlong *)0x0) {
                                      uVar33 = (**(code **)(*plVar31 + 0x160))
                                                         (plVar31,*(undefined8 *)(*plVar31 + 0x168))
                                      ;
                                      System_Text_StringBuilderCache__Release(plVar31,0);
                                      if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar8,uVar33,
                                                   (pUVar8->klass->vtable)._75_set_text.method);
                                        pRVar29 = (__this->fields).UIPanel;
                                        if (pRVar29 != (RZRepairUIPanel_o *)0x0) {
                                          RZRepairUIPanel__ShowTask
                                                    (pRVar29,(__this->fields).carNumber,
                                                     (__this->fields).achieveNumber,
                                                     (MethodInfo *)0x0);
                                          pRVar29 = (__this->fields).UIPanel;
                                          if (*(uint *)(plVar19 + 3) == 0) {
                                            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar33,0);
                                          }
                                          if (*(uint *)(plVar19 + 3) < 2) {
                                            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar33,0);
                                          }
                                          if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                             (pUVar9 = (pRVar29->fields).ExplainTexts,
                                             pUVar9 != (UnityEngine_UI_Text_array *)0x0)) {
                                            if ((int)pUVar9->max_length == 0) {
                                              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar33,0);
                                            }
                                            pUVar8 = pUVar9->m_Items[0];
                                            if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                                              (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar8,plVar19[4],
                                                         (pUVar8->klass->vtable)._75_set_text.method
                                                        );
                                              pUVar9 = (pRVar29->fields).ExplainTexts;
                                              if (pUVar9 != (UnityEngine_UI_Text_array *)0x0) {
                                                if ((uint)pUVar9->max_length < 2) {
                                                  uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar33,0);
                                                }
                                                if (pUVar9->m_Items[1] !=
                                                    (UnityEngine_UI_Text_o *)0x0) {
                                                  (*(pUVar9->m_Items[1]->klass->vtable)._75_set_text
                                                    .methodPtr)();
                                                  pRVar29 = (__this->fields).UIPanel;
                                                  if (pRVar29 != (RZRepairUIPanel_o *)0x0) {
                                                    RZRepairUIPanel__SetTrans
                                                              (pRVar29,false,(MethodInfo *)0x0);
                                                    pRVar29 = (__this->fields).UIPanel;
                                                    if (((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                        (pUVar10 = (pRVar29->fields).CloseBtn,
                                                        pUVar10 != (UnityEngine_UI_Button_o *)0x0))
                                                       && (pUVar11 = (pUVar10->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pRVar29 = (__this->fields).UIPanel;
                                                  if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                     (pUVar10 = (pRVar29->fields).CloseBtn,
                                                     pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar16 = 
                                                  Method_RepairGameManager_ClickQuitHideBall__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_RepairGameManager_ClickQuitHideBall__
                                                  ;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar16;
                                                  *(RepairGameManager_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar22,0);
                                                    pRVar29 = (__this->fields).UIPanel;
                                                    if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                       (pUVar10 = (pRVar29->fields).CloseBtn,
                                                       pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826cda70 = pcVar27;
                                                  }
                                                  lVar22 = (*DAT_1826cda70)(pUVar10);
                                                  if (lVar22 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar27;
                                                  }
                                                  (*DAT_1826ccce0)(lVar22,0);
                                                  pRVar29 = (__this->fields).UIPanel;
                                                  if (((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                      (pUVar10 = (pRVar29->fields).GuideCloseBtn,
                                                      pUVar10 != (UnityEngine_UI_Button_o *)0x0)) &&
                                                     (pUVar11 = (pUVar10->fields).m_OnClick,
                                                     pUVar11 !=
                                                     (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pRVar29 = (__this->fields).UIPanel;
                                                  if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                     (pUVar10 = (pRVar29->fields).GuideCloseBtn,
                                                     pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar16 = 
                                                  Method_RepairGameManager_ClickGuideCloseButton__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *
                                                  Method_RepairGameManager_ClickGuideCloseButton__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar16;
                                                  *(RepairGameManager_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar22);
                                                    pRVar29 = (__this->fields).UIPanel;
                                                    if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                       (pUVar10 = (pRVar29->fields).GuideCloseBtn,
                                                       pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar27;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(pUVar10);
                                                  if (lVar22 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826cac48 = pcVar27;
                                                  }
                                                  lVar22 = (*DAT_1826cac48)(lVar22,0);
                                                  if (lVar22 != 0) {
                                                    plVar19 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar20 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar21 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  pIVar23 = STR______2711210;
                                                  if (pSVar21 != (System_Object_array *)0x0) {
                                                    if (STR______2711210 != (Il2CppObject *)0x0) {
                                                      pIVar12 = (((pSVar21->obj).klass)->_1).
                                                                element_class;
                                                      pIVar13 = STR______2711210->klass;
                                                      cVar17 = FUN_180110520(pIVar12,pIVar13);
                                                      if (cVar17 == '\0') {
                                                        if (((pIVar13->_2).bitflags2 & 8) == 0) {
LAB_18056823c:
                                                          uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar33,0);
                                                        }
                                                        if (((((((pIVar12->_2).flags & 0x20) == 0)
                                                              && (cVar17 = *(char *)((longlong)
                                                                                     &(pIVar12->_1).
                                                                                      byval_arg.bits
                                                                                    + 2),
                                                                 cVar17 != '\x13')) &&
                                                             (cVar17 != '\x1e')) ||
                                                            ((pvVar14 = (pIVar12->_1).interopData,
                                                             pvVar14 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar14 + 0x28) == 0))))
                                                           || (lVar22 = FUN_180137c50(pIVar23),
                                                              lVar22 == 0)) {
                                                          pIVar32 = (Il2CppObject *)0x0;
                                                          if (pIVar12 == DAT_1826be1d8) {
                                                            pIVar32 = pIVar23;
                                                          }
                                                          if (pIVar32 == (Il2CppObject *)0x0)
                                                          goto LAB_18056823c;
                                                        }
                                                      }
                                                    }
                                                    if ((int)pSVar21->max_length == 0) {
                                                      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar33,0);
                                                    }
                                                    pSVar21->m_Items[0] = STR______2711210;
                                                    if ((pLVar20 != (LanguageTools_o *)0x0) &&
                                                       (pSVar24 = LanguageTools__GetLanguage
                                                                            (pLVar20,pSVar21,
                                                                             (MethodInfo *)0x0),
                                                       plVar19 != (longlong *)0x0)) {
                                                      (**(code **)(*plVar19 + 0x5e0))
                                                                (plVar19,pSVar24,
                                                                 *(undefined8 *)(*plVar19 + 0x5e8));
                                                      pRVar29 = (__this->fields).UIPanel;
                                                      if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                         ((pUVar10 = (pRVar29->fields).HelpBtn,
                                                          pUVar10 != (UnityEngine_UI_Button_o *)0x0
                                                          && (pUVar11 = (pUVar10->fields).m_OnClick,
                                                             pUVar11 !=
                                                             (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pRVar29 = (__this->fields).UIPanel;
                                                  if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                     (pUVar10 = (pRVar29->fields).HelpBtn,
                                                     pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar16 = 
                                                  Method_RepairGameManager_ClickHelpButton__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_RepairGameManager_ClickHelpButton__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar16;
                                                  *(RepairGameManager_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar22,0);
                                                    pRVar29 = (__this->fields).UIPanel;
                                                    if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                       (pUVar10 = (pRVar29->fields).HelpBtn,
                                                       pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar27;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(pUVar10);
                                                  if (lVar22 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar27;
                                                  }
                                                  lVar22 = (*DAT_1826cabe8)(lVar22);
                                                  if (lVar22 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826cda70 = pcVar27;
                                                  }
                                                  lVar22 = (*DAT_1826cda70)(lVar22);
                                                  if (lVar22 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar27 == (code *)0x0) {
                                                    uVar33 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar33,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar27;
                                                  }
                                                  (*DAT_1826ccce0)(lVar22,0);
                                                  pRVar29 = (__this->fields).UIPanel;
                                                  if (((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                      (pUVar10 = (pRVar29->fields).CFButton,
                                                      pUVar10 != (UnityEngine_UI_Button_o *)0x0)) &&
                                                     (pUVar11 = (pUVar10->fields).m_OnClick,
                                                     pUVar11 !=
                                                     (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pRVar29 = (__this->fields).UIPanel;
                                                  if ((pRVar29 != (RZRepairUIPanel_o *)0x0) &&
                                                     (pUVar10 = (pRVar29->fields).CFButton,
                                                     pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar16 = 
                                                  Method_RepairGameManager_OnClickCFButton__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_RepairGameManager_OnClickCFButton__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar16;
                                                  *(RepairGameManager_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar22,0);
                                                    RepairGameManager__ToolsInit
                                                              (__this,(MethodInfo *)0x0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                if (pSVar26 == (System_Single_array *)0x0) break;
                if ((uint)pSVar26->max_length <= uVar34) {
                  uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar33,0);
                }
                pSVar26->m_Items[(int)uVar34] = (fVar36 + fVar15) * pSVar26->m_Items[(int)uVar34];
                pSVar26 = (__this->fields).fiexdProgressSpeeds;
                pSVar5 = (__this->fields).progressSpeeds;
                if (pSVar5 == (System_Single_array *)0x0) break;
                if ((uint)pSVar5->max_length <= uVar34) {
                  uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar33,0);
                }
                fVar1 = pSVar5->m_Items[(int)uVar34];
                if (DAT_1826cab38 == (code *)0x0) {
                  pcVar27 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
                  if (pcVar27 == (code *)0x0) {
                    uVar33 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar33,0);
                  }
                  DAT_1826cab38 = pcVar27;
                }
                fVar35 = (float)(*DAT_1826cab38)();
                if (pSVar26 == (System_Single_array *)0x0) break;
                if ((uint)pSVar26->max_length <= uVar34) {
                  uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar33,0);
                }
                pSVar26->m_Items[(int)uVar34] = fVar35 * fVar1;
                uVar34 = uVar34 + 1;
                pSVar26 = (__this->fields).progressSpeeds;
              }
            }
          }
        }
      }
    }
  }
LAB_180567f26:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$ClickQuitHideBall @ 1805682b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ClickQuitHideBall(RepairGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3877 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea18 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3877 = '\x01';
  }
  RepairGameManager__OnStop(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RepairGameManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_RepairGameManager_ClickQuitBtn__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RepairGameManager_OnContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_RepairGameManager_OnContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$ClickHelpButton @ 180568580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ClickHelpButton(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826c38c0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c0 = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZRepairUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields).UIPanel;
            if ((pRVar1 != (RZRepairUIPanel_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    RepairGameManager__OnStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).UIPanel;
                    if (((pRVar1 != (RZRepairUIPanel_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields).UIPanel;
                      if ((pRVar1 != (RZRepairUIPanel_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_RepairGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_RepairGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(RepairGameManager_o **)(lVar6 + 0x20) = __this;
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$ClickHelpGuideCloseButtn @ 1805689a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ClickHelpGuideCloseButtn(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZRepairUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4);
          RepairGameManager__OnContinue(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$ClickGuideCloseButton @ 180568b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ClickGuideCloseButton(RepairGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZRepairUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  RepairCamera_o *pRVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *objs;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  
  if (DAT_1826c389f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c389f = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZRepairUIPanel_o *)0x0) {
        RZRepairUIPanel__SetTrans(pRVar2,true,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).UIPanel;
        if ((pRVar2 != (RZRepairUIPanel_o *)0x0) &&
           (pUVar3 = (pRVar2->fields).GuideCloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(pUVar3);
          if (lVar8 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cabe8 = pcVar7;
            }
            lVar8 = (*DAT_1826cabe8)(lVar8);
            if (lVar8 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cda70 = pcVar7;
              }
              lVar8 = (*DAT_1826cda70)(lVar8);
              if (lVar8 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(lVar8,0);
                pRVar4 = (__this->fields).cameraCtrl;
                if (pRVar4 != (RepairCamera_o *)0x0) {
                  (pRVar4->fields).IsUpdate = true;
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar5->fields).m_UIManager;
                    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar6 = Method_RepairGameManager_GameStart__;
                    pIVar9[1].klass = (Il2CppClass *)*Method_RepairGameManager_GameStart__;
                    pIVar9[2].monitor = puVar6;
                    pIVar9[2].klass = (Il2CppClass *)__this;
                    if (objs != (System_Object_array *)0x0) {
                      lVar8 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
                      if (lVar8 == 0) {
                        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar10,0);
                      }
                      if ((int)objs->max_length == 0) {
                        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar10,0);
                      }
                      objs->m_Items[0] = pIVar9;
                      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                        FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$ToolsInit @ 180568e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ToolsInit(RepairGameManager_o *__this,MethodInfo *method)

{
  int32_t cnt;
  RZRepairUIPanel_o *pRVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  UnityEngine_Transform_o *targrt;
  System_Collections_Generic_List_Transform__o *pSVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  
  if (DAT_1826c389e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eac0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c389e = '\x01';
  }
  uVar6 = 0;
  pSVar5 = (__this->fields).PropTools;
  if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) {
LAB_180569039:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = 0x20;
LAB_180568eb0:
  if ((int)uVar6 < (pSVar5->fields)._size) {
    iVar7 = 0;
    do {
      pSVar5 = (__this->fields).PropTools;
      if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_180569039;
      if ((uint)(pSVar5->fields)._size <= uVar6) {
LAB_180569031:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (*(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar8 + -0x20) == 0)
      goto LAB_180569039;
      iVar3 = UnityEngine_Transform__get_childCount();
      pSVar5 = (__this->fields).PropTools;
      if (iVar3 <= iVar7) goto LAB_180568fec;
      if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_180569039;
      if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_180569031;
      lVar4 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar8 + -0x20);
      if ((lVar4 == 0) || (lVar4 = UnityEngine_Transform__GetChild(lVar4,iVar7), lVar4 == 0))
      goto LAB_180569039;
      lVar4 = UnityEngine_Component__GetComponent<Renderer>(lVar4);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality();
      if (cVar2 != '\0') {
        if (lVar4 == 0) goto LAB_180569039;
        if (*(char *)(lVar4 + 0x30) != '\0') {
          pRVar1 = (__this->fields).UIPanel;
          cnt = *(int32_t *)(lVar4 + 0x20);
          targrt = (UnityEngine_Transform_o *)
                   TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar4,0);
          if (pRVar1 == (RZRepairUIPanel_o *)0x0) goto LAB_180569039;
          RZRepairUIPanel__CreateTool
                    (pRVar1,cnt,targrt,(__this->fields).m_Camera,
                     (UnityEngine_Vector2_o)*(UnityEngine_Vector2_Fields *)(lVar4 + 0x34),
                     (MethodInfo *)0x0);
        }
      }
      iVar7 = iVar7 + 1;
    } while( true );
  }
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZRepairUIPanel_o *)0x0) {
    RZRepairUIPanel__ShowTool(pRVar1,false,(MethodInfo *)0x0);
    return;
  }
  goto LAB_180569039;
LAB_180568fec:
  uVar6 = uVar6 + 1;
  lVar8 = lVar8 + 8;
  if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_180569039;
  goto LAB_180568eb0;
}


// ==== RepairGameManager$$PropsInit @ 180569040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__PropsInit(RepairGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RepairGameManager_o *pRVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_Transform_array *pUVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b8 = '\x01';
  }
  uVar9 = 0;
  pUVar8 = (__this->fields).Props;
  if (pUVar8 != (UnityEngine_Transform_array *)0x0) {
    while( true ) {
      if ((int)pUVar8->max_length <= (int)uVar9) {
        return;
      }
      if (pUVar8 == (UnityEngine_Transform_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar1 = pUVar8->m_Items[(int)uVar9];
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar1);
      if ((lVar5 == 0) ||
         (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar5,Method_UnityEngine_GameObject_GetComponent<RepairPropCom>__),
         lVar5 == 0)) break;
      if (DAT_1826c38e2 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eae0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eae4 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c38e2 = '\x01';
      }
      *(undefined1 *)(lVar5 + 0x28) = 0;
      *(undefined4 *)(lVar5 + 0x24) = 0;
      pRVar2 = RepairGameManager_TypeInfo->static_fields->SP;
      if ((pRVar2 == (RepairGameManager_o *)0x0) ||
         (pSVar3 = (pRVar2->fields).fiexdProgressSpeeds, pSVar3 == (System_Single_array *)0x0))
      break;
      if ((uint)pSVar3->max_length <= *(uint *)(lVar5 + 0x20)) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      *(float *)(lVar5 + 0x2c) = pSVar3->m_Items[(int)*(uint *)(lVar5 + 0x20)];
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar6 = (*DAT_1826cda70)(lVar5);
      if (lVar6 == 0) break;
      uVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar6,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
      *(undefined8 *)(lVar5 + 0x18) = uVar7;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      uVar9 = uVar9 + 1;
      pUVar8 = (__this->fields).Props;
      if (pUVar8 == (UnityEngine_Transform_array *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$PropsReset @ 180569340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__PropsReset(RepairGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  longlong lVar3;
  UnityEngine_Transform_o *trans;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3897 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c3897 = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).PropTools;
  if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) {
LAB_1805694e1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = 0x20;
LAB_1805693d0:
  if ((pSVar2->fields)._size <= (int)uVar4) {
    return;
  }
  iVar5 = 0;
  do {
    pSVar2 = (__this->fields).PropTools;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1805694e1;
    if ((uint)(pSVar2->fields)._size <= uVar4) {
LAB_1805694d9:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar6 + -0x20);
    if (lVar3 == 0) goto LAB_1805694e1;
    iVar1 = UnityEngine_Transform__get_childCount(lVar3,0);
    pSVar2 = (__this->fields).PropTools;
    if (iVar1 <= iVar5) break;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1805694e1;
    if ((uint)(pSVar2->fields)._size <= uVar4) goto LAB_1805694d9;
    lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar6 + -0x20);
    if ((lVar3 == 0) || (lVar3 = UnityEngine_Transform__GetChild(lVar3,iVar5,0), lVar3 == 0))
    goto LAB_1805694e1;
    lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar3,0);
    if (lVar3 == 0) goto LAB_1805694e1;
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    pSVar2 = (__this->fields).PropTools;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1805694e1;
    if ((uint)(pSVar2->fields)._size <= uVar4) goto LAB_1805694d9;
    lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar6 + -0x20);
    if (lVar3 == 0) goto LAB_1805694e1;
    trans = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(lVar3,iVar5,0);
    RepairGameManager__HideMeshReneder(__this,trans,true,(MethodInfo *)0x0);
    iVar5 = iVar5 + 1;
  } while( true );
  uVar4 = uVar4 + 1;
  lVar6 = lVar6 + 8;
  if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1805694e1;
  goto LAB_1805693d0;
}


// ==== RepairGameManager$$SetEmitters @ 1805694f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__SetEmitters
               (RepairGameManager_o *__this,Obi_ObiParticleRenderer_array *rens,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ad = '\x01';
  }
  pUVar1 = (__this->fields).m_Camera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<ObiFluidRenderer>__);
    if (lVar2 != 0) {
      *(Obi_ObiParticleRenderer_array **)(lVar2 + 0x18) = rens;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$ShowTopUISmallGameSettlementTip @ 180569590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ShowTopUISmallGameSettlementTip
               (RepairGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  int32_t local_res8 [2];
  
  if (DAT_1826c38db == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaa8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38db = '\x01';
  }
  pUVar1 = (__this->fields).bgmAudio;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1);
    pUVar1 = (__this->fields).repleceAudio;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar1);
      RepairGameManager__OnStop(__this,(MethodInfo *)0x0);
      pIVar5 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pIVar5,Method_System_Collections_Generic_List<string>__ctor__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((STR__________0___2703540 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR__________0___2703540,(((pSVar6->obj).klass)->_1).element_class
                                 ), lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar6->m_Items[0] = STR__________0___2703540;
        local_res8[0] = (__this->fields).carNumber;
        pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar8,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pSVar6->max_length < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar6->m_Items[1] = pIVar8;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar9 = LanguageTools__GetLanguage(__this_01,pSVar6,(MethodInfo *)0x0),
           pIVar5 != (Il2CppObject *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar5,pSVar9,Method_System_Collections_Generic_List<string>_Add__);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_UIManager;
            pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar6 != (System_Object_array *)0x0) {
              lVar7 = FUN_18011e180(pIVar5,(((pSVar6->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar6->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar6->m_Items[0] = pIVar5;
              pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar3 = Method_RepairGameManager_End__;
              pIVar5[1].klass = (Il2CppClass *)*Method_RepairGameManager_End__;
              pIVar5[2].monitor = puVar3;
              pIVar5[2].klass = (Il2CppClass *)__this;
              lVar7 = FUN_18011e180(pIVar5,(((pSVar6->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)pSVar6->max_length < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar6->m_Items[1] = pIVar5;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar6,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$StopTimeUI @ 180569940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__StopTimeUI(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *pRVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 == (RZRepairUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar1->fields).isTime = false;
  pcVar2 = DAT_1826cb258;
  (__this->fields)._IsEnable = false;
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*pcVar2)();
  (__this->fields).ftime = fVar4;
  return;
}


// ==== RepairGameManager$$ContinueTimeUI @ 1805699c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__ContinueTimeUI(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZRepairUIPanel_o *)0x0) {
    (pRVar1->fields).isTime = true;
    (__this->fields)._IsEnable = true;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb258 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb258)();
    (__this->fields).startTime = (__this->fields).startTime + (fVar5 - (__this->fields).ftime);
    if (DAT_1826c3924 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9e8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9ec + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3924 = '\x01';
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$OnStop @ 180569ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__OnStop(RepairGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_AudioSource_o *pUVar2;
  RepairCamera_o *pRVar3;
  RZRepairUIPanel_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  
  if (DAT_1826c38bc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea78 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38bc = '\x01';
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cde10 = pcVar4;
  }
  (*DAT_1826cde10)(1);
  RepairGameManager__StopTimeUI(__this,(MethodInfo *)0x0);
  if (DAT_1826c3927 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3927 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).bgmAudio;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d42f8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d42f8 = pcVar4;
      }
      (*DAT_1826d42f8)(pUVar2);
      pRVar3 = (__this->fields).cameraCtrl;
      if (pRVar3 != (RepairCamera_o *)0x0) {
        (__this->fields).isCamera = (pRVar3->fields).IsUpdate;
        (pRVar3->fields).IsUpdate = false;
        if ((__this->fields).isCreate != false) {
          if ((__this->fields).reCom == (RepairCarCtrl_o *)0x0) goto LAB_180569cf4;
          lVar5 = UnityEngine_Component__GetComponent<Renderer>();
          if (lVar5 == 0) goto LAB_180569cf4;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdea0 = pcVar4;
          }
          (*DAT_1826cdea0)(lVar5);
        }
        fVar7 = RepairGameManager__get_NowTime(__this,(MethodInfo *)0x0);
        if (fVar7 < DAT_182366598) {
          __this_01 = (__this->fields).UIPanel;
          if (__this_01 == (RZRepairUIPanel_o *)0x0) goto LAB_180569cf4;
          RZRepairUIPanel__SetCountDownAnimaCom(__this_01,false,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_180569cf4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$OnContinue @ 180569d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__OnContinue(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_AudioSource_o *pUVar3;
  RepairCamera_o *pRVar4;
  RepairCarCtrl_o *pRVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  float fVar9;
  
  if (DAT_1826c3911 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea68 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3911 = '\x01';
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cde10 = pcVar6;
  }
  (*DAT_1826cde10)(0);
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZRepairUIPanel_o *)0x0) {
    (pRVar1->fields).isTime = true;
    (__this->fields)._IsEnable = true;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb258 = pcVar6;
    }
    fVar9 = (float)(*DAT_1826cb258)();
    (__this->fields).startTime = (__this->fields).startTime + (fVar9 - (__this->fields).ftime);
    if (DAT_1826c3924 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9e8 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3924 = '\x01';
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).bgmAudio;
      if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d3ff0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d3ff0 = pcVar6;
        }
        (*DAT_1826d3ff0)(pUVar3);
        pRVar4 = (__this->fields).cameraCtrl;
        if (pRVar4 != (RepairCamera_o *)0x0) {
          (pRVar4->fields).IsUpdate = (__this->fields).isCamera;
          if ((__this->fields).isCreate != false) {
            (__this->fields)._IsEnable = true;
            pRVar5 = (__this->fields).reCom;
            if (pRVar5 == (RepairCarCtrl_o *)0x0) goto LAB_180569fa5;
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pRVar5,Method_UnityEngine_Component_GetComponent<Animator>__);
            if (lVar7 == 0) goto LAB_180569fa5;
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdea0 = pcVar6;
            }
            (*DAT_1826cdea0)(lVar7);
          }
          fVar9 = RepairGameManager__get_NowTime(__this,(MethodInfo *)0x0);
          if (fVar9 < DAT_182366598) {
            pRVar1 = (__this->fields).UIPanel;
            if (pRVar1 == (RZRepairUIPanel_o *)0x0) goto LAB_180569fa5;
            RZRepairUIPanel__SetCountDownAnimaCom(pRVar1,true,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
LAB_180569fa5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$Update @ 180569ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__Update(RepairGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if ((__this->fields)._IsEnable != false) {
    bVar1 = (__this->fields).showMouse;
    if (DAT_1826cde10 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cde10 = pcVar3;
    }
    (*DAT_1826cde10)(bVar1);
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    (*DAT_1826d4a60)(0x66);
    if ((__this->fields).IsJugde != false) {
      RepairGameManager__Judge(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).IsMouse != false) {
      RepairGameManager__MouseCheckCtrl(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).IsRepair != false) {
      if ((__this->fields).isProp == false) {
        if (DAT_1826d4a70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d4a70 = pcVar3;
        }
        cVar2 = (*DAT_1826d4a70)(0);
        if (cVar2 != '\0') {
          RepairGameManager__GetProp(__this,(MethodInfo *)0x0);
          (__this->fields).isProp = true;
        }
      }
      else {
        RepairGameManager__MouseRepair(__this,(MethodInfo *)0x0);
      }
      RepairGameManager__MouseRepairCtrl(__this,(MethodInfo *)0x0);
    }
    fVar5 = RepairGameManager__get_NowTime(__this,(MethodInfo *)0x0);
    if (fVar5 <= 0.0) {
      RepairGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RepairGameManager$$Loading @ 18056a170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__Loading(RepairGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  (*DAT_1826d4a60)(0x66);
  if ((__this->fields).IsJugde != false) {
    RepairGameManager__Judge(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).IsMouse != false) {
    RepairGameManager__MouseCheckCtrl(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).IsRepair == false) {
    return;
  }
  if ((__this->fields).isProp != false) {
    RepairGameManager__MouseRepair(__this,(MethodInfo *)0x0);
    RepairGameManager__MouseRepairCtrl(__this,(MethodInfo *)0x0);
    return;
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a70)(0);
  if (cVar1 != '\0') {
    RepairGameManager__GetProp(__this,(MethodInfo *)0x0);
    (__this->fields).isProp = true;
  }
  RepairGameManager__MouseRepairCtrl(__this,(MethodInfo *)0x0);
  return;
}


// ==== RepairGameManager$$MouseCheckCtrl @ 18056a280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__MouseCheckCtrl(RepairGameManager_o *__this,MethodInfo *method)

{
  RepairClickCom_o *pRVar1;
  RepairCarCtrl_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar4;
  char cVar5;
  code *pcVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  
  if (DAT_1826c3920 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3920 = '\x01';
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4a70 = pcVar6;
  }
  cVar5 = (*DAT_1826d4a70)(0);
  if (cVar5 != '\0') {
    pRVar1 = (__this->fields).nowCkRprCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pRVar1);
    if (cVar5 != '\0') {
      pRVar1 = (__this->fields).nowCkRprCom;
      if (pRVar1 == (RepairClickCom_o *)0x0) goto LAB_18056a58d;
      if ((pRVar1->fields).curState == 5) {
        __this_00 = (__this->fields).reCom;
        if (__this_00 != (RepairCarCtrl_o *)0x0) {
          RepairCarCtrl__ClickFrontCover
                    (__this_00,(pRVar1->fields).isClick == false,(MethodInfo *)0x0);
          pRVar1 = (__this->fields).nowCkRprCom;
          if (pRVar1 != (RepairClickCom_o *)0x0) {
            (pRVar1->fields).isClick = (pRVar1->fields).isClick == false;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)
               ) {
              FrameWork_AudioManager__PlaySound(pFVar3,STR_Repair_TakeLib_27030d8,(MethodInfo *)0x0)
              ;
              (__this->fields)._IsEnable = false;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                __this_01 = (pFVar2->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar4 = Method_RepairGameManager_<MouseCheckCtrl>b__76_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_RepairGameManager_<MouseCheckCtrl>b__76_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar4;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_01,DAT_182365e44,pCallback,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
        goto LAB_18056a58d;
      }
    }
    pRVar1 = (__this->fields).nowCkRprCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pRVar1);
    if (cVar5 != '\0') {
      pRVar1 = (__this->fields).nowCkRprCom;
      if (pRVar1 == (RepairClickCom_o *)0x0) goto LAB_18056a58d;
      if (((pRVar1->fields).isClick != false) && ((pRVar1->fields).isRepair == false)) {
        RepairGameManager__Check(__this,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(pFVar3,STR_Repair_ErrorPoint_2702f58,(MethodInfo *)0x0);
          return;
        }
        goto LAB_18056a58d;
      }
    }
    pRVar1 = (__this->fields).nowCkRprCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pRVar1,0);
    if (cVar5 != '\0') {
      pRVar1 = (__this->fields).nowCkRprCom;
      if (pRVar1 != (RepairClickCom_o *)0x0) {
        if (((pRVar1->fields).isClick != false) && ((pRVar1->fields).isRepair == false)) {
          return;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound
                    (pFVar3,STR_Repair_UnErrorPoint_2702e70,(MethodInfo *)0x0);
          return;
        }
      }
LAB_18056a58d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== RepairGameManager$$MouseGetProp @ 18056a5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__MouseGetProp(RepairGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a70)(0);
  if (cVar1 != '\0') {
    RepairGameManager__GetProp(__this,(MethodInfo *)0x0);
    (__this->fields).isProp = true;
  }
  return;
}


// ==== RepairGameManager$$MouseRepair @ 18056a610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__MouseRepair(RepairGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  RepairPropCom_o *pRVar2;
  RepairClickCom_o *pRVar3;
  RepairCamera_o *pRVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined8 *puVar7;
  char cVar8;
  code *pcVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *word;
  UnityEngine_Transform_o *trans;
  undefined8 uVar11;
  Il2CppObject *pIVar12;
  RZRepairUIPanel_o *pRVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c386d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea60 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c386d = '\x01';
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d4a70 = pcVar9;
  }
  cVar8 = (*DAT_1826d4a70)(0);
  if (cVar8 != '\0') {
    pRVar2 = (__this->fields).nowPropCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pRVar2);
    if (cVar8 == '\0') {
      pRVar2 = (__this->fields).nowCkProp;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar8 = UnityEngine_Object__op_Inequality(pRVar2);
      if (cVar8 != '\0') {
        pRVar3 = (__this->fields).nowCkRprCom;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar8 = UnityEngine_Object__op_Inequality(pRVar3);
        if (cVar8 != '\0') {
          pRVar3 = (__this->fields).nowCkRprCom;
          if (pRVar3 == (RepairClickCom_o *)0x0) goto LAB_18056ac50;
          iVar1 = (pRVar3->fields).curState;
          if (iVar1 != 5) {
            pRVar2 = (__this->fields).nowCkProp;
            if (pRVar2 == (RepairPropCom_o *)0x0) goto LAB_18056ac50;
            if (iVar1 == (pRVar2->fields).State) {
              if ((pRVar3->fields).isClick == false) {
                pRVar2 = (__this->fields).cameraProp;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar8 = UnityEngine_Object__op_Inequality(pRVar2);
                if (cVar8 != '\0') {
                  pRVar13 = (__this->fields).UIPanel;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars == (System_Object_array *)0x0) goto LAB_18056ac50;
                  if ((STR_________27039a8 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(STR_________27039a8,
                                             (((pars->obj).klass)->_1).element_class), lVar10 == 0))
                  {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pIVar12 = STR_________27039a8;
                  if ((int)pars->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  goto LAB_18056a8a7;
                }
              }
              else {
                if ((pRVar3->fields).isRepair == false) {
                  pRVar13 = (__this->fields).UIPanel;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars == (System_Object_array *)0x0) goto LAB_18056ac50;
                  if ((STR_________27038d8 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(STR_________27038d8,
                                             (((pars->obj).klass)->_1).element_class), lVar10 == 0))
                  {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pIVar12 = STR_________27038d8;
                  if ((int)pars->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  goto LAB_18056a8a7;
                }
                pRVar4 = (__this->fields).cameraCtrl;
                if (pRVar4 == (RepairCamera_o *)0x0) goto LAB_18056ac50;
                (pRVar4->fields).IsUpdate = false;
                pRVar3 = (__this->fields).nowCkRprCom;
                (__this->fields).nowRepair = pRVar3;
                (__this->fields).IsJugde = false;
                if (pRVar3 == (RepairClickCom_o *)0x0) goto LAB_18056ac50;
                if ((pRVar3->fields).curState < 2) {
                  pRVar2 = (__this->fields).cameraProp;
                  if (pRVar2 == (RepairPropCom_o *)0x0) goto LAB_18056ac50;
                  trans = (UnityEngine_Transform_o *)
                          TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                    (pRVar2,0);
                  RepairGameManager__HideMeshReneder(__this,trans,false,(MethodInfo *)0x0);
                }
                pRVar3 = (__this->fields).nowRepair;
                lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar7 = Method_RepairGameManager_PropStart__;
                *(undefined8 *)(lVar10 + 0x10) = *Method_RepairGameManager_PropStart__;
                *(undefined8 **)(lVar10 + 0x28) = puVar7;
                *(RepairGameManager_o **)(lVar10 + 0x20) = __this;
                if (pRVar3 == (RepairClickCom_o *)0x0) goto LAB_18056ac50;
                if (DAT_1826c38d4 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9b0 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e9b4 +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c38d4 = '\x01';
                }
                pUVar5 = (pRVar3->fields).m_Event;
                if (pUVar5 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_18056ac50;
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                pUVar5 = (pRVar3->fields).m_Event;
                if (pUVar5 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_18056ac50;
                UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar10,0);
                pUVar6 = (pRVar3->fields).anima;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar8 = UnityEngine_Object__op_Inequality(pUVar6,0,0);
                if (cVar8 == '\0') {
                  if (((pRVar3->fields).m_Event == (UnityEngine_Events_UnityEvent_o *)0x0) ||
                     (UnityEngine_Events_UnityEvent__Invoke(),
                     (pRVar3->fields).m_Event == (UnityEngine_Events_UnityEvent_o *)0x0))
                  goto LAB_18056ac50;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                }
                else {
                  pUVar6 = (pRVar3->fields).anima;
                  if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_18056ac50;
                  UnityEngine_Animator__Play(pUVar6,STR_change_2710a18,0,0,0);
                }
              }
            }
            else {
              pRVar13 = (__this->fields).UIPanel;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pars == (System_Object_array *)0x0) goto LAB_18056ac50;
              if ((STR_________27039a8 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(STR_________27039a8,(((pars->obj).klass)->_1).element_class
                                        ), lVar10 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pIVar12 = STR_________27039a8;
              if ((int)pars->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
LAB_18056a8a7:
              pars->m_Items[0] = pIVar12;
              if ((__this_00 == (LanguageTools_o *)0x0) ||
                 (word = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                 pRVar13 == (RZRepairUIPanel_o *)0x0)) goto LAB_18056ac50;
              RZRepairUIPanel__ShowOperation(pRVar13,word,(MethodInfo *)0x0);
            }
          }
        }
      }
    }
    else {
      RepairGameManager__GetProp(__this,(MethodInfo *)0x0);
    }
  }
  if (DAT_1826d4af0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d4af0 = pcVar9;
  }
  cVar8 = (*DAT_1826d4af0)(0);
  if (cVar8 != '\0') {
    pRVar3 = (__this->fields).nowRepair;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pRVar3,0,0);
    if (cVar8 != '\0') {
      pRVar2 = (__this->fields).cameraProp;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar8 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
      if (cVar8 != '\0') {
        pRVar13 = (__this->fields).UIPanel;
        if (pRVar13 == (RZRepairUIPanel_o *)0x0) {
LAB_18056ac50:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        RZRepairUIPanel__ProgressDelayDisappear(pRVar13,(MethodInfo *)0x0);
        RepairGameManager__RepairEnd(__this,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== RepairGameManager$$PropStart @ 18056acb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__PropStart(RepairGameManager_o *__this,MethodInfo *method)

{
  RepairPropCom_o *pRVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  UnityEngine_AudioSource_o *pUVar7;
  
  pRVar1 = (__this->fields).cameraProp;
  if (pRVar1 == (RepairPropCom_o *)0x0) {
LAB_18056ae2f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar2 = DAT_1823666f8 <= (pRVar1->fields).progress;
  (pRVar1->fields).isUpdate = true;
  bVar3 = (pRVar1->fields).isUpdate;
  if (bVar2) {
    bVar3 = false;
  }
  (pRVar1->fields).isUpdate = bVar3;
  pRVar1 = (__this->fields).cameraProp;
  if (pRVar1 == (RepairPropCom_o *)0x0) goto LAB_18056ae2f;
  if ((pRVar1->fields).State < 2) {
    pUVar7 = (__this->fields).pourAudio;
    if (pUVar7 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056ae2f;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cde70 = pcVar5;
    }
    cVar4 = (*DAT_1826cde70)(pUVar7);
    if (cVar4 == '\0') {
      pUVar7 = (__this->fields).pourAudio;
      if (pUVar7 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056ae2f;
      UnityEngine_Behaviour__set_enabled(pUVar7,1,0);
    }
    pUVar7 = (__this->fields).pourAudio;
    if (pUVar7 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056ae2f;
    if (DAT_1826d3ff0 != (code *)0x0) goto LAB_18056ae1f;
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
  }
  else {
    pUVar7 = (__this->fields).repleceAudio;
    if (pUVar7 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056ae2f;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cde70 = pcVar5;
    }
    cVar4 = (*DAT_1826cde70)(pUVar7);
    if (cVar4 == '\0') {
      pUVar7 = (__this->fields).repleceAudio;
      if (pUVar7 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056ae2f;
      UnityEngine_Behaviour__set_enabled(pUVar7,1,0);
    }
    pUVar7 = (__this->fields).repleceAudio;
    if (pUVar7 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056ae2f;
    if (DAT_1826d3ff0 != (code *)0x0) goto LAB_18056ae1f;
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
  }
  DAT_1826d3ff0 = pcVar5;
LAB_18056ae1f:
                    /* WARNING: Could not recover jumptable at 0x00018056ae2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3ff0)(pUVar7);
  return;
}


// ==== RepairGameManager$$GetProp @ 18056aea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__GetProp(RepairGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  RepairPropCom_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  RepairPropCom_o *pRVar7;
  UnityEngine_Transform_o *trans;
  undefined8 uVar8;
  UnityEngine_Transform_array *pUVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c390d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c390d = '\x01';
  }
  pRVar7 = (__this->fields).nowCkProp;
  pRVar2 = (__this->fields).nowPropCom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pRVar7,pRVar2);
  if (cVar4 == '\0') {
    return;
  }
  pRVar7 = (__this->fields).nowCkProp;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pRVar7,0);
  if (cVar4 != '\0') {
    pRVar7 = (__this->fields).nowCkProp;
    if (pRVar7 == (RepairPropCom_o *)0x0) goto LAB_18056b1d9;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pRVar7);
    if (lVar6 == 0) goto LAB_18056b1d9;
    UnityEngine_GameObject__SetActive(lVar6,1);
  }
  pRVar7 = (__this->fields).nowPropCom;
  (__this->fields).nowCkProp = pRVar7;
  if (pRVar7 != (RepairPropCom_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pRVar7);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,0);
      pRVar7 = (__this->fields).nowCkProp;
      if (pRVar7 != (RepairPropCom_o *)0x0) {
        uVar1 = (pRVar7->fields).State;
        pUVar9 = (__this->fields).Props;
        if (pUVar9 != (UnityEngine_Transform_array *)0x0) {
          while ((int)uVar10 < (int)pUVar9->max_length) {
            if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_18056b1d9;
            if (uVar10 == uVar1) {
              if ((uint)pUVar9->max_length <= uVar10) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((pUVar9->m_Items[(int)uVar10] == (UnityEngine_Transform_o *)0x0) ||
                 (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (pUVar9->m_Items[(int)uVar10],0), lVar6 == 0))
              goto LAB_18056b1d9;
              pRVar7 = (RepairPropCom_o *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar6,Method_UnityEngine_GameObject_GetComponent<RepairPropCom>__)
              ;
              (__this->fields).cameraProp = pRVar7;
              if (pRVar7 == (RepairPropCom_o *)0x0) goto LAB_18056b1d9;
              trans = (UnityEngine_Transform_o *)
                      TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pRVar7,0);
              RepairGameManager__HideMeshReneder(__this,trans,true,(MethodInfo *)0x0);
              pUVar9 = (__this->fields).Props;
              if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_18056b1d9;
              if ((uint)pUVar9->max_length <= uVar10) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((pUVar9->m_Items[(int)uVar10] == (UnityEngine_Transform_o *)0x0) ||
                 (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (pUVar9->m_Items[(int)uVar10],0), lVar6 == 0))
              goto LAB_18056b1d9;
              uVar8 = 1;
            }
            else {
              if ((uint)pUVar9->max_length <= uVar10) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((pUVar9->m_Items[(int)uVar10] == (UnityEngine_Transform_o *)0x0) ||
                 (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (pUVar9->m_Items[(int)uVar10],0), lVar6 == 0))
              goto LAB_18056b1d9;
              uVar8 = 0;
            }
            UnityEngine_GameObject__SetActive(lVar6,uVar8);
            uVar10 = uVar10 + 1;
            pUVar9 = (__this->fields).Props;
            if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_18056b1d9;
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar3->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound
                      (__this_00,STR_Repair_PickUpTool_2703ba8,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18056b1d9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$RepairActiveEnd @ 18056b250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__RepairActiveEnd(RepairGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  RepairClickCom_o *pRVar3;
  System_Collections_Generic_List_RepairClickCom__o *pSVar4;
  longlong lVar5;
  RZRepairUIPanel_o *pRVar6;
  System_String_array *pSVar7;
  RepairPropCom_o *pRVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Image_o *pUVar10;
  RepairCamera_o *pRVar11;
  UnityEngine_Vector3_StaticFields *pUVar12;
  UnityEngine_Events_UnityEvent_o *pUVar13;
  char cVar14;
  undefined8 *puVar15;
  uint uVar16;
  code *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  uint cnt;
  longlong lVar20;
  float fVar21;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b5 = '\x01';
  }
  pRVar3 = (__this->fields).nowRepair;
  if (pRVar3 != (RepairClickCom_o *)0x0) {
    (pRVar3->fields).isRepair = false;
    cnt = 0;
    uVar19 = 0;
    pSVar4 = (__this->fields).nowCheck;
    if (pSVar4 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
      uVar2 = (pSVar4->fields)._size;
      lVar20 = 0x20;
      for (; (int)uVar19 < (int)uVar2; uVar19 = uVar19 + 1) {
        if (uVar2 <= uVar19) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar20 + -0x20);
        if ((lVar5 == 0) || (pRVar3 = (__this->fields).nowRepair, pRVar3 == (RepairClickCom_o *)0x0)
           ) goto LAB_18056b892;
        uVar16 = uVar19;
        if (*(int *)(lVar5 + 0x24) != (pRVar3->fields).curState) {
          uVar16 = cnt;
        }
        cnt = uVar16;
        lVar20 = lVar20 + 8;
      }
      pRVar6 = (__this->fields).UIPanel;
      pSVar7 = (__this->fields).words;
      pRVar3 = (__this->fields).nowRepair;
      if (pRVar3 != (RepairClickCom_o *)0x0) {
        uVar19 = (pRVar3->fields).curState;
        if (pSVar7 != (System_String_array *)0x0) {
          if ((uint)pSVar7->max_length <= uVar19) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
            RZRepairUIPanel__ShowCheckTaskText
                      (pRVar6,pSVar7->m_Items[(int)uVar19],cnt,
                       ((__this->fields).faultSum - (__this->fields).faultNum) + 1,true,
                       (MethodInfo *)0x0);
            pRVar6 = (__this->fields).UIPanel;
            pSVar7 = (__this->fields).endWords;
            pRVar3 = (__this->fields).nowRepair;
            if (pRVar3 != (RepairClickCom_o *)0x0) {
              uVar19 = (pRVar3->fields).curState;
              if (pSVar7 != (System_String_array *)0x0) {
                if ((uint)pSVar7->max_length <= uVar19) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                  RZRepairUIPanel__SetComFrame
                            (pRVar6,pSVar7->m_Items[(int)uVar19],cnt,(MethodInfo *)0x0);
                  pRVar3 = (__this->fields).nowCkRprCom;
                  if (pRVar3 != (RepairClickCom_o *)0x0) {
                    RepairClickCom__ChangeEnd(pRVar3,(MethodInfo *)0x0);
                    RepairGameManager__RepairEnd(__this,(MethodInfo *)0x0);
                    pRVar8 = (__this->fields).cameraProp;
                    if (pRVar8 != (RepairPropCom_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar17 == (code *)0x0) {
                          uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar18,0);
                        }
                        DAT_1826cda70 = pcVar17;
                      }
                      lVar20 = (*DAT_1826cda70)(pRVar8);
                      if (lVar20 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar17 == (code *)0x0) {
                            uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar18,0);
                          }
                          DAT_1826ccce0 = pcVar17;
                        }
                        (*DAT_1826ccce0)(lVar20,0);
                        (__this->fields).cameraProp = (RepairPropCom_o *)0x0;
                        (__this->fields).nowCkProp = (RepairPropCom_o *)0x0;
                        (__this->fields).nowCkRprCom = (RepairClickCom_o *)0x0;
                        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar9 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_00 = (pFVar9->fields).m_AudioManager,
                           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                          FrameWork_AudioManager__PlaySound
                                    (__this_00,STR_Repair_ReplaceOver_2703710,(MethodInfo *)0x0);
                          piVar1 = &(__this->fields).faultNum;
                          *piVar1 = *piVar1 + -1;
                          if (*piVar1 != 0) {
                            return;
                          }
                          RepairGameManager__PropsInit(__this,(MethodInfo *)0x0);
                          RepairGameManager__AddCar(__this,(MethodInfo *)0x0);
                          (__this->fields).showMouse = true;
                          pRVar6 = (__this->fields).UIPanel;
                          if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                            if (DAT_1826cde10 == (code *)0x0) {
                              pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Cursor::set_visible(System.Boolean)")
                              ;
                              if (pcVar17 == (code *)0x0) {
                                uVar18 = FUN_180116240(
                                                  "UnityEngine.Cursor::set_visible(System.Boolean)")
                                ;
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar18,0);
                              }
                              DAT_1826cde10 = pcVar17;
                            }
                            (*DAT_1826cde10)(1);
                            pUVar10 = (pRVar6->fields).MagnifiersImg;
                            if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
                              if (DAT_1826cdea0 == (code *)0x0) {
                                pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                if (pcVar17 == (code *)0x0) {
                                  uVar18 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar18,0);
                                }
                                DAT_1826cdea0 = pcVar17;
                              }
                              (*DAT_1826cdea0)(pUVar10);
                              pUVar10 = (pRVar6->fields).HandImg;
                              if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
                                if (DAT_1826cdea0 == (code *)0x0) {
                                  pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                  if (pcVar17 == (code *)0x0) {
                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar18,0);
                                  }
                                  DAT_1826cdea0 = pcVar17;
                                }
                                (*DAT_1826cdea0)(pUVar10);
                                pRVar6 = (__this->fields).UIPanel;
                                if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                                  (pRVar6->fields).isTime = false;
                                  (__this->fields)._IsEnable = false;
                                  if (DAT_1826cb258 == (code *)0x0) {
                                    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                                    if (pcVar17 == (code *)0x0) {
                                      uVar18 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar18,0);
                                    }
                                    DAT_1826cb258 = pcVar17;
                                  }
                                  fVar21 = (float)(*DAT_1826cb258)();
                                  (__this->fields).ftime = fVar21;
                                  pRVar6 = (__this->fields).UIPanel;
                                  if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                                    RZRepairUIPanel__ShowComFrameUI(pRVar6,(MethodInfo *)0x0);
                                    pRVar11 = (__this->fields).cameraCtrl;
                                    lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar15 = Method_RepairGameManager_SetCFButton__;
                                    *(undefined8 *)(lVar20 + 0x10) =
                                         *Method_RepairGameManager_SetCFButton__;
                                    *(undefined8 **)(lVar20 + 0x28) = puVar15;
                                    *(RepairGameManager_o **)(lVar20 + 0x20) = __this;
                                    if (pRVar11 != (RepairCamera_o *)0x0) {
                                      if (DAT_1826c3884 == '\0') {
                                        local_28 = 0;
                                        local_20 = 0;
                                        local_18 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x3e918 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x3e91c + DAT_1826bf490),&local_28);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c3884 = '\x01';
                                      }
                                      fVar21 = (pRVar11->fields).initialPos.fields.y;
                                      (pRVar11->fields).targetPos.fields.x =
                                           (pRVar11->fields).initialPos.fields.x;
                                      (pRVar11->fields).targetPos.fields.y = fVar21;
                                      (pRVar11->fields).targetPos.fields.z =
                                           (pRVar11->fields).initialPos.fields.z;
                                      fVar21 = (pRVar11->fields).initialAge.fields.y;
                                      (pRVar11->fields).targetAngle.fields.x =
                                           (pRVar11->fields).initialAge.fields.x;
                                      (pRVar11->fields).targetAngle.fields.y = fVar21;
                                      (pRVar11->fields).targetAngle.fields.z =
                                           (pRVar11->fields).initialAge.fields.z;
                                      (pRVar11->fields).isMove = true;
                                      (pRVar11->fields).IsUpdate = false;
                                      (pRVar11->fields).IsHorizontalMove = false;
                                      (pRVar11->fields).___ = 0.0;
                                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0)
                                         && ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)
                                         ) {
                                        FUN_180125050(UnityEngine_Vector3_TypeInfo);
                                      }
                                      if (DAT_1826d21d3 == '\0') {
                                        local_28 = 0;
                                        local_20 = 0;
                                        local_18 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x56bf8 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x56bfc + DAT_1826bf490),&local_28);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826d21d3 = '\x01';
                                      }
                                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0)
                                         && ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)
                                         ) {
                                        FUN_180125050(UnityEngine_Vector3_TypeInfo);
                                      }
                                      cVar14 = DAT_1826d21d3;
                                      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
                                      fVar21 = (pUVar12->zeroVector).fields.y;
                                      (pRVar11->fields).targetHAngle.fields.x =
                                           (pUVar12->zeroVector).fields.x;
                                      (pRVar11->fields).targetHAngle.fields.y = fVar21;
                                      (pRVar11->fields).targetHAngle.fields.z =
                                           (pUVar12->zeroVector).fields.z;
                                      if (cVar14 == '\0') {
                                        local_28 = 0;
                                        local_20 = 0;
                                        local_18 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x56bf8 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x56bfc + DAT_1826bf490),&local_28);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826d21d3 = '\x01';
                                      }
                                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0)
                                         && ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)
                                         ) {
                                        FUN_180125050(UnityEngine_Vector3_TypeInfo);
                                      }
                                      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
                                      fVar21 = (pUVar12->zeroVector).fields.y;
                                      (pRVar11->fields).targetVAngle.fields.x =
                                           (pUVar12->zeroVector).fields.x;
                                      (pRVar11->fields).targetVAngle.fields.y = fVar21;
                                      (pRVar11->fields).targetVAngle.fields.z =
                                           (pUVar12->zeroVector).fields.z;
                                      pUVar13 = (pRVar11->fields).NowEvent;
                                      if (pUVar13 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar13,0);
                                        pUVar13 = (pRVar11->fields).NowEvent;
                                        if (pUVar13 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener
                                                    (pUVar13,lVar20,0);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18056b892:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$SetCFButton @ 18056b940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__SetCFButton(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZRepairUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0,(char)method);
  }
  RZRepairUIPanel__ComFrameButtonOption(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== RepairGameManager$$OnClickCFButton @ 18056b970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__OnClickCFButton(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *pRVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZRepairUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).ComFrameTrans, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
      (__this->fields).showMouse = false;
      RepairGameManager__PropsReset(__this,(MethodInfo *)0x0);
      RepairGameManager__CreateCat(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$HideMeshReneder @ 18056ba60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__HideMeshReneder
               (RepairGameManager_o *__this,UnityEngine_Transform_o *trans,bool isShow,
               MethodInfo *method)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c3918 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3918 = '\x01';
  }
  if (trans != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (trans,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(lVar3,0,0);
    if (cVar1 != '\0') {
      if (lVar3 == 0) goto LAB_18056bc2e;
      if (DAT_1826cee48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cee48 = pcVar4;
      }
      (*DAT_1826cee48)(lVar3,isShow);
    }
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar2 = (*DAT_1826ca918)(trans);
      if (iVar2 <= iVar6) {
        return;
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar3 = (*DAT_1826cac48)(trans,iVar6);
      if (lVar3 == 0) break;
      lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Inequality(lVar3,0,0);
      if (cVar1 != '\0') {
        if (lVar3 == 0) break;
        UnityEngine_Renderer__set_enabled(lVar3);
      }
      iVar6 = iVar6 + 1;
    }
  }
LAB_18056bc2e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$RepairEnd @ 18056bc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__RepairEnd(RepairGameManager_o *__this,MethodInfo *method)

{
  RepairClickCom_o *pRVar1;
  RepairPropCom_o *pRVar2;
  RepairCamera_o *pRVar3;
  bool bVar4;
  char cVar5;
  code *pcVar6;
  UnityEngine_Transform_o *trans;
  undefined8 uVar7;
  UnityEngine_AudioSource_o *pUVar8;
  
  pRVar1 = (__this->fields).nowRepair;
  if (pRVar1 == (RepairClickCom_o *)0x0) goto LAB_18056be95;
  RepairClickCom__StopAnimator(pRVar1,(MethodInfo *)0x0);
  pRVar1 = (__this->fields).nowRepair;
  (__this->fields).IsJugde = true;
  if (pRVar1 == (RepairClickCom_o *)0x0) goto LAB_18056be95;
  if ((pRVar1->fields).curState < 2) {
    pRVar2 = (__this->fields).cameraProp;
    if (pRVar2 == (RepairPropCom_o *)0x0) goto LAB_18056be95;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pRVar2);
    RepairGameManager__HideMeshReneder(__this,trans,true,(MethodInfo *)0x0);
  }
  pRVar2 = (__this->fields).cameraProp;
  (__this->fields).nowRepair = (RepairClickCom_o *)0x0;
  if (pRVar2 == (RepairPropCom_o *)0x0) goto LAB_18056be95;
  bVar4 = (pRVar2->fields).progress < DAT_1823666f8;
  (pRVar2->fields).isUpdate = false;
  if ((bVar4) && (1 < (pRVar2->fields).State)) {
    (pRVar2->fields).progress = 0.0;
  }
  pRVar2 = (__this->fields).cameraProp;
  if (pRVar2 == (RepairPropCom_o *)0x0) goto LAB_18056be95;
  if ((pRVar2->fields).State < 2) {
    pUVar8 = (__this->fields).pourAudio;
    if (pUVar8 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056be95;
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d42f8 = pcVar6;
    }
    (*DAT_1826d42f8)(pUVar8);
    pUVar8 = (__this->fields).pourAudio;
    if (pUVar8 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056be95;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cde70 = pcVar6;
    }
    cVar5 = (*DAT_1826cde70)(pUVar8);
    if (cVar5 != '\0') {
      pUVar8 = (__this->fields).pourAudio;
      goto LAB_18056be6b;
    }
  }
  else {
    pUVar8 = (__this->fields).repleceAudio;
    if (pUVar8 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056be95;
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d42f8 = pcVar6;
    }
    (*DAT_1826d42f8)(pUVar8);
    pUVar8 = (__this->fields).repleceAudio;
    if (pUVar8 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056be95;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cde70 = pcVar6;
    }
    cVar5 = (*DAT_1826cde70)(pUVar8);
    if (cVar5 != '\0') {
      pUVar8 = (__this->fields).repleceAudio;
LAB_18056be6b:
      if (pUVar8 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18056be95;
      UnityEngine_Behaviour__set_enabled(pUVar8,0,0);
    }
  }
  pRVar3 = (__this->fields).cameraCtrl;
  if (pRVar3 != (RepairCamera_o *)0x0) {
    (pRVar3->fields).IsUpdate = true;
    return;
  }
LAB_18056be95:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$MouseRepairCtrl @ 18056bf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__MouseRepairCtrl(RepairGameManager_o *__this,MethodInfo *method)

{
  RepairClickCom_o *pRVar1;
  RepairCarCtrl_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar3;
  char cVar4;
  code *pcVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  
  if (DAT_1826c388f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c388f = '\x01';
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4a70 = pcVar5;
  }
  cVar4 = (*DAT_1826d4a70)(0);
  if (cVar4 != '\0') {
    pRVar1 = (__this->fields).nowCkRprCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(pRVar1,0);
    if (cVar4 != '\0') {
      pRVar1 = (__this->fields).nowCkRprCom;
      if (pRVar1 != (RepairClickCom_o *)0x0) {
        if ((pRVar1->fields).curState != 5) {
          return;
        }
        __this_00 = (__this->fields).reCom;
        if (__this_00 != (RepairCarCtrl_o *)0x0) {
          RepairCarCtrl__ClickFrontCover
                    (__this_00,(pRVar1->fields).isClick == false,(MethodInfo *)0x0);
          pRVar1 = (__this->fields).nowCkRprCom;
          if (pRVar1 != (RepairClickCom_o *)0x0) {
            (pRVar1->fields).isClick = (pRVar1->fields).isClick == false;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (__this_01 = (pFVar2->fields).m_AudioManager,
               __this_01 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_01,STR_Repair_TakeLib_27030d8,(MethodInfo *)0x0);
              (__this->fields)._IsEnable = false;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar2->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar3 = Method_RepairGameManager_<MouseRepairCtrl>b__90_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_RepairGameManager_<MouseRepairCtrl>b__90_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar3;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_02,DAT_182365e44,pCallback,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== RepairGameManager$$Check @ 18056c100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__Check(RepairGameManager_o *__this,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  int number;
  System_Collections_Generic_List_RepairClickCom__o *pSVar3;
  System_Collections_Generic_List_bool__o *pSVar4;
  RepairClickCom_o *pRVar5;
  RZRepairUIPanel_o *pRVar6;
  System_String_array *pSVar7;
  RepairCarCtrl_o *pRVar8;
  UnityEngine_UI_Image_o *pUVar9;
  undefined8 uVar10;
  uint uVar11;
  int32_t money;
  DetectorsInst_o *pDVar12;
  code *pcVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  if (DAT_1826c38f1 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f1 = '\x01';
  }
  pSVar3 = (__this->fields).nowCheck;
  if (pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar3,(__this->fields).nowCkRprCom);
    pSVar4 = (__this->fields).nowCheckAchieve;
    if (pSVar4 != (System_Collections_Generic_List_bool__o *)0x0) {
      FUN_1800142d0(pSVar4,0);
      pRVar5 = (__this->fields).nowCkRprCom;
      if (pRVar5 != (RepairClickCom_o *)0x0) {
        (pRVar5->fields).isRepair = true;
        pRVar5 = (__this->fields).nowCkRprCom;
        if (pRVar5 != (RepairClickCom_o *)0x0) {
          RepairClickCom__SetTaskTip(pRVar5,true,(MethodInfo *)0x0);
          pRVar6 = (__this->fields).UIPanel;
          pSVar7 = (__this->fields).words;
          pRVar5 = (__this->fields).nowCkRprCom;
          if ((pRVar5 != (RepairClickCom_o *)0x0) && (pSVar7 != (System_String_array *)0x0)) {
            uVar15 = (pRVar5->fields).curState;
            if ((uint)pSVar7->max_length <= uVar15) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar3 = (__this->fields).nowCheck;
            if ((pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) &&
               (pRVar6 != (RZRepairUIPanel_o *)0x0)) {
              number = (pSVar3->fields)._size;
              RZRepairUIPanel__ShowCheckTaskText
                        (pRVar6,pSVar7->m_Items[(int)uVar15],number + -1,number,false,
                         (MethodInfo *)0x0);
              pSVar3 = (__this->fields).nowCheck;
              if (pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
                if ((pSVar3->fields)._size != (__this->fields).faultSum) {
                  return;
                }
                pRVar8 = (__this->fields).reCom;
                if (pRVar8 != (RepairCarCtrl_o *)0x0) {
                  RepairCarCtrl__ResetRepair(pRVar8,(RepairClickCom_o *)0x0,(MethodInfo *)0x0);
                  pRVar8 = (__this->fields).reCom;
                  if (pRVar8 != (RepairCarCtrl_o *)0x0) {
                    RepairCarCtrl__ShowRepairOutline(pRVar8,(MethodInfo *)0x0);
                    pMVar1 = &(__this->fields).money;
                    uVar14._0_4_ = (pMVar1->fields).currentCryptoKey;
                    uVar14._4_4_ = (pMVar1->fields).hiddenValue;
                    uStack_20._0_1_ = (__this->fields).money.fields.inited;
                    uStack_20._1_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x9;
                    uStack_20._4_4_ = (__this->fields).money.fields.fakeValue;
                    local_18 = CONCAT44(local_18._4_4_,
                                        *(undefined4 *)
                                         &(__this->fields).money.fields.fakeValueActive);
                    local_28 = uVar14;
                    if ((__this->fields).money.fields.inited == false) {
                      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                      uVar15 = 0;
                    }
                    else {
                      local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
                      uVar15 = uVar14._4_4_ ^ (uint)local_28;
                      pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                      if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_18056c45a;
                      if ((((pDVar12->fields).isCheckMemoryModify != false) &&
                          ((char)local_18 != '\0')) && (uVar15 != uStack_20._4_4_)) {
                        pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                        if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_18056c45a;
                        if ((pDVar12->fields).detectionEvent !=
                            (UnityEngine_Events_UnityEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__Invoke();
                        }
                      }
                    }
                    uVar15 = uVar15 + (__this->fields).awardSearchMoney;
                    local_28 = 0;
                    uStack_20 = 0;
                    local_18 = local_18 & 0xffffffff00000000;
                    uVar11 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                    local_28 = CONCAT44(uVar15 ^ uVar11,uVar11);
                    pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                    uVar14 = uStack_20;
                    if (pDVar12 != (DetectorsInst_o *)0x0) {
                      bVar2 = (pDVar12->fields).isCheckMemoryModify;
                      if (bVar2 == false) {
                        uVar15 = 0;
                      }
                      uStack_20 = CONCAT44(uVar15,(undefined4)uStack_20);
                      local_18 = CONCAT71(local_18._1_7_,bVar2);
                      uStack_20 = CONCAT71(uStack_20._1_7_,1);
                      uVar10 = uStack_20;
                      (__this->fields).money.fields.currentCryptoKey = (uint)local_28;
                      (__this->fields).money.fields.hiddenValue = local_28._4_4_;
                      uStack_20._1_3_ = SUB83(uVar14,1);
                      (__this->fields).money.fields.inited = true;
                      *(undefined3 *)&(__this->fields).money.fields.field_0x9 = uStack_20._1_3_;
                      (__this->fields).money.fields.fakeValue = uVar15;
                      *(undefined4 *)&(__this->fields).money.fields.fakeValueActive =
                           (undefined4)local_18;
                      pRVar6 = (__this->fields).UIPanel;
                      uStack_20 = uVar10;
                      money = RepairGameManager__get_Score(__this,(MethodInfo *)0x0);
                      if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                        RZRepairUIPanel__ShowAddKPIAnima
                                  (pRVar6,money,(__this->fields).awardSearchMoney,(MethodInfo *)0x0)
                        ;
                        (__this->fields).IsMouse = false;
                        (__this->fields).IsRepair = true;
                        (__this->fields).isProp = false;
                        (__this->fields).showMouse = false;
                        pRVar6 = (__this->fields).UIPanel;
                        if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                          if (DAT_1826cde10 == (code *)0x0) {
                            pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Cursor::set_visible(System.Boolean)")
                            ;
                            if (pcVar13 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Cursor::set_visible(System.Boolean)")
                              ;
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cde10 = pcVar13;
                          }
                          (*DAT_1826cde10)(0);
                          pUVar9 = (pRVar6->fields).MagnifiersImg;
                          if ((pUVar9 != (UnityEngine_UI_Image_o *)0x0) &&
                             (UnityEngine_Behaviour__set_enabled(pUVar9,0),
                             (pRVar6->fields).HandImg != (UnityEngine_UI_Image_o *)0x0)) {
                            UnityEngine_Behaviour__set_enabled();
                            pRVar6 = (__this->fields).UIPanel;
                            if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                              RZRepairUIPanel__ResetRepairTask(pRVar6,(MethodInfo *)0x0);
                              pRVar6 = (__this->fields).UIPanel;
                              if (pRVar6 != (RZRepairUIPanel_o *)0x0) {
                                RZRepairUIPanel__ShowTool(pRVar6,true,(MethodInfo *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18056c45a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$Judge @ 18056c470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__Judge(RepairGameManager_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  RepairClickCom_o *com;
  RepairPropCom_o *pRVar10;
  RepairCarCtrl_o *pRVar11;
  undefined4 local_res18 [4];
  undefined4 uVar12;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  if (DAT_1826c38ff == '\0') {
    local_a8 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea4c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ff = '\x01';
  }
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdb48 = pcVar6;
  }
  lVar7 = (*DAT_1826cdb48)();
  local_c8 = 0;
  local_c0 = 0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826d4ac8 = pcVar6;
  }
  (*DAT_1826d4ac8)(&local_c8);
  if (lVar7 == 0) goto LAB_18056c92f;
  local_d8 = local_c8;
  local_d0 = local_c0;
  puVar8 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(&local_c8,lVar7,&local_d8,0);
  uVar1 = _UNK_182366fc8;
  uVar9 = _DAT_182366fc0;
  local_a8 = *puVar8;
  uStack_a0 = *(undefined4 *)(puVar8 + 1);
  uStack_9c = *(undefined4 *)((longlong)puVar8 + 0xc);
  uStack_98 = (undefined4)puVar8[2];
  uStack_94 = (undefined4)((ulonglong)puVar8[2] >> 0x20);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826cdf70 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185ec + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cdf70 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = uStack_94;
  uVar3 = uStack_a0;
  uVar2 = local_a8;
  local_88 = uVar9;
  uStack_80 = uVar1;
  uVar9 = CONCAT44(uStack_98,uStack_9c);
  local_d0 = uStack_94;
  local_c8 = local_a8;
  local_c0 = uStack_a0;
  uVar12 = 0;
  local_d8 = uVar9;
  UnityEngine_Debug__DrawRay(&local_c8,&local_d8,&local_88,DAT_182365d18,1,0);
  local_res18[0] = 0;
  if (DAT_1826d2e80 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240(
                           "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826d2e80 = pcVar6;
  }
  (*DAT_1826d2e80)(local_res18);
  local_d0 = uVar4;
  local_c8 = uVar2;
  local_c0 = uVar3;
  local_d8 = uVar9;
  cVar5 = FUN_181c550a0(local_res18,&local_c8,&local_d8,&local_68,DAT_1823668bc,
                        CONCAT44(uVar12,0xfffffffb),0);
  if (cVar5 == '\0') {
    (__this->fields).nowCkRprCom = (RepairClickCom_o *)0x0;
    pRVar11 = (__this->fields).reCom;
    if (pRVar11 == (RepairCarCtrl_o *)0x0) goto LAB_18056c92f;
    RepairCarCtrl__ResetRepair(pRVar11,(RepairClickCom_o *)0x0,(MethodInfo *)0x0);
  }
  else {
    uVar9 = FUN_181c55cd0(&local_68);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(uVar9,0);
    if (cVar5 == '\0') {
LAB_18056c804:
      (__this->fields).nowCkRprCom = (RepairClickCom_o *)0x0;
      pRVar11 = (__this->fields).reCom;
      if (pRVar11 == (RepairCarCtrl_o *)0x0) goto LAB_18056c92f;
      com = (RepairClickCom_o *)0x0;
    }
    else {
      lVar7 = FUN_181c55cd0(&local_68);
      if (lVar7 == 0) goto LAB_18056c92f;
      uVar9 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar7,Method_UnityEngine_Component_GetComponent<RepairClickCom>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(uVar9,0);
      if (cVar5 == '\0') goto LAB_18056c804;
      lVar7 = FUN_181c55cd0(&local_68);
      if ((lVar7 == 0) ||
         (com = (RepairClickCom_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar7,Method_UnityEngine_Component_GetComponent<RepairClickCom>__),
         com == (RepairClickCom_o *)0x0)) goto LAB_18056c92f;
      (com->fields).isShow = true;
      (__this->fields).nowCkRprCom = com;
      pRVar11 = (__this->fields).reCom;
      if (pRVar11 == (RepairCarCtrl_o *)0x0) goto LAB_18056c92f;
    }
    RepairCarCtrl__ResetRepair(pRVar11,com,(MethodInfo *)0x0);
    uVar9 = FUN_181c55cd0(&local_68);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (cVar5 != '\0') {
      lVar7 = FUN_181c55cd0(&local_68);
      if (lVar7 == 0) goto LAB_18056c92f;
      uVar9 = UnityEngine_Component__GetComponent<Renderer>(lVar7);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(uVar9,0,0);
      if (cVar5 != '\0') {
        lVar7 = FUN_181c55cd0(&local_68);
        if (lVar7 == 0) goto LAB_18056c92f;
        pRVar10 = (RepairPropCom_o *)UnityEngine_Component__GetComponent<Renderer>(lVar7);
        (__this->fields).nowPropCom = pRVar10;
        goto LAB_18056c8e7;
      }
    }
    (__this->fields).nowPropCom = (RepairPropCom_o *)0x0;
  }
LAB_18056c8e7:
  pRVar11 = (__this->fields).reCom;
  if (pRVar11 != (RepairCarCtrl_o *)0x0) {
    RepairCarCtrl__ShowRepairOutline(pRVar11,(MethodInfo *)0x0);
    return;
  }
LAB_18056c92f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$GameStart @ 18056c970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__GameStart(RepairGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  RepairCamera_o *pRVar2;
  RZRepairUIPanel_o *pRVar3;
  UnityEngine_UI_Button_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  
  pUVar1 = (__this->fields).bgmAudio;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pRVar2 = (__this->fields).cameraCtrl;
    if (pRVar2 != (RepairCamera_o *)0x0) {
      (pRVar2->fields).IsUpdate = true;
      pRVar3 = (__this->fields).UIPanel;
      if ((pRVar3 != (RZRepairUIPanel_o *)0x0) &&
         (pUVar4 = (pRVar3->fields).HelpBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pUVar4);
        if (lVar6 != 0) {
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cabe8 = pcVar5;
          }
          lVar6 = (*DAT_1826cabe8)(lVar6);
          if (lVar6 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(lVar6);
            if (lVar6 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar6,1);
              pRVar3 = (__this->fields).UIPanel;
              if ((pRVar3 != (RZRepairUIPanel_o *)0x0) &&
                 (pUVar4 = (pRVar3->fields).CloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(pUVar4);
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(lVar6);
                  if (DAT_1826cb258 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cb258 = pcVar5;
                  }
                  fVar8 = (float)(*DAT_1826cb258)();
                  pRVar3 = (__this->fields).UIPanel;
                  (__this->fields).startTime = fVar8;
                  if (pRVar3 != (RZRepairUIPanel_o *)0x0) {
                    (pRVar3->fields).isTime = true;
                    RepairGameManager__OnStop(__this,(MethodInfo *)0x0);
                    RepairGameManager__CreateCat(__this,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$CreateCat @ 18056cc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__CreateCat(RepairGameManager_o *__this,MethodInfo *method)

{
  RZRepairUIPanel_o *pRVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  char cVar5;
  uint uVar6;
  int32_t iVar7;
  code *pcVar8;
  longlong lVar9;
  System_Collections_Generic_List_RepairClickCom__o *pSVar10;
  System_Collections_Generic_List_bool__o *pSVar11;
  RepairCarCtrl_o *pRVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  undefined8 uVar14;
  
  if (DAT_1826c38ed == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ed = '\x01';
  }
  pRVar12 = (__this->fields).reCom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pRVar12);
  if (cVar5 != '\0') {
    pRVar12 = (__this->fields).reCom;
    if (pRVar12 == (RepairCarCtrl_o *)0x0) goto LAB_18056d035;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pRVar12);
    if (lVar9 == 0) goto LAB_18056d035;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9);
  }
  (__this->fields).isCreate = true;
  (__this->fields).showMouse = false;
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZRepairUIPanel_o *)0x0) {
    RZRepairUIPanel__ShowMouse(pRVar1,0,(MethodInfo *)0x0);
    RepairGameManager__PropsInit(__this,(MethodInfo *)0x0);
    (__this->fields).faultNum = (__this->fields).faultSum;
    pSVar10 = (System_Collections_Generic_List_RepairClickCom__o *)
              FUN_18011e230(System_Collections_Generic_List<RepairClickCom>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar10,Method_System_Collections_Generic_List<RepairClickCom>__ctor__);
    (__this->fields).nowCheck = pSVar10;
    pSVar11 = (System_Collections_Generic_List_bool__o *)
              FUN_18011e230(System_Collections_Generic_List<bool>_TypeInfo);
    FUN_1800143b0(pSVar11);
    (__this->fields).nowCheckAchieve = pSVar11;
    (__this->fields).reCom = (RepairCarCtrl_o *)0x0;
    (__this->fields).nowRepair = (RepairClickCom_o *)0x0;
    (__this->fields).nowCkRprCom = (RepairClickCom_o *)0x0;
    (__this->fields).nowPropCom = (RepairPropCom_o *)0x0;
    (__this->fields).nowCkProp = (RepairPropCom_o *)0x0;
    (__this->fields).cameraProp = (RepairPropCom_o *)0x0;
    pSVar2 = (__this->fields).carObjs;
    if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar7 = (pSVar2->fields)._size;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cef00 = pcVar8;
      }
      uVar6 = (*DAT_1826cef00)(0,iVar7);
      pSVar2 = (__this->fields).carObjs;
      if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        if ((uint)(pSVar2->fields)._size <= uVar6) {
LAB_18056d02d:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar6];
        pUVar4 = (__this->fields).CarParentTrans;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar9 = UnityEngine_Object__Instantiate<object>
                          (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar9 != 0) {
          pRVar12 = (RepairCarCtrl_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_GameObject_GetComponent<RepairCarCtrl>__);
          (__this->fields).reCom = pRVar12;
          lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_GameObject_GetComponent<Animator>__);
          if (lVar9 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cdea0 = pcVar8;
            }
            (*DAT_1826cdea0)(lVar9,1);
            UnityEngine_Animator__Play(lVar9,STR__270fd88,0,0,0);
            pSVar13 = (System_Collections_Generic_List_int__o *)
                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(pSVar13);
            (__this->fields).catarr = pSVar13;
            RepairGameManager__RandomNumber(__this,0,5,-1,(MethodInfo *)0x0);
            if (pSVar13 != (System_Collections_Generic_List_int__o *)0x0) {
              FUN_180003cf0(pSVar13);
              pSVar13 = (__this->fields).catarr;
              if (pSVar13 != (System_Collections_Generic_List_int__o *)0x0) {
                if ((pSVar13->fields)._size == 0) goto LAB_18056d02d;
                iVar7 = RepairGameManager__RandomNumber
                                  (__this,0,5,((pSVar13->fields)._items)->m_Items[0],
                                   (MethodInfo *)0x0);
                FUN_180003cf0(pSVar13,iVar7);
                pRVar12 = (__this->fields).reCom;
                if (pRVar12 != (RepairCarCtrl_o *)0x0) {
                  RepairCarCtrl__Init(pRVar12,(__this->fields).catarr,(MethodInfo *)0x0);
                  pRVar1 = (__this->fields).UIPanel;
                  if (pRVar1 != (RZRepairUIPanel_o *)0x0) {
                    RZRepairUIPanel__ResetCheckTask(pRVar1,(MethodInfo *)0x0);
                    (__this->fields).IsMouse = false;
                    (__this->fields).IsRepair = false;
                    (__this->fields).IsJugde = false;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18056d035:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$CreateCatAnimatorEnd @ 18056d0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__CreateCatAnimatorEnd(RepairGameManager_o *__this,MethodInfo *method)

{
  RepairCamera_o *pRVar1;
  
  RepairGameManager__OnContinue(__this,(MethodInfo *)0x0);
  pRVar1 = (__this->fields).cameraCtrl;
  (__this->fields).IsMouse = true;
  (__this->fields).IsRepair = false;
  (__this->fields).IsJugde = true;
  (__this->fields).isCreate = false;
  if (pRVar1 == (RepairCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar1->fields).IsUpdate = true;
  return;
}


// ==== RepairGameManager$$RandomNumber @ 18056d0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RepairGameManager__RandomNumber
                  (RepairGameManager_o *__this,int32_t start,int32_t end,int32_t excludeNumber,
                  MethodInfo *method)

{
  int iVar1;
  undefined4 uVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3876 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ea94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3876 = '\x01';
  }
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  while (end = end + -1, start <= end) {
    if (excludeNumber != end) {
      if (lVar5 == 0) goto LAB_18056d2f7;
      FUN_180003cf0(lVar5,end);
    }
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar6 = System_DateTime__get_Now(0);
  uVar11 = (uVar6 & 0x3fffffffffffffff) / 10000000;
  lVar9 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar11),8) + uVar11;
  uVar6 = System_DateTime__get_Now(0);
  uVar6 = (uVar6 & 0x3fffffffffffffff) / 600000000;
  lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar6),8) + uVar6;
  pSVar3 = (__this->fields).catarr;
  if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
    iVar1 = (pSVar3->fields)._size;
    if (DAT_1826ce7d8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::InitState(System.Int32)");
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Random::InitState(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ce7d8 = pcVar7;
    }
    (*DAT_1826ce7d8)(iVar1 + (int)uVar6 + ((int)(lVar10 >> 5) - (int)(lVar10 >> 0x3f)) * -0x3c +
                     (int)uVar11 + ((int)(lVar9 >> 5) - (int)(lVar9 >> 0x3f)) * -0x3c);
    if (lVar5 != 0) {
      uVar2 = *(undefined4 *)(lVar5 + 0x18);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cef00 = pcVar7;
      }
      uVar4 = (*DAT_1826cef00)(0,uVar2);
      if (*(uint *)(lVar5 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      return *(int32_t *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar4 * 4);
    }
  }
LAB_18056d2f7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$.ctor @ 18056d330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager___ctor(RepairGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).awardCarMoney = 0xc;
  (__this->fields).awardSearchMoney = 0xc;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RepairGameManager$$<AddGameUI>b__5_0 @ 18056d350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__<AddGameUI>b__5_0(RepairGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c390a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eacc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c390a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        RepairGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairGameManager$$<MouseRepairCtrl>b__90_0 @ 18056d490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairGameManager__<MouseRepairCtrl>b__90_0(RepairGameManager_o *__this,MethodInfo *method)

{
  (__this->fields)._IsEnable = true;
  return;
}


