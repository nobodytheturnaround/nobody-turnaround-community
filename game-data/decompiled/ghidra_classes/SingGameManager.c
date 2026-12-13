// ==== SingGameManager.<LoadData>d__54$$MoveNext @ 1800180b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager_<LoadData>d__54__MoveNext
               (SingGameManager__LoadData_d__54_o *__this,MethodInfo *method)

{
  FUN_180743970(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction);
  return;
}


// ==== SingGameManager.<LoadData>d__54$$SetStateMachine @ 1800180c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager_<LoadData>d__54__SetStateMachine
               (SingGameManager__LoadData_d__54_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4318 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4318 = '\x01';
  }
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task,stateMachine);
  return;
}


// ==== SingGameManager.<StartSingASong>d__52$$MoveNext @ 180018140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager_<StartSingASong>d__52__MoveNext
               (SingGameManager__StartSingASong_d__52_o *__this,MethodInfo *method)

{
  FUN_1807442f0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SingGameManager$$Awake @ 18073ec30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__Awake(SingGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b8 = '\x01';
  }
  SingGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== SingGameManager$$OnDestroy @ 18073ecb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__OnDestroy(SingGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b5 = '\x01';
  }
  SingGameManager_TypeInfo->static_fields->SP = (SingGameManager_o *)0x0;
  return;
}


// ==== SingGameManager$$get_SongTime @ 18073ed30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_SingDataTime_o *
SingGameManager__get_SongTime
          (SmallGame_SingDataTime_o *__return_storage_ptr__,SingGameManager_o *__this,
          MethodInfo *method)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c430f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c430f = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar2 = System_DateTime__get_Now(0);
  uVar2 = uVar2 & 0x3fffffffffffffff;
  uVar9 = uVar2 / 600000000;
  lVar4 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar9),8) + uVar9;
  uVar8 = uVar2 / 10000000;
  lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar8),8) + uVar8;
  local_28._0_4_ = (__this->fields).StartTime.fields.Minute;
  local_28._4_4_ = (__this->fields).StartTime.fields.Secound;
  iVar6 = (__this->fields).StartTime.fields.Millisecond;
  if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar7 = ((int)uVar8 + ((int)(lVar5 >> 5) - (int)(lVar5 >> 0x3f)) * -0x3c) -
          (int)((ulonglong)local_28 >> 0x20);
  local_28._0_4_ = ((int)uVar9 + ((int)(lVar4 >> 5) - (int)(lVar4 >> 0x3f)) * -0x3c) - (int)local_28
  ;
  iVar6 = ((int)(uVar2 / 10000) + (int)((uVar2 / 10000) / 1000) * -1000) - iVar6;
  iVar3 = iVar7 + -1;
  if (-1 < iVar6) {
    iVar3 = iVar7;
  }
  iVar7 = (int)local_28 + -1;
  if (-1 < iVar3) {
    iVar7 = (int)local_28;
  }
  iVar1 = iVar7 + 0x3c;
  if (-1 < iVar7) {
    iVar1 = iVar7;
  }
  iVar7 = iVar3 + 0x3c;
  if (-1 < iVar3) {
    iVar7 = iVar3;
  }
  iVar3 = iVar6 + 1000;
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  (__return_storage_ptr__->fields).Minute = iVar1;
  (__return_storage_ptr__->fields).Secound = iVar7;
  (__return_storage_ptr__->fields).Millisecond = iVar3;
  return __return_storage_ptr__;
}


// ==== SingGameManager$$get_sasData @ 18073ef20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SingASongData_o * SingGameManager__get_sasData(SingGameManager_o *__this,MethodInfo *method)

{
  int32_t singID;
  SingASongData_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a2 = '\x01';
  }
  singID = (__this->fields).singID;
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar1 = SingDataStorage__GetSingASongData(singID,(MethodInfo *)0x0);
  return pSVar1;
}


// ==== SingGameManager$$get_NowTime @ 18073efc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SingGameManager__get_NowTime(SingGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gameTime - (__this->fields).startTime;
}


// ==== SingGameManager$$AllowAudio @ 18073efd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SingGameManager__AllowAudio(SingGameManager_o *__this,int32_t _singID,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  UnityEngine_AudioClip_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4315 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4315 = '\x01';
  }
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce550 = pcVar3;
  }
  iVar2 = (*DAT_1826ce550)();
  if (iVar2 != 0) {
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ce550 = pcVar3;
    }
    iVar2 = (*DAT_1826ce550)();
    if (iVar2 != 1) {
      if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar4 = SingDataStorage__GetAudioClip(_singID,(MethodInfo *)0x0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
      return cVar1 != '\0';
    }
  }
  return false;
}


// ==== SingGameManager$$SetFloat @ 18073f130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SingGameManager__SetFloat(SingGameManager_o *__this,float number,MethodInfo *method)

{
  System_Collections_Generic_List_float__o *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar4 = 0;
  if (DAT_1826c4309 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ebc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4309 = '\x01';
  }
  if ((__this->fields).Score != (System_Collections_Generic_List_float__o *)0x0) {
    FUN_180003630();
    if ((__this->fields).Score != (System_Collections_Generic_List_float__o *)0x0) {
      lVar2 = FUN_18000ebc0();
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar5 = 0.0;
      if (lVar2 != 0) {
        for (; (int)uVar4 < (int)*(uint *)(lVar2 + 0x18); uVar4 = uVar4 + 1) {
          if (*(uint *)(lVar2 + 0x18) <= uVar4) {
            uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          fVar5 = fVar5 + *(float *)(lVar2 + 0x20 + (longlong)(int)uVar4 * 4);
        }
        pSVar1 = (__this->fields).Score;
        if (pSVar1 != (System_Collections_Generic_List_float__o *)0x0) {
          return fVar5 / (float)(pSVar1->fields)._size;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$GetAveScore @ 18073f260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SingGameManager__GetAveScore(SingGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_float__o *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c439f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c439f = '\x01';
  }
  if ((__this->fields).Score != (System_Collections_Generic_List_float__o *)0x0) {
    lVar2 = FUN_18000ebc0();
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar5 = 0.0;
    if (lVar2 != 0) {
      for (; (int)uVar4 < (int)*(uint *)(lVar2 + 0x18); uVar4 = uVar4 + 1) {
        if (*(uint *)(lVar2 + 0x18) <= uVar4) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        fVar5 = fVar5 + *(float *)(lVar2 + 0x20 + (longlong)(int)uVar4 * 4);
      }
      pSVar1 = (__this->fields).Score;
      if (pSVar1 != (System_Collections_Generic_List_float__o *)0x0) {
        return fVar5 / (float)(pSVar1->fields)._size;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$ShowNowFloat @ 18073f370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__ShowNowFloat(SingGameManager_o *__this,float number,MethodInfo *method)

{
  System_Collections_Generic_List_float__o *pSVar1;
  SingGameUIPanel_o *__this_00;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  float fVar6;
  float local_res10 [2];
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
  
  uVar5 = 0;
  if (DAT_1826c4314 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ed4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4314 = '\x01';
  }
  if (DAT_1826c4309 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ebc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4309 = '\x01';
  }
  pSVar1 = (__this->fields).Score;
  if (pSVar1 != (System_Collections_Generic_List_float__o *)0x0) {
    FUN_180003630(pSVar1,number);
    if ((__this->fields).Score != (System_Collections_Generic_List_float__o *)0x0) {
      lVar2 = FUN_18000ebc0();
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar6 = 0.0;
      if (lVar2 != 0) {
        for (; (int)uVar5 < (int)*(uint *)(lVar2 + 0x18); uVar5 = uVar5 + 1) {
          if (*(uint *)(lVar2 + 0x18) <= uVar5) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          fVar6 = fVar6 + *(float *)(lVar2 + 0x20 + (longlong)(int)uVar5 * 4);
        }
        pSVar1 = (__this->fields).Score;
        if (pSVar1 != (System_Collections_Generic_List_float__o *)0x0) {
          fVar6 = (fVar6 / (float)(pSVar1->fields)._size) * DAT_1823666f8;
          if (0x7f800000 < (uint)ABS(fVar6)) {
            fVar6 = 0.0;
          }
          local_res10[0] = fVar6;
          uVar3 = FUN_18011de60(float_TypeInfo,local_res10);
          uVar4 = STR_________0__272e2c0;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694ea0(&local_58,uVar3);
          local_38 = local_58;
          uStack_30 = uStack_50;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar4 = System_String__FormatHelper(0,uVar4,&local_38,0);
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(uVar4,0);
          __this_00 = (__this->fields).UIPanel;
          if (__this_00 != (SingGameUIPanel_o *)0x0) {
            SingGameUIPanel__SetScore(__this_00,fVar6,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$Start @ 18073f5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__Start(SingGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar7;
  FrameWork_CameraManager_o *pFVar8;
  UnityEngine_Camera_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar11;
  System_ValueTuple_bool__bool__o SVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  code *pcVar17;
  System_Action_o *act;
  uint uVar18;
  undefined4 local_res18 [2];
  
  if (DAT_1826c43ba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ef4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ba = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
  goto LAB_18073fa2e;
  SVar12 = EmotionSystem__JudgeIsDayFunWork(pEVar4,10,(MethodInfo *)0x0);
  if ((SVar12.fields.Item1 != false) && (SVar12.fields.Item2 == false)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
    goto LAB_18073fa2e;
    uVar18 = 0;
    do {
      pEVar5 = (pEVar4->fields).EveryFunWork;
      if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_18073fa2e;
      if ((uint)pEVar5->max_length <= uVar18) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pEVar6 = pEVar5->m_Items[(int)uVar18];
      if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_18073fa2e;
      if ((pEVar6->fields).workid == 10) {
        (pEVar6->fields).isfinish = true;
      }
      uVar18 = uVar18 + 1;
    } while ((int)uVar18 < 2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18073fa2e;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 2;
    pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18073fa2e;
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((int)pSVar13->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[0] = pIVar14;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar14 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar16);
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)pSVar13->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[1] = pIVar14;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18073fa2e;
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar13,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar7 = (pFVar2->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(pFVar7,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar3,false,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar8 = (pFVar2->fields).m_CameraManager, pFVar8 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar9 = (pFVar8->fields).MainCamera, pUVar9 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar17 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cda70 = pcVar17;
        }
        lVar15 = (*DAT_1826cda70)(pUVar9);
        if (lVar15 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar17 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826ccce0 = pcVar17;
          }
          (*DAT_1826ccce0)(lVar15,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar2->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar10 = (pFVar7->fields).LightParent, pUVar10 != (UnityEngine_GameObject_o *)0x0)
             ) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar17 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826ccce0 = pcVar17;
            }
            (*DAT_1826ccce0)(pUVar10,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar2->fields).m_UIManager;
              act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar11 = Method_SingGameManager_<Start>b__47_0__;
              (act->fields).super.super.method_ptr = *Method_SingGameManager_<Start>b__47_0__;
              (act->fields).super.super.method = (intptr_t)piVar11;
              (act->fields).super.super.m_target = (Il2CppObject *)__this;
              pSVar13 = (System_Object_array *)
                        Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                  (Method_System_Array_Empty<object>__);
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0x9c,act,pSVar13,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18073fa2e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$OnInit @ 18073fac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__OnInit(SingGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  uint uVar3;
  UnityEngine_Animator_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  System_Int32_array *pSVar6;
  undefined8 *puVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar10;
  char cVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  SingAudioRecording_o *pSVar15;
  System_Collections_Generic_List_int__o *singsID;
  SingGameUIPanel_o *pSVar16;
  undefined8 uVar17;
  System_Collections_Generic_List_SingName__o *pSVar18;
  uint uVar19;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar19 = 0;
  if (DAT_1826c43aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43aa = '\x01';
  }
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ce550 = pcVar13;
  }
  iVar12 = (*DAT_1826ce550)();
  if (iVar12 != 0) {
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar13 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ce550 = pcVar13;
    }
    iVar12 = (*DAT_1826ce550)();
    if (iVar12 != 1) goto LAB_18073fc3f;
  }
  if (DAT_1826cdec8 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0(
                                   "UnityEngine.Application::RequestUserAuthorization(UnityEngine.UserAuthorization)"
                                   );
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240(
                            "UnityEngine.Application::RequestUserAuthorization(UnityEngine.UserAuthorization)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdec8 = pcVar13;
  }
  (*DAT_1826cdec8)(2);
  if (DAT_1826cdc98 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0(
                                   "UnityEngine.Application::HasUserAuthorization(UnityEngine.UserAuthorization)"
                                   );
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240(
                            "UnityEngine.Application::HasUserAuthorization(UnityEngine.UserAuthorization)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc98 = pcVar13;
  }
  cVar11 = (*DAT_1826cdc98)(2);
  if (cVar11 == '\0') {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar17 = STR__________272ef58;
  }
  else {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar17 = STR__________272e0b8;
  }
  UnityEngine_Debug__Log(uVar17,0);
LAB_18073fc3f:
  pUVar4 = (__this->fields).cameraAim;
  if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cdea0 = pcVar13;
    }
    (*DAT_1826cdea0)(pUVar4,0);
    pUVar5 = (__this->fields).MusicTrans;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cdc30 = pcVar13;
      }
      lVar14 = (*DAT_1826cdc30)(pUVar5);
      if (lVar14 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar13 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cac48 = pcVar13;
        }
        lVar14 = (*DAT_1826cac48)(lVar14,2);
        if (lVar14 != 0) {
          pSVar15 = (SingAudioRecording_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar14,
                               Method_UnityEngine_Component_GetComponent<SingAudioRecording>__);
          (__this->fields).RecordingCtrl = pSVar15;
          (__this->fields).IsEsc = false;
          singsID = (System_Collections_Generic_List_int__o *)
                    FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(singsID);
          pSVar18 = (__this->fields).Sings;
          if (pSVar18 != (System_Collections_Generic_List_SingName__o *)0x0) {
            lVar14 = 0x20;
            while ((int)uVar19 < (pSVar18->fields)._size) {
              if (pSVar18 == (System_Collections_Generic_List_SingName__o *)0x0) goto LAB_18073ffbb;
              if ((uint)(pSVar18->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              iVar2 = *(int32_t *)((longlong)((pSVar18->fields)._items)->m_Items + lVar14 + -0x20);
              if ((singsID == (System_Collections_Generic_List_int__o *)0x0) ||
                 (pSVar6 = (singsID->fields)._items, pSVar6 == (System_Int32_array *)0x0))
              goto LAB_18073ffbb;
              iVar12 = (singsID->fields)._size;
              if (iVar12 == (int)pSVar6->max_length) {
                puVar7 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18)
                            + 0xc0) + 0x60);
                (*(code *)*puVar7)(singsID,iVar12 + 1,puVar7);
              }
              pSVar6 = (singsID->fields)._items;
              uVar3 = (singsID->fields)._size;
              (singsID->fields)._size = uVar3 + 1;
              if (pSVar6 == (System_Int32_array *)0x0) goto LAB_18073ffbb;
              if ((uint)pSVar6->max_length <= uVar3) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar6->m_Items[(int)uVar3] = iVar2;
              piVar1 = &(singsID->fields)._version;
              *piVar1 = *piVar1 + 1;
              uVar19 = uVar19 + 1;
              lVar14 = lVar14 + 4;
              pSVar18 = (__this->fields).Sings;
              if (pSVar18 == (System_Collections_Generic_List_SingName__o *)0x0) goto LAB_18073ffbb;
            }
            pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar8->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)
               ) {
              pSVar16 = (SingGameUIPanel_o *)
                        FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (__this_00,0x9c,
                                   Method_FrameWork_UIManager_GetPanel<SingGameUIPanel>__);
              (__this->fields).UIPanel = pSVar16;
              if (pSVar16 != (SingGameUIPanel_o *)0x0) {
                SingGameUIPanel__ResetUI
                          (pSVar16,singsID,SingGameManager_TypeInfo->static_fields->SP,
                           (MethodInfo *)0x0);
                pSVar16 = (__this->fields).UIPanel;
                if (((pSVar16 != (SingGameUIPanel_o *)0x0) &&
                    (pUVar9 = (pSVar16->fields).songExitBtn,
                    pUVar9 != (UnityEngine_UI_Button_o *)0x0)) &&
                   (pUVar10 = (pUVar9->fields).m_OnClick,
                   pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
                  pSVar16 = (__this->fields).UIPanel;
                  if ((pSVar16 != (SingGameUIPanel_o *)0x0) &&
                     (pUVar9 = (pSVar16->fields).songExitBtn,
                     pUVar9 != (UnityEngine_UI_Button_o *)0x0)) {
                    pUVar10 = (pUVar9->fields).m_OnClick;
                    lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar7 = Method_SingGameManager____________;
                    *(undefined8 *)(lVar14 + 0x10) =
                         *Method_SingGameManager____________;
                    *(undefined8 **)(lVar14 + 0x28) = puVar7;
                    *(SingGameManager_o **)(lVar14 + 0x20) = __this;
                    if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar10,lVar14,0);
                      pSVar16 = (__this->fields).UIPanel;
                      if (((pSVar16 != (SingGameUIPanel_o *)0x0) &&
                          (pUVar9 = (pSVar16->fields).ExitButton,
                          pUVar9 != (UnityEngine_UI_Button_o *)0x0)) &&
                         (pUVar10 = (pUVar9->fields).m_OnClick,
                         pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
                        pSVar16 = (__this->fields).UIPanel;
                        if ((pSVar16 != (SingGameUIPanel_o *)0x0) &&
                           (pUVar9 = (pSVar16->fields).ExitButton,
                           pUVar9 != (UnityEngine_UI_Button_o *)0x0)) {
                          pUVar10 = (pUVar9->fields).m_OnClick;
                          lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar7 = Method_SingGameManager_OnClickEsc__;
                          *(undefined8 *)(lVar14 + 0x10) = *Method_SingGameManager_OnClickEsc__;
                          *(undefined8 **)(lVar14 + 0x28) = puVar7;
                          *(SingGameManager_o **)(lVar14 + 0x20) = __this;
                          if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar10);
                            (__this->fields).IsSing = false;
                            SingGameManager__SetMusicTrans(__this,false,(MethodInfo *)0x0);
                            (__this->fields)._IsEnable = true;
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
LAB_18073ffbb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$StartSingASong @ 180740080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__StartSingASong
               (SingGameManager_o *__this,int32_t _singID,bool isRe,bool isOriginal,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  SingGameManager_o *local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined2 local_36;
  int32_t local_34;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4325 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43eec + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4325 = '\x01';
  }
  local_64 = 0;
  local_36 = 0;
  local_30 = 0;
  local_28 = 0;
  local_40 = __this;
  local_38 = isRe;
  local_37 = isOriginal;
  local_34 = _singID;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18074016c;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18074016c:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_88._0_4_ = SUB84(plVar2,0);
  local_88._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_60 = (undefined4)local_88;
  uStack_5c = local_88._4_4_;
  uStack_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_68 = 0xffffffff;
  local_88 = plVar2;
  FUN_181ca0030(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SingGameManager_<StartSingASong>d__52>__
               );
  return;
}


// ==== SingGameManager$$SetSing @ 1807401d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__SetSing(SingGameManager_o *__this,bool IsRe,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  UnityEngine_Transform_o *pUVar4;
  longlong lVar5;
  code *pcVar6;
  System_Collections_Generic_List_float__o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c43ac == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ecc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ac = '\x01';
  }
  (__this->fields).IsSing = true;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180740423;
  fVar1 = (pFVar3->fields).m_musicVolum;
  pUVar4 = (__this->fields).HuiFangTrans;
  if (IsRe) {
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_180740423;
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar4,Method_UnityEngine_Component_GetComponent<AudioSource>__);
    if (lVar5 == 0) goto LAB_180740423;
    UnityEngine_AudioSource__set_volume(lVar5,fVar1);
  }
  else {
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_180740423;
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar4,Method_UnityEngine_Component_GetComponent<AudioSource>__);
    if (lVar5 == 0) goto LAB_180740423;
    if (DAT_1826d4050 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d4050 = pcVar6;
    }
    (*DAT_1826d4050)(lVar5,DAT_182365c88);
  }
  pUVar4 = (__this->fields).BanZouTrans;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar4,Method_UnityEngine_Component_GetComponent<AudioSource>__);
    if (lVar5 != 0) {
      if (DAT_1826d4050 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d4050 = pcVar6;
      }
      (*DAT_1826d4050)(lVar5,fVar1);
      pUVar4 = (__this->fields).YuanChangTrans;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar4,Method_UnityEngine_Component_GetComponent<AudioSource>__);
        if (lVar5 != 0) {
          if (DAT_1826d4050 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826d4050 = pcVar6;
          }
          (*DAT_1826d4050)(lVar5,fVar1 * DAT_182365edc);
          pSVar7 = (System_Collections_Generic_List_float__o *)
                   FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
          FUN_180003550(pSVar7);
          (__this->fields).Score = pSVar7;
          SingGameManager__SetMusicTrans(__this,true,(MethodInfo *)0x0);
          SingGameManager__InitTime(__this,IsRe,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180740423:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$LoadData @ 180740460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_bool__o *
SingGameManager__LoadData(SingGameManager_o *__this,MethodInfo *method)

{
  System_Threading_Tasks_Task_bool__o *pSVar1;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  SingGameManager_o *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c43a5 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e84 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a5 = '\x01';
  }
  local_44 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = __this;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).bitflags2 & 2)
       != 0) &&
     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).cctor_finished ==
      0)) {
    FUN_180125050();
  }
  local_58 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_48 = 0xffffffff;
  FUN_1810c43b0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_Start<SingGameManager_<LoadData>d__54>__
               );
  pSVar1 = (System_Threading_Tasks_Task_bool__o *)
           FUN_180013810(&local_40,
                         Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_get_Task__
                        );
  return pSVar1;
}


// ==== SingGameManager$$SetMusicTrans @ 180740560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__SetMusicTrans(SingGameManager_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c4354 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ec4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4354 = '\x01';
  }
  pUVar1 = (__this->fields).HuiFangTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,isShow);
      while (pUVar1 = (__this->fields).MusicTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar1);
        if (lVar5 == 0) break;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(lVar5);
        pUVar1 = (__this->fields).MusicTrans;
        if (iVar3 <= iVar7) {
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(pUVar1);
            if (lVar5 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
                    /* WARNING: Could not recover jumptable at 0x000180740843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar5,isShow);
              return;
            }
          }
          break;
        }
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar1);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,iVar7);
        if (lVar5 == 0) break;
        lVar5 = UnityEngine_Component__GetComponent<Renderer>(lVar5);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar5,0,0);
        if (cVar2 != '\0') {
          if (lVar5 == 0) break;
          UnityEngine_Behaviour__set_enabled(lVar5);
          if (isShow) {
            UnityEngine_AudioSource__Play(lVar5);
          }
        }
        iVar7 = iVar7 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$InitTime @ 180740910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__InitTime(SingGameManager_o *__this,bool isRe,MethodInfo *method)

{
  float sec;
  int32_t iVar1;
  SingGameUIPanel_o *pSVar2;
  SongLrc_o *pSVar3;
  System_Collections_Generic_Dictionary_int__float____o *pSVar4;
  SingAudioRecording_o *pSVar5;
  GameVoiceSpeaker_o *pGVar6;
  UnityEngine_Animator_o *pUVar7;
  ulonglong uVar8;
  System_Single_array *pSVar9;
  UnityEngine_AudioClip_o *pUVar10;
  UnityEngine_AudioSource_o *pUVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  ulonglong uVar21;
  int iVar22;
  ulonglong uVar23;
  float fVar24;
  float local_res10 [2];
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
  
  if (DAT_1826c4385 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e7c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4385 = '\x01';
  }
  (__this->fields).count = 0;
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar8 = System_DateTime__get_Now(0);
  uVar8 = uVar8 & 0x3fffffffffffffff;
  uVar23 = uVar8 / 600000000;
  lVar18 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar23),8) + uVar23;
  uVar21 = uVar8 / 10000000;
  lVar19 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar21),8) + uVar21;
  (__this->fields).StartTime.fields.Minute =
       (int)uVar23 + ((int)(lVar18 >> 5) - (int)(lVar18 >> 0x3f)) * -0x3c;
  (__this->fields).StartTime.fields.Secound =
       (int)uVar21 + ((int)(lVar19 >> 5) - (int)(lVar19 >> 0x3f)) * -0x3c;
  (__this->fields).StartTime.fields.Millisecond =
       (int)(uVar8 / 10000) + (int)((uVar8 / 10000) / 1000) * -1000;
  sec = (__this->fields).length;
  iVar22 = (int)sec;
  fVar24 = (sec - (float)iVar22) * DAT_18236683c;
  iVar20 = (iVar22 / 0x3c) % 0x3c;
  local_58 = CONCAT44(iVar22 % 0x3c,iVar20);
  (__this->fields).EndTime.fields.Minute = iVar20;
  (__this->fields).EndTime.fields.Secound = iVar22 % 0x3c;
  (__this->fields).EndTime.fields.Millisecond = (int)fVar24;
  (__this->fields).IsLrcShow = false;
  if (isRe) {
    pSVar2 = (__this->fields).UIPanel;
    if (pSVar2 == (SingGameUIPanel_o *)0x0) goto LAB_180740e82;
    pSVar3 = (pSVar2->fields).LrcCtrl;
    iVar1 = (__this->fields).singID;
    if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SingDataStorage_TypeInfo);
    }
    if (DAT_1826c4322 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d88 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d8c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4322 = '\x01';
    }
    if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SingDataStorage_TypeInfo);
    }
    pSVar4 = SingDataStorage_TypeInfo->static_fields->RecFloatData;
    if (pSVar4 == (System_Collections_Generic_Dictionary_int__float____o *)0x0) goto LAB_180740e82;
    lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar4,iVar1,
                        Method_System_Collections_Generic_Dictionary<int,_float[]>_get_Item__);
    if (pSVar3 == (SongLrc_o *)0x0) goto LAB_180740e82;
    if (DAT_1826c337c == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44db8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dbc + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c337c = '\x01';
    }
    (pSVar3->fields).IsRe = true;
    if (lVar18 == 0) goto LAB_180740e82;
    if (*(ulonglong *)(lVar18 + 0x18) != 0) {
      pSVar9 = (System_Single_array *)
               FUN_18010dcc0(float___TypeInfo,*(ulonglong *)(lVar18 + 0x18) & 0xffffffff);
      (pSVar3->fields).Scores = pSVar9;
      for (uVar17 = 0; (int)uVar17 < (int)*(uint *)(lVar18 + 0x18); uVar17 = uVar17 + 1) {
        pSVar9 = (pSVar3->fields).Scores;
        if (*(uint *)(lVar18 + 0x18) <= uVar17) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if (pSVar9 == (System_Single_array *)0x0) goto LAB_180740e82;
        if ((uint)pSVar9->max_length <= uVar17) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pSVar9->m_Items[(int)uVar17] = *(float *)(lVar18 + 0x20 + (longlong)(int)uVar17 * 4);
      }
    }
    pSVar5 = (__this->fields).RecordingCtrl;
    pUVar10 = SingDataStorage__GetAudioClip((__this->fields).singID,(MethodInfo *)0x0);
    if ((pSVar5 == (SingAudioRecording_o *)0x0) ||
       (pGVar6 = (pSVar5->fields).m_Speaker, pGVar6 == (GameVoiceSpeaker_o *)0x0))
    goto LAB_180740e82;
    (pGVar6->fields).gameManager = (SingGameManager_o *)0x0;
    pUVar11 = SingAudioRecording__get_audioSource(pSVar5,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_AudioSource_o *)0x0) goto LAB_180740e82;
    if (DAT_1826d4350 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d4350 = pcVar12;
    }
    (*DAT_1826d4350)(pUVar11,pUVar10);
    (pSVar5->fields).IsRec = true;
  }
  else {
    pSVar5 = (__this->fields).RecordingCtrl;
    if (pSVar5 == (SingAudioRecording_o *)0x0) goto LAB_180740e82;
    SingAudioRecording__OnStart(pSVar5,sec,(MethodInfo *)0x0);
  }
  pUVar7 = (__this->fields).cameraAim;
  if (pUVar7 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdea0 = pcVar12;
    }
    (*DAT_1826cdea0)(pUVar7,1);
    local_res10[0] = (__this->fields).length;
    uVar13 = FUN_18011de60(float_TypeInfo,local_res10);
    local_58._0_4_ = (__this->fields).StartTime.fields.Minute;
    local_58._4_4_ = (__this->fields).StartTime.fields.Secound;
    uStack_50._0_4_ = (__this->fields).StartTime.fields.Millisecond;
    uVar14 = FUN_18011de60(SmallGame_SingDataTime_TypeInfo,&local_58);
    local_58._0_4_ = (__this->fields).EndTime.fields.Minute;
    local_58._4_4_ = (__this->fields).EndTime.fields.Secound;
    uStack_50 = CONCAT44(uStack_50._4_4_,(__this->fields).EndTime.fields.Millisecond);
    uVar15 = FUN_18011de60(SmallGame_SingDataTime_TypeInfo,&local_58);
    uVar16 = STR_______0_________1_________2__272ed08;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181695030(&local_58,uVar13,uVar14,uVar15);
    local_38 = local_58;
    uStack_30 = uStack_50;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar16 = System_String__FormatHelper(0,uVar16,&local_38,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar16,0);
    return;
  }
LAB_180740e82:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$OnSettlement @ 180740ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__OnSettlement(SingGameManager_o *__this,MethodInfo *method)

{
  float num1;
  int32_t singID;
  UnityEngine_Animator_o *pUVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  SingGameUIPanel_o *__this_00;
  bool isNew;
  code *pcVar3;
  longlong lVar4;
  SingASongData_o *pSVar5;
  System_Single_array *list;
  SingASongData_o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  float fVar10;
  float local_res8 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c4317 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ea8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4317 = '\x01';
  }
  pUVar1 = (__this->fields).cameraAim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1);
    SingGameManager__SetMusicTrans(__this,false,(MethodInfo *)0x0);
    if (DAT_1826c439f == '\0') {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e70 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e74 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c439f = '\x01';
    }
    if ((__this->fields).Score != (System_Collections_Generic_List_float__o *)0x0) {
      lVar4 = FUN_18000ebc0();
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar10 = 0.0;
      uVar9 = 0;
      if (lVar4 != 0) {
        for (; (int)uVar9 < (int)*(uint *)(lVar4 + 0x18); uVar9 = uVar9 + 1) {
          if (*(uint *)(lVar4 + 0x18) <= uVar9) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          fVar10 = fVar10 + *(float *)(lVar4 + 0x20 + (longlong)(int)uVar9 * 4);
        }
        pSVar2 = (__this->fields).Score;
        if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
          fVar10 = (fVar10 / (float)(pSVar2->fields)._size) * DAT_1823666f8;
          pSVar5 = (SingASongData_o *)FUN_18011e230(SingASongData_TypeInfo);
          (pSVar5->fields).MaxScore = fVar10;
          (pSVar5->fields).LastScore = fVar10;
          singID = (__this->fields).singID;
          if ((__this->fields).Score != (System_Collections_Generic_List_float__o *)0x0) {
            list = (System_Single_array *)FUN_18000ebc0();
            if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            SingDataStorage__SetRecFloat(singID,list,(MethodInfo *)0x0);
            num1 = (pSVar5->fields).MaxScore;
            pSVar6 = SingDataStorage__GetSingASongData((__this->fields).singID,(MethodInfo *)0x0);
            if (pSVar6 != (SingASongData_o *)0x0) {
              isNew = SingGameManager__F1IsEuqls
                                (__this,num1,(pSVar6->fields).MaxScore,(MethodInfo *)0x0);
              SingDataStorage__SetSingASongData((__this->fields).singID,pSVar5,(MethodInfo *)0x0);
              local_res8[0] = fVar10;
              uVar7 = FUN_18011de60(float_TypeInfo,local_res8);
              uVar8 = STR_____________0__272f2c0;
              local_78 = 0;
              uStack_70 = 0;
              local_68 = 0;
              uStack_60 = 0;
              FUN_181694ea0(&local_78,uVar7);
              local_58 = local_78;
              uStack_50 = uStack_70;
              local_48 = (undefined4)local_68;
              uStack_44 = local_68._4_4_;
              uStack_40 = (undefined4)uStack_60;
              uStack_3c = uStack_60._4_4_;
              uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
              if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Debug__Log(uVar8);
              pSVar5 = SingDataStorage__GetSingASongData((__this->fields).singID,(MethodInfo *)0x0);
              if ((pSVar5 != (SingASongData_o *)0x0) &&
                 (__this_00 = (__this->fields).UIPanel, __this_00 != (SingGameUIPanel_o *)0x0)) {
                SingGameUIPanel__ShowSettlement
                          (__this_00,isNew,(pSVar5->fields).MaxScore,fVar10,(MethodInfo *)0x0);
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


// ==== SingGameManager$$F1IsEuqls @ 180741210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SingGameManager__F1IsEuqls(SingGameManager_o *__this,float num1,float num2,MethodInfo *method)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float local_res10 [6];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c42f9 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e64 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42f9 = '\x01';
  }
  fVar6 = (float)(int)(num1 * DAT_182366598) * DAT_182365d18;
  fVar5 = (float)(int)(num2 * DAT_182366598) * DAT_182365d18;
  plVar1 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  local_res10[0] = num1;
  lVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  if ((int)plVar1[3] == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  plVar1[4] = lVar2;
  local_res10[0] = fVar6;
  lVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  if (*(uint *)(plVar1 + 3) < 2) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  plVar1[5] = lVar2;
  local_res10[0] = num2;
  lVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  if (*(uint *)(plVar1 + 3) < 3) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  plVar1[6] = lVar2;
  local_res10[0] = fVar5;
  lVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
  if (*(uint *)(plVar1 + 3) < 4) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  plVar1[7] = lVar2;
  uVar4 = System_String__Format(STR_1__0__1f1__1__2__2__2f1__3__272ec80,plVar1,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar4,0);
  return fVar5 < fVar6;
}


// ==== SingGameManager$$Update @ 180741510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__Update(SingGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields)._IsEnable != false) {
    if ((__this->fields).IsSing != false) {
      SingGameManager_____________(__this,(MethodInfo *)0x0);
      if ((__this->fields).IsEsc == false) {
        if (DAT_1826d4a60 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826d4a60 = pcVar2;
        }
        cVar1 = (*DAT_1826d4a60)(0x1b);
        if (cVar1 != '\0') {
          SingGameManager___________(__this,(MethodInfo *)0x0);
        }
      }
    }
    if (((__this->fields).IsSing == false) && ((__this->fields).IsEsc == false)) {
      cVar1 = UnityEngine_Input__GetKeyDown(0x1b);
      if (cVar1 != '\0') {
        SingGameManager__OnClickEsc(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// ==== SingGameManager$$Loading @ 1807415d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__Loading(SingGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).IsSing != false) {
    SingGameManager_____________(__this,(MethodInfo *)0x0);
    if ((__this->fields).IsEsc == false) {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d4a60 = pcVar2;
      }
      cVar1 = (*DAT_1826d4a60)(0x1b);
      if (cVar1 != '\0') {
        SingGameManager___________(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// ==== SingGameManager$$����������� @ 180741650

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager_____________
               (SingGameManager_o *__this,MethodInfo *method)

{
  SmallGame_LyricsSpectrum_o *pSVar1;
  int32_t *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int32_t iVar8;
  int iVar9;
  ShakeDiceGameUIPanel_o *__this_00;
  SingAudioRecording_o *pSVar10;
  GameVoiceSpeaker_o *pGVar11;
  UnityEngine_AudioClip_o *pUVar12;
  undefined8 *puVar13;
  SingGameUIPanel_o *pSVar14;
  UnityEngine_Transform_o *pUVar15;
  FrameWork_GameManager_o *pFVar16;
  FrameWork_CoroutineManager_o *__this_01;
  System_Collections_Generic_List_LyricsSpectrum__o *pSVar17;
  SmallGame_LyricSpectrum_array *pSVar18;
  SmallGame_LyricsSpectrum_array *pSVar19;
  System_Collections_Generic_List_LyricSpectrum__o *pSVar20;
  SmallGame_LyricSpectrum_Fields *pSVar21;
  intptr_t *piVar22;
  int iVar23;
  uint uVar24;
  SmallGame_SingDataTime_o *pSVar25;
  code *pcVar26;
  longlong lVar27;
  System_Action_o *pCallback;
  undefined8 uVar28;
  System_Collections_Generic_Dictionary_int__AudioClip__o *pSVar29;
  int local_68;
  int local_58;
  SmallGame_LyricsSpectrum_o local_48;
  int32_t iStack_38;
  int32_t iStack_34;
  System_String_o *pSStack_30;
  undefined8 local_28;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *pSStack_20;
  
  if (DAT_1826c4344 == '\0') {
    local_48.fields.Words = (System_String_o *)0x0;
    local_48.fields.Lyrics._0_4_ = 0;
    local_48.fields.Lyrics._4_4_ = 0;
    iStack_38 = 0;
    iStack_34 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43edc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4344 = '\x01';
  }
  pSVar25 = SingGameManager__get_SongTime
                      ((SmallGame_SingDataTime_o *)&local_48,__this,(MethodInfo *)0x0);
  uVar4 = (pSVar25->fields).Minute;
  uVar6 = (pSVar25->fields).Secound;
  iVar23 = (pSVar25->fields).Millisecond;
  if ((uVar4 == (__this->fields).EndTime.fields.Minute) &&
     ((__this->fields).EndTime.fields.Secound <= (int)uVar6)) {
    (__this->fields).IsSing = false;
    (__this->fields)._IsEnable = false;
    __this_00 = (ShakeDiceGameUIPanel_o *)(__this->fields).UIPanel;
    if (__this_00 != (ShakeDiceGameUIPanel_o *)0x0) {
      *(undefined1 *)((longlong)&(__this_00->fields).greenColor.fields.b + 1) = 0;
      ShakeDiceGameUIPanel__HideOpenTrans(__this_00,(MethodInfo *)0x0);
      pSVar10 = (__this->fields).RecordingCtrl;
      if (pSVar10 != (SingAudioRecording_o *)0x0) {
        (pSVar10->fields).IsRec = false;
        UnityEngine_Microphone__End((pSVar10->fields).microname,0);
        pGVar11 = (pSVar10->fields).m_Speaker;
        if (pGVar11 != (GameVoiceSpeaker_o *)0x0) {
          pUVar12 = (pGVar11->fields).recording;
          iVar8 = (__this->fields).singID;
          if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(SingDataStorage_TypeInfo);
          }
          if (DAT_1826c4363 == '\0') {
            local_48.fields.Words = (System_String_o *)0x0;
            local_48.fields.Lyrics._0_4_ = 0;
            local_48.fields.Lyrics._4_4_ = 0;
            iStack_38 = 0;
            iStack_34 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43de0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43de4 + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4363 = '\x01';
          }
          if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(SingDataStorage_TypeInfo);
          }
          pSVar29 = SingDataStorage_TypeInfo->static_fields->RecFileData;
          if (pSVar29 != (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0) {
            puVar13 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_AudioClip>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88);
            iVar23 = (*(code *)*puVar13)(pSVar29,iVar8,puVar13);
            if (iVar23 < 0) {
              if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(SingDataStorage_TypeInfo);
              }
              pSVar29 = SingDataStorage_TypeInfo->static_fields->RecFileData;
              if (pSVar29 == (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0)
              goto LAB_180741e8e;
              lVar27 = *(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_AudioClip>_Add__ + 0x18
                          ) + 0xc0);
              uVar28 = 2;
            }
            else {
              if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(SingDataStorage_TypeInfo);
              }
              pSVar29 = SingDataStorage_TypeInfo->static_fields->RecFileData;
              if (pSVar29 == (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0)
              goto LAB_180741e8e;
              lVar27 = *(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_AudioClip>_set_Item__ +
                          0x18) + 0xc0);
              uVar28 = 1;
            }
            (*(code *)**(undefined8 **)(lVar27 + 0x90))
                      (pSVar29,iVar8,pUVar12,uVar28,*(undefined8 **)(lVar27 + 0x90));
            pSVar10 = (__this->fields).RecordingCtrl;
            if ((pSVar10 != (SingAudioRecording_o *)0x0) &&
               (pGVar11 = (pSVar10->fields).m_Speaker, pGVar11 != (GameVoiceSpeaker_o *)0x0)) {
              (pGVar11->fields).recording = (UnityEngine_AudioClip_o *)0x0;
              pSVar14 = (__this->fields).UIPanel;
              if (pSVar14 != (SingGameUIPanel_o *)0x0) {
                SingGameUIPanel__SetZDPanel(pSVar14,true,(MethodInfo *)0x0);
                pUVar15 = (__this->fields).HuiFangTrans;
                if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar26 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar26;
                  }
                  lVar27 = (*DAT_1826cda70)(pUVar15);
                  if (lVar27 != 0) {
                    UnityEngine_GameObject__SetActive(lVar27,0,0);
                    pFVar16 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar16 != (FrameWork_GameManager_o *)0x0) {
                      __this_01 = (pFVar16->fields).m_CoroutineManager;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar22 = Method_SingGameManager_<SingLoading>b__63_0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_SingGameManager_<SingLoading>b__63_0__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar22;
                      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_01,DAT_182365d18,pCallback,(MethodInfo *)0x0);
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
    goto LAB_180741e8e;
  }
  pSVar17 = (__this->fields).WordSpectrums;
  if (pSVar17 == (System_Collections_Generic_List_LyricsSpectrum__o *)0x0) goto LAB_180741e8e;
  uVar24 = (__this->fields).count;
  uVar3 = (pSVar17->fields)._size;
  if ((int)uVar3 <= (int)uVar24) {
    return;
  }
  uVar5 = (pSVar25->fields).Minute;
  uVar7 = (pSVar25->fields).Secound;
  if (uVar3 <= uVar24) goto LAB_180741e86;
  pSVar20 = ((pSVar17->fields)._items)->m_Items[(int)uVar24].fields.Lyrics;
  if (pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) goto LAB_180741e8e;
  if ((pSVar20->fields)._size == 0) goto LAB_180741e86;
  pSVar18 = (pSVar20->fields)._items;
  local_48.fields.Words = *(System_String_o **)&pSVar18->m_Items[0].fields.StartTime.fields;
  uVar28 = *(undefined8 *)((longlong)&pSVar18->m_Items[0].fields.StartTime + 8);
  local_48.fields.Lyrics._0_4_ = (int)uVar28;
  local_48.fields.Lyrics._4_4_ = (int)((ulonglong)uVar28 >> 0x20);
  iStack_38 = *(int32_t *)((longlong)&pSVar18->m_Items[0].fields.EndTime + 4);
  iStack_34 = *(int32_t *)((longlong)&pSVar18->m_Items[0].fields.EndTime + 8);
  pSStack_30 = pSVar18->m_Items[0].fields.Word;
  local_28 = *(undefined8 *)&pSVar18->m_Items[0].fields.AverageHz;
  pSStack_20 = pSVar18->m_Items[0].fields.DataSpectrums;
  if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SmallGame_SingDataTime_TypeInfo);
  }
  if ((uVar7 + uVar5 * 0x3c) * 1000 + iVar23 ==
      ((int)((ulonglong)local_48.fields.Words >> 0x20) + (int)local_48.fields.Words * 0x3c) * 1000 +
      (int)local_48.fields.Lyrics) {
LAB_180741c60:
    if ((__this->fields).IsLrcShow == false) {
      (__this->fields).IsLrcShow = true;
      if ((__this->fields).count == 0) {
        pSVar14 = (__this->fields).UIPanel;
        pSVar17 = (__this->fields).WordSpectrums;
        if (pSVar17 == (System_Collections_Generic_List_LyricsSpectrum__o *)0x0) goto LAB_180741e8e;
        if ((pSVar17->fields)._size == 0) goto LAB_180741e86;
        pSVar19 = (pSVar17->fields)._items;
        if (pSVar14 == (SingGameUIPanel_o *)0x0) goto LAB_180741e8e;
        local_48.fields.Words = pSVar19->m_Items[0].fields.Words;
        pSVar20 = pSVar19->m_Items[0].fields.Lyrics;
        local_48.fields.Lyrics._0_4_ = (int)pSVar20;
        local_48.fields.Lyrics._4_4_ = (int)((ulonglong)pSVar20 >> 0x20);
        SingGameUIPanel__ShowLrc(pSVar14,&local_48,(MethodInfo *)0x0);
      }
      pSVar17 = (__this->fields).WordSpectrums;
      if (pSVar17 == (System_Collections_Generic_List_LyricsSpectrum__o *)0x0) goto LAB_180741e8e;
      iVar23 = (__this->fields).count;
      uVar24 = iVar23 + 1;
      uVar3 = (pSVar17->fields)._size;
      if ((int)uVar3 <= (int)uVar24) {
        return;
      }
      pSVar14 = (__this->fields).UIPanel;
      if (uVar24 < uVar3) {
        if (pSVar14 != (SingGameUIPanel_o *)0x0) {
          pSVar1 = ((pSVar17->fields)._items)->m_Items + (longlong)iVar23 + 1;
          local_48.fields.Words = (pSVar1->fields).Words;
          pSVar20 = (pSVar1->fields).Lyrics;
          local_48.fields.Lyrics._0_4_ = (int)pSVar20;
          local_48.fields.Lyrics._4_4_ = (int)((ulonglong)pSVar20 >> 0x20);
          SingGameUIPanel__ShowLrc(pSVar14,&local_48,(MethodInfo *)0x0);
          return;
        }
        goto LAB_180741e8e;
      }
      goto LAB_180741e86;
    }
  }
  else {
    pSVar17 = (__this->fields).WordSpectrums;
    uVar3 = (__this->fields).count;
    if (pSVar17 == (System_Collections_Generic_List_LyricsSpectrum__o *)0x0) goto LAB_180741e8e;
    if ((uint)(pSVar17->fields)._size <= uVar3) goto LAB_180741e86;
    pSVar20 = ((pSVar17->fields)._items)->m_Items[(int)uVar3].fields.Lyrics;
    if (pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) goto LAB_180741e8e;
    if ((pSVar20->fields)._size == 0) goto LAB_180741e86;
    pSVar18 = (pSVar20->fields)._items;
    local_48.fields.Words = *(System_String_o **)&pSVar18->m_Items[0].fields.StartTime.fields;
    uVar28 = *(undefined8 *)((longlong)&pSVar18->m_Items[0].fields.StartTime + 8);
    local_48.fields.Lyrics._0_4_ = (int)uVar28;
    local_48.fields.Lyrics._4_4_ = (int)((ulonglong)uVar28 >> 0x20);
    iStack_38 = *(int32_t *)((longlong)&pSVar18->m_Items[0].fields.EndTime + 4);
    iStack_34 = *(int32_t *)((longlong)&pSVar18->m_Items[0].fields.EndTime + 8);
    pSStack_30 = pSVar18->m_Items[0].fields.Word;
    local_28 = *(undefined8 *)&pSVar18->m_Items[0].fields.AverageHz;
    pSStack_20 = pSVar18->m_Items[0].fields.DataSpectrums;
    if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SmallGame_SingDataTime_TypeInfo);
    }
    iVar23 = (uVar6 + uVar4 * 0x3c) * 1000 + iVar23;
    if (((int)((ulonglong)local_48.fields.Words >> 0x20) + (int)local_48.fields.Words * 0x3c) * 1000
        + (int)local_48.fields.Lyrics < iVar23) {
      pSVar17 = (__this->fields).WordSpectrums;
      uVar3 = (__this->fields).count;
      if (pSVar17 == (System_Collections_Generic_List_LyricsSpectrum__o *)0x0) goto LAB_180741e8e;
      if ((uint)(pSVar17->fields)._size <= uVar3) goto LAB_180741e86;
      pSVar1 = ((pSVar17->fields)._items)->m_Items + (int)uVar3;
      local_48.fields.Words = (pSVar1->fields).Words;
      pSVar20 = (pSVar1->fields).Lyrics;
      local_48.fields.Lyrics._0_4_ = (int)pSVar20;
      local_48.fields.Lyrics._4_4_ = (int)((ulonglong)pSVar20 >> 0x20);
      if ((pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) ||
         (pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) goto LAB_180741e8e;
      iVar9 = (pSVar20->fields)._size;
      if ((uint)(pSVar20->fields)._size <= iVar9 - 1U) goto LAB_180741e86;
      pSVar18 = (pSVar20->fields)._items;
      local_48.fields.Words = *(System_String_o **)&pSVar18->m_Items[(longlong)iVar9 + -1].fields;
      uVar28 = *(undefined8 *)((longlong)&pSVar18->m_Items[(longlong)iVar9 + -1].fields + 8);
      local_48.fields.Lyrics._0_4_ = (int)uVar28;
      local_48.fields.Lyrics._4_4_ = (int)((ulonglong)uVar28 >> 0x20);
      piVar2 = (int32_t *)((longlong)&pSVar18->m_Items[(longlong)iVar9 + -1].fields.EndTime + 4);
      iStack_38 = *piVar2;
      iStack_34 = piVar2[1];
      pSStack_30 = *(System_String_o **)(piVar2 + 2);
      pSVar21 = &pSVar18->m_Items[(longlong)iVar9 + -1].fields;
      local_28 = *(undefined8 *)&pSVar21->AverageHz;
      pSStack_20 = pSVar21->DataSpectrums;
      if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(SmallGame_SingDataTime_TypeInfo);
      }
      if (iVar23 < (iStack_38 + local_48.fields.Lyrics._4_4_ * 0x3c) * 1000 + iStack_34)
      goto LAB_180741c60;
    }
  }
  pSVar17 = (__this->fields).WordSpectrums;
  uVar3 = (__this->fields).count;
  if (pSVar17 == (System_Collections_Generic_List_LyricsSpectrum__o *)0x0) {
LAB_180741e8e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (uVar3 < (uint)(pSVar17->fields)._size) {
    pSVar19 = (pSVar17->fields)._items;
    local_48.fields.Words = pSVar19->m_Items[(int)uVar3].fields.Words;
    pSVar20 = pSVar19->m_Items[(int)uVar3].fields.Lyrics;
    local_48.fields.Lyrics._0_4_ = (int)pSVar20;
    local_48.fields.Lyrics._4_4_ = (int)((ulonglong)pSVar20 >> 0x20);
    if ((pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) ||
       (pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) goto LAB_180741e8e;
    iVar23 = (pSVar20->fields)._size;
    if (iVar23 - 1U < (uint)(pSVar20->fields)._size) {
      pSVar18 = (pSVar20->fields)._items;
      pSVar21 = &pSVar18->m_Items[(longlong)iVar23 + -1].fields;
      uVar28 = *(undefined8 *)((longlong)&pSVar21->EndTime + 4);
      pSStack_30 = pSVar21->Word;
      iStack_38 = (int32_t)uVar28;
      iStack_34 = (int32_t)((ulonglong)uVar28 >> 0x20);
      if (pSVar18->m_Items[(longlong)iVar23 + -1].fields.EndTime.fields.Minute < (int)uVar4) {
LAB_180741dca:
        if ((__this->fields).IsLrcShow != false) {
          (__this->fields).IsLrcShow = false;
          (__this->fields).count = uVar3 + 1;
        }
        return;
      }
      local_48.fields.Words = pSVar19->m_Items[(int)uVar3].fields.Words;
      pSVar20 = pSVar19->m_Items[(int)uVar3].fields.Lyrics;
      local_48.fields.Lyrics._0_4_ = (int)pSVar20;
      local_48.fields.Lyrics._4_4_ = (int)((ulonglong)pSVar20 >> 0x20);
      if ((pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) ||
         (pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) goto LAB_180741e8e;
      iVar23 = (pSVar20->fields)._size;
      if (iVar23 - 1U < (uint)(pSVar20->fields)._size) {
        pSVar18 = (pSVar20->fields)._items;
        pSVar21 = &pSVar18->m_Items[(longlong)iVar23 + -1].fields;
        uVar28 = *(undefined8 *)((longlong)&pSVar21->EndTime + 4);
        pSStack_30 = pSVar21->Word;
        iStack_38 = (int32_t)uVar28;
        iStack_34 = (int32_t)((ulonglong)uVar28 >> 0x20);
        if (uVar4 != pSVar18->m_Items[(longlong)iVar23 + -1].fields.EndTime.fields.Minute) {
          return;
        }
        local_48.fields.Words = pSVar19->m_Items[(int)uVar3].fields.Words;
        pSVar20 = pSVar19->m_Items[(int)uVar3].fields.Lyrics;
        local_48.fields.Lyrics._0_4_ = (int)pSVar20;
        local_48.fields.Lyrics._4_4_ = (int)((ulonglong)pSVar20 >> 0x20);
        if ((pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) ||
           (pSVar20 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) goto LAB_180741e8e;
        iVar23 = (pSVar20->fields)._size;
        if (iVar23 - 1U < (uint)(pSVar20->fields)._size) {
          if ((int)uVar6 <=
              (int)*(undefined8 *)
                    ((longlong)
                     &((pSVar20->fields)._items)->m_Items[(longlong)iVar23 + -1].fields.EndTime + 4)
             ) {
            return;
          }
          goto LAB_180741dca;
        }
      }
    }
  }
LAB_180741e86:
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== SingGameManager$$OnClickEsc @ 180741eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__OnClickEsc(SingGameManager_o *__this,MethodInfo *method)

{
  SingGameUIPanel_o *__this_00;
  intptr_t *piVar1;
  LanguageTools_o *pLVar2;
  System_Object_array *pSVar3;
  longlong lVar4;
  System_String_o *_word;
  UnityEngine_Events_UnityAction_o *rightAction;
  UnityEngine_Events_UnityAction_o *backAction;
  System_String_o *rightWord;
  System_String_o *backWord;
  undefined8 uVar5;
  
  if (DAT_1826c433b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c433b = '\x01';
  }
  (__this->fields).IsEsc = true;
  __this_00 = (__this->fields).UIPanel;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar3 != (System_Object_array *)0x0) {
    if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR_________26dc600,(((pSVar3->obj).klass)->_1).element_class),
       lVar4 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pSVar3->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pSVar3->m_Items[0] = STR_________26dc600;
    if (pLVar2 != (LanguageTools_o *)0x0) {
      _word = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
      rightAction = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar1 = Method_SingGameManager_GameOver__;
      (rightAction->fields).super.super.method_ptr = *Method_SingGameManager_GameOver__;
      (rightAction->fields).super.super.method = (intptr_t)piVar1;
      (rightAction->fields).super.super.m_target = (Il2CppObject *)__this;
      backAction = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar1 = Method_SingGameManager_ResetEsc__;
      (backAction->fields).super.super.method_ptr = *Method_SingGameManager_ResetEsc__;
      (backAction->fields).super.super.method = (intptr_t)piVar1;
      (backAction->fields).super.super.m_target = (Il2CppObject *)__this;
      pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar3 != (System_Object_array *)0x0) {
        if ((STR___26f58d0 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR___26f58d0,(((pSVar3->obj).klass)->_1).element_class),
           lVar4 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pSVar3->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar3->m_Items[0] = STR___26f58d0;
        if (pLVar2 != (LanguageTools_o *)0x0) {
          rightWord = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
          pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar3 != (System_Object_array *)0x0) {
            if ((STR___26f58a8 != (Il2CppObject *)0x0) &&
               (lVar4 = FUN_18011e180(STR___26f58a8,(((pSVar3->obj).klass)->_1).element_class),
               lVar4 == 0)) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if ((int)pSVar3->max_length == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pSVar3->m_Items[0] = STR___26f58a8;
            if ((pLVar2 != (LanguageTools_o *)0x0) &&
               (backWord = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0),
               __this_00 != (SingGameUIPanel_o *)0x0)) {
              SingGameUIPanel__ShowNoticePanel
                        (__this_00,_word,rightAction,backAction,rightWord,backWord,(MethodInfo *)0x0
                        );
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


// ==== SingGameManager$$ResetEsc @ 1807421a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__ResetEsc(SingGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).IsEsc = false;
  return;
}


// ==== SingGameManager$$��������� @ 1807421b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager___________(SingGameManager_o *__this,MethodInfo *method)

{
  SingGameUIPanel_o *__this_00;
  intptr_t *piVar1;
  LanguageTools_o *pLVar2;
  System_Object_array *pSVar3;
  longlong lVar4;
  System_String_o *_word;
  UnityEngine_Events_UnityAction_o *rightAction;
  UnityEngine_Events_UnityAction_o *backAction;
  System_String_o *rightWord;
  System_String_o *backWord;
  undefined8 uVar5;
  
  if (DAT_1826c43ab == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ab = '\x01';
  }
  (__this->fields).IsEsc = true;
  __this_00 = (__this->fields).UIPanel;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar3 != (System_Object_array *)0x0) {
    if ((STR___________272e050 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR___________272e050,(((pSVar3->obj).klass)->_1).element_class),
       lVar4 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pSVar3->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pSVar3->m_Items[0] = STR___________272e050;
    if (pLVar2 != (LanguageTools_o *)0x0) {
      _word = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
      rightAction = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar1 = Method_SingGameManager_GoBack__;
      (rightAction->fields).super.super.method_ptr = *Method_SingGameManager_GoBack__;
      (rightAction->fields).super.super.method = (intptr_t)piVar1;
      (rightAction->fields).super.super.m_target = (Il2CppObject *)__this;
      backAction = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar1 = Method_SingGameManager_ResetEsc__;
      (backAction->fields).super.super.method_ptr = *Method_SingGameManager_ResetEsc__;
      (backAction->fields).super.super.method = (intptr_t)piVar1;
      (backAction->fields).super.super.m_target = (Il2CppObject *)__this;
      pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar3 != (System_Object_array *)0x0) {
        if ((STR___26f58d0 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR___26f58d0,(((pSVar3->obj).klass)->_1).element_class),
           lVar4 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pSVar3->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar3->m_Items[0] = STR___26f58d0;
        if (pLVar2 != (LanguageTools_o *)0x0) {
          rightWord = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
          pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar3 != (System_Object_array *)0x0) {
            if ((STR___26f58a8 != (Il2CppObject *)0x0) &&
               (lVar4 = FUN_18011e180(STR___26f58a8,(((pSVar3->obj).klass)->_1).element_class),
               lVar4 == 0)) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if ((int)pSVar3->max_length == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pSVar3->m_Items[0] = STR___26f58a8;
            if ((pLVar2 != (LanguageTools_o *)0x0) &&
               (backWord = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0),
               __this_00 != (SingGameUIPanel_o *)0x0)) {
              SingGameUIPanel__ShowNoticePanel
                        (__this_00,_word,rightAction,backAction,rightWord,backWord,(MethodInfo *)0x0
                        );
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


// ==== SingGameManager$$GoBack @ 1807424a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__GoBack(SingGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  SingAudioRecording_o *__this_00;
  ShakeDiceGameUIPanel_o *__this_01;
  SingGameUIPanel_o *pSVar2;
  code *pcVar3;
  UnityEngine_AudioSource_o *pUVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).cameraAim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1);
    __this_00 = (__this->fields).RecordingCtrl;
    (__this->fields).IsEsc = false;
    (__this->fields).IsSing = false;
    (__this->fields).count = 0;
    if (__this_00 != (SingAudioRecording_o *)0x0) {
      UnityEngine_Microphone__End((__this_00->fields).microname);
      pUVar4 = SingAudioRecording__get_audioSource(__this_00,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar3;
        }
        (*DAT_1826cdea0)(pUVar4);
        __this_01 = (ShakeDiceGameUIPanel_o *)(__this->fields).UIPanel;
        if (__this_01 != (ShakeDiceGameUIPanel_o *)0x0) {
          *(undefined1 *)((longlong)&(__this_01->fields).greenColor.fields.b + 1) = 0;
          ShakeDiceGameUIPanel__HideOpenTrans(__this_01,(MethodInfo *)0x0);
          SingGameManager__SetMusicTrans(__this,false,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).UIPanel;
          if (pSVar2 != (SingGameUIPanel_o *)0x0) {
            SingGameUIPanel__BreakOff(pSVar2,(MethodInfo *)0x0);
            pSVar2 = (__this->fields).UIPanel;
            if (pSVar2 != (SingGameUIPanel_o *)0x0) {
              SingGameUIPanel__ShowKTVScreenSongPanel(pSVar2,(MethodInfo *)0x0);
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


// ==== SingGameManager$$GameOver @ 1807425f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__GameOver(SingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  ResTools_o *pRVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  SingGameManager_o *local_res8 [2];
  undefined4 local_res18;
  undefined4 local_98 [4];
  undefined4 *local_88;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_AudioClip__o local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_48;
  undefined4 uStack_40;
  uint uStack_3c;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_38;
  longlong lStack_30;
  
  local_res8[0] = __this;
  if (DAT_1826c4368 == '\0') {
    local_68.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_68.fields._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4368 = '\x01';
  }
  local_88 = local_98;
  local_res18 = 0xffffffff;
  if (((__this->fields).banzouKeyValuePairs !=
       (System_Collections_Generic_Dictionary_int__AsyncOperationHandle_AudioClip___o *)0x0) &&
     (lVar5 = FUN_180017e50(), lVar5 != 0)) {
    local_48 = *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
                (lVar5 + 0x10);
    local_38 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    lStack_30 = 0;
    if (local_48 !=
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
      uStack_3c = *(uint *)((longlong)&(local_48->fields).m_Error + 4);
      uStack_40 = 0;
      local_38 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0
      ;
      lStack_30 = 0;
      while (cVar4 = FUN_180f57170(&local_48,
                                   Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_AsyncOperationHandle<AudioClip>>_MoveNext__
                                  ), cVar4 != '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pRVar2 = (pFVar1->fields).m_ResTools;
        if (pRVar2 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_68.fields.m_InternalOp = local_38;
        local_68.fields._8_8_ = lStack_30;
        ResTools__ReleaseAudioHandler(pRVar2,&local_68,(MethodInfo *)0x0);
      }
      local_res18 = 0;
      local_98[0] = 0x44;
      if (((__this->fields).yuanchangKeyValuePairs !=
           (System_Collections_Generic_Dictionary_int__AsyncOperationHandle_AudioClip___o *)0x0) &&
         (lVar5 = FUN_180017e50(), lVar5 != 0)) {
        local_68.fields.m_InternalOp =
             *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
              (lVar5 + 0x10);
        local_58 = 0;
        uStack_50 = 0;
        if (local_68.fields.m_InternalOp !=
            (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
          uStack_3c = *(uint *)((longlong)&((local_68.fields.m_InternalOp)->fields).m_Error + 4);
          local_68.fields._8_8_ = (ulonglong)uStack_3c << 0x20;
          uStack_40 = 0;
          local_38 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *
                     )0x0;
          lStack_30 = 0;
          local_48 = local_68.fields.m_InternalOp;
          while (cVar4 = FUN_180f57170(&local_48,
                                       Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_AsyncOperationHandle<AudioClip>>_MoveNext__
                                      ), cVar4 != '\0') {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pRVar2 = (pFVar1->fields).m_ResTools;
            if (pRVar2 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_68.fields.m_InternalOp = local_38;
            local_68.fields._8_8_ = lStack_30;
            ResTools__ReleaseAudioHandler(pRVar2,&local_68,(MethodInfo *)0x0);
          }
          local_98[0] = 0x88;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res8[0] = (SingGameManager_o *)CONCAT44(local_res8[0]._4_4_,1);
            pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if (objs != (System_Object_array *)0x0) {
              if ((pIVar6 != (Il2CppObject *)0x0) &&
                 (lVar5 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)
                 ) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              if ((int)objs->max_length == 0) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              objs->m_Items[0] = pIVar6;
              pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar3 = Method_SingGameManager_<GameOver>b__68_0__;
              pIVar6[1].klass = (Il2CppClass *)*Method_SingGameManager_<GameOver>b__68_0__;
              pIVar6[2].monitor = puVar3;
              pIVar6[2].klass = (Il2CppClass *)__this;
              lVar5 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              objs->m_Items[1] = pIVar6;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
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


// ==== SingGameManager$$ReleaseSmallGame @ 1807429c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__ReleaseSmallGame(SingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c43b0 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43eb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_UIManager;
          pSVar9 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar1->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar9 != (System_Object_array *)0x0) {
                if (pIVar10 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = pIVar10;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x138a,pSVar9,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x3c,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                      local_28.fields.m_InternalOp =
                           (__this->fields).SmallGamehandler.fields.m_InternalOp;
                      local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version
                      ;
                      local_28.fields._12_4_ =
                           *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                      ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$SmallOverAction @ 180742d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__SmallOverAction(SingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ee4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ce = '\x01';
  }
  SingGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      local_res18[0] = 1;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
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
        local_res18[0] = local_res18[0] & 0xffffff00;
        pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((uint)pParam->max_length < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[1] = pIVar2;
        local_res18[0] = DAT_182365f50;
        pIVar2 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((uint)pParam->max_length < 3) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[2] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbba,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$.ctor @ 180742f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager___ctor(SingGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  undefined8 *puVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  System_String_o *pSVar5;
  SmallGame_SingFilePath_array *pSVar6;
  System_String_array *pSVar7;
  longlong lVar8;
  System_Collections_Generic_Dictionary_int__List_SingLrcData___o *pSVar9;
  System_Collections_Generic_List_float__o *pSVar10;
  System_Collections_Generic_Dictionary_int__AsyncOperationHandle_AudioClip___o *pSVar11;
  undefined8 uVar12;
  System_String_o *local_38;
  System_String_o *pSStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  System_String_o *local_18;
  
  if (DAT_1826c430c == '\0') {
    local_38 = (System_String_o *)0x0;
    pSStack_30 = (System_String_o *)0x0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c430c = '\x01';
  }
  pSVar6 = (SmallGame_SingFilePath_array *)FUN_18010dcc0(SmallGame_SingFilePath___TypeInfo,6);
  pSVar5 = STR_DaDuoShuYuanChang_272ed98;
  uVar4 = STR_____rec_wav_272e560;
  pSVar3 = STR_____lrc_272e3b8;
  uVar12 = STR_DaDuoShuBanZou_272e328;
  if (pSVar6 != (SmallGame_SingFilePath_array *)0x0) {
    local_38 = STR_____spectrumFile_272e078;
    pSStack_30 = STR_____lrc_272e3b8;
    local_28 = STR_____rec_wav_272e560;
    uStack_20 = STR_DaDuoShuBanZou_272e328;
    local_18 = STR_DaDuoShuYuanChang_272ed98;
    uVar1 = (uint)pSVar6->max_length;
    if (uVar1 == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar6->m_Items[0].fields.spectrumFileName = STR_____spectrumFile_272e078;
    pSVar6->m_Items[0].fields.lrcFileName = pSVar3;
    local_28._0_4_ = (undefined4)uVar4;
    local_28._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar12;
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    *(undefined4 *)&pSVar6->m_Items[0].fields.recFileName = (undefined4)local_28;
    *(undefined4 *)((longlong)&pSVar6->m_Items[0].fields.recFileName + 4) = local_28._4_4_;
    *(undefined4 *)&pSVar6->m_Items[0].fields.banzouName = (undefined4)uStack_20;
    *(undefined4 *)((longlong)&pSVar6->m_Items[0].fields.banzouName + 4) = uStack_20._4_4_;
    pSVar6->m_Items[0].fields.yuanchangName = pSVar5;
    uVar4 = STR_YanZiBanZou_272ee90;
    pSVar5 = STR_YanZiYuanChang_272e740;
    uVar12 = STR____rec_wav_272e6c8;
    pSVar3 = STR____lrc_272e308;
    local_38 = STR____spectrumFile_272e3c0;
    pSStack_30 = STR____lrc_272e308;
    local_28 = STR____rec_wav_272e6c8;
    uStack_20 = STR_YanZiBanZou_272ee90;
    local_18 = STR_YanZiYuanChang_272e740;
    if (uVar1 < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar6->m_Items[1].fields.spectrumFileName = STR____spectrumFile_272e3c0;
    pSVar6->m_Items[1].fields.lrcFileName = pSVar3;
    local_28._0_4_ = (undefined4)uVar12;
    local_28._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar4;
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)&pSVar6->m_Items[1].fields.recFileName = (undefined4)local_28;
    *(undefined4 *)((longlong)&pSVar6->m_Items[1].fields.recFileName + 4) = local_28._4_4_;
    *(undefined4 *)&pSVar6->m_Items[1].fields.banzouName = (undefined4)uStack_20;
    *(undefined4 *)((longlong)&pSVar6->m_Items[1].fields.banzouName + 4) = uStack_20._4_4_;
    pSVar6->m_Items[1].fields.yuanchangName = pSVar5;
    pSVar5 = STR_________lrc_272eff8;
    pSVar3 = STR_ZhiPingFanDeDaDuoShuYuanChang_272efa0;
    uVar4 = STR_ZhiPingFanDeDaDuoShuBanZou_272e7c8;
    uVar12 = STR_________rec_wav_272e3e0;
    local_38 = STR_________spectrumFile_272ea10;
    pSStack_30 = STR_________lrc_272eff8;
    local_28 = STR_________rec_wav_272e3e0;
    uStack_20 = STR_ZhiPingFanDeDaDuoShuBanZou_272e7c8;
    local_18 = STR_ZhiPingFanDeDaDuoShuYuanChang_272efa0;
    if (uVar1 < 3) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar6->m_Items[2].fields.spectrumFileName = STR_________spectrumFile_272ea10;
    pSVar6->m_Items[2].fields.lrcFileName = pSVar5;
    local_28._0_4_ = (undefined4)uVar12;
    local_28._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar4;
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)&pSVar6->m_Items[2].fields.recFileName = (undefined4)local_28;
    *(undefined4 *)((longlong)&pSVar6->m_Items[2].fields.recFileName + 4) = local_28._4_4_;
    *(undefined4 *)&pSVar6->m_Items[2].fields.banzouName = (undefined4)uStack_20;
    *(undefined4 *)((longlong)&pSVar6->m_Items[2].fields.banzouName + 4) = uStack_20._4_4_;
    pSVar6->m_Items[2].fields.yuanchangName = pSVar3;
    pSVar5 = STR____lrc_272f060;
    uVar4 = STR_NingJingBanZou_272e790;
    uVar12 = STR____rec_wav_272e3b0;
    pSVar3 = STR_NingJingYuanChang_272e320;
    local_38 = STR____spectrumFile_272e9b8;
    pSStack_30 = STR____lrc_272f060;
    local_28 = STR____rec_wav_272e3b0;
    uStack_20 = STR_NingJingBanZou_272e790;
    local_18 = STR_NingJingYuanChang_272e320;
    if (uVar1 < 4) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar6->m_Items[3].fields.spectrumFileName = STR____spectrumFile_272e9b8;
    pSVar6->m_Items[3].fields.lrcFileName = pSVar5;
    local_28._0_4_ = (undefined4)uVar12;
    local_28._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar4;
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)&pSVar6->m_Items[3].fields.recFileName = (undefined4)local_28;
    *(undefined4 *)((longlong)&pSVar6->m_Items[3].fields.recFileName + 4) = local_28._4_4_;
    *(undefined4 *)&pSVar6->m_Items[3].fields.banzouName = (undefined4)uStack_20;
    *(undefined4 *)((longlong)&pSVar6->m_Items[3].fields.banzouName + 4) = uStack_20._4_4_;
    pSVar6->m_Items[3].fields.yuanchangName = pSVar3;
    uVar4 = STR___rec_wav_272ef38;
    pSVar5 = STR_ZhuiYuanChang_272ea30;
    pSVar3 = STR___lrc_272e6d8;
    uVar12 = STR_ZhuiBanZou_272e088;
    local_38 = STR___spectrumFile_272f408;
    pSStack_30 = STR___lrc_272e6d8;
    local_28 = STR___rec_wav_272ef38;
    uStack_20 = STR_ZhuiBanZou_272e088;
    local_18 = STR_ZhuiYuanChang_272ea30;
    if (uVar1 < 5) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar6->m_Items[4].fields.spectrumFileName = STR___spectrumFile_272f408;
    pSVar6->m_Items[4].fields.lrcFileName = pSVar3;
    local_28._0_4_ = (undefined4)uVar4;
    local_28._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar12;
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    *(undefined4 *)&pSVar6->m_Items[4].fields.recFileName = (undefined4)local_28;
    *(undefined4 *)((longlong)&pSVar6->m_Items[4].fields.recFileName + 4) = local_28._4_4_;
    *(undefined4 *)&pSVar6->m_Items[4].fields.banzouName = (undefined4)uStack_20;
    *(undefined4 *)((longlong)&pSVar6->m_Items[4].fields.banzouName + 4) = uStack_20._4_4_;
    pSVar6->m_Items[4].fields.yuanchangName = pSVar5;
    pSVar5 = STR______lrc_272f0d8;
    uVar4 = STR______rec_wav_272ede0;
    uVar12 = STR_ZheGeChengShiBanZou_272e830;
    pSVar3 = STR_ZheGeChengShiYuanChang_272e338;
    local_38 = STR______spectrumFile_272f3b8;
    pSStack_30 = STR______lrc_272f0d8;
    local_28 = STR______rec_wav_272ede0;
    uStack_20 = STR_ZheGeChengShiBanZou_272e830;
    local_18 = STR_ZheGeChengShiYuanChang_272e338;
    if (uVar1 < 6) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar6->m_Items[5].fields.spectrumFileName = STR______spectrumFile_272f3b8;
    pSVar6->m_Items[5].fields.lrcFileName = pSVar5;
    local_28._0_4_ = (undefined4)uVar4;
    local_28._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar12;
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    *(undefined4 *)&pSVar6->m_Items[5].fields.recFileName = (undefined4)local_28;
    *(undefined4 *)((longlong)&pSVar6->m_Items[5].fields.recFileName + 4) = local_28._4_4_;
    *(undefined4 *)&pSVar6->m_Items[5].fields.banzouName = (undefined4)uStack_20;
    *(undefined4 *)((longlong)&pSVar6->m_Items[5].fields.banzouName + 4) = uStack_20._4_4_;
    pSVar6->m_Items[5].fields.yuanchangName = pSVar3;
    (__this->fields).filesPath = pSVar6;
    local_28 = uVar4;
    uStack_20 = uVar12;
    pSVar7 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,6);
    if (pSVar7 != (System_String_array *)0x0) {
      if ((STR_____272ef40 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(STR_____272ef40,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR_____272ef40;
      if ((STR____272e5e8 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(STR____272e5e8,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[1] = STR____272e5e8;
      if ((STR_________272f418 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(STR_________272f418,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 3) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[2] = STR_________272f418;
      if ((STR____272e758 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(STR____272e758,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 4) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[3] = STR____272e758;
      if ((STR___272e530 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(STR___272e530,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0
         )) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 5) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[4] = STR___272e530;
      if ((STR______272f078 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(STR______272f078,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 6) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[5] = STR______272f078;
      (__this->fields).SingNames = pSVar7;
      pSVar9 = (System_Collections_Generic_Dictionary_int__List_SingLrcData___o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_List<SingLrcData>>_TypeInfo)
      ;
      if (pSVar9 != (System_Collections_Generic_Dictionary_int__List_SingLrcData___o *)0x0) {
        puVar2 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_List<SingLrcData>>__ctor__ +
                     0x18) + 0xc0);
        (*(code *)*puVar2)(pSVar9,0,0,puVar2);
        (__this->fields).LrcDataDic = pSVar9;
        pSVar10 = (System_Collections_Generic_List_float__o *)
                  FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
        FUN_180003550(pSVar10);
        (__this->fields).Score = pSVar10;
        pSVar11 = (System_Collections_Generic_Dictionary_int__AsyncOperationHandle_AudioClip___o *)
                  FUN_18011e230(
                               System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_TypeInfo
                               );
        if (pSVar11 !=
            (System_Collections_Generic_Dictionary_int__AsyncOperationHandle_AudioClip___o *)0x0) {
          puVar2 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (
                       Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>__ctor__
                       + 0x18) + 0xc0);
          (*(code *)*puVar2)(pSVar11,0,0,puVar2);
          (__this->fields).yuanchangKeyValuePairs = pSVar11;
          pSVar11 = (System_Collections_Generic_Dictionary_int__AsyncOperationHandle_AudioClip___o *
                    )FUN_18011e230(
                                  System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_TypeInfo
                                  );
          if (pSVar11 !=
              (System_Collections_Generic_Dictionary_int__AsyncOperationHandle_AudioClip___o *)0x0)
          {
            puVar2 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (
                         Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>__ctor__
                         + 0x18) + 0xc0);
            (*(code *)*puVar2)(pSVar11,0,0,puVar2);
            (__this->fields).banzouKeyValuePairs = pSVar11;
            UnityEngine_Component___ctor(__this,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$<Start>b__47_0 @ 1807435a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__<Start>b__47_0(SingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  TransitionPanel_o *__this_02;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c9 = '\x01';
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
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_01,0x11,
                                 Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
          if (__this_02 != (TransitionPanel_o *)0x0) {
            TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
            SingGameManager__OnInit(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager$$<SingLoading>b__63_0 @ 180743730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__<SingLoading>b__63_0(SingGameManager_o *__this,MethodInfo *method)

{
  SingGameUIPanel_o *__this_00;
  
  (__this->fields)._IsEnable = true;
  SingGameManager__OnSettlement(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (SingGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SingGameUIPanel__SetZDPanel(__this_00,false,(MethodInfo *)0x0);
  return;
}


// ==== SingGameManager$$<GameOver>b__68_0 @ 180743770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager__<GameOver>b__68_0(SingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *__this_00;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4345 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43efc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4345 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).Canvas, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    lVar5 = UnityEngine_Transform__Find(pUVar3,STR_TopUI_26db798);
    if (lVar5 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar5,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
        {
          FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              && (__this_00 = (pFVar4->fields).PlayerMove,
                 __this_00 != (PlayerMoveController_o *)0x0)))) {
            PlayerMoveController__SetPlayState
                      (__this_00,(pFVar4->fields)._curState,(MethodInfo *)0x0);
            SingGameManager__SmallOverAction(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameManager.<>c__DisplayClass52_0$$<StartSingASong>b__0 @ 180743940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameManager_<>c__DisplayClass52_0__<StartSingASong>b__0
               (SingGameManager___c__DisplayClass52_0_o *__this,MethodInfo *method)

{
  SingGameManager_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (SingGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SingGameManager__SetSing(__this_00,(__this->fields).isRe,(MethodInfo *)0x0);
  return;
}


