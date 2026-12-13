// ==== LaJiSpecialRandomPanel.<ShowPanel>d__8$$MoveNext @ 18001dd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<ShowPanel>d__8__MoveNext
               (LaJiSpecialRandomPanel__ShowPanel_d__8_o *__this,MethodInfo *method)

{
  FUN_1808ebd80(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LaJiSpecialRandomPanel.<>c__DisplayClass8_0$$<ShowPanel>b__7 @ 1808ea250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__DisplayClass8_0__<ShowPanel>b__7
               (LaJiSpecialRandomPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  longlong *plVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  TransitionPanel_o *pTVar9;
  undefined8 uVar10;
  int32_t local_res18 [4];
  
  if (DAT_1826c4dcd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dcd = '\x01';
  }
  plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,6);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar5 != (System_Object_array *)0x0) {
    if ((STR____26f58e8 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR____26f58e8,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)
       ) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar5->m_Items[0] = STR____26f58e8;
    if ((pLVar4 != (LanguageTools_o *)0x0) &&
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       plVar3 != (longlong *)0x0)) {
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)plVar3[3] == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar3[4] = (longlong)pSVar7;
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar1 = (__this->fields).yilaguan;
      if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
         (pSVar7 = (pIVar1->fields).itemName, pSVar5 != (System_Object_array *)0x0)) {
        if ((pSVar7 != (System_String_o *)0x0) &&
           (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
        if (pLVar4 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[5] = (longlong)pSVar7;
          if ((STR___2705e58 != 0) &&
             (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[6] = STR___2705e58;
          local_res18[0] = (__this->fields).ylg;
          lVar6 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar6 != 0) &&
             (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 4) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[7] = lVar6;
          if ((STR___2705e58 != 0) &&
             (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 5) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[8] = STR___2705e58;
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar1 = (__this->fields).yilaguan;
          if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
             (pSVar7 = (pIVar1->fields).itemUnit, pSVar5 != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar3 + 3) < 6) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar3[9] = (longlong)pSVar7;
              lVar6 = System_String__Concat(plVar3,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar2->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                   (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if (plVar3 != (longlong *)0x0) {
                  if ((lVar6 != 0) &&
                     (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if ((int)plVar3[3] == 0) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar3[4] = lVar6;
                  local_res18[0] = 1;
                  lVar6 = FUN_18011de60(int_TypeInfo,local_res18);
                  if ((lVar6 != 0) &&
                     (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if (*(uint *)(plVar3 + 3) < 2) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar3[5] = lVar6;
                  if (pTVar9 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808ea69b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)
                              (pTVar9,plVar3,(pTVar9->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c__DisplayClass8_0$$<ShowPanel>b__8 @ 1808ea810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__DisplayClass8_0__<ShowPanel>b__8
               (LaJiSpecialRandomPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  TransitionPanel_o *pTVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4dce == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dce = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar1 = (__this->fields).yilaguan;
  if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
     (pSVar6 = (pIVar1->fields).itemName, pSVar4 != (System_Object_array *)0x0)) {
    if ((pSVar6 != (System_String_o *)0x0) &&
       (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((STR_____________0__26fca50 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_____________0__26fca50,
                                  (((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[0] = STR_____________0__26fca50;
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pSVar4->max_length < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[1] = (Il2CppObject *)pSVar6;
        if (pLVar3 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0))
          {
            pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if (plVar8 != (longlong *)0x0) {
              if ((pSVar6 != (System_String_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar8 + 0x40)), lVar5 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)plVar8[3] == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar8[4] = (longlong)pSVar6;
              local_res8[0] = 2;
              lVar5 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar5 != 0) &&
                 (lVar9 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar8 + 3) < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar8[5] = lVar5;
              if (pTVar7 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808eaaa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pTVar7->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar7,plVar8,(pTVar7->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c__DisplayClass8_0$$<ShowPanel>b__9 @ 1808eab60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__DisplayClass8_0__<ShowPanel>b__9
               (LaJiSpecialRandomPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  longlong *plVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  TransitionPanel_o *pTVar9;
  undefined8 uVar10;
  int32_t local_res18 [4];
  
  if (DAT_1826c4dc7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc7 = '\x01';
  }
  plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,6);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar5 != (System_Object_array *)0x0) {
    if ((STR____26f58e8 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR____26f58e8,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)
       ) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar5->m_Items[0] = STR____26f58e8;
    if ((pLVar4 != (LanguageTools_o *)0x0) &&
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       plVar3 != (longlong *)0x0)) {
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)plVar3[3] == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar3[4] = (longlong)pSVar7;
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar1 = (__this->fields).suliaopin;
      if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
         (pSVar7 = (pIVar1->fields).itemName, pSVar5 != (System_Object_array *)0x0)) {
        if ((pSVar7 != (System_String_o *)0x0) &&
           (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
        if (pLVar4 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[5] = (longlong)pSVar7;
          if ((STR___2705e58 != 0) &&
             (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[6] = STR___2705e58;
          local_res18[0] = (__this->fields).slp;
          lVar6 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar6 != 0) &&
             (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 4) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[7] = lVar6;
          if ((STR___2705e58 != 0) &&
             (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 5) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[8] = STR___2705e58;
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar1 = (__this->fields).suliaopin;
          if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
             (pSVar7 = (pIVar1->fields).itemUnit, pSVar5 != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar3 + 3) < 6) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar3[9] = (longlong)pSVar7;
              lVar6 = System_String__Concat(plVar3,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar2->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                   (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if (plVar3 != (longlong *)0x0) {
                  if ((lVar6 != 0) &&
                     (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if ((int)plVar3[3] == 0) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar3[4] = lVar6;
                  local_res18[0] = 1;
                  lVar6 = FUN_18011de60(int_TypeInfo,local_res18);
                  if ((lVar6 != 0) &&
                     (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if (*(uint *)(plVar3 + 3) < 2) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar3[5] = lVar6;
                  if (pTVar9 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808eafab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)
                              (pTVar9,plVar3,(pTVar9->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c__DisplayClass8_0$$<ShowPanel>b__10 @ 1808eb120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__DisplayClass8_0__<ShowPanel>b__10
               (LaJiSpecialRandomPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  TransitionPanel_o *pTVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4d83 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d83 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar1 = (__this->fields).suliaopin;
  if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
     (pSVar6 = (pIVar1->fields).itemName, pSVar4 != (System_Object_array *)0x0)) {
    if ((pSVar6 != (System_String_o *)0x0) &&
       (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((STR_____________0__26fca50 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_____________0__26fca50,
                                  (((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[0] = STR_____________0__26fca50;
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pSVar4->max_length < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[1] = (Il2CppObject *)pSVar6;
        if (pLVar3 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0))
          {
            pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if (plVar8 != (longlong *)0x0) {
              if ((pSVar6 != (System_String_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar8 + 0x40)), lVar5 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)plVar8[3] == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar8[4] = (longlong)pSVar6;
              local_res8[0] = 2;
              lVar5 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar5 != 0) &&
                 (lVar9 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar8 + 3) < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar8[5] = lVar5;
              if (pTVar7 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808eb3b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pTVar7->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar7,plVar8,(pTVar7->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c__DisplayClass8_1$$<ShowPanel>b__12 @ 1808eb470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__DisplayClass8_1__<ShowPanel>b__12
               (LaJiSpecialRandomPanel___c__DisplayClass8_1_o *__this,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  longlong *plVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  TransitionPanel_o *pTVar9;
  undefined8 uVar10;
  int32_t local_res18 [4];
  
  if (DAT_1826c4d44 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d44 = '\x01';
  }
  plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,6);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar5 != (System_Object_array *)0x0) {
    if ((STR____26f58e8 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR____26f58e8,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)
       ) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar5->m_Items[0] = STR____26f58e8;
    if ((pLVar4 != (LanguageTools_o *)0x0) &&
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       plVar3 != (longlong *)0x0)) {
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)plVar3[3] == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar3[4] = (longlong)pSVar7;
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar1 = (__this->fields).dianpin;
      if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
         (pSVar7 = (pIVar1->fields).itemName, pSVar5 != (System_Object_array *)0x0)) {
        if ((pSVar7 != (System_String_o *)0x0) &&
           (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
        if (pLVar4 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[5] = (longlong)pSVar7;
          if ((STR___2705e58 != 0) &&
             (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[6] = STR___2705e58;
          local_res18[0] = (__this->fields).dp;
          lVar6 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar6 != 0) &&
             (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 4) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[7] = lVar6;
          if ((STR___2705e58 != 0) &&
             (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar3 + 3) < 5) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar3[8] = STR___2705e58;
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar1 = (__this->fields).dianpin;
          if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
             (pSVar7 = (pIVar1->fields).itemUnit, pSVar5 != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar3 + 3) < 6) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar3[9] = (longlong)pSVar7;
              lVar6 = System_String__Concat(plVar3,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar2->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                   (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if (plVar3 != (longlong *)0x0) {
                  if ((lVar6 != 0) &&
                     (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if ((int)plVar3[3] == 0) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar3[4] = lVar6;
                  local_res18[0] = 1;
                  lVar6 = FUN_18011de60(int_TypeInfo,local_res18);
                  if ((lVar6 != 0) &&
                     (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar8 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if (*(uint *)(plVar3 + 3) < 2) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar3[5] = lVar6;
                  if (pTVar9 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808eb8bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)
                              (pTVar9,plVar3,(pTVar9->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c__DisplayClass8_1$$<ShowPanel>b__13 @ 1808eba30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__DisplayClass8_1__<ShowPanel>b__13
               (LaJiSpecialRandomPanel___c__DisplayClass8_1_o *__this,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  TransitionPanel_o *pTVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4dc1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc1 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar1 = (__this->fields).dianpin;
  if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
     (pSVar6 = (pIVar1->fields).itemName, pSVar4 != (System_Object_array *)0x0)) {
    if ((pSVar6 != (System_String_o *)0x0) &&
       (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((STR_____________0__26fca50 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_____________0__26fca50,
                                  (((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[0] = STR_____________0__26fca50;
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pSVar4->max_length < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[1] = (Il2CppObject *)pSVar6;
        if (pLVar3 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0))
          {
            pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if (plVar8 != (longlong *)0x0) {
              if ((pSVar6 != (System_String_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar8 + 0x40)), lVar5 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)plVar8[3] == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar8[4] = (longlong)pSVar6;
              local_res8[0] = 2;
              lVar5 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar5 != 0) &&
                 (lVar9 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar8 + 3) < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar8[5] = lVar5;
              if (pTVar7 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808ebcc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pTVar7->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar7,plVar8,(pTVar7->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel$$HidePanel @ 180ed2210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel__HidePanel(LaJiSpecialRandomPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c78f2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e1a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f2 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xdc,(MethodInfo *)0x0);
  return;
}


// ==== LaJiSpecialRandomPanel$$get_GetTaskIsTrue @ 180ed22c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LaJiSpecialRandomPanel__get_GetTaskIsTrue(LaJiSpecialRandomPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c78b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e1c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e1c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b7 = '\x01';
  }
  bVar10 = true;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    lVar8 = 0x20;
    while ((((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
             && (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)
             ) && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) &&
           (pSVar7 = (pPVar6->fields).riverGarbagePairs,
           pSVar7 != (System_Collections_Generic_List_int__o *)0x0))) {
      uVar1 = (pSVar7->fields)._size;
      if ((int)uVar1 <= (int)uVar9) {
        return bVar10;
      }
      if ((int)uVar9 < 5) {
        if (uVar1 <= uVar9) goto LAB_180ed23bc;
        iVar2 = *(int *)((longlong)((pSVar7->fields)._items)->m_Items + lVar8 + -0x20);
        bVar11 = SBORROW4(iVar2,3);
        iVar2 = iVar2 + -3;
      }
      else {
        if (uVar1 <= uVar9) {
LAB_180ed23bc:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        iVar2 = *(int *)((longlong)((pSVar7->fields)._items)->m_Items + lVar8 + -0x20);
        bVar11 = SBORROW4(iVar2,1);
        iVar2 = iVar2 + -1;
      }
      if (bVar11 == iVar2 < 0) {
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 4;
      }
      else {
        bVar10 = false;
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaJiSpecialRandomPanel$$ShowPanel @ 180ed23d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel__ShowPanel
               (LaJiSpecialRandomPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  LaJiSpecialRandomPanel_o *local_30;
  System_Object_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7882 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e1b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e1b4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7882 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180ed24a2;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ed24a2:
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
  FUN_180c22c30(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LaJiSpecialRandomPanel_<ShowPanel>d__8>__
               );
  return;
}


// ==== LaJiSpecialRandomPanel$$<ShowPanel>b__8_3 @ 180ed2510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel__<ShowPanel>b__8_3(LaJiSpecialRandomPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c790f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e1b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e1bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c790f = '\x01';
  }
  lVar1 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).blackIm,0,DAT_182365f50,0);
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar1 + 0xb4) = 1;
    *(undefined8 *)(lVar1 + 0xb8) = 0;
  }
  lVar1 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                    (lVar1,DAT_182365d78,
                     Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                    );
  if (((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) && (*(char *)(lVar1 + 0x100) == '\0')) {
    *(undefined1 *)(lVar1 + 0x9c) = 1;
  }
  return;
}


// ==== LaJiSpecialRandomPanel.<>c$$.cctor @ 180ed25f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c___cctor(MethodInfo *method)

{
  LaJiSpecialRandomPanel___c_o *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ae = '\x01';
  }
  pLVar1 = (LaJiSpecialRandomPanel___c_o *)FUN_18011e230(LaJiSpecialRandomPanel_<>c_TypeInfo);
  LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9 = pLVar1;
  return;
}


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_0 @ 180ed2670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_0
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c78da == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5131c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78da = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xdc,(MethodInfo *)0x0);
  return;
}


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_4 @ 180ed2710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_4
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7912 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7912 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR____2706188 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2706188,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = STR____2706188;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        lVar7 = System_String__Concat(pSVar8,STR___1_2732d90,0);
        if (plVar4 != (longlong *)0x0) {
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[4] = lVar7;
          local_res18[0] = 1;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar4 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[5] = lVar7;
          if (pTVar3 != (TransitionPanel_o *)0x0) {
            (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR______2704708 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR______2704708,(((pSVar6->obj).klass)->_1).element_class
                                         ), lVar7 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar6->m_Items[0] = STR______2704708;
                if (pLVar5 != (LanguageTools_o *)0x0) {
                  pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                  lVar7 = System_String__Concat(pSVar8,STR___5_26e1c30,0);
                  if (plVar4 != (longlong *)0x0) {
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if ((int)plVar4[3] == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[4] = lVar7;
                    local_res18[0] = 2;
                    lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if (*(uint *)(plVar4 + 3) < 2) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[5] = lVar7;
                    if (pTVar3 != (TransitionPanel_o *)0x0) {
                      (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar2 = (pFVar1->fields).m_UIManager,
                         pFVar2 != (FrameWork_UIManager_o *)0x0)) {
                        pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                           (pFVar2,8,
                                            Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                        plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar6 != (System_Object_array *)0x0) {
                          if ((STR______26dc288 != (Il2CppObject *)0x0) &&
                             (lVar7 = FUN_18011e180(STR______26dc288,
                                                    (((pSVar6->obj).klass)->_1).element_class),
                             lVar7 == 0)) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          if ((int)pSVar6->max_length == 0) {
                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          pSVar6->m_Items[0] = STR______26dc288;
                          if (pLVar5 != (LanguageTools_o *)0x0) {
                            pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                            lVar7 = System_String__Concat(pSVar8,STR___5_26e1c30,0);
                            if (plVar4 != (longlong *)0x0) {
                              if ((lVar7 != 0) &&
                                 (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)),
                                 lVar9 == 0)) {
                                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar10,0);
                              }
                              if ((int)plVar4[3] == 0) {
                                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar10,0);
                              }
                              plVar4[4] = lVar7;
                              local_res18[0] = 2;
                              lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                              if ((lVar7 != 0) &&
                                 (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)),
                                 lVar9 == 0)) {
                                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar10,0);
                              }
                              if (*(uint *)(plVar4 + 3) < 2) {
                                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar10,0);
                              }
                              plVar4[5] = lVar7;
                              if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ed2bfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                                          (pTVar3,plVar4,
                                           (pTVar3->klass->vtable)._10_ShowPanel.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_5 @ 180ed2d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_5
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  TransitionPanel_o *pTVar6;
  longlong *plVar7;
  LanguageTools_o *pLVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5136c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar4 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar3 != (System_Object_array *)0x0) {
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class), lVar5 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar3->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar3->m_Items[0] = pIVar4;
      if ((STR_3_2706850 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR_3_2706850,(((pSVar3->obj).klass)->_1).element_class), lVar5 == 0
         )) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((uint)pSVar3->max_length < 2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar3->m_Items[1] = STR_3_2706850;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar3,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
          pTVar6 = FrameWork_UIManager__GetPanel<TransitionPanel>
                             (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar3 != (System_Object_array *)0x0) {
            if ((STR____2706188 != (Il2CppObject *)0x0) &&
               (lVar5 = FUN_18011e180(STR____2706188,(((pSVar3->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar3->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar3->m_Items[0] = STR____2706188;
            if (pLVar8 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar8,pSVar3,(MethodInfo *)0x0);
              lVar5 = System_String__Concat(pSVar9,STR___1_2732d90,0);
              if (plVar7 != (longlong *)0x0) {
                if ((lVar5 != 0) &&
                   (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)), lVar10 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)plVar7[3] == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar7[4] = lVar5;
                local_res18[0] = 1;
                lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
                if ((lVar5 != 0) &&
                   (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)), lVar10 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar7 + 3) < 2) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar7[5] = lVar5;
                if (pTVar6 != (TransitionPanel_o *)0x0) {
                  (*(pTVar6->klass->vtable)._10_ShowPanel.methodPtr)
                            (pTVar6,plVar7,(pTVar6->klass->vtable)._10_ShowPanel.method);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    pTVar6 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                    plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar3 != (System_Object_array *)0x0) {
                      if ((STR______2704708 != (Il2CppObject *)0x0) &&
                         (lVar5 = FUN_18011e180(STR______2704708,
                                                (((pSVar3->obj).klass)->_1).element_class),
                         lVar5 == 0)) {
                        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if ((int)pSVar3->max_length == 0) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      pSVar3->m_Items[0] = STR______2704708;
                      if (pLVar8 != (LanguageTools_o *)0x0) {
                        pSVar9 = LanguageTools__GetLanguage(pLVar8,pSVar3,(MethodInfo *)0x0);
                        lVar5 = System_String__Concat(pSVar9,STR___1_26e1b70,0);
                        if (plVar7 != (longlong *)0x0) {
                          if ((lVar5 != 0) &&
                             (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)),
                             lVar10 == 0)) {
                            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          if ((int)plVar7[3] == 0) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          plVar7[4] = lVar5;
                          local_res18[0] = 2;
                          lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
                          if ((lVar5 != 0) &&
                             (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)),
                             lVar10 == 0)) {
                            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          if (*(uint *)(plVar7 + 3) < 2) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          plVar7[5] = lVar5;
                          if (pTVar6 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ed3176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(pTVar6->klass->vtable)._10_ShowPanel.methodPtr)
                                      (pTVar6,plVar7,(pTVar6->klass->vtable)._10_ShowPanel.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_6 @ 180ed3290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_6
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  TransitionPanel_o *pTVar6;
  longlong *plVar7;
  LanguageTools_o *pLVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7883 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5137c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7883 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar4 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar3 != (System_Object_array *)0x0) {
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class), lVar5 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar3->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar3->m_Items[0] = pIVar4;
      if ((STR_5_2706738 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR_5_2706738,(((pSVar3->obj).klass)->_1).element_class), lVar5 == 0
         )) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((uint)pSVar3->max_length < 2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar3->m_Items[1] = STR_5_2706738;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar3,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
          pTVar6 = FrameWork_UIManager__GetPanel<TransitionPanel>
                             (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar3 != (System_Object_array *)0x0) {
            if ((STR____2706188 != (Il2CppObject *)0x0) &&
               (lVar5 = FUN_18011e180(STR____2706188,(((pSVar3->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar3->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar3->m_Items[0] = STR____2706188;
            if (pLVar8 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar8,pSVar3,(MethodInfo *)0x0);
              lVar5 = System_String__Concat(pSVar9,STR___1_2732d90,0);
              if (plVar7 != (longlong *)0x0) {
                if ((lVar5 != 0) &&
                   (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)), lVar10 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)plVar7[3] == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar7[4] = lVar5;
                local_res18[0] = 1;
                lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
                if ((lVar5 != 0) &&
                   (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)), lVar10 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar7 + 3) < 2) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar7[5] = lVar5;
                if (pTVar6 != (TransitionPanel_o *)0x0) {
                  (*(pTVar6->klass->vtable)._10_ShowPanel.methodPtr)
                            (pTVar6,plVar7,(pTVar6->klass->vtable)._10_ShowPanel.method);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    pTVar6 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                    plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar3 != (System_Object_array *)0x0) {
                      if ((STR______2704708 != (Il2CppObject *)0x0) &&
                         (lVar5 = FUN_18011e180(STR______2704708,
                                                (((pSVar3->obj).klass)->_1).element_class),
                         lVar5 == 0)) {
                        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if ((int)pSVar3->max_length == 0) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      pSVar3->m_Items[0] = STR______2704708;
                      if (pLVar8 != (LanguageTools_o *)0x0) {
                        pSVar9 = LanguageTools__GetLanguage(pLVar8,pSVar3,(MethodInfo *)0x0);
                        lVar5 = System_String__Concat(pSVar9,STR___1_26e1b70,0);
                        if (plVar7 != (longlong *)0x0) {
                          if ((lVar5 != 0) &&
                             (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)),
                             lVar10 == 0)) {
                            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          if ((int)plVar7[3] == 0) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          plVar7[4] = lVar5;
                          local_res18[0] = 2;
                          lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
                          if ((lVar5 != 0) &&
                             (lVar10 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)),
                             lVar10 == 0)) {
                            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          if (*(uint *)(plVar7 + 3) < 2) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          plVar7[5] = lVar5;
                          if (pTVar6 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ed36d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(pTVar6->klass->vtable)._10_ShowPanel.methodPtr)
                                      (pTVar6,plVar7,(pTVar6->klass->vtable)._10_ShowPanel.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_11 @ 180ed37f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_11
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7931 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7931 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR____2706188 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2706188,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = STR____2706188;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        lVar7 = System_String__Concat(pSVar8,STR___1_2732d90,0);
        if (plVar4 != (longlong *)0x0) {
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[4] = lVar7;
          local_res18[0] = 1;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar4 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[5] = lVar7;
          if (pTVar3 != (TransitionPanel_o *)0x0) {
            (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR______2704708 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR______2704708,(((pSVar6->obj).klass)->_1).element_class
                                         ), lVar7 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar6->m_Items[0] = STR______2704708;
                if (pLVar5 != (LanguageTools_o *)0x0) {
                  pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                  lVar7 = System_String__Concat(pSVar8,STR___1_26e1b70,0);
                  if (plVar4 != (longlong *)0x0) {
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if ((int)plVar4[3] == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[4] = lVar7;
                    local_res18[0] = 2;
                    lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if (*(uint *)(plVar4 + 3) < 2) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[5] = lVar7;
                    if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ed3b66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_14 @ 180ed3c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_14
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5132c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ec = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR____2706188 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2706188,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = STR____2706188;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        lVar7 = System_String__Concat(pSVar8,STR___1_2732d90,0);
        if (plVar4 != (longlong *)0x0) {
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[4] = lVar7;
          local_res18[0] = 1;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar4 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[5] = lVar7;
          if (pTVar3 != (TransitionPanel_o *)0x0) {
            (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR______2704708 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR______2704708,(((pSVar6->obj).klass)->_1).element_class
                                         ), lVar7 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar6->m_Items[0] = STR______2704708;
                if (pLVar5 != (LanguageTools_o *)0x0) {
                  pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                  lVar7 = System_String__Concat(pSVar8,STR___1_26e1b70,0);
                  if (plVar4 != (longlong *)0x0) {
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if ((int)plVar4[3] == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[4] = lVar7;
                    local_res18[0] = 2;
                    lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if (*(uint *)(plVar4 + 3) < 2) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[5] = lVar7;
                    if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ed3fb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_1 @ 180ed4090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_1
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR____2706188 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2706188,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = STR____2706188;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        lVar7 = System_String__Concat(pSVar8,STR___2_26f1b80,0);
        if (plVar4 != (longlong *)0x0) {
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[4] = lVar7;
          local_res18[0] = 1;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar4 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[5] = lVar7;
          if (pTVar3 != (TransitionPanel_o *)0x0) {
            (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR______2704708 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR______2704708,(((pSVar6->obj).klass)->_1).element_class
                                         ), lVar7 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar6->m_Items[0] = STR______2704708;
                if (pLVar5 != (LanguageTools_o *)0x0) {
                  pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                  lVar7 = System_String__Concat(pSVar8,STR___1_26e1b70,0);
                  if (plVar4 != (longlong *)0x0) {
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if ((int)plVar4[3] == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[4] = lVar7;
                    local_res18[0] = 2;
                    lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if (*(uint *)(plVar4 + 3) < 2) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[5] = lVar7;
                    if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ed4406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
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


// ==== LaJiSpecialRandomPanel.<>c$$<ShowPanel>b__8_2 @ 180ed44e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaJiSpecialRandomPanel_<>c__<ShowPanel>b__8_2
               (LaJiSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  System_String_o *pSVar2;
  SteamTool_o *pSVar3;
  FrameWork_UIManager_o *pFVar4;
  char cVar5;
  GameAchievement_o *pGVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint local_res18 [2];
  
  if (DAT_1826c78ab == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5134c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ab = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar1->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) &&
     (pGVar6 = FrameWork_DataManager__GetAchievementInfo(__this_00,0x3fc,(MethodInfo *)0x0),
     pGVar6 != (GameAchievement_o *)0x0)) {
    pSVar2 = (pGVar6->fields).SteamAPIName;
    if ((pSVar2 == (System_String_o *)0x0) || ((pSVar2->fields).m_stringLength == 0)) {
      return;
    }
    pSVar3 = SteamTool_TypeInfo->static_fields->Instance;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pSVar3,0,0);
    if (cVar5 == '\0') {
      if (SteamTool_TypeInfo->static_fields->Instance != (SteamTool_o *)0x0) {
        local_res18[0] = local_res18[0] & 0xffffff00;
        Steamworks_SteamUserStats__GetAchievement(pSVar2,local_res18,0);
        if ((char)local_res18[0] != '\0') {
          return;
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar4 = (pFVar1->fields).m_UIManager;
          pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = 0x3fc;
          pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if (pSVar7 != (System_Object_array *)0x0) {
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)
               ) {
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
            if (pFVar4 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowCatchTopUI(pFVar4,0xc4,true,pSVar7,(MethodInfo *)0x0);
              pSVar3 = SteamTool_TypeInfo->static_fields->Instance;
              if (pSVar3 == (SteamTool_o *)0x0) {
                return;
              }
              SteamTool__SetAchievement(pSVar3,0x3fc,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar4 = (pFVar1->fields).m_UIManager;
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 0x3fc;
        pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0))
          {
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
          if (pFVar4 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowCatchTopUI(pFVar4,0xc4,true,pSVar7,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


