// ==== DeathZoneTrigger.<ShowDeath>d__3$$MoveNext -> FUN_1803ce810 @ 1803ce810

void FUN_1803ce810(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_AudioManager_o *pFVar2;
  UnityEngine_AudioSource_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *pPVar5;
  UnityEngine_Animator_o *animator;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *pFVar7;
  code *pcVar8;
  TimeAsyncUtil_o *pTVar9;
  System_Object_array *pSVar10;
  LanguageTools_o *__this;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  ET_ETTask_bool__o *pEVar15;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c2f60 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5040c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f60 = '\x01';
  }
  lVar11 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar15 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
      pEVar15 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar15 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
        pEVar15 = (ET_ETTask_bool__o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar15->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar15);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_1803ceb7d;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar6->fields).m_AudioManager;
    if (pFVar2 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar3 = (pFVar2->fields).musicSource;
    if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d4280 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d4280 = pcVar8;
    }
    (*DAT_1826d4280)(pUVar3,1);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar6->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar5 = (pFVar4->fields).PlayerMove;
    if (pPVar5 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    animator = (pPVar5->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(animator,STR_drop_26db8f0,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_UIManager;
    pSVar10 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar7,0x18,false,pSVar10,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar9 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pTVar9 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar15 = TimeAsyncUtil__WaitAsync
                        (pTVar9,*(float *)(lVar11 + 0x20),(CCancellationToken_o *)0x0,
                         (MethodInfo *)0x0);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar15;
    if ((pEVar15->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar15;
      FUN_18123fa20(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DeathZoneTrigger_<ShowDeath>d__3>__
                   );
      return;
    }
  }
  if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar15);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(UnityEngine_GameObject_o **)(lVar11 + 0x18) != (UnityEngine_GameObject_o *)0x0) {
    Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar11 + 0x18),true,(MethodInfo *)0x0);
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar9 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar9 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar15 = TimeAsyncUtil__WaitAsync
                      (pTVar9,*(float *)(lVar11 + 0x20) + DAT_182365d18,(CCancellationToken_o *)0x0,
                       (MethodInfo *)0x0);
  if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar15;
  if ((pEVar15->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar15;
    FUN_18123fa20(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DeathZoneTrigger_<ShowDeath>d__3>__
                 );
    return;
  }
LAB_1803ceb7d:
  if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar15);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar6->fields).m_UIManager;
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR__________________26dbe38 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR__________________26dbe38,(((pars->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pars->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pars->m_Items[0] = STR__________________26dbe38;
  if (__this == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar12 = LanguageTools__GetLanguage(__this,pars,(MethodInfo *)0x0);
  if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar12 != (System_String_o *)0x0) &&
     (lVar11 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
  if ((STR_jjt_06_26dc608 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR_jjt_06_26dc608,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((uint)pSVar10->max_length < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[1] = STR_jjt_06_26dc608;
  local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
  pIVar13 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if ((pIVar13 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(pIVar13,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((uint)pSVar10->max_length < 3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[2] = pIVar13;
  if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar7,0x44,false,pSVar10,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


