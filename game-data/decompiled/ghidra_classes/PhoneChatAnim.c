// ==== PhoneChatAnim.<ShowPanel>d__4$$MoveNext @ 180016060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim_<ShowPanel>d__4__MoveNext
               (PhoneChatAnim__ShowPanel_d__4_o *__this,MethodInfo *method)

{
  FUN_1806398d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneChatAnim$$HidePanel @ 1806387d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim__HidePanel(PhoneChatAnim_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3e4f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38800 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e4f = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xe2,(MethodInfo *)0x0);
  return;
}


// ==== PhoneChatAnim$$ShowPanel @ 180638880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim__ShowPanel(PhoneChatAnim_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  PhoneChatAnim_o *local_30;
  System_Object_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e55 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3880c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e55 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180638952;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180638952:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181c9c700(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatAnim_<ShowPanel>d__4>__
               );
  return;
}


// ==== PhoneChatAnim.<>c$$.cctor @ 1806389c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim_<>c___cctor(MethodInfo *method)

{
  PhoneChatAnim___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e56 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e56 = '\x01';
  }
  pPVar1 = (PhoneChatAnim___c_o *)FUN_18011e230(PhoneChatAnim_<>c_TypeInfo);
  PhoneChatAnim_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PhoneChatAnim.<>c$$<ShowPanel>b__4_1 @ 180638a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim_<>c__<ShowPanel>b__4_1(PhoneChatAnim___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e92 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e92 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0x1e;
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatAnim.<>c$$<ShowPanel>b__4_2 @ 180638b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim_<>c__<ShowPanel>b__4_2(PhoneChatAnim___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e5c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5124c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e5c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0x1e;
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneChatAnim.<>c__DisplayClass4_0$$<ShowPanel>b__4 @ 180638ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim_<>c__DisplayClass4_0__<ShowPanel>b__4
               (PhoneChatAnim___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  RandomPhoneFriend_o *pRVar3;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  TransitionPanel_o *pTVar4;
  longlong *plVar5;
  LanguageTools_o *__this_03;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e43 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e43 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetPlayerDataSystem;
    pRVar3 = (__this->fields).rpf;
    if ((pRVar3 != (RandomPhoneFriend_o *)0x0) && (__this_00 != (PlayerDataSystem_o *)0x0)) {
      PlayerDataSystem__ChangeRandomFriendToFriendShip
                (__this_00,(pRVar3->fields).npcid,-0x14,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
        pTVar4 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR____2703ec0,(((pSVar6->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar6->m_Items[0] = STR____2703ec0;
          if (__this_03 != (LanguageTools_o *)0x0) {
            pSVar8 = LanguageTools__GetLanguage(__this_03,pSVar6,(MethodInfo *)0x0);
            local_res18[0] = 0xffffffec;
            uVar9 = FUN_18011de60(int_TypeInfo,local_res18);
            lVar7 = System_String__Concat(pSVar8,uVar9,0);
            if (plVar5 != (longlong *)0x0) {
              if ((lVar7 != 0) &&
                 (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)plVar5[3] == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar5[4] = lVar7;
              local_res18[0] = 2;
              lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
              if ((lVar7 != 0) &&
                 (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (*(uint *)(plVar5 + 3) < 2) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar5[5] = lVar7;
              if (pTVar4 != (TransitionPanel_o *)0x0) {
                (*(pTVar4->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar4,plVar5,(pTVar4->klass->vtable)._10_ShowPanel.method);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar1->fields).m_MessageManager;
                  pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  local_res18[0] = 0x1e;
                  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                  if (pSVar6 != (System_Object_array *)0x0) {
                    if ((pIVar11 != (Il2CppObject *)0x0) &&
                       (lVar7 = FUN_18011e180(pIVar11,(((pSVar6->obj).klass)->_1).element_class),
                       lVar7 == 0)) {
                      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    if ((int)pSVar6->max_length == 0) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    pSVar6->m_Items[0] = pIVar11;
                    if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__DelayDispatchMessage
                                (__this_02,0xbbd,pSVar6,(MethodInfo *)0x0);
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


// ==== PhoneChatAnim.<>c__DisplayClass4_1$$<ShowPanel>b__3 @ 180639040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneChatAnim_<>c__DisplayClass4_1__<ShowPanel>b__3
               (PhoneChatAnim___c__DisplayClass4_1_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *__this_00;
  PlayerDataSystem_o *__this_01;
  PhoneChatAnim___c__DisplayClass4_0_o *pPVar4;
  RandomPhoneFriend_o *pRVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_02;
  int32_t _changeValue;
  code *pcVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  longlong lVar15;
  Il2CppObject *pIVar16;
  float fVar17;
  int32_t local_res8 [2];
  
  if (DAT_1826c3e98 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e98 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar3->fields).PlayerConf, __this_00 != (PlayerConf_o *)0x0)) {
    fVar17 = (float)(__this->fields).returnMoney;
    fVar1 = (__this_00->fields)._money;
    if (fVar1 < fVar17) {
      pFVar6 = (pFVar2->fields).m_UIManager;
      if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
        pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR______26ef3c8 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR______26ef3c8,(((pSVar11->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar11->m_Items[0] = STR______26ef3c8;
          if ((pLVar10 != (LanguageTools_o *)0x0) &&
             (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
             plVar9 != (longlong *)0x0)) {
            if ((pSVar13 != (System_String_o *)0x0) &&
               (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)plVar9[3] == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            plVar9[4] = (longlong)pSVar13;
            local_res8[0] = 2;
            lVar12 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar12 != 0) &&
               (lVar15 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar15 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if (*(uint *)(plVar9 + 3) < 2) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            plVar9[5] = lVar12;
            if (pTVar8 != (TransitionPanel_o *)0x0) {
              (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
              return;
            }
          }
        }
      }
    }
    else {
      PlayerConf__set_money(__this_00,fVar1 - fVar17,(MethodInfo *)0x0);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cef00 = pcVar7;
      }
      _changeValue = (*DAT_1826cef00)(10);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
        __this_01 = (pFVar3->fields).GetPlayerDataSystem;
        pPVar4 = (__this->fields).CS___8__locals1;
        if ((pPVar4 != (PhoneChatAnim___c__DisplayClass4_0_o *)0x0) &&
           ((pRVar5 = (pPVar4->fields).rpf, pRVar5 != (RandomPhoneFriend_o *)0x0 &&
            (__this_01 != (PlayerDataSystem_o *)0x0)))) {
          PlayerDataSystem__ChangeRandomFriendToFriendShip
                    (__this_01,(pRVar5->fields).npcid,_changeValue,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar2->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) {
            pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR____2703ec0,(((pSVar11->obj).klass)->_1).element_class),
                 lVar12 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[0] = STR____2703ec0;
              if (pLVar10 != (LanguageTools_o *)0x0) {
                pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                local_res8[0] = _changeValue;
                uVar14 = FUN_18011de60(int_TypeInfo,local_res8);
                lVar12 = System_String__Concat(pSVar13,STR___2710a28,uVar14);
                if (plVar9 != (longlong *)0x0) {
                  if ((lVar12 != 0) &&
                     (lVar15 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar15 == 0))
                  {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if ((int)plVar9[3] == 0) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  plVar9[4] = lVar12;
                  local_res8[0] = 1;
                  lVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                  if ((lVar12 != 0) &&
                     (lVar15 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar15 == 0))
                  {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if (*(uint *)(plVar9 + 3) < 2) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  plVar9[5] = lVar12;
                  if (pTVar8 != (TransitionPanel_o *)0x0) {
                    (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                              (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
                    pPVar4 = (__this->fields).CS___8__locals1;
                    if ((pPVar4 != (PhoneChatAnim___c__DisplayClass4_0_o *)0x0) &&
                       (pRVar5 = (pPVar4->fields).rpf, pRVar5 != (RandomPhoneFriend_o *)0x0)) {
                      if (0x3b < (pRVar5->fields).friendShip) {
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar6 = (pFVar2->fields).m_UIManager,
                           pFVar6 == (FrameWork_UIManager_o *)0x0)) goto LAB_18063977e;
                        pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                           (pFVar6,8,
                                            Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                        plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar11 == (System_Object_array *)0x0) goto LAB_18063977e;
                        if ((STR_______________26ef7c0 != (Il2CppObject *)0x0) &&
                           (lVar12 = FUN_18011e180(STR_______________26ef7c0,
                                                   (((pSVar11->obj).klass)->_1).element_class),
                           lVar12 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[0] = STR_______________26ef7c0;
                        if ((pLVar10 == (LanguageTools_o *)0x0) ||
                           (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
                           plVar9 == (longlong *)0x0)) goto LAB_18063977e;
                        if ((pSVar13 != (System_String_o *)0x0) &&
                           (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)),
                           lVar12 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((int)plVar9[3] == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        plVar9[4] = (longlong)pSVar13;
                        local_res8[0] = 1;
                        lVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                        if ((lVar12 != 0) &&
                           (lVar15 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)),
                           lVar15 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if (*(uint *)(plVar9 + 3) < 2) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        plVar9[5] = lVar12;
                        if (pTVar8 == (TransitionPanel_o *)0x0) goto LAB_18063977e;
                        (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                                  (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
                      }
                      pPVar4 = (__this->fields).CS___8__locals1;
                      if ((pPVar4 != (PhoneChatAnim___c__DisplayClass4_0_o *)0x0) &&
                         (pRVar5 = (pPVar4->fields).rpf, pRVar5 != (RandomPhoneFriend_o *)0x0)) {
                        (pRVar5->fields).returnMoney = (__this->fields).returnMoney;
                        pPVar4 = (__this->fields).CS___8__locals1;
                        if ((pPVar4 != (PhoneChatAnim___c__DisplayClass4_0_o *)0x0) &&
                           (pRVar5 = (pPVar4->fields).rpf, pRVar5 != (RandomPhoneFriend_o *)0x0)) {
                          (pRVar5->fields).confinueDays = 0;
                          pPVar4 = (__this->fields).CS___8__locals1;
                          if ((pPVar4 != (PhoneChatAnim___c__DisplayClass4_0_o *)0x0) &&
                             (pRVar5 = (pPVar4->fields).rpf, pRVar5 != (RandomPhoneFriend_o *)0x0))
                          {
                            (pRVar5->fields).state = 1;
                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                              __this_02 = (pFVar2->fields).m_MessageManager;
                              pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              local_res8[0] = 0x1e;
                              pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                              if (pSVar11 != (System_Object_array *)0x0) {
                                if ((pIVar16 != (Il2CppObject *)0x0) &&
                                   (lVar12 = FUN_18011e180(pIVar16,(((pSVar11->obj).klass)->_1).
                                                                   element_class), lVar12 == 0)) {
                                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar14,0);
                                }
                                if ((int)pSVar11->max_length == 0) {
                                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar14,0);
                                }
                                pSVar11->m_Items[0] = pIVar16;
                                if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                                  FrameWork_MessageManager__DelayDispatchMessage
                                            (__this_02,0xbbd,pSVar11,(MethodInfo *)0x0);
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
LAB_18063977e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


