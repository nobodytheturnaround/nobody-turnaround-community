// ==== ClimbOverTheIronGatePanel.<>c__DisplayClass7_0.<<ShowPanel>b__0>d$$MoveNext @ 180016760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<<ShowPanel>b__0>d__MoveNext
               (ClimbOverTheIronGatePanel___c__DisplayClass7_0___ShowPanel_b__0_d_o *__this,
               MethodInfo *method)

{
  FUN_1806c06f0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ClimbOverTheIronGatePanel$$HidePanel @ 1806bfb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClimbOverTheIronGatePanel__HidePanel(ClimbOverTheIronGatePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4142 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11550 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4142 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xcf,(MethodInfo *)0x0);
  return;
}


// ==== ClimbOverTheIronGatePanel$$ShowPanel @ 1806bfbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClimbOverTheIronGatePanel__ShowPanel
               (ClimbOverTheIronGatePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  char cVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  BuffSystem_o *pBVar4;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_UIManager_o *pFVar5;
  undefined8 *puVar6;
  int iVar7;
  int32_t iVar8;
  Il2CppClass *pIVar9;
  PlayerDeBuffInfo_o *pPVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined8 uVar14;
  void *pvVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  longlong lVar18;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar19;
  undefined4 uVar20;
  int local_res20 [2];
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
  
  if (DAT_1826c416b == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 71000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1155c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c416b = '\x01';
  }
  pIVar9 = (Il2CppClass *)FUN_18011e230(ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_TypeInfo);
  if (pIVar9 != (Il2CppClass *)0x0) {
    (pIVar9->_1).name = (char *)__this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pBVar4 = (pFVar3->fields).PlayerBuffSystem, pBVar4 != (BuffSystem_o *)0x0)) {
      pPVar10 = BuffSystem__isHoldDebuff(pBVar4,7,(MethodInfo *)0x0);
      if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || (pBVar4 = (pFVar3->fields).PlayerBuffSystem, pBVar4 == (BuffSystem_o *)0x0))
        goto LAB_1806c018e;
        pPVar10 = BuffSystem__isHoldDebuff(pBVar4,9,(MethodInfo *)0x0);
        if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
          local_res20[0] = 0;
          if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
            if ((int)objs->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pIVar17 = objs->m_Items[0];
            if (pIVar17 == (Il2CppObject *)0x0) goto LAB_1806c018e;
            uVar11 = (*pIVar17->klass->vtable[3].methodPtr)
                               (pIVar17,pIVar17->klass->vtable[3].method);
            uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            System_Number__TryParseInt32(uVar11,7,uVar12,local_res20,0);
          }
          iVar7 = local_res20[0];
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            iVar8 = FrameWork_PlayerManager__get_agilityLevel(pFVar3,(MethodInfo *)0x0);
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar13 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cef00 = pcVar13;
            }
            local_res20[0] = (*DAT_1826cef00)(0,100);
            *(bool *)((longlong)&(pIVar9->_1).this_arg.data + 4) =
                 local_res20[0] <
                 (int)((DAT_182365f50 - (float)iVar8 * DAT_182365d18) * DAT_1823666b0);
            uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
            local_res20[0] =
                 CONCAT31(local_res20[0]._1_3_,
                          *(undefined1 *)((longlong)&(pIVar9->_1).this_arg.data + 4));
            uVar14 = FUN_18011de60(bool_TypeInfo,local_res20);
            uVar11 = STR__0______1__26de0b8;
            local_58 = 0;
            uStack_50 = 0;
            local_48 = 0;
            uStack_40 = 0;
            FUN_181694f60(&local_58,uVar12,uVar14);
            local_38 = local_58;
            uStack_30 = uStack_50;
            local_28 = (undefined4)local_48;
            uStack_24 = local_48._4_4_;
            uStack_20 = (undefined4)uStack_40;
            uStack_1c = uStack_40._4_4_;
            uVar11 = System_String__FormatHelper(0,uVar11,&local_38,0);
            if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Debug__Log(uVar11);
            (pIVar9->_1).byval_arg.data = STR__270fd88;
            cVar1 = *(char *)((longlong)&(pIVar9->_1).this_arg.data + 4);
            if (cVar1 == '\0') {
              uVar20 = DAT_182366168;
            }
            else {
              uVar20 = DAT_1823663b4;
            }
            *(undefined4 *)&(pIVar9->_1).namespaze = uVar20;
            uVar20 = DAT_182366a44;
            if (iVar7 == 1) {
              local_58 = CONCAT44(DAT_182366400,DAT_1823669d8);
              pvVar15 = STR_come_out02_26ddd78;
              if (cVar1 == '\0') {
                pvVar15 = STR_come_out01_26de7f0;
              }
            }
            else {
              local_58 = CONCAT44(DAT_182366400,DAT_1823669e0);
              pvVar15 = STR_go_in02_26ded68;
              if (cVar1 == '\0') {
                pvVar15 = STR_go_in01_26deb08;
              }
            }
            uStack_50 = CONCAT44(uStack_50._4_4_,DAT_182366a44);
            (pIVar9->_1).byval_arg.data = pvVar15;
            *(undefined8 *)&(pIVar9->_1).byval_arg.bits = local_58;
            *(undefined4 *)&(pIVar9->_1).this_arg.data = uVar20;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar2->fields).m_SceneManager,
               __this_00 != (FrameWork_SceneManager_o *)0x0)) {
              FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                pFVar5 = (pFVar2->fields).m_UIManager;
                pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pIVar17 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar6 = Method_ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
                pIVar17[1].klass =
                     (Il2CppClass *)
                     *Method_ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
                pIVar17[2].monitor = puVar6;
                pIVar17[2].klass = pIVar9;
                if (pSVar16 != (System_Object_array *)0x0) {
                  lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class);
                  if (lVar18 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((int)pSVar16->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar16->m_Items[0] = pIVar17;
                  if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowTopUI(pFVar5,0x19,false,pSVar16,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
          goto LAB_1806c018e;
        }
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar2->fields).m_UIManager, pFVar5 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar5,0xcf,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar5 = (pFVar2->fields).m_UIManager;
          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR_________________26de7b0 != (Il2CppObject *)0x0) &&
               (lVar18 = FUN_18011e180(STR_________________26de7b0,
                                       (((pars->obj).klass)->_1).element_class), lVar18 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pars->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pars->m_Items[0] = STR_________________26de7b0;
            if ((__this_01 != (LanguageTools_o *)0x0) &&
               (pSVar19 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
               pSVar16 != (System_Object_array *)0x0)) {
              if ((pSVar19 != (System_String_o *)0x0) &&
                 (lVar18 = FUN_18011e180(pSVar19,(((pSVar16->obj).klass)->_1).element_class),
                 lVar18 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar16->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar16->m_Items[0] = (Il2CppObject *)pSVar19;
              if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(pFVar5,0xc,false,pSVar16,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1806c018e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClimbOverTheIronGatePanel.<>c__DisplayClass7_0$$<ShowPanel>b__0 @ 1806c0210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClimbOverTheIronGatePanel_<>c__DisplayClass7_0__<ShowPanel>b__0
               (ClimbOverTheIronGatePanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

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
  ClimbOverTheIronGatePanel___c__DisplayClass7_0_o *local_10;
  
  if (DAT_1826c40f8 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bec + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f8 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806c02c3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806c02c3:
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
  FUN_180c1d230(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<<ShowPanel>b__0>d>__
               );
  return;
}


// ==== ClimbOverTheIronGatePanel.<>c__DisplayClass7_0$$<ShowPanel>b__1 @ 1806c0320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClimbOverTheIronGatePanel_<>c__DisplayClass7_0__<ShowPanel>b__1
               (ClimbOverTheIronGatePanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  ClimbOverTheIronGatePanel_o *pCVar1;
  undefined8 uVar2;
  intptr_t *piVar3;
  longlong lVar4;
  DG_Tweening_TweenCallback_o *pDVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar7 = (longlong *)0x0;
  if (DAT_1826c40df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40df = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 == (ClimbOverTheIronGatePanel_o *)0x0) {
LAB_1806c0461:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = DG_Tweening_DOTweenModuleUI__DOFade((pCVar1->fields).mask,DAT_182365f50,DAT_182365e44,0);
  if (((lVar4 == 0) || (*(char *)(lVar4 + 0xe8) == '\0')) || (*(char *)(lVar4 + 0x100) != '\0')) {
    if (lVar4 == 0) goto LAB_1806c0461;
  }
  else {
    *(undefined1 *)(lVar4 + 0x9c) = 1;
  }
  uVar2 = *(undefined8 *)(lVar4 + 0x80);
  pDVar5 = (__this->fields).__9__2;
  if (pDVar5 == (DG_Tweening_TweenCallback_o *)0x0) {
    pDVar5 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    piVar3 = Method_ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<ShowPanel>b__2__;
    (pDVar5->fields).super.super.method_ptr =
         *Method_ClimbOverTheIronGatePanel_<>c__DisplayClass7_0_<ShowPanel>b__2__;
    (pDVar5->fields).super.super.method = (intptr_t)piVar3;
    (pDVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__2 = pDVar5;
  }
  plVar6 = (longlong *)System_Delegate__Combine(uVar2,pDVar5,0);
  if (plVar6 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar6 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar7 = plVar6;
    }
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar6);
    }
  }
  *(longlong **)(lVar4 + 0x80) = plVar7;
  return;
}


// ==== ClimbOverTheIronGatePanel.<>c__DisplayClass7_0$$<ShowPanel>b__2 @ 1806c0470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClimbOverTheIronGatePanel_<>c__DisplayClass7_0__<ShowPanel>b__2
               (ClimbOverTheIronGatePanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  ClimbOverTheIronGatePanel_o *pCVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *pFVar5;
  BuffSystem_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c40b3 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b3 = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (ClimbOverTheIronGatePanel_o *)0x0) {
    pUVar2 = (pCVar1->fields).ShowAnimObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pUVar2,0);
    if (cVar6 != '\0') {
      pCVar1 = (__this->fields).__4__this;
      if ((pCVar1 == (ClimbOverTheIronGatePanel_o *)0x0) ||
         (pUVar2 = (pCVar1->fields).ShowAnimObj, pUVar2 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806c06e3;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(pUVar2,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
          (__this_00 = (pFVar4->fields).PlayerMove, __this_00 != (PlayerMoveController_o *)0x0)))) {
        PlayerMoveController__SetPlayState(__this_00,(pFVar4->fields)._curState,(MethodInfo *)0x0);
        local_28._0_4_ = (__this->fields).pos.fields.x;
        local_28._4_4_ = (__this->fields).pos.fields.y;
        local_28._8_4_ = (__this->fields).pos.fields.z;
        FrameWork_PlayerManager__ChangePlayerPos
                  (pFVar4,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar3->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0)) {
          FrameWork_SceneManager__ExitStallTrigger(pFVar5,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar3->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0))
          {
            FrameWork_SceneManager__CheckStallTrigger(pFVar5,(MethodInfo *)0x0);
            if ((__this->fields).shoushang != false) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (__this_01 = (pFVar4->fields).PlayerBuffSystem, __this_01 == (BuffSystem_o *)0x0))
              goto LAB_1806c06e3;
              BuffSystem__AddNewDebuff(__this_01,8,true,(MethodInfo *)0x0);
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (__this_02 = (pFVar3->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0)
               ) {
              FrameWork_UIManager__ExitPanel(__this_02,0xcf,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806c06e3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


