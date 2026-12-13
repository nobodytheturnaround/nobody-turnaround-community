// ==== DanceSmallEnter.<>c__DisplayClass2_0.<<ShowPanel>b__2>d$$MoveNext @ 18000e960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter_<>c__DisplayClass2_0_<<ShowPanel>b__2>d__MoveNext
               (DanceSmallEnter___c__DisplayClass2_0___ShowPanel_b__2_d_o *__this,MethodInfo *method
               )

{
  FUN_1803c0020(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DanceSmallEnter.<>c.<<ShowPanel>b__2_3>d$$MoveNext @ 180015dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter_<>c_<<ShowPanel>b__2_3>d__MoveNext
               (DanceSmallEnter___c___ShowPanel_b__2_3_d_o *__this,MethodInfo *method)

{
  FUN_1806287e0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DanceSmallEnter.<>c__DisplayClass2_0$$<ShowPanel>b__2 @ 1803bff00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter_<>c__DisplayClass2_0__<ShowPanel>b__2
               (DanceSmallEnter___c__DisplayClass2_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  DanceSmallEnter___c__DisplayClass2_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f55 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52294 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f55 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803bffbb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803bffbb:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1dd70(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DanceSmallEnter_<>c__DisplayClass2_0_<<ShowPanel>b__2>d>__
               );
  return;
}


// ==== DanceSmallEnter$$HidePanel @ 180627a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter__HidePanel(DanceSmallEnter_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dcb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dcb = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if (DAT_1826c3db7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0x28;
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x3a,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DanceSmallEnter$$UpdateCameraFieldOfView @ 180627c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter__UpdateCameraFieldOfView
               (DanceSmallEnter_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3db7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DanceSmallEnter$$ShowPanel @ 180627d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter__ShowPanel
               (DanceSmallEnter_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar3;
  bool bVar4;
  undefined4 uVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  System_String_o *pSVar10;
  System_Object_array *pars;
  System_String_o *pSVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  Il2CppObject *pIVar13;
  System_Action_o *pCallback;
  uint16_t *puVar14;
  int iVar15;
  uint16_t *puVar16;
  longlong lVar17;
  undefined4 local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3dc2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1541c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc2 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(DanceSmallEnter_<>c__DisplayClass2_0_TypeInfo);
  if (objs == (System_Object_array *)0x0) goto LAB_180628423;
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pIVar13 = objs->m_Items[0];
  if (pIVar13 == (Il2CppObject *)0x0) goto LAB_180628423;
  uVar7 = (*pIVar13->klass->vtable[3].methodPtr)(pIVar13,pIVar13->klass->vtable[3].method);
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar5 = System_Number__ParseInt32(uVar7,7);
  if (pIVar6 == (Il2CppObject *)0x0) goto LAB_180628423;
  *(undefined4 *)&pIVar6[1].klass = uVar5;
  pSVar10 = string_TypeInfo->static_fields->Empty;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180628423;
  bVar4 = FrameWork_PlayerManager__isPlayerState(pFVar2,0xd,(MethodInfo *)0x0);
  if (bVar4) {
    pSVar10 = STR____2704088;
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180628423;
    bVar4 = FrameWork_PlayerManager__isPlayerState(pFVar2,10,(MethodInfo *)0x0);
    if (bVar4) {
      pSVar10 = STR____2705300;
    }
    else {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_180628423;
      bVar4 = FrameWork_PlayerManager__isPlayerState(pFVar2,0xe,(MethodInfo *)0x0);
      if (bVar4) {
        pSVar10 = STR____27058d0;
      }
    }
  }
  pSVar11 = string_TypeInfo->static_fields->Empty;
  if (pSVar10 == pSVar11) {
LAB_1806282cc:
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10[0] = 0x19;
      pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
      if (pSVar9 != (System_Object_array *)0x0) {
        if ((pIVar13 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(pIVar13,(((pSVar9->obj).klass)->_1).element_class), lVar17 == 0))
        {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar9->m_Items[0] = pIVar13;
        local_res10[0] = 0x3f800000;
        pIVar13 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res10);
        if ((pIVar13 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(pIVar13,(((pSVar9->obj).klass)->_1).element_class), lVar17 == 0))
        {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)pSVar9->max_length < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar9->m_Items[1] = pIVar13;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1389,pSVar9,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar1->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar3 = Method_DanceSmallEnter_<>c__DisplayClass2_0_<ShowPanel>b__2__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_DanceSmallEnter_<>c__DisplayClass2_0_<ShowPanel>b__2__;
            (pCallback->fields).super.super.method = (intptr_t)piVar3;
            (pCallback->fields).super.super.m_target = pIVar6;
            if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_02,DAT_182365f50,pCallback,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    goto LAB_180628423;
  }
  if (((pSVar10 != (System_String_o *)0x0) && (pSVar11 != (System_String_o *)0x0)) &&
     (iVar15 = (pSVar10->fields).m_stringLength, iVar15 == (pSVar11->fields).m_stringLength)) {
    puVar14 = &(pSVar10->fields).m_firstChar;
    puVar16 = &(pSVar11->fields).m_firstChar;
    for (; 0xb < iVar15; iVar15 = iVar15 + -0xc) {
      if (((*(longlong *)puVar14 != *(longlong *)puVar16) ||
          (*(longlong *)(puVar14 + 4) != *(longlong *)(puVar16 + 4))) ||
         (*(longlong *)(puVar14 + 8) != *(longlong *)(puVar16 + 8))) {
        bVar4 = false;
        goto LAB_180627f88;
      }
      puVar14 = puVar14 + 0xc;
      puVar16 = puVar16 + 0xc;
    }
    if (0 < iVar15) {
      lVar17 = (longlong)puVar16 - (longlong)puVar14;
      do {
        if (*(int *)puVar14 != *(int *)(lVar17 + (longlong)puVar14)) break;
        puVar14 = puVar14 + 2;
        iVar15 = iVar15 + -2;
      } while (0 < iVar15);
    }
    bVar4 = iVar15 < 1;
LAB_180627f88:
    if (bVar4) goto LAB_1806282cc;
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar9 == (System_Object_array *)0x0) goto LAB_180628423;
  if ((pSVar10 != (System_String_o *)0x0) &&
     (lVar17 = FUN_18011e180(pSVar10,(((pSVar9->obj).klass)->_1).element_class), lVar17 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pSVar9->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar9->m_Items[0] = (Il2CppObject *)pSVar10;
  if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180628423;
  pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180628423;
  __this_00 = (pFVar1->fields).m_UIManager;
  pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_180628423;
  if ((STR___________26f1118 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR___________26f1118,(((pars->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pars->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pars->m_Items[0] = STR___________26f1118;
  if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180628423;
  pSVar11 = LanguageTools__GetLanguage(pLVar8,pars,(MethodInfo *)0x0);
  pIVar6 = (Il2CppObject *)System_String__Concat(pSVar10,STR___27062f0,pSVar11,0);
  if (pSVar9 == (System_Object_array *)0x0) goto LAB_180628423;
  if ((pIVar6 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(pIVar6,(((pSVar9->obj).klass)->_1).element_class), lVar17 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pSVar9->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar9->m_Items[0] = pIVar6;
  if ((((DanceSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DanceSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar12 = DanceSmallEnter_<>c_TypeInfo->static_fields->__9__2_0;
  if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((DanceSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DanceSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar6 = (Il2CppObject *)DanceSmallEnter_<>c_TypeInfo->static_fields->__9;
    pUVar12 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_DanceSmallEnter_<>c_<ShowPanel>b__2_0__;
    (pUVar12->fields).super.super.method_ptr = *Method_DanceSmallEnter_<>c_<ShowPanel>b__2_0__;
    (pUVar12->fields).super.super.method = (intptr_t)piVar3;
    (pUVar12->fields).super.super.m_target = pIVar6;
    DanceSmallEnter_<>c_TypeInfo->static_fields->__9__2_0 = pUVar12;
    if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1806281a7;
  }
  else {
LAB_1806281a7:
    lVar17 = FUN_18011e180(pUVar12,(((pSVar9->obj).klass)->_1).element_class);
    if (lVar17 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)pSVar9->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar9->m_Items[1] = (Il2CppObject *)pUVar12;
  if ((((DanceSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DanceSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar12 = DanceSmallEnter_<>c_TypeInfo->static_fields->__9__2_1;
  if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((DanceSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DanceSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar6 = (Il2CppObject *)DanceSmallEnter_<>c_TypeInfo->static_fields->__9;
    pUVar12 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_DanceSmallEnter_<>c_<ShowPanel>b__2_1__;
    (pUVar12->fields).super.super.method_ptr = *Method_DanceSmallEnter_<>c_<ShowPanel>b__2_1__;
    (pUVar12->fields).super.super.method = (intptr_t)piVar3;
    (pUVar12->fields).super.super.m_target = pIVar6;
    DanceSmallEnter_<>c_TypeInfo->static_fields->__9__2_1 = pUVar12;
    if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180628265;
  }
  else {
LAB_180628265:
    lVar17 = FUN_18011e180(pUVar12,(((pSVar9->obj).klass)->_1).element_class);
    if (lVar17 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)pSVar9->max_length < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar9->m_Items[2] = (Il2CppObject *)pUVar12;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,pSVar9,(MethodInfo *)0x0);
    return;
  }
LAB_180628423:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DanceSmallEnter.<>c$$.cctor @ 180628510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter_<>c___cctor(MethodInfo *method)

{
  DanceSmallEnter___c_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3db2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5364c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db2 = '\x01';
  }
  pDVar1 = (DanceSmallEnter___c_o *)FUN_18011e230(DanceSmallEnter_<>c_TypeInfo);
  DanceSmallEnter_<>c_TypeInfo->static_fields->__9 = pDVar1;
  return;
}


// ==== DanceSmallEnter.<>c$$<ShowPanel>b__2_0 @ 180628590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter_<>c__<ShowPanel>b__2_0(DanceSmallEnter___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3de4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5116c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x3a,(MethodInfo *)0x0);
  return;
}


// ==== DanceSmallEnter.<>c$$<ShowPanel>b__2_1 @ 180628630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter_<>c__<ShowPanel>b__2_1(DanceSmallEnter___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3d65 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5119c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d65 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x3a,(MethodInfo *)0x0);
  return;
}


// ==== DanceSmallEnter.<>c$$<ShowPanel>b__2_3 @ 1806286d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceSmallEnter_<>c__<ShowPanel>b__2_3(DanceSmallEnter___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_1826c3dc8 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511d4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc8 = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18062877b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18062877b:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1dc80(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DanceSmallEnter_<>c_<<ShowPanel>b__2_3>d>__
               );
  return;
}


