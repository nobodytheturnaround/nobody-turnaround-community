// ==== ClawCraneGameManager$$get_IsEnable @ 1804fcfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ClawCraneGameManager__get_IsEnable(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== ClawCraneGameManager$$Awake @ 1806b6800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__Awake(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4155 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1137c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4155 = '\x01';
  }
  ClawCraneGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== ClawCraneGameManager$$OnDestroy @ 1806b6880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__OnDestroy(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4110 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4110 = '\x01';
  }
  ClawCraneGameManager_TypeInfo->static_fields->SP = (ClawCraneGameManager_o *)0x0;
  return;
}


// ==== ClawCraneGameManager$$get_fbspeed @ 1806b6900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ClawCraneGameManager__get_fbspeed(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).moveSpeed * DAT_182365d18 * _DAT_182365ed0;
}


// ==== ClawCraneGameManager$$get_lrspeed @ 1806b6920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ClawCraneGameManager__get_lrspeed(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).moveSpeed * DAT_182365d18;
}


// ==== ClawCraneGameManager$$SetEnable @ 1806b6940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__SetEnable(ClawCraneGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== ClawCraneGameManager$$get_NowTime @ 1806b6950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ClawCraneGameManager__get_NowTime(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gameTime - (__this->fields).startTime;
}


// ==== ClawCraneGameManager$$GetClawSetting @ 1806b6970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ClawCraneGameManager__GetClawSetting(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  int iVar8;
  code *pcVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b4 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).count = (pPVar7->fields).clawCount;
  iVar1 = (__this->fields).probability;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cef00 = pcVar9;
  }
  iVar8 = (*DAT_1826cef00)(0,iVar1);
  iVar11 = (__this->fields).defaultPrice;
  iVar2 = (__this->fields).count;
  iVar3 = (__this->fields).degree;
  if (iVar3 < iVar2) {
    iVar11 = iVar11 + ((iVar2 - iVar3) / (__this->fields).degreeCount) * (__this->fields).price;
  }
  if (iVar8 < 0) {
    return false;
  }
  return iVar8 < iVar11;
}


// ==== ClawCraneGameManager$$AnObject @ 1806b6ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__AnObject
               (ClawCraneGameManager_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  
  if (DAT_1826c4101 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11374 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4101 = '\x01';
  }
  if ((__this->fields).getDoll != false) {
    return;
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(other);
    if (lVar6 != 0) {
      cVar4 = UnityEngine_Component__CompareTag(lVar6,STR_Ball_2708f80);
      if (cVar4 == '\0') {
        return;
      }
      (__this->fields).getDoll = true;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_taozhong_26e3030,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).Fireworks;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pUVar2);
          if (lVar6 != 0) {
            UnityEngine_GameObject__SetActive(lVar6,1,0);
            pUVar2 = (__this->fields).Fireworks;
            if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
               (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar2,
                                   Method_UnityEngine_Component_GetComponent<ParticleSystem>__),
               lVar6 != 0)) {
              if (DAT_1826d25c0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826d25c0 = pcVar5;
              }
              (*DAT_1826d25c0)(lVar6,1);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_01 = (pFVar1->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar3 = Method_ClawCraneGameManager_<AnObject>b__43_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_ClawCraneGameManager_<AnObject>b__43_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar3;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_01,DAT_18236609c,pCallback,(MethodInfo *)0x0);
                  return;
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


// ==== ClawCraneGameManager$$SaveClawCount @ 1806b6d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__SaveClawCount
               (ClawCraneGameManager_o *__this,int32_t number,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar4->fields).clawCount = number;
  return;
}


// ==== ClawCraneGameManager$$get_GetNowDollTrans @ 1806b6de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
ClawCraneGameManager__get_GetNowDollTrans(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  
  pUVar2 = (__this->fields).DollTrans;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    uVar1 = (__this->fields).DollType;
    if ((uint)pUVar2->max_length <= uVar1) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pUVar3 = pUVar2->m_Items[(int)uVar1];
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806b6e2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar3);
      return pUVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$Start @ 1806b6e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__Start(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  SmallGameTriggerEnter_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar7;
  System_Action_Collider__o *pSVar8;
  code *pcVar9;
  longlong lVar10;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 uVar11;
  
  if (DAT_1826c40cc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40cc = '\x01';
  }
  pSVar1 = (__this->fields).getDollTriggerEnterEvent;
  pSVar8 = (System_Action_Collider__o *)FUN_18011e230(System_Action<Collider>_TypeInfo);
  piVar7 = Method_ClawCraneGameManager_AnObject__;
  (pSVar8->fields).super.super.method_ptr = *Method_ClawCraneGameManager_AnObject__;
  (pSVar8->fields).super.super.method = (intptr_t)piVar7;
  (pSVar8->fields).super.super.m_target = (Il2CppObject *)__this;
  if (pSVar1 != (SmallGameTriggerEnter_o *)0x0) {
    (pSVar1->fields).TriggerEnter = pSVar8;
    pSVar1 = (__this->fields).getDollTriggerEnterEvent;
    pSVar8 = (System_Action_Collider__o *)FUN_18011e230(System_Action<Collider>_TypeInfo);
    piVar7 = Method_ClawCraneGameManager_AnObject__;
    (pSVar8->fields).super.super.method_ptr = *Method_ClawCraneGameManager_AnObject__;
    (pSVar8->fields).super.super.method = (intptr_t)piVar7;
    (pSVar8->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pSVar1 != (SmallGameTriggerEnter_o *)0x0) {
      (pSVar1->fields).CollisionEnter = pSVar8;
      (__this->fields).gameTime = 30.0;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0)) {
        FrameWork_SceneManager__ExitStallTrigger(pFVar3,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar2->fields).m_PlayerManager,
           __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
          FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar2->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0
              )) && (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar10 = (*DAT_1826cda70)(pUVar5);
            if (lVar10 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(lVar10,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar3 = (pFVar2->fields).m_SceneManager,
                  pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pUVar6 = (pFVar3->fields).LightParent, pUVar6 != (UnityEngine_GameObject_o *)0x0))
              {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826ccce0 = pcVar9;
                }
                (*DAT_1826ccce0)(pUVar6,0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  __this_01 = (pFVar2->fields).m_UIManager;
                  act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar7 = Method_ClawCraneGameManager_<Start>b__47_0__;
                  (act->fields).super.super.method_ptr =
                       *Method_ClawCraneGameManager_<Start>b__47_0__;
                  (act->fields).super.super.method = (intptr_t)piVar7;
                  (act->fields).super.super.m_target = (Il2CppObject *)__this;
                  objs = (System_Object_array *)
                         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                   (Method_System_Array_Empty<object>__);
                  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(__this_01,0x88,act,objs,(MethodInfo *)0x0);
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


// ==== ClawCraneGameManager$$Init @ 1806b7180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__Init(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *__this_00;
  SmallGame_ClawCraneData_o *pSVar3;
  ClawCraneJointControl_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  ClawCraneCamera_o *pCVar4;
  intptr_t *piVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  ClawCraneGameUIPanel_o *pCVar10;
  UnityEngine_Events_UnityEvent_o *pUVar11;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *word;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar12;
  
  if (DAT_1826c413a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c413a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).PlayerConf, __this_00 != (PlayerConf_o *)0x0)) {
    iVar6 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
    pSVar3 = SmallGame_ClawCraneData_TypeInfo->static_fields->SP;
    if (pSVar3 != (SmallGame_ClawCraneData_o *)0x0) {
      if (iVar6 == (pSVar3->fields).day) {
        pUVar7 = ClawCraneGameManager__get_GetNowDollTrans(__this,(MethodInfo *)0x0);
        SmallGame_ClawCraneData__SetPos(pSVar3,pUVar7,(MethodInfo *)0x0);
      }
      pSVar3 = SmallGame_ClawCraneData_TypeInfo->static_fields->SP;
      if (pSVar3 == (SmallGame_ClawCraneData_o *)0x0) goto LAB_1806b74f5;
      (pSVar3->fields).day = iVar6;
    }
    pUVar7 = ClawCraneGameManager__get_GetNowDollTrans(__this,(MethodInfo *)0x0);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar7);
      if (lVar9 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(lVar9);
        __this_01 = (__this->fields).jointCtrl;
        if (__this_01 != (ClawCraneJointControl_o *)0x0) {
          ClawCraneJointControl__Init(__this_01,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_02 = (pFVar1->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0))
          {
            pCVar10 = (ClawCraneGameUIPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_02,0x88,
                                 Method_FrameWork_UIManager_GetPanel<ClawCraneGameUIPanel>__);
            (__this->fields).UIPanel = pCVar10;
            pCVar4 = (__this->fields).cameraCtrl;
            if (pCVar4 != (ClawCraneCamera_o *)0x0) {
              if (DAT_1826c4117 == '\0') {
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11348 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4117 = '\x01';
              }
              (pCVar4->fields).IsChange = false;
              (pCVar4->fields).isUpdate = false;
              pUVar11 = (UnityEngine_Events_UnityEvent_o *)
                        FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
              (pUVar11->fields).m_InvokeArray = (System_Object_array *)0x0;
              UnityEngine_Events_UnityEventBase___ctor(pUVar11);
              (pCVar4->fields).nowEvent = pUVar11;
              pCVar10 = (__this->fields).UIPanel;
              if (pCVar10 != (ClawCraneGameUIPanel_o *)0x0) {
                ClawCraneGameUIPanel__SetTrans(pCVar10,false,(MethodInfo *)0x0);
                ClawCraneGameManager__SetConnect
                          (__this,DAT_182365f50,DAT_182366a2c,(MethodInfo *)0x0);
                pCVar10 = (__this->fields).UIPanel;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars != (System_Object_array *)0x0) {
                  if ((STR______26e2630 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR______26e2630,(((pars->obj).klass)->_1).element_class
                                           ), lVar9 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pars->m_Items[0] = STR______26e2630;
                  if (__this_03 != (LanguageTools_o *)0x0) {
                    word = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0);
                    action = (UnityEngine_Events_UnityAction_o *)
                             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar5 = Method_ClawCraneGameManager_GameStart__;
                    (action->fields).super.super.method_ptr =
                         *Method_ClawCraneGameManager_GameStart__;
                    (action->fields).super.super.method = (intptr_t)piVar5;
                    (action->fields).super.super.m_target = (Il2CppObject *)__this;
                    if (pCVar10 != (ClawCraneGameUIPanel_o *)0x0) {
                      ClawCraneGameUIPanel__ShowTips(pCVar10,word,action,(MethodInfo *)0x0);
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
LAB_1806b74f5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$GameStart @ 1806b7540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__GameStart(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneGameUIPanel_o *__this_00;
  
  (__this->fields).IsCtrl = false;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (ClawCraneGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0,(char)method);
  }
  ClawCraneGameUIPanel__SetTrans(__this_00,true,(MethodInfo *)0x0);
  (__this->fields).startTime = 0.0;
  (__this->fields).enable = true;
  (__this->fields).isHold = false;
  (__this->fields).getDoll = false;
  return;
}


// ==== ClawCraneGameManager$$Update @ 1806b7590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__Update(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  ClawCraneCamera_o *__this_00;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if ((__this->fields).enable != false) {
    fVar1 = (__this->fields).startTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb4a8)();
    fVar5 = fVar5 + fVar1;
    (__this->fields).startTime = fVar5;
    if ((__this->fields).gameTime <= fVar5) {
      ClawCraneGameManager__ControllerEnd(__this,(MethodInfo *)0x0);
    }
    else {
      if (DAT_1826d4a70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a70 = pcVar3;
      }
      cVar2 = (*DAT_1826d4a70)(1);
      if (cVar2 != '\0') {
        __this_00 = (__this->fields).cameraCtrl;
        if (__this_00 == (ClawCraneCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
      }
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
      cVar2 = (*DAT_1826d4a60)(0x20);
      if (cVar2 != '\0') {
        ClawCraneGameManager__ControllerEnd(__this,(MethodInfo *)0x0);
      }
      ClawCraneGameManager__OnCtrl(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isHold != false) {
    ClawCraneGameManager_____________(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== ClawCraneGameManager$$Loading @ 1806b7700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__Loading(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  ClawCraneCamera_o *__this_00;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  fVar1 = (__this->fields).startTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  fVar5 = fVar5 + fVar1;
  (__this->fields).startTime = fVar5;
  if (fVar5 < (__this->fields).gameTime) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a70 = pcVar3;
    }
    cVar2 = (*DAT_1826d4a70)(1);
    if (cVar2 != '\0') {
      __this_00 = (__this->fields).cameraCtrl;
      if (__this_00 == (ClawCraneCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
    }
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar2 = (*DAT_1826d4a60)(0x20);
    if (cVar2 != '\0') {
      ClawCraneGameManager__ControllerEnd(__this,(MethodInfo *)0x0);
    }
    ClawCraneGameManager__OnCtrl(__this,(MethodInfo *)0x0);
    return;
  }
  ClawCraneGameManager__ControllerEnd(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneGameManager$$����������� @ 1806b7850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager_____________
               (ClawCraneGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  DelayAciton_o *pDVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  float fVar4;
  code *pcVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c40e1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e1 = '\x01';
  }
  ClawCraneGameManager__OnMove(__this,DAT_182366940,DAT_182366940,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).OrbitalFB;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b7ba1;
  local_58 = 0;
  local_50 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb250 = pcVar5;
  }
  (*DAT_1826cb250)(pUVar1,&local_58);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
  local_48 = *puVar6;
  local_40 = *(float *)(puVar6 + 1);
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = DAT_182365c88;
  if (((float)local_48 - DAT_182365c88 < (float)local_58) &&
     ((float)local_58 < (float)local_48 + DAT_182365c88)) {
    if ((local_48._4_4_ - DAT_182365c88 < local_58._4_4_) &&
       (((local_58._4_4_ < local_48._4_4_ + DAT_182365c88 && (local_40 - DAT_182365c88 < local_50))
        && (local_50 < local_40 + DAT_182365c88)))) {
      pUVar1 = (__this->fields).OrbitalLR;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_1806b7ba1:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58 = 0;
      local_50 = 0.0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb250 = pcVar5;
      }
      (*DAT_1826cb250)(pUVar1,&local_58);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
      local_48 = *puVar6;
      local_40 = *(float *)(puVar6 + 1);
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (((float)local_48 - fVar4 < (float)local_58) && ((float)local_58 < (float)local_48 + fVar4)
         ) {
        if ((local_48._4_4_ - fVar4 < local_58._4_4_) &&
           (((local_58._4_4_ < local_48._4_4_ + fVar4 && (local_40 - fVar4 < local_50)) &&
            (local_50 < local_40 + fVar4)))) {
          (__this->fields).isHold = false;
          pDVar2 = (__this->fields).callAction;
          lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar6 = Method_ClawCraneGameManager_<HoldLoading>b__52_0__;
          *(undefined8 *)(lVar7 + 0x10) = *Method_ClawCraneGameManager_<HoldLoading>b__52_0__;
          *(undefined8 **)(lVar7 + 0x28) = puVar6;
          *(ClawCraneGameManager_o **)(lVar7 + 0x20) = __this;
          if ((pDVar2 != (DelayAciton_o *)0x0) &&
             (pUVar3 = (pDVar2->fields).m_event, pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0))
          {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
            pUVar3 = (pDVar2->fields).m_event;
            if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
              (pDVar2->fields).time = 1.0;
              (pDVar2->fields).moveTime = 0.0;
              (pDVar2->fields).IsUpdate = true;
              return;
            }
          }
          goto LAB_1806b7ba1;
        }
      }
    }
  }
  return;
}


// ==== ClawCraneGameManager$$MoveToZero @ 1806b7bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__MoveToZero(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isHold = true;
  return;
}


// ==== ClawCraneGameManager$$OnCtrl @ 1806b7bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__OnCtrl(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *pCVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float lr;
  float fVar5;
  float fVar6;
  float fb;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4115 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113bc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4115 = '\x01';
  }
  uVar4 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a90 = pcVar3;
  }
  lr = (float)(*DAT_1826d4a90)(uVar4);
  uVar4 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a90 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826d4a90)(uVar4);
  pCVar1 = (__this->fields).cameraCtrl;
  if (pCVar1 != (ClawCraneCamera_o *)0x0) {
    fb = fVar5;
    if ((pCVar1->fields).IsChange != false) {
      fb = lr * DAT_182366964;
      lr = fVar5;
    }
    fVar5 = (__this->fields).lastlr;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar5 = (float)UnityEngine_Mathf__Lerp(lr,fVar5,fVar6 * DAT_182366598);
    (__this->fields).lastlr = fVar5;
    fVar5 = (__this->fields).lastfb;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    fVar5 = (float)UnityEngine_Mathf__Lerp(fb,fVar5,fVar6 * DAT_182366598);
    (__this->fields).lastfb = fVar5;
    pUVar2 = (__this->fields).clawRopeAim;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetFloatString(pUVar2,STR_lr_26de180,lr);
      pUVar2 = (__this->fields).clawRopeAim;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetFloatString(pUVar2,STR_fb_26de770,fb);
        (__this->fields).lastlr = lr;
        (__this->fields).lastfb = fb;
        if ((lr != 0.0) || (fb != 0.0)) {
          ClawCraneGameManager__OnMove(__this,lr,fb,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$OnMove @ 1806b7eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__OnMove
               (ClawCraneGameManager_o *__this,float lr,float fb,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  
  fVar7 = (__this->fields).moveSpeed * DAT_182365d18 * _DAT_182365ed0;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  pUVar2 = (__this->fields).OrbitalFB;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b823e;
  local_68 = 0;
  local_60 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb250 = pcVar4;
  }
  (*DAT_1826cb250)(pUVar2,&local_68);
  fVar7 = fVar7 * fb * fVar6 + local_60;
  if ((fVar7 < (__this->fields).maxZ) &&
     (pfVar1 = &(__this->fields).minZ, *pfVar1 <= fVar7 && fVar7 != *pfVar1)) {
    pUVar2 = (__this->fields).OrbitalFB;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b823e;
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb250 = pcVar4;
    }
    (*DAT_1826cb250)(pUVar2,&local_58);
    pUVar3 = (__this->fields).OrbitalFB;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b823e;
    local_78 = 0;
    local_70 = 0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb250 = pcVar4;
    }
    (*DAT_1826cb250)(pUVar3,&local_78);
    local_58 = CONCAT44(local_78._4_4_,(int)local_58);
    local_50 = fVar7;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca9c0 = pcVar4;
    }
    (*DAT_1826ca9c0)(pUVar2,&local_58);
  }
  fVar7 = (__this->fields).moveSpeed * DAT_182365d18;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  pUVar2 = (__this->fields).OrbitalLR;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb250 = pcVar4;
    }
    (*DAT_1826cb250)(pUVar2,&local_58);
    fVar7 = fVar7 * lr * fVar6 + (float)local_58;
    if (((__this->fields).maxX <= fVar7) ||
       (pfVar1 = &(__this->fields).minX, fVar7 < *pfVar1 || fVar7 == *pfVar1)) {
      return;
    }
    pUVar2 = (__this->fields).OrbitalLR;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb250 = pcVar4;
      }
      (*DAT_1826cb250)(pUVar2,&local_68);
      pUVar3 = (__this->fields).OrbitalLR;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb250 = pcVar4;
        }
        (*DAT_1826cb250)(pUVar3,&local_78);
        local_58 = CONCAT44(local_68._4_4_,fVar7);
        local_50 = (float)local_70;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ca9c0 = pcVar4;
        }
        (*DAT_1826ca9c0)(pUVar2,&local_58);
        return;
      }
    }
  }
LAB_1806b823e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$Controller @ 1806b8330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__Controller(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *__this_00;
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
  cVar1 = (*DAT_1826d4a70)(1);
  if (cVar1 != '\0') {
    __this_00 = (__this->fields).cameraCtrl;
    if (__this_00 == (ClawCraneCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x20);
  if (cVar1 == '\0') {
    return;
  }
  ClawCraneGameManager__ControllerEnd(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneGameManager$$EnableFalse @ 1806b83f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__EnableFalse(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneGameUIPanel_o *__this_00;
  
  (__this->fields).enable = false;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (ClawCraneGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ClawCraneGameUIPanel__HideNumberAnimator(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneGameManager$$ControllerEnd @ 1806b8420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__ControllerEnd(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *__this_00;
  DelayAciton_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40dc = '\x01';
  }
  (__this->fields).enable = false;
  __this_00 = (__this->fields).cameraCtrl;
  if (__this_00 != (ClawCraneCamera_o *)0x0) {
    if ((__this_00->fields).IsChange != false) {
      ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
    }
    pDVar1 = (__this->fields).callAction;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_ClawCraneGameManager_<ControllerEnd>b__61_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_ClawCraneGameManager_<ControllerEnd>b__61_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(ClawCraneGameManager_o **)(lVar4 + 0x20) = __this;
    if ((pDVar1 != (DelayAciton_o *)0x0) &&
       (pUVar2 = (pDVar1->fields).m_event, pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar2 = (pDVar1->fields).m_event;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        (pDVar1->fields).time = 0.5;
        (pDVar1->fields).moveTime = 0.0;
        (pDVar1->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$showClawAim @ 1806b8530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__showClawAim(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneGameUIPanel_o *pCVar1;
  
  (__this->fields).enable = false;
  pCVar1 = (__this->fields).UIPanel;
  if (pCVar1 != (ClawCraneGameUIPanel_o *)0x0) {
    ClawCraneGameUIPanel__HideNumberAnimator(pCVar1,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).UIPanel;
    if (pCVar1 != (ClawCraneGameUIPanel_o *)0x0) {
      ClawCraneGameUIPanel__SetTrans(pCVar1,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$IsConnectTrigger @ 1806b8570

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ClawCraneGameManager__IsConnectTrigger(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneDoll_o *pCVar1;
  ClawCraneDoll_o *pCVar2;
  bool bVar3;
  char cVar4;
  ClawConnectRigid_array *pCVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  longlong *plVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40c6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c6 = '\x01';
  }
  pCVar5 = (__this->fields).Connects;
  if (pCVar5 != (ClawConnectRigid_array *)0x0) {
    if ((int)pCVar5->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if (pCVar5->m_Items[0] != (ClawConnectRigid_o *)0x0) {
      pCVar1 = (pCVar5->m_Items[0]->fields).triggerDoll;
      uVar11 = 1;
      while( true ) {
        if ((int)pCVar5->max_length <= (int)uVar11) {
          return true;
        }
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Equality(pCVar1,0,0);
        if (cVar4 != '\0') {
          return false;
        }
        pCVar5 = (__this->fields).Connects;
        if (pCVar5 == (ClawConnectRigid_array *)0x0) break;
        if ((uint)pCVar5->max_length <= uVar11) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (pCVar5->m_Items[(int)uVar11] == (ClawConnectRigid_o *)0x0) break;
        pCVar2 = (pCVar5->m_Items[(int)uVar11]->fields).triggerDoll;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Equality(pCVar2,0,0);
        if (cVar4 != '\0') {
          return false;
        }
        if (pCVar1 == (ClawCraneDoll_o *)0x0) break;
        lVar6 = UnityEngine_Object__get_name(pCVar1);
        pCVar5 = (__this->fields).Connects;
        if (pCVar5 == (ClawConnectRigid_array *)0x0) break;
        if ((uint)pCVar5->max_length <= uVar11) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((pCVar5->m_Items[(int)uVar11] == (ClawConnectRigid_o *)0x0) ||
           ((pCVar5->m_Items[(int)uVar11]->fields).triggerDoll == (ClawCraneDoll_o *)0x0)) break;
        lVar7 = UnityEngine_Object__get_name();
        if (lVar6 != lVar7) {
          if (lVar6 == 0) {
            return false;
          }
          if (lVar7 == 0) {
            return false;
          }
          iVar10 = *(int *)(lVar6 + 0x10);
          if (iVar10 != *(int *)(lVar7 + 0x10)) {
            return false;
          }
          plVar8 = (longlong *)(lVar6 + 0x14);
          plVar12 = (longlong *)(lVar7 + 0x14);
          for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
            if (((*plVar8 != *plVar12) || (plVar8[1] != plVar12[1])) || (plVar8[2] != plVar12[2])) {
              bVar3 = false;
              goto LAB_1806b8770;
            }
            plVar8 = plVar8 + 3;
            plVar12 = plVar12 + 3;
          }
          if (0 < iVar10) {
            lVar6 = (longlong)plVar12 - (longlong)plVar8;
            do {
              if ((int)*plVar8 != *(int *)(lVar6 + (longlong)plVar8)) break;
              plVar8 = (longlong *)((longlong)plVar8 + 4);
              iVar10 = iVar10 + -2;
            } while (0 < iVar10);
          }
          bVar3 = iVar10 < 1;
LAB_1806b8770:
          if (!bVar3) {
            return false;
          }
        }
        uVar11 = uVar11 + 1;
        pCVar5 = (__this->fields).Connects;
        if (pCVar5 == (ClawConnectRigid_array *)0x0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$SetConnect @ 1806b87f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__SetConnect
               (ClawCraneGameManager_o *__this,float time,float angle,MethodInfo *method)

{
  undefined8 uVar1;
  ClawConnectRigid_array *pCVar2;
  uint uVar3;
  
  pCVar2 = (__this->fields).Connects;
  uVar3 = 0;
  if (pCVar2 != (ClawConnectRigid_array *)0x0) {
    do {
      if ((int)pCVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pCVar2 == (ClawConnectRigid_array *)0x0) break;
      if ((uint)pCVar2->max_length <= uVar3) {
        uVar1 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar1,0);
      }
      if (pCVar2->m_Items[(int)uVar3] == (ClawConnectRigid_o *)0x0) break;
      ClawConnectRigid__OnMove
                (pCVar2->m_Items[(int)uVar3],time,angle,(UnityEngine_Events_UnityAction_o *)0x0,
                 (MethodInfo *)0x0);
      pCVar2 = (__this->fields).Connects;
      uVar3 = uVar3 + 1;
    } while (pCVar2 != (ClawConnectRigid_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$Over @ 1806b88a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__Over(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  bool isShow;
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *__this_00;
  BuffSystem_o *__this_01;
  EmotionSystem_o *pEVar4;
  ClawCraneGameUIPanel_o *__this_02;
  intptr_t *piVar5;
  int32_t iVar6;
  SmallGame_ClawCraneData_o *pSVar7;
  System_Collections_Generic_Dictionary_string__ClawTrans__o *pSVar8;
  UnityEngine_Transform_o *DollTrans;
  System_String_array *words;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  PlayerDeBuffInfo_o *pPVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Events_UnityAction_o *action;
  int32_t local_res18 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c411d == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c411d = '\x01';
  }
  if (SmallGame_ClawCraneData_TypeInfo->static_fields->SP == (SmallGame_ClawCraneData_o *)0x0) {
    pSVar7 = (SmallGame_ClawCraneData_o *)FUN_18011e230();
    SmallGame_ClawCraneData_TypeInfo->static_fields->SP = pSVar7;
    pSVar7 = SmallGame_ClawCraneData_TypeInfo->static_fields->SP;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
        (__this_00 = (pFVar3->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0)) ||
       (iVar6 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0),
       pSVar7 == (SmallGame_ClawCraneData_o *)0x0)) goto LAB_1806b8d9d;
    (pSVar7->fields).day = iVar6;
    pSVar7 = SmallGame_ClawCraneData_TypeInfo->static_fields->SP;
    pSVar8 = (System_Collections_Generic_Dictionary_string__ClawTrans__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<string,_ClawTrans>_TypeInfo);
    if ((pSVar8 == (System_Collections_Generic_Dictionary_string__ClawTrans__o *)0x0) ||
       ((**(code **)**(undefined8 **)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<string,_ClawTrans>__ctor__ +
                        0x18) + 0xc0))(pSVar8), pSVar7 == (SmallGame_ClawCraneData_o *)0x0))
    goto LAB_1806b8d9d;
    (pSVar7->fields).Claws = pSVar8;
  }
  pSVar7 = SmallGame_ClawCraneData_TypeInfo->static_fields->SP;
  DollTrans = ClawCraneGameManager__get_GetNowDollTrans(__this,(MethodInfo *)0x0);
  if (pSVar7 != (SmallGame_ClawCraneData_o *)0x0) {
    SmallGame_ClawCraneData__SavePos(pSVar7,DollTrans,(MethodInfo *)0x0);
    words = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR____2705998,(((pars->obj).klass)->_1).element_class), lVar9 == 0)
         ) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pars->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pars->m_Items[0] = STR____2705998;
      if ((__this_03 != (LanguageTools_o *)0x0) &&
         (pSVar10 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
         words != (System_String_array *)0x0)) {
        if ((pSVar10 != (System_String_o *)0x0) &&
           (lVar9 = FUN_18011e180(pSVar10,(((words->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)words->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        words->m_Items[0] = pSVar10;
        if ((__this->fields).getDoll == false) {
          (__this->fields).emotionCount = 1;
        }
        else {
          (__this->fields).emotionCount = 10;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (__this_01 = (pFVar3->fields).PlayerBuffSystem, __this_01 == (BuffSystem_o *)0x0
                    )) goto LAB_1806b8d9d;
          pPVar11 = BuffSystem__isHoldDebuff(__this_01,0x29,(MethodInfo *)0x0);
          if (pPVar11 != (PlayerDeBuffInfo_o *)0x0) {
            iVar1 = (__this->fields).emotionCount;
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            (__this->fields).emotionCount =
                 (uint)OptionValue_TypeInfo->static_fields->AddEmotion + iVar1;
          }
        }
        if ((int)words->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar10 = words->m_Items[0];
        local_res18[0] = (__this->fields).emotionCount;
        uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar13 = STR___0__2721e20;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar12);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = local_48;
        uStack_20 = uStack_40;
        uVar13 = System_String__FormatHelper(0,uVar13);
        pSVar10 = (System_String_o *)System_String__Concat(pSVar10,uVar13);
        words->m_Items[0] = pSVar10;
        pSVar10 = ClawCraneGameManager__GetNowDollName
                            (__this,(__this->fields).DollType,(MethodInfo *)0x0);
        pSVar10 = (System_String_o *)System_String__Concat(pSVar10,STR__1_26de370);
        if ((pSVar10 != (System_String_o *)0x0) &&
           (lVar9 = FUN_18011e180(pSVar10,(((words->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((uint)words->max_length < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        words->m_Items[1] = pSVar10;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 != (EmotionSystem_o *)0x0)) {
          iVar6 = EmotionSystem__GetFunWorkEmotion
                            (pEVar4,0xc,(float)(__this->fields).emotionCount,(MethodInfo *)0x0);
          (__this->fields).emotionCount = iVar6;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 != (EmotionSystem_o *)0x0)) {
            EmotionSystem__ChangeEmotion(pEVar4,(float)iVar6,(MethodInfo *)0x0);
            __this_02 = (__this->fields).UIPanel;
            isShow = (__this->fields).getDoll;
            iVar6 = (__this->fields).DollType;
            action = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar5 = Method_ClawCraneGameManager_GameOver__;
            (action->fields).super.super.method_ptr = *Method_ClawCraneGameManager_GameOver__;
            (action->fields).super.super.method = (intptr_t)piVar5;
            (action->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_02 != (ClawCraneGameUIPanel_o *)0x0) {
              ClawCraneGameUIPanel__ShowSettlementPanel
                        (__this_02,isShow,words,iVar6,action,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806b8d9d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$GetNowDollName @ 1806b8e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
ClawCraneGameManager__GetNowDollName(ClawCraneGameManager_o *__this,int32_t doll,MethodInfo *method)

{
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  
  if (DAT_1826c4169 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1139c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4169 = '\x01';
  }
  if (doll == 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1806b8fb4;
    if ((STR____26de8b0 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR____26de8b0,(((pars->obj).klass)->_1).element_class), lVar1 == 0))
    {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR____26de8b0;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  else {
    if (doll != 1) {
      return STR__270fd88;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1806b8fb4;
    if ((STR___26de3d0 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR___26de3d0,(((pars->obj).klass)->_1).element_class), lVar1 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR___26de3d0;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  pars->m_Items[0] = pIVar4;
  if (__this_00 != (LanguageTools_o *)0x0) {
    pSVar2 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
    return pSVar2;
  }
LAB_1806b8fb4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$GameOver @ 1806b8fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__GameOver(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_res18 [4];
  
  if (DAT_1826c40c0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1138c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 1;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (objs != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[0] = pIVar3;
      pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_ClawCraneGameManager_<GameOver>b__69_0__;
      pIVar3[1].klass = (Il2CppClass *)*Method_ClawCraneGameManager_<GameOver>b__69_0__;
      pIVar3[2].monitor = puVar2;
      pIVar3[2].klass = (Il2CppClass *)__this;
      lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$ReleaseSmallGame @ 1806b91a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__ReleaseSmallGame(ClawCraneGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4105 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4105 = '\x01';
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


// ==== ClawCraneGameManager$$SmallOverAction @ 1806b94e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__SmallOverAction(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4127 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4127 = '\x01';
  }
  ClawCraneGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 5;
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
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbbd,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$<AnObject>b__43_0 @ 1806b9650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__<AnObject>b__43_0(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).Fireworks;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806b96be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$<Start>b__47_0 @ 1806b9700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__<Start>b__47_0(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_UIManager_o *__this_00;
  System_ValueTuple_bool__bool__o SVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  undefined8 uVar12;
  TransitionPanel_o *__this_01;
  uint uVar13;
  uint local_res18 [4];
  
  uVar13 = 0;
  if (DAT_1826c40d9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11414 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d9 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
  goto LAB_1806b9a4f;
  SVar8 = EmotionSystem__JudgeIsDayFunWork(pEVar4,0xc,(MethodInfo *)0x0);
  if ((SVar8.fields.Item1 != false) && (SVar8.fields.Item2 == false)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
    goto LAB_1806b9a4f;
    do {
      pEVar5 = (pEVar4->fields).EveryFunWork;
      if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_1806b9a4f;
      if ((uint)pEVar5->max_length <= uVar13) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pEVar6 = pEVar5->m_Items[(int)uVar13];
      if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_1806b9a4f;
      if ((pEVar6->fields).workid == 0xc) {
        (pEVar6->fields).isfinish = true;
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < 2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806b9a4f;
    pFVar7 = (pFVar2->fields).m_MessageManager;
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 2;
    pIVar10 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_1806b9a4f;
    if (pIVar10 != (Il2CppObject *)0x0) {
      lVar11 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
      if (lVar11 == 0) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
    }
    if ((int)pSVar9->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar9->m_Items[0] = pIVar10;
    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar10 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar12);
    if (pIVar10 != (Il2CppObject *)0x0) {
      lVar11 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
      if (lVar11 == 0) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
    }
    if ((uint)pSVar9->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar9->m_Items[1] = pIVar10;
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806b9a4f;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar9,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar7 = (pFVar2->fields).m_MessageManager;
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = local_res18[0] & 0xffffff00;
    pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pSVar9 != (System_Object_array *)0x0) {
      if (pIVar10 != (Il2CppObject *)0x0) {
        lVar11 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
        if (lVar11 == 0) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
      }
      if ((int)pSVar9->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar9->m_Items[0] = pIVar10;
      if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x138a,pSVar9,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
          __this_01 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_00,0x11,
                                 Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
          if (__this_01 != (TransitionPanel_o *)0x0) {
            TransitionPanel__CloseTopUI(__this_01,(MethodInfo *)0x0);
            ClawCraneGameManager__Init(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1806b9a4f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$<HoldLoading>b__52_0 @ 1806b9ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__<HoldLoading>b__52_0(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  ClawCraneJointControl_o *__this_00;
  DelayAciton_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ef = '\x01';
  }
  __this_00 = (__this->fields).jointCtrl;
  if (__this_00 != (ClawCraneJointControl_o *)0x0) {
    ClawCraneJointControl__ClawDown(__this_00,(MethodInfo *)0x0);
    ClawCraneGameManager__SetConnect(__this,DAT_182365dcc,DAT_182366a48,(MethodInfo *)0x0);
    pDVar1 = (__this->fields).callAction;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_ClawCraneGameManager_<HoldLoading>b__52_1__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_ClawCraneGameManager_<HoldLoading>b__52_1__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(ClawCraneGameManager_o **)(lVar4 + 0x20) = __this;
    if ((pDVar1 != (DelayAciton_o *)0x0) &&
       (pUVar2 = (pDVar1->fields).m_event, pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar2 = (pDVar1->fields).m_event;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        (pDVar1->fields).time = 2.0;
        (pDVar1->fields).moveTime = 0.0;
        (pDVar1->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$<HoldLoading>b__52_1 @ 1806b9be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__<HoldLoading>b__52_1(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  
  if (DAT_1826c4140 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11408 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4140 = '\x01';
  }
  if ((__this->fields).getDoll == false) {
    ClawCraneGameManager__SaveClawCount(__this,(__this->fields).count + 1,(MethodInfo *)0x0);
    ClawCraneGameManager__Over(__this,(MethodInfo *)0x0);
    return;
  }
  ClawCraneGameManager__SaveClawCount(__this,0,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetPlayerDataSystem;
    if (__this_00 != (PlayerDataSystem_o *)0x0) {
      PlayerDataSystem__AddTool
                (__this_00,0x1771 - (uint)((__this->fields).DollType != 0),1,(MethodInfo *)0x0);
      ClawCraneGameManager__Over(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$<ControllerEnd>b__61_0 @ 1806b9cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__<ControllerEnd>b__61_0(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ClawCraneJointControl_o *pCVar2;
  UnityEngine_Animator_o *pUVar3;
  DelayAciton_o *pDVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40de = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Claw_Down_26ded18,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).jointCtrl;
    if (pCVar2 != (ClawCraneJointControl_o *)0x0) {
      if (DAT_1826c40d8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11498 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1149c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c40d8 = '\x01';
      }
      pUVar3 = (pCVar2->fields).clawAim;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar3,STR_None_26de288,1,0,0);
        pDVar4 = (__this->fields).callAction;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar6 = Method_ClawCraneGameManager_<ControllerEnd>b__61_1__;
        *(undefined8 *)(lVar7 + 0x10) = *Method_ClawCraneGameManager_<ControllerEnd>b__61_1__;
        *(undefined8 **)(lVar7 + 0x28) = puVar6;
        *(ClawCraneGameManager_o **)(lVar7 + 0x20) = __this;
        if ((pDVar4 != (DelayAciton_o *)0x0) &&
           (pUVar5 = (pDVar4->fields).m_event, pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
          pUVar5 = (pDVar4->fields).m_event;
          if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar7,0);
            (pDVar4->fields).time = 0.1;
            (pDVar4->fields).moveTime = 0.0;
            (pDVar4->fields).IsUpdate = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameManager$$<ControllerEnd>b__61_1 @ 1806b9e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__<ControllerEnd>b__61_1(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  ClawCraneJointControl_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  DelayAciton_o *pDVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  ClawCraneGameUIPanel_o *pCVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  __this_00 = (__this->fields).jointCtrl;
  if (__this_00 != (ClawCraneJointControl_o *)0x0) {
    if (DAT_1826c4158 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11490 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11494 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4158 = '\x01';
    }
    ClawCraneJointControl__OnInspection(__this_00,true,(MethodInfo *)0x0);
    uVar9 = STR_hold_26ddea8;
    pUVar2 = (__this_00->fields).clawAim;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d1a40 = pcVar7;
      }
      (*DAT_1826d1a40)(pUVar2,uVar9);
      pDVar3 = (__this_00->fields).delayac;
      fVar1 = (__this_00->fields).downTime;
      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_ClawCraneJointControl_<StartJointAim>b__23_0__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_ClawCraneJointControl_<StartJointAim>b__23_0__;
      *(undefined8 **)(lVar8 + 0x28) = puVar6;
      *(ClawCraneJointControl_o **)(lVar8 + 0x20) = __this_00;
      if ((pDVar3 != (DelayAciton_o *)0x0) &&
         (pUVar4 = (pDVar3->fields).m_event, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
        if ((pDVar3->fields).m_event != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener();
          (pDVar3->fields).time = fVar1;
          (pDVar3->fields).moveTime = 0.0;
          (pDVar3->fields).IsUpdate = true;
          (__this->fields).enable = false;
          pCVar5 = (__this->fields).UIPanel;
          if (pCVar5 != (ClawCraneGameUIPanel_o *)0x0) {
            ClawCraneGameUIPanel__HideNumberAnimator(pCVar5,(MethodInfo *)0x0);
            pCVar5 = (__this->fields).UIPanel;
            if (pCVar5 != (ClawCraneGameUIPanel_o *)0x0) {
              ClawCraneGameUIPanel__SetTrans(pCVar5,false,(MethodInfo *)0x0);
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


// ==== ClawCraneGameManager$$<GameOver>b__69_0 @ 1806ba030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameManager__<GameOver>b__69_0(ClawCraneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  longlong lVar5;
  code *pcVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4133 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4133 = '\x01';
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
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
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
            if (DAT_1826c4127 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113e0 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x113e4 + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4127 = '\x01';
            }
            ClawCraneGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (__this_01 = (pFVar1->fields).m_SceneManager,
               __this_01 != (FrameWork_SceneManager_o *)0x0)) {
              FrameWork_SceneManager__CheckTaskTrigger(__this_01,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar1->fields).m_MessageManager;
                pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res18[0] = 5;
                pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                if (pParam != (System_Object_array *)0x0) {
                  if (pIVar7 != (Il2CppObject *)0x0) {
                    lVar5 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class);
                    if (lVar5 == 0) {
                      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                  }
                  if ((int)pParam->max_length == 0) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pParam->m_Items[0] = pIVar7;
                  if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_02,0xbbd,pParam,(MethodInfo *)0x0);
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


