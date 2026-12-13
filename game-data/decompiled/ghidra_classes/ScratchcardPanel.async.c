// ==== ScratchcardPanel.<GameOver>d__29$$MoveNext -> FUN_181d10a40 @ 181d10a40

void FUN_181d10a40(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  longlong *plVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this;
  FrameWork_TaskManager_o *__this_00;
  char cVar5;
  CCancellationToken_o *__this_01;
  TimeAsyncUtil_o *__this_02;
  code *pcVar6;
  LanguageTools_o *__this_03;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  uint uVar14;
  ET_ETTask_bool__o *pEVar15;
  undefined8 local_res10;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_res10 = param_2;
  if (DAT_1826d57fe == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f820 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57fe = '\x01';
  }
  lVar13 = *(longlong *)(param_1 + 10);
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
LAB_181d10c72:
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar5 = FUN_1800028d0(pEVar15);
    if (cVar5 == '\0') goto LAB_181d10fb1;
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(lVar13 + 0xd0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(lVar8,1);
    plVar3 = *(longlong **)(lVar13 + 0xd8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______272bcd8 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR______272bcd8,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[0] = STR______272bcd8;
    if (__this_03 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = LanguageTools__GetLanguage(__this_03,pSVar7,(MethodInfo *)0x0);
    local_res10._0_4_ = *(undefined4 *)(lVar13 + 0xb8);
    uVar10 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar11 = STR__color__45B024__0____color__1__2718138;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694f60(&local_68,pSVar9,uVar10);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar3 + 0x5e0))(plVar3,uVar11,*(undefined8 *)(*plVar3 + 0x5e8));
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar4->fields).m_MessageManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10._4_4_ << 0x20);
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar12,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[0] = pIVar12;
    uVar2 = *(undefined4 *)(lVar13 + 0xb8);
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar12 = (Il2CppObject *)System_Number__FormatInt32(uVar2,0,uVar11);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar12,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)pSVar7->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[1] = pIVar12;
    if (__this == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this,0xbb9,pSVar7,(MethodInfo *)0x0);
  }
  else {
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(lVar13 + 200) != '\0') goto LAB_181d10fb1;
    *(undefined1 *)(lVar13 + 200) = 1;
    if (0 < *(int *)(lVar13 + 0xb8)) {
      uVar14 = 0;
      while( true ) {
        lVar8 = *(longlong *)(lVar13 + 0xe8);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar14) break;
        if (*(uint *)(lVar8 + 0x18) <= uVar14) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar14 * 8);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar8);
        uVar14 = uVar14 + 1;
      }
      if (*(longlong *)(lVar13 + 0xf8) == 0) {
        __this_01 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
        CCancellationToken___ctor(__this_01,(MethodInfo *)0x0);
        *(CCancellationToken_o **)(lVar13 + 0xf8) = __this_01;
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this_02 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar15 = TimeAsyncUtil__WaitAsync
                          (__this_02,DAT_182365e74,*(CCancellationToken_o **)(lVar13 + 0xf8),
                           (MethodInfo *)0x0);
      if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar15;
      if ((pEVar15->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar15;
        FUN_18124a910(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_ScratchcardPanel_<GameOver>d__29>__
                     );
        return;
      }
      goto LAB_181d10c72;
    }
    if (*(longlong *)(lVar13 + 0xe0) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(*(longlong *)(lVar13 + 0xe0),1);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar4->fields).m_TaskManager;
  if (__this_00 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TaskManager__CheckWorkTaskProgress(__this_00,0xce,(MethodInfo *)0x0);
  lVar13 = *(longlong *)(lVar13 + 0xf0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar6;
  }
  (*DAT_1826ccce0)(lVar13,1);
LAB_181d10fb1:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


