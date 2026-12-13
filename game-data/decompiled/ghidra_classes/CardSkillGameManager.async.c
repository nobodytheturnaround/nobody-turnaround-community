// ==== CardSkillGameManager.<GameOver>d__221$$MoveNext -> FUN_181d30f00 @ 181d30f00

void FUN_181d30f00(int *param_1,System_Threading_Tasks_Task_bool__o *param_2)

{
  CardSkillGameManager_o *__this;
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  intptr_t *piVar4;
  char cVar5;
  System_Threading_Tasks_Task_bool__o *pSVar6;
  System_Object_array *pSVar7;
  System_Action_o *act;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  System_Threading_Tasks_Task_bool__o *local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826d581a == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f81c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d581a = '\x01';
  }
  __this = *(CardSkillGameManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar6 = *(System_Threading_Tasks_Task_bool__o **)(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  else {
    if (__this == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = CardSkillGameManager__OnClick(__this,(MethodInfo *)0x0);
    if (pSVar6 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar6;
    cVar5 = System_Threading_Tasks_Task__get_IsCompleted(pSVar6,0);
    if (cVar5 == '\0') {
      *param_1 = 0;
      *(System_Threading_Tasks_Task_bool__o **)(param_1 + 0xc) = pSVar6;
      FUN_180c196b0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<bool>,_CardSkillGameManager_<GameOver>d__221>__
                   );
      return;
    }
  }
  lVar9 = Method_System_Runtime_CompilerServices_TaskAwaiter<bool>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar6,0);
  if (pSVar6 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)(lVar9 + 0x18);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  lVar9 = *(longlong *)(lVar9 + 0x18);
  if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar9);
  }
  cVar5 = (**(code **)**(undefined8 **)(lVar9 + 0xc0))(pSVar6,**(undefined8 **)(lVar1 + 0xc0));
  if (cVar5 != '\0') {
    if (__this == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isSurfInternet == false) {
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_UIManager;
      pSVar7 = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar3,0x79,false,pSVar7,(MethodInfo *)0x0);
    }
    else {
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_UIManager;
      if ((((CardSkillGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CardSkillGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = CardSkillGameManager_<>c_TypeInfo->static_fields->__9__221_0;
      if (act == (System_Action_o *)0x0) {
        if ((((CardSkillGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((CardSkillGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar8 = (Il2CppObject *)CardSkillGameManager_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar4 = Method_CardSkillGameManager_<>c_<GameOver>b__221_0__;
        (act->fields).super.super.method_ptr = *Method_CardSkillGameManager_<>c_<GameOver>b__221_0__
        ;
        (act->fields).super.super.method = (intptr_t)piVar4;
        (act->fields).super.super.m_target = pIVar8;
        CardSkillGameManager_<>c_TypeInfo->static_fields->__9__221_0 = act;
      }
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (System_Threading_Tasks_Task_bool__o *)
                    CONCAT44(local_res10._4_4_,(__this->fields).NetBarTime);
      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar3,0x79,act,pSVar7,(MethodInfo *)0x0);
    }
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== CardSkillGameManager.<OnClick>d__220$$MoveNext -> FUN_181d31290 @ 181d31290

void FUN_181d31290(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_MessageManager_o *pFVar7;
  undefined1 uVar8;
  longlong lVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  CCancellationToken_o *pCVar12;
  TimeAsyncUtil_o *__this;
  undefined8 uVar13;
  ET_ETTask_bool__o *pEVar14;
  float time;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826d58b1 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffac + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b1 = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (*param_1 == 0) {
    pEVar14 = *(ET_ETTask_bool__o **)(param_1 + 10);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
      pEVar14 = (ET_ETTask_bool__o *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar12 = *(CCancellationToken_o **)(lVar3 + 0x3c8);
    if ((pCVar12 != (CCancellationToken_o *)0x0) &&
       ((pCVar12->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
      CCancellationToken__Invoke(pCVar12,(MethodInfo *)0x0);
    }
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
    pPVar6 = (pFVar5->fields).PlayerConf;
    if (pPVar6 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = (pPVar6->fields).hour;
    time = 0.0;
    if ((0x16 < iVar2) &&
       (0x3c - *(int *)(lVar3 + 0x374) <= ((pPVar6->fields).Seconds + iVar2 * -0xe10) / 0x3c)) {
      if (*(longlong *)(lVar3 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                        (*(longlong *)(lVar3 + 0x88),0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar9,1,0);
      if (*(longlong *)(lVar3 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Animator__Play(*(longlong *)(lVar3 + 0x88),STR__270fd88,0,0,0);
      time = DAT_182365e44;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (*(char *)(lVar3 + 0x48) == '\0') {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar4->fields).m_MessageManager;
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar3 + 0x374));
      pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar10->m_Items[0] = pIVar11;
      if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DispatchMessageNoDelay(pFVar7,0xbbd,pSVar10,(MethodInfo *)0x0);
    }
    else {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar4->fields).m_MessageManager;
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar3 + 0x374));
      pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar10->m_Items[0] = pIVar11;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,2);
      pIVar11 = (Il2CppObject *)FUN_18011de60(NightFunWork_TypeInfo,&local_res10);
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)pSVar10->max_length < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar10->m_Items[1] = pIVar11;
      if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DispatchMessageNoDelay(pFVar7,0xbbd,pSVar10,(MethodInfo *)0x0);
    }
    pCVar12 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
    CCancellationToken___ctor(pCVar12,(MethodInfo *)0x0);
    *(CCancellationToken_o **)(lVar3 + 0x3c8) = pCVar12;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar14 = TimeAsyncUtil__WaitAsync
                        (__this,time,*(CCancellationToken_o **)(lVar3 + 0x3c8),(MethodInfo *)0x0);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar14;
    if ((pEVar14->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 10) = pEVar14;
      FUN_1810c2ab0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_CardSkillGameManager_<OnClick>d__220>__
                   );
      return;
    }
  }
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar8 = FUN_1800028d0(pEVar14);
  *param_1 = -2;
  FUN_181645d30(param_1 + 2,uVar8,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== CardSkillGameManager.<ResetInit>d__132$$MoveNext -> FUN_181d31ab0 @ 181d31ab0

void FUN_181d31ab0(int *param_1,System_Threading_Tasks_Task_bool__o *param_2)

{
  uint uVar1;
  CardSkillGameManager_o *__this;
  longlong lVar2;
  CardSkillGameManager_o *pCVar3;
  UnityEngine_Animator_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  CardSkillOperation_o *pCVar6;
  UnityEngine_UI_Text_o *pUVar7;
  CardSkillPlayer_o *__this_00;
  System_Collections_Generic_List_Transform__o *pSVar8;
  UnityEngine_UI_Button_o *pUVar9;
  char cVar10;
  System_Threading_Tasks_Task_bool__o *pSVar11;
  longlong lVar12;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  code *pcVar16;
  uint uVar17;
  System_Threading_Tasks_Task_bool__o *local_res10;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar17 = 0;
  local_res10 = param_2;
  if (DAT_1826d5887 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5034c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5887 = '\x01';
  }
  __this = *(CardSkillGameManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar11 = *(System_Threading_Tasks_Task_bool__o **)(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  else {
    if (__this == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = CardSkillGameManager__OnClick(__this,(MethodInfo *)0x0);
    if (pSVar11 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar11;
    cVar10 = System_Threading_Tasks_Task__get_IsCompleted(pSVar11,0);
    if (cVar10 == '\0') {
      *param_1 = 0;
      *(System_Threading_Tasks_Task_bool__o **)(param_1 + 0xc) = pSVar11;
      FUN_180c19910(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<bool>,_CardSkillGameManager_<ResetInit>d__132>__
                   );
      return;
    }
  }
  lVar12 = Method_System_Runtime_CompilerServices_TaskAwaiter<bool>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar11,0);
  if (pSVar11 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar12 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar12 = *(longlong *)(lVar12 + 0x18);
  if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar12);
  }
  cVar10 = (**(code **)**(undefined8 **)(lVar12 + 0xc0))(pSVar11);
  if (cVar10 != '\0') {
    pCVar3 = CardSkillGameManager_TypeInfo->static_fields->SP;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Inequality(pCVar3);
    if (cVar10 != '\0') {
      if (__this == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((__this->fields).rangeTip == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar12);
      CardSkillGameManager__HideCardDetailsPanel(__this,(MethodInfo *)0x0);
      CardSkillGameManager__SetPointPanel(__this,false,(MethodInfo *)0x0);
      CardSkillGameManager__ShowCtrlTips(__this,false,STR__270fd88,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).Zd_Aim;
      if (pUVar4 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar4,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar12,0);
      if ((__this->fields).isSurfInternet != false) {
        (__this->fields).NetBarTime = (__this->fields).NetBarTime - (__this->fields).PerTime;
      }
      pUVar5 = (__this->fields).zdPanel;
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar5,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar12);
      (__this->fields).nowState = 0;
      CardSkillGameManager__ResetUpOrAttackBtn(__this,(MethodInfo *)0x0);
      pCVar6 = (__this->fields).operationCtrl;
      if (pCVar6 == (CardSkillOperation_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pCVar6->fields).isMove = false;
      (pCVar6->fields).nowlength = -1;
      (__this->fields).count = 0;
      (__this->fields).RoundCount = 0;
      pUVar7 = (__this->fields).roundText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR______271be88 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR______271be88,(((pars->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pars->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pars->m_Items[0] = STR______271be88;
      if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
      local_res10 = (System_Threading_Tasks_Task_bool__o *)
                    CONCAT44(local_res10._4_4_,
                             (__this->fields).MaxRound - (__this->fields).RoundCount);
      uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar15 = STR__0___1__271c078;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694f60(&local_78,pSVar13,uVar14);
      local_58 = (undefined4)local_78;
      uStack_54 = local_78._4_4_;
      uStack_50 = (undefined4)uStack_70;
      uStack_4c = uStack_70._4_4_;
      local_48 = (undefined4)local_68;
      uStack_44 = local_68._4_4_;
      uStack_40 = (undefined4)uStack_60;
      uStack_3c = uStack_60._4_4_;
      uVar15 = System_String__FormatHelper(0,uVar15,&local_58,0);
      if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,uVar15);
      (__this->fields).precedence = false;
      (__this->fields).isDrag = false;
      (__this->fields).isSet = false;
      __this_00 = (__this->fields).player;
      if (__this_00 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      CardSkillPlayer__set_curRoundPoint
                (__this_00,(__this->fields).beginUpCardNum,(MethodInfo *)0x0);
      if (DAT_1826c3582 == '\0') {
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf880 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf884 + DAT_1826bf490),&local_78
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3582 = '\x01';
      }
      while( true ) {
        pSVar8 = (__this->fields).StartTrans;
        if (pSVar8 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar1 = (pSVar8->fields)._size;
        if ((int)uVar1 <= (int)uVar17) break;
        if (uVar1 <= uVar17) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar5 = ((pSVar8->fields)._items)->m_Items[(int)uVar17];
        if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar16 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar16;
        }
        lVar12 = (*DAT_1826cda70)(pUVar5);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar16 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ccce0 = pcVar16;
        }
        (*DAT_1826ccce0)(lVar12);
        uVar17 = uVar17 + 1;
      }
      CardSkillGameManager__DelLast(__this,(MethodInfo *)0x0);
      CardSkillGameManager__ResetLeaderUI(__this,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).AttackBtn;
      if (pUVar9 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar16 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdea0 = pcVar16;
      }
      (*DAT_1826cdea0)(pUVar9);
      pUVar9 = (__this->fields).UpBtn;
      if (pUVar9 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar16 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdea0 = pcVar16;
      }
      (*DAT_1826cdea0)(pUVar9);
      (__this->fields).ESC = false;
      CardSkillGameManager__InitStartPanel(__this,(MethodInfo *)0x0);
    }
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


