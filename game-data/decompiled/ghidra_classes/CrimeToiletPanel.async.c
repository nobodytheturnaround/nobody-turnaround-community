// ==== CrimeToiletPanel.<<ShowPanel>b__5_1>d$$MoveNext -> FUN_180616910 @ 180616910

void FUN_180616910(undefined4 *param_1)

{
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  code *pcVar5;
  longlong lVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3d67 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d67 = '\x01';
  }
  lVar6 = *(longlong *)(param_1 + 10);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)(lVar6 + 0x50);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar1,1);
  if (*(longlong *)(lVar6 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                    (*(longlong *)(lVar6 + 0x48),
                     Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdea0 = pcVar5;
  }
  (*DAT_1826cdea0)(lVar6,0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_CoroutineManager;
  if ((((CrimeToiletPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((CrimeToiletPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pCallback = CrimeToiletPanel_<>c_TypeInfo->static_fields->__9__5_2;
  if (pCallback == (System_Action_o *)0x0) {
    if ((((CrimeToiletPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((CrimeToiletPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar3 = (Il2CppObject *)CrimeToiletPanel_<>c_TypeInfo->static_fields->__9;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar4 = Method_CrimeToiletPanel_<>c_<ShowPanel>b__5_2__;
    (pCallback->fields).super.super.method_ptr = *Method_CrimeToiletPanel_<>c_<ShowPanel>b__5_2__;
    (pCallback->fields).super.super.method = (intptr_t)piVar4;
    (pCallback->fields).super.super.m_target = pIVar3;
    CrimeToiletPanel_<>c_TypeInfo->static_fields->__9__5_2 = pCallback;
  }
  if (__this == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_CoroutineManager__CallDelay(__this,DAT_182365f50,pCallback,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== CrimeToiletPanel.<>c.<<ShowPanel>b__5_2>d$$MoveNext -> FUN_180616d20 @ 180616d20

void FUN_180616d20(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  PlayerDataSystem_o *pPVar2;
  PlayerDataModel_o *pPVar3;
  FrameWork_AudioManager_o *__this;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  NightEventSystem_o *pNVar6;
  char cVar7;
  ET_ETTask_bool__o *pEVar8;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3e10 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e10 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar8 = *(ET_ETTask_bool__o **)(param_1 + 10);
    if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
      pEVar8 = (ET_ETTask_bool__o *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar8->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar8);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar2 = (pFVar5->fields).GetPlayerDataSystem;
    if (pPVar2 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar3 = (pPVar2->fields).model;
    if (pPVar3 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar3->fields).evilValue = 0;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__SetDisAble(pFVar5,false,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar4->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(__this,false,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar6 = (pFVar5->fields).nightSystem;
    if (pNVar6 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar8 = NightEventSystem__isCheckChallengeOver(pNVar6,5,(MethodInfo *)0x0);
    if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar8;
    if ((pEVar8->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 10) = pEVar8;
      FUN_18123ed10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CrimeToiletPanel_<>c_<<ShowPanel>b__5_2>d>__
                   );
      return;
    }
  }
  if (pEVar8 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar7 = FUN_1800028d0(pEVar8);
  if (cVar7 == '\0') {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar6 = (pFVar5->fields).nightSystem;
    if (pNVar6 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__ProcessNightFunction
              (pNVar6,0xfa7,5,false,(UnityEngine_Events_UnityAction_o *)0x0,
               (UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


