// ==== LaundryPanel.<InitContent>d__10$$MoveNext @ 18001dd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel_<InitContent>d__10__MoveNext
               (LaundryPanel__InitContent_d__10_o *__this,MethodInfo *method)

{
  FUN_1808f09a0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LaundryPanel$$HidePanel @ 1808eecf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel__HidePanel(LaundryPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4d36 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e370 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d36 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb8,(MethodInfo *)0x0);
  return;
}


// ==== LaundryPanel$$ShowPanel @ 1808eeda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel__ShowPanel(LaundryPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  LaundaryData_o *pLVar6;
  System_Collections_Generic_List_LaundaryInfo__o *pSVar7;
  FrameWork_UIManager_o *pFVar8;
  int iVar9;
  int32_t iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  longlong lVar14;
  longlong *plVar15;
  TransitionPanel_o *pTVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  longlong lVar21;
  TransitionPanel_c *pTVar22;
  uint uVar23;
  int32_t local_res10 [2];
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
  LaundryPanel_o *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  uVar23 = 0;
  if (DAT_1826c4d91 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e39c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d91 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    if ((int)objs->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar19 = objs->m_Items[0];
    if (pIVar19 == (Il2CppObject *)0x0) goto LAB_1808ef669;
    uVar11 = (*pIVar19->klass->vtable[3].methodPtr)(pIVar19,pIVar19->klass->vtable[3].method);
    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar9 = System_Number__ParseInt32(uVar11,7,uVar12);
    if (iVar9 == 1) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar13 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar13;
      }
      lVar14 = (*DAT_1826cda70)(__this);
      if (lVar14 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar13 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar13;
        }
        (*DAT_1826ccce0)(lVar14,1);
        if (DAT_1826c4db1 == '\0') {
          local_88 = (longlong *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e378 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e37c + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4db1 = '\x01';
        }
        local_64 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_40 = __this;
        lVar14 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar14 + 0x40) != 0) &&
            (plVar15 = *(longlong **)(*(longlong *)(lVar14 + 0x40) + 0x18),
            plVar15 != (longlong *)0x0)) ||
           (plVar15 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
           plVar15 != (longlong *)0x0)) {
          (**(code **)(*plVar15 + 400))(plVar15,*(undefined8 *)(*plVar15 + 0x198));
        }
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_88._0_4_ = SUB84(plVar15,0);
        local_88._4_4_ = (undefined4)((ulonglong)plVar15 >> 0x20);
        local_60 = (undefined4)local_88;
        uStack_5c = local_88._4_4_;
        uStack_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        local_68 = 0xffffffff;
        local_88 = plVar15;
        FUN_180c22d20(&local_88,&local_68,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LaundryPanel_<InitContent>d__10>__
                     );
        return;
      }
      goto LAB_1808ef669;
    }
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar13 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar13;
  }
  lVar14 = (*DAT_1826cda70)(__this);
  if (lVar14 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(lVar14,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0 &&
        ((pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0 &&
         (pLVar6 = (pPVar5->fields).laundaryData, pLVar6 != (LaundaryData_o *)0x0)))))) {
      if (DAT_1826c4d7b == '\0') {
        local_88 = (longlong *)0x0;
        uStack_80 = 0;
        uStack_78 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e368 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e36c + DAT_1826bf490),
                      &local_88);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4d7b = '\x01';
      }
      pSVar7 = (pLVar6->fields).laundaryClothComs;
      if (pSVar7 != (System_Collections_Generic_List_LaundaryInfo__o *)0x0) {
        uVar1 = (pSVar7->fields)._size;
        lVar14 = 0x20;
        for (; (int)uVar23 < (int)uVar1; uVar23 = uVar23 + 1) {
          if (uVar1 <= uVar23) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar21 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar14 + -0x20);
          if (lVar21 == 0) goto LAB_1808ef669;
          if (*(char *)(lVar21 + 0x28) != '\0') {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar3 = (pFVar2->fields).m_PlayerManager,
                 pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)
                ) || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
                      (pLVar6 = (pPVar5->fields).laundaryData, pLVar6 == (LaundaryData_o *)0x0))))
            goto LAB_1808ef669;
            iVar10 = LaundaryData__GetClothe(pLVar6,(MethodInfo *)0x0);
            if (iVar10 < 1) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar8 = (pFVar2->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
              goto LAB_1808ef669;
              pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar18 == (System_Object_array *)0x0) goto LAB_1808ef669;
              if ((STR__________26fc930 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(STR__________26fc930,
                                         (((pSVar18->obj).klass)->_1).element_class), lVar14 == 0))
              {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar18->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar18->m_Items[0] = STR__________26fc930;
              if ((pLVar17 == (LanguageTools_o *)0x0) ||
                 (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                 plVar15 == (longlong *)0x0)) goto LAB_1808ef669;
              if ((pSVar20 != (System_String_o *)0x0) &&
                 (lVar14 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar15 + 0x40)), lVar14 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)plVar15[3] == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              plVar15[4] = (longlong)pSVar20;
              local_res10[0] = 1;
              lVar14 = FUN_18011de60(int_TypeInfo,local_res10);
              if ((lVar14 != 0) &&
                 (lVar21 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar15 + 0x40)), lVar21 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if (*(uint *)(plVar15 + 3) < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              plVar15[5] = lVar14;
              if (pTVar16 == (TransitionPanel_o *)0x0) goto LAB_1808ef669;
              pTVar22 = pTVar16->klass;
              goto LAB_1808ef62a;
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar8 = (pFVar2->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
            goto LAB_1808ef669;
            pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar18 == (System_Object_array *)0x0) goto LAB_1808ef669;
            if ((STR_________0_____26fd0c0 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR_________0_____26fd0c0,
                                       (((pSVar18->obj).klass)->_1).element_class), lVar14 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar18->m_Items[0] = STR_________0_____26fd0c0;
            local_res10[0] = iVar10;
            pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
            if ((pIVar19 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar18->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar18->m_Items[1] = pIVar19;
            if ((pLVar17 == (LanguageTools_o *)0x0) ||
               (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
               plVar15 == (longlong *)0x0)) goto LAB_1808ef669;
            if ((pSVar20 != (System_String_o *)0x0) &&
               (lVar14 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar15 + 0x40)), lVar14 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)plVar15[3] == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar15[4] = (longlong)pSVar20;
            local_res10[0] = 2;
            lVar14 = FUN_18011de60(int_TypeInfo,local_res10);
            if ((lVar14 != 0) &&
               (lVar21 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar15 + 0x40)), lVar21 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar15 + 3) < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            goto LAB_1808ef61b;
          }
          lVar14 = lVar14 + 8;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar8 = (pFVar2->fields).m_UIManager, pFVar8 != (FrameWork_UIManager_o *)0x0)) {
          pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar18 != (System_Object_array *)0x0) {
            if ((STR_________26fd328 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR_________26fd328,
                                       (((pSVar18->obj).klass)->_1).element_class), lVar14 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar18->m_Items[0] = STR_________26fd328;
            if ((pLVar17 != (LanguageTools_o *)0x0) &&
               (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
               plVar15 != (longlong *)0x0)) {
              if ((pSVar20 != (System_String_o *)0x0) &&
                 (lVar14 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar15 + 0x40)), lVar14 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)plVar15[3] == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              plVar15[4] = (longlong)pSVar20;
              local_res10[0] = 2;
              lVar14 = FUN_18011de60(int_TypeInfo,local_res10);
              if ((lVar14 != 0) &&
                 (lVar21 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar15 + 0x40)), lVar21 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if (*(uint *)(plVar15 + 3) < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
LAB_1808ef61b:
              plVar15[5] = lVar14;
              if (pTVar16 != (TransitionPanel_o *)0x0) {
                pTVar22 = pTVar16->klass;
LAB_1808ef62a:
                (*(pTVar22->vtable)._10_ShowPanel.methodPtr)
                          (pTVar16,plVar15,(pTVar22->vtable)._10_ShowPanel.method);
                LaundryPanel__OnCloseBtn(__this,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1808ef669:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaundryPanel$$InitContent @ 1808ef810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel__InitContent(LaundryPanel_o *__this,MethodInfo *method)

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
  LaundryPanel_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c4db1 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e37c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db1 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808ef8cf;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808ef8cf:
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
  FUN_180c22d20(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LaundryPanel_<InitContent>d__10>__
               );
  return;
}


// ==== LaundryPanel$$Update @ 1808ef930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel__Update(LaundryPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields).IsEnable == false) {
    return;
  }
  LaundryPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== LaundryPanel$$Loading @ 1808ef950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel__Loading(LaundryPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_Toggle__o *pSVar2;
  longlong lVar3;
  System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar11 = 0;
  if (DAT_1826c4db6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db6 = '\x01';
  }
  pSVar2 = (__this->fields).clothLattices;
  if (pSVar2 != (System_Collections_Generic_List_Toggle__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    if ((int)uVar1 < 1) {
      return;
    }
    lVar10 = 0x20;
    for (uVar9 = 0; (int)uVar9 < (int)uVar1; uVar9 = uVar9 + 1) {
      if (uVar1 <= uVar9) {
LAB_1808efb11:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar3 == 0) goto LAB_1808efb0b;
      if (*(char *)(lVar3 + 0x118) != '\0') {
        pSVar4 = (__this->fields).clothconfigs;
        if (pSVar4 == (System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *)0x0)
        goto LAB_1808efb0b;
        if ((uint)(pSVar4->fields)._size <= uVar9) goto LAB_1808efb11;
        lVar3 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar10 + -0x20);
        if (lVar3 == 0) goto LAB_1808efb0b;
        iVar11 = iVar11 + *(int *)(lVar3 + 0x1c);
      }
      lVar10 = lVar10 + 8;
    }
    pUVar5 = (__this->fields).NowMoney;
    uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar7 = System_Number__FormatInt32(iVar11,0,uVar7,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar7,(pUVar5->klass->vtable)._75_set_text.method);
      pUVar6 = (__this->fields).ClickBtn;
      if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        lVar10 = (*DAT_1826cda70)(pUVar6);
        if (lVar10 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(lVar10,0 < iVar11);
          return;
        }
      }
    }
  }
LAB_1808efb0b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaundryPanel$$OnClickBtn @ 1808efb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel__OnClickBtn(LaundryPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  uint uVar2;
  longlong lVar3;
  System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  LaundaryData_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  Il2CppClass *pIVar10;
  Il2CppClass *pIVar11;
  void *pvVar12;
  System_Object_array *pSVar13;
  FrameWork_UIManager_o *pFVar14;
  System_String_c *pSVar15;
  char cVar16;
  System_Object_array *pSVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  longlong *plVar20;
  TransitionPanel_o *pTVar21;
  LanguageTools_o *pLVar22;
  Il2CppObject *pIVar23;
  System_String_o *pSVar24;
  System_String_o *pSVar25;
  longlong *plVar26;
  uint uVar27;
  System_Collections_Generic_List_Toggle__o *pSVar28;
  longlong lVar29;
  longlong lVar30;
  int iVar31;
  longlong *plVar32;
  TransitionPanel_o *local_res8;
  TransitionPanel_o *local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  System_Object_array *local_40;
  
  local_res8 = (TransitionPanel_o *)__this;
  if (DAT_1826c4d4c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e38c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d4c = '\x01';
  }
  iVar31 = 0;
  uVar27 = 0;
  pSVar28 = (__this->fields).clothLattices;
  if (pSVar28 != (System_Collections_Generic_List_Toggle__o *)0x0) {
    uVar2 = (pSVar28->fields)._size;
    lVar29 = 0x20;
    lVar30 = 0x20;
    while ((int)uVar27 < (int)uVar2) {
      if (uVar2 <= uVar27) goto LAB_1808f062b;
      lVar3 = *(longlong *)((longlong)((pSVar28->fields)._items)->m_Items + lVar30 + -0x20);
      if (lVar3 == 0) goto LAB_1808f0625;
      if (*(char *)(lVar3 + 0x118) == '\0') {
        uVar27 = uVar27 + 1;
        lVar30 = lVar30 + 8;
      }
      else {
        pSVar4 = (__this->fields).clothconfigs;
        if (pSVar4 == (System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *)0x0)
        goto LAB_1808f0625;
        if ((uint)(pSVar4->fields)._size <= uVar27) goto LAB_1808f062b;
        lVar3 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar30 + -0x20);
        if (lVar3 == 0) goto LAB_1808f0625;
        iVar31 = iVar31 + *(int *)(lVar3 + 0x1c);
        uVar27 = uVar27 + 1;
        lVar30 = lVar30 + 8;
      }
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) {
      pfVar1 = &(pPVar7->fields)._money;
      if (*pfVar1 <= (float)iVar31 && (float)iVar31 != *pfVar1) {
        pFVar14 = (pFVar5->fields).m_UIManager;
        if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
          pTVar21 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar14,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          local_res8 = pTVar21;
          plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar18 = STR________2706ae8;
          if (pSVar17 != (System_Object_array *)0x0) {
            if (STR________2706ae8 != (Il2CppObject *)0x0) {
              pIVar10 = (((pSVar17->obj).klass)->_1).element_class;
              pIVar11 = STR________2706ae8->klass;
              cVar16 = FUN_180110520(pIVar10,pIVar11);
              if (cVar16 == '\0') {
                if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_1808f0704:
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                     (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                     cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                   (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                    (lVar29 = FUN_180137c50(pIVar18), lVar29 == 0)))) {
                  pIVar23 = (Il2CppObject *)0x0;
                  if (pIVar10 == DAT_1826be1d8) {
                    pIVar23 = pIVar18;
                  }
                  if (pIVar23 == (Il2CppObject *)0x0) goto LAB_1808f0704;
                }
              }
              pTVar21 = local_res8;
            }
            if ((int)pSVar17->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar17->m_Items[0] = STR________2706ae8;
            if ((pLVar22 != (LanguageTools_o *)0x0) &&
               (pSVar24 = LanguageTools__GetLanguage(pLVar22,pSVar17,(MethodInfo *)0x0),
               plVar20 != (longlong *)0x0)) {
              if (pSVar24 != (System_String_o *)0x0) {
                pIVar10 = *(Il2CppClass **)(*plVar20 + 0x40);
                pSVar15 = pSVar24->klass;
                cVar16 = FUN_180110520(pIVar10,pSVar15);
                if (cVar16 == '\0') {
                  if (((pSVar15->_2).bitflags2 & 8) == 0) {
LAB_1808f0724:
                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                       (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                       cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                     (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                      (lVar29 = FUN_180137c50(pSVar24), lVar29 == 0)))) {
                    pSVar25 = (System_String_o *)0x0;
                    if (pIVar10 == DAT_1826be1d8) {
                      pSVar25 = pSVar24;
                    }
                    if (pSVar25 == (System_String_o *)0x0) goto LAB_1808f0724;
                  }
                }
              }
              if ((int)plVar20[3] == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              plVar20[4] = (longlong)pSVar24;
              local_res8 = (TransitionPanel_o *)CONCAT44(local_res8._4_4_,2);
              plVar26 = (longlong *)FUN_18011de60(int_TypeInfo,&local_res8);
              if (plVar26 != (longlong *)0x0) {
                pIVar10 = *(Il2CppClass **)(*plVar20 + 0x40);
                lVar29 = *plVar26;
                cVar16 = FUN_180110520(pIVar10,lVar29);
                if (cVar16 == '\0') {
                  if ((*(byte *)(lVar29 + 0x12f) & 8) == 0) {
LAB_1808f0744:
                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  if (((((((pIVar10->_2).flags & 0x20) == 0) &&
                        (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                        cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                      ((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar12 + 0x28) == 0)))) ||
                     (lVar29 = FUN_180137c50(plVar26), lVar29 == 0)) {
                    plVar32 = (longlong *)0x0;
                    if (pIVar10 == DAT_1826be1d8) {
                      plVar32 = plVar26;
                    }
                    if (plVar32 == (longlong *)0x0) goto LAB_1808f0744;
                  }
                }
              }
              if (*(uint *)(plVar20 + 3) < 2) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              plVar20[5] = (longlong)plVar26;
              if (pTVar21 != (TransitionPanel_o *)0x0) {
                (*(pTVar21->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar21,plVar20,(pTVar21->klass->vtable)._10_ShowPanel.method);
                return;
              }
            }
          }
        }
      }
      else {
        (__this->fields).IsEnable = false;
        uVar27 = 0;
        while ((int)uVar27 < (pSVar28->fields)._size) {
          if (pSVar28 == (System_Collections_Generic_List_Toggle__o *)0x0) goto LAB_1808f0625;
          if ((uint)(pSVar28->fields)._size <= uVar27) goto LAB_1808f062b;
          lVar30 = *(longlong *)((longlong)((pSVar28->fields)._items)->m_Items + lVar29 + -0x20);
          if (lVar30 == 0) goto LAB_1808f0625;
          if (*(char *)(lVar30 + 0x118) != '\0') {
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar6 = (pFVar5->fields).m_PlayerManager,
               pFVar6 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1808f0625;
            pPVar8 = (pFVar6->fields).GetPlayerDataSystem;
            pSVar4 = (__this->fields).clothconfigs;
            if (pSVar4 == (System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *)0x0)
            goto LAB_1808f0625;
            if ((uint)(pSVar4->fields)._size <= uVar27) {
LAB_1808f062b:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar30 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar29 + -0x20);
            if ((lVar30 == 0) || (pPVar8 == (PlayerDataSystem_o *)0x0)) goto LAB_1808f0625;
            PlayerDataSystem__RemoveCloth(pPVar8,*(int32_t *)(lVar30 + 0x10),(MethodInfo *)0x0);
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
               (((pFVar6 = (pFVar5->fields).m_PlayerManager,
                 pFVar6 == (FrameWork_PlayerManager_o *)0x0 ||
                 (pPVar8 = (pFVar6->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0
                 )) || (pPVar9 = (pPVar8->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))))
            goto LAB_1808f0625;
            __this_00 = (pPVar9->fields).laundaryData;
            pPVar7 = (pFVar6->fields).PlayerConf;
            if ((pPVar7 == (PlayerConf_o *)0x0) ||
               (pSVar4 = (__this->fields).clothconfigs,
               pSVar4 == (System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *)0x0))
            goto LAB_1808f0625;
            if ((uint)(pSVar4->fields)._size <= uVar27) goto LAB_1808f062b;
            lVar30 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar29 + -0x20);
            if ((lVar30 == 0) || (__this_00 == (LaundaryData_o *)0x0)) goto LAB_1808f0625;
            LaundaryData__AddClothsID
                      (__this_00,(System_DateTime_o)(pPVar7->fields).NowTime.fields.dateData,
                       *(int32_t *)(lVar30 + 0x14),*(int32_t *)(lVar30 + 0x20),(MethodInfo *)0x0);
          }
          uVar27 = uVar27 + 1;
          lVar29 = lVar29 + 8;
          pSVar28 = (__this->fields).clothLattices;
          if (pSVar28 == (System_Collections_Generic_List_Toggle__o *)0x0) goto LAB_1808f0625;
        }
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar5->fields).m_MessageManager;
          pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = (TransitionPanel_o *)((ulonglong)local_res18[0] & 0xffffffff00000000);
          pIVar18 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar17 != (System_Object_array *)0x0) {
            if (pIVar18 != (Il2CppObject *)0x0) {
              pIVar10 = (((pSVar17->obj).klass)->_1).element_class;
              pIVar11 = pIVar18->klass;
              cVar16 = FUN_180110520(pIVar10,pIVar11);
              if (cVar16 == '\0') {
                if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_1808f0633:
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if (((((((pIVar10->_2).flags & 0x20) == 0) &&
                      (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                      cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                    ((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar12 + 0x28) == 0)))) ||
                   (lVar29 = FUN_180137c50(pIVar18), lVar29 == 0)) {
                  pIVar23 = (Il2CppObject *)0x0;
                  if (pIVar10 == DAT_1826be1d8) {
                    pIVar23 = pIVar18;
                  }
                  if (pIVar23 == (Il2CppObject *)0x0) goto LAB_1808f0633;
                }
              }
            }
            if ((int)pSVar17->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar17->m_Items[0] = pIVar18;
            local_res18[0] = (TransitionPanel_o *)CONCAT44(local_res18[0]._4_4_,iVar31);
            uVar19 = FUN_18011de60(int_TypeInfo,local_res18);
            lVar29 = STR___0__2732c30;
            if (DAT_1826cd70c == '\0') {
              local_58 = 0;
              local_50 = 0;
              local_48 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                            &local_58);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826cd70c = '\x01';
            }
            if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(System_ParamsArray_TypeInfo);
            }
            pSVar13 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
            if (DAT_1826c7ae1 == '\0') {
              local_58 = 0;
              local_50 = 0;
              local_48 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                            &local_58);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7ae1 = '\x01';
            }
            if (lVar29 == 0) {
              uVar19 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
              System_ArgumentNullException___ctor(uVar19,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,Method_System_String_FormatHelper__);
            }
            if ((pSVar13 != (System_Object_array *)0x0) &&
               (lVar30 = System_Text_StringBuilderCache__Acquire
                                   (*(int *)(lVar29 + 0x10) + (int)pSVar13->max_length * 8,0),
               lVar30 != 0)) {
              local_50 = 0;
              local_48 = 0;
              local_58 = uVar19;
              local_40 = pSVar13;
              plVar20 = (longlong *)
                        System_Text_StringBuilder__AppendFormatHelper(lVar30,0,lVar29,&local_58,0);
              if (plVar20 != (longlong *)0x0) {
                pIVar18 = (Il2CppObject *)
                          (**(code **)(*plVar20 + 0x160))(plVar20,*(undefined8 *)(*plVar20 + 0x168))
                ;
                System_Text_StringBuilderCache__Release(plVar20,0);
                if (pIVar18 != (Il2CppObject *)0x0) {
                  pIVar10 = (((pSVar17->obj).klass)->_1).element_class;
                  pIVar11 = pIVar18->klass;
                  cVar16 = FUN_180110520(pIVar10,pIVar11);
                  if (cVar16 == '\0') {
                    if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_1808f0653:
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                         (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                         cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                       (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                         (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                        (lVar29 = FUN_180137c50(pIVar18), lVar29 == 0)))) {
                      pIVar23 = (Il2CppObject *)0x0;
                      if (pIVar10 == DAT_1826be1d8) {
                        pIVar23 = pIVar18;
                      }
                      if (pIVar23 == (Il2CppObject *)0x0) goto LAB_1808f0653;
                    }
                  }
                }
                if ((uint)pSVar17->max_length < 2) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar17->m_Items[1] = pIVar18;
                if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_01,0xbb9,pSVar17,(MethodInfo *)0x0);
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar14 = (pFVar5->fields).m_UIManager,
                     pFVar14 != (FrameWork_UIManager_o *)0x0)) {
                    pTVar21 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (pFVar14,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__)
                    ;
                    local_res18[0] = pTVar21;
                    plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pIVar18 = STR__________26fc4d0;
                    if (pSVar17 != (System_Object_array *)0x0) {
                      if (STR__________26fc4d0 != (Il2CppObject *)0x0) {
                        pIVar10 = (((pSVar17->obj).klass)->_1).element_class;
                        pIVar11 = STR__________26fc4d0->klass;
                        cVar16 = FUN_180110520(pIVar10,pIVar11);
                        if (cVar16 == '\0') {
                          if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_1808f0673:
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                               (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                               cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                             (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                               (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                              (lVar29 = FUN_180137c50(pIVar18), lVar29 == 0)))) {
                            pIVar23 = (Il2CppObject *)0x0;
                            if (pIVar10 == DAT_1826be1d8) {
                              pIVar23 = pIVar18;
                            }
                            if (pIVar23 == (Il2CppObject *)0x0) goto LAB_1808f0673;
                          }
                        }
                        pTVar21 = local_res18[0];
                      }
                      if ((int)pSVar17->max_length == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      pSVar17->m_Items[0] = STR__________26fc4d0;
                      if ((pLVar22 != (LanguageTools_o *)0x0) &&
                         (pSVar24 = LanguageTools__GetLanguage(pLVar22,pSVar17,(MethodInfo *)0x0),
                         plVar20 != (longlong *)0x0)) {
                        if (pSVar24 != (System_String_o *)0x0) {
                          pIVar10 = *(Il2CppClass **)(*plVar20 + 0x40);
                          pSVar15 = pSVar24->klass;
                          cVar16 = FUN_180110520(pIVar10,pSVar15);
                          if (cVar16 == '\0') {
                            if (((pSVar15->_2).bitflags2 & 8) == 0) {
LAB_1808f0693:
                              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar19,0);
                            }
                            if (((((((pIVar10->_2).flags & 0x20) == 0) &&
                                  (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                                  cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                                ((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar12 + 0x28) == 0)))) ||
                               (lVar29 = FUN_180137c50(pSVar24), lVar29 == 0)) {
                              pSVar25 = (System_String_o *)0x0;
                              if (pIVar10 == DAT_1826be1d8) {
                                pSVar25 = pSVar24;
                              }
                              if (pSVar25 == (System_String_o *)0x0) goto LAB_1808f0693;
                            }
                          }
                        }
                        if ((int)plVar20[3] == 0) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        plVar20[4] = (longlong)pSVar24;
                        local_res18[0] = (TransitionPanel_o *)CONCAT44(local_res18[0]._4_4_,1);
                        plVar26 = (longlong *)FUN_18011de60(int_TypeInfo,local_res18);
                        if (plVar26 != (longlong *)0x0) {
                          pIVar10 = *(Il2CppClass **)(*plVar20 + 0x40);
                          lVar29 = *plVar26;
                          cVar16 = FUN_180110520(pIVar10,lVar29);
                          if (cVar16 == '\0') {
                            if ((*(byte *)(lVar29 + 0x12f) & 8) == 0) {
LAB_1808f06b3:
                              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar19,0);
                            }
                            if ((((((pIVar10->_2).flags & 0x20) == 0) &&
                                 (cVar16 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                                 cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                               (((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar12 + 0x28) == 0)) ||
                                (lVar29 = FUN_180137c50(plVar26), lVar29 == 0)))) {
                              plVar32 = (longlong *)0x0;
                              if (pIVar10 == DAT_1826be1d8) {
                                plVar32 = plVar26;
                              }
                              if (plVar32 == (longlong *)0x0) goto LAB_1808f06b3;
                            }
                          }
                        }
                        if (*(uint *)(plVar20 + 3) < 2) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        plVar20[5] = (longlong)plVar26;
                        if (pTVar21 != (TransitionPanel_o *)0x0) {
                          (*(pTVar21->klass->vtable)._10_ShowPanel.methodPtr)
                                    (pTVar21,plVar20,(pTVar21->klass->vtable)._10_ShowPanel.method);
                          LaundryPanel__OnCloseBtn((LaundryPanel_o *)local_res8,(MethodInfo *)0x0);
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
LAB_1808f0625:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaundryPanel$$OnCloseBtn @ 1808f0760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel__OnCloseBtn(LaundryPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4db3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e394 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xb8,(MethodInfo *)0x0);
  return;
}


// ==== LaundryPanel$$.ctor @ 1808f0800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel___ctor(LaundryPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *pSVar1;
  System_Collections_Generic_List_Toggle__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d9e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e3a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e3a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d9e = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_LaundryPanel_LaundryCloth__o *)
           FUN_18011e230(System_Collections_Generic_List<LaundryPanel_LaundryCloth>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<LaundryPanel_LaundryCloth>__ctor__);
  (__this->fields).clothconfigs = pSVar1;
  pSVar2 = (System_Collections_Generic_List_Toggle__o *)
           FUN_18011e230(System_Collections_Generic_List<Toggle>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<Toggle>__ctor__);
  (__this->fields).clothLattices = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== LaundryPanel.<>c__DisplayClass10_0$$<InitContent>b__0 @ 1808f08d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundryPanel_<>c__DisplayClass10_0__<InitContent>b__0
               (LaundryPanel___c__DisplayClass10_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  LaundryPanel_o *pLVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4db8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db8 = '\x01';
  }
  pLVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pLVar1,0,0);
  if (cVar3 == '\0') {
    pUVar2 = (__this->fields)._CurClothesIcon;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,o,0);
  }
  return;
}


