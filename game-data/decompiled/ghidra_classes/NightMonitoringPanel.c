// ==== NightMonitoringPanel$$HidePanel @ 1807235f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightMonitoringPanel__HidePanel(NightMonitoringPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isUpdate = false;
  return;
}


// ==== NightMonitoringPanel$$ShowPanel @ 180723610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightMonitoringPanel__ShowPanel
               (NightMonitoringPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  System_DateTime_o *pSVar1;
  byte bVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_UI_Text_o *pUVar5;
  Il2CppClass *pIVar6;
  bool bVar7;
  int32_t iVar8;
  int iVar9;
  System_DateTime_o _date;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  System_ValueTuple_EmotionState__int__o SVar19;
  TypingEffect_o *__this_01;
  Il2CppObject *pIVar20;
  int local_res20 [2];
  System_DateTime_o local_78;
  PlayerConf_o *local_70;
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
  
  if (DAT_1826c42cb == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42cb = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar3->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) &&
     (FrameWork_UIManager__CloseTopUI(__this_00,0x1a,(MethodInfo *)0x0),
     objs != (System_Object_array *)0x0)) {
    if ((int)objs->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (local_70 = (pFVar4->fields).PlayerConf, local_70 != (PlayerConf_o *)0x0)) {
      pSVar1 = &(local_70->fields).NowTime;
      FUN_18149a4a0(pSVar1,3);
      _date.fields.dateData =
           (System_DateTime_Fields)FUN_181499300(pSVar1,(int)DAT_182366070,86400000);
      pUVar5 = (__this->fields).dataTxt;
      local_78.fields.dateData = _date.fields.dateData;
      plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
      local_res20[0] = FUN_18149a4a0(&local_78,2);
      lVar11 = FUN_18011de60(int_TypeInfo,local_res20);
      if (plVar10 != (longlong *)0x0) {
        if ((lVar11 != 0) &&
           (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)plVar10[3] == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        plVar10[4] = lVar11;
        if ((STR___2712dd8 != 0) &&
           (lVar11 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar10 + 0x40)), lVar11 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (*(uint *)(plVar10 + 3) < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        plVar10[5] = STR___2712dd8;
        local_res20[0] = FUN_18149a4a0(&local_78,3);
        uVar13 = FUN_18011de60(int_TypeInfo,local_res20);
        uVar17 = STR__0_D2__2732790;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar13);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        lVar11 = System_String__FormatHelper(0,uVar17,&local_48,0);
        if ((lVar11 != 0) &&
           (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (*(uint *)(plVar10 + 3) < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        plVar10[6] = lVar11;
        if ((STR____26dc568 != 0) &&
           (lVar11 = FUN_18011e180(STR____26dc568,*(undefined8 *)(*plVar10 + 0x40)), lVar11 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (*(uint *)(plVar10 + 3) < 4) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        plVar10[7] = STR____26dc568;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar16 = Tools__GetWeekStrByDateTime(_date,(MethodInfo *)0x0);
        if (pSVar15 != (System_Object_array *)0x0) {
          if ((pSVar16 != (System_String_o *)0x0) &&
             (lVar11 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
          if (pLVar14 != (LanguageTools_o *)0x0) {
            pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
            if ((pSVar16 != (System_String_o *)0x0) &&
               (lVar11 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar10 + 0x40)), lVar11 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (*(uint *)(plVar10 + 3) < 5) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            plVar10[8] = (longlong)pSVar16;
            uVar17 = System_String__Concat(plVar10,0);
            if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                        (pUVar5,uVar17,(pUVar5->klass->vtable)._75_set_text.method);
              if ((uint)objs->max_length < 2) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pIVar18 = objs->m_Items[1];
              if (pIVar18 != (Il2CppObject *)0x0) {
                bVar2 = (NightEventConfig_TypeInfo->_2).typeHierarchyDepth;
                if (((pIVar18->klass->_2).typeHierarchyDepth < bVar2) ||
                   ((pIVar18->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                    (Il2CppClass *)NightEventConfig_TypeInfo)) {
                  bVar7 = false;
                }
                else {
                  bVar7 = true;
                }
                pIVar20 = (Il2CppObject *)0x0;
                if (bVar7) {
                  pIVar20 = pIVar18;
                }
                pUVar5 = (__this->fields).title;
                if ((pIVar20 != (Il2CppObject *)0x0) && (pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                            (pUVar5,pIVar20[2].klass,(pUVar5->klass->vtable)._75_set_text.method);
                  pUVar5 = (__this->fields).desc;
                  if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pIVar20[2].monitor);
                    (__this->fields).isUpdate = true;
                    plVar10 = (longlong *)FUN_18010dcc0(string___TypeInfo,7);
                    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                    if (pSVar15 != (System_Object_array *)0x0) {
                      if ((STR_______0___27343a8 != (Il2CppObject *)0x0) &&
                         (lVar11 = FUN_18011e180(), lVar11 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if ((int)pSVar15->max_length == 0) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      pSVar15->m_Items[0] = STR_______0___27343a8;
                      iVar8 = PlayerConf__get_Days(local_70,(MethodInfo *)0x0);
                      local_res20[0] = iVar8 + 1;
                      pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                      if ((pIVar18 != (Il2CppObject *)0x0) &&
                         (lVar11 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).element_class)
                         , lVar11 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if ((uint)pSVar15->max_length < 2) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      pSVar15->m_Items[1] = pIVar18;
                      if ((pLVar14 != (LanguageTools_o *)0x0) &&
                         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                         plVar10 != (longlong *)0x0)) {
                        if ((pSVar16 != (System_String_o *)0x0) &&
                           (lVar11 = FUN_18011e180(pSVar16), lVar11 == 0)) {
                          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar17,0);
                        }
                        if ((int)plVar10[3] == 0) {
                          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar17,0);
                        }
                        plVar10[4] = (longlong)pSVar16;
                        if ((STR____27342c0 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
                          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar17,0);
                        }
                        if (*(uint *)(plVar10 + 3) < 2) {
                          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar17,0);
                        }
                        plVar10[5] = STR____27342c0;
                        if (DAT_1826c42e5 == '\0') {
                          local_68 = 0;
                          uStack_60 = 0;
                          local_58 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d18 +
                                         DAT_1826bf490));
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c42e5 = '\x01';
                        }
                        pIVar18 = STR______2734248;
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           ((pFVar3->fields).m_PlayerManager != (FrameWork_PlayerManager_o *)0x0)) {
                          SVar19 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
                          iVar9 = SVar19.fields.Item1;
                          if (iVar9 == 0) {
                            pIVar18 = STR______2734248;
                          }
                          else if (iVar9 == 1) {
                            pIVar18 = STR_______________2734380;
                          }
                          else if (iVar9 == 2) {
                            pIVar18 = STR______________2734468;
                          }
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar15 != (System_Object_array *)0x0) {
                            if ((pIVar18 != (Il2CppObject *)0x0) &&
                               (lVar11 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).
                                                               element_class), lVar11 == 0)) {
                              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar17,0);
                            }
                            if ((int)pSVar15->max_length == 0) {
                              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar17,0);
                            }
                            pSVar15->m_Items[0] = pIVar18;
                            if (pLVar14 != (LanguageTools_o *)0x0) {
                              pSVar16 = LanguageTools__GetLanguage
                                                  (pLVar14,pSVar15,(MethodInfo *)0x0);
                              if ((pSVar16 != (System_String_o *)0x0) &&
                                 (lVar11 = FUN_18011e180(pSVar16), lVar11 == 0)) {
                                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              if (*(uint *)(plVar10 + 3) < 3) {
                                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              plVar10[6] = (longlong)pSVar16;
                              if ((STR____27342c0 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0))
                              {
                                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              if (*(uint *)(plVar10 + 3) < 4) {
                                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              plVar10[7] = STR____27342c0;
                              pSVar16 = NightMonitoringPanel__GetAttitudeTips
                                                  (__this,(MethodInfo *)0x0);
                              if ((pSVar16 != (System_String_o *)0x0) &&
                                 (lVar11 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar10 + 0x40)),
                                 lVar11 == 0)) {
                                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              if (*(uint *)(plVar10 + 3) < 5) {
                                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              plVar10[8] = (longlong)pSVar16;
                              if ((STR____27342c0 != 0) &&
                                 (lVar11 = FUN_18011e180(STR____27342c0,
                                                         *(undefined8 *)(*plVar10 + 0x40)),
                                 lVar11 == 0)) {
                                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              if (*(uint *)(plVar10 + 3) < 6) {
                                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              plVar10[9] = STR____27342c0;
                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              pIVar6 = pIVar20[3].klass;
                              if (pSVar15 != (System_Object_array *)0x0) {
                                if ((pIVar6 != (Il2CppClass *)0x0) &&
                                   (lVar11 = FUN_18011e180(pIVar6,(((pSVar15->obj).klass)->_1).
                                                                  element_class), lVar11 == 0)) {
                                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar17,0);
                                }
                                if ((int)pSVar15->max_length == 0) {
                                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar17,0);
                                }
                                pSVar15->m_Items[0] = (Il2CppObject *)pIVar6;
                                if (pLVar14 != (LanguageTools_o *)0x0) {
                                  pSVar16 = LanguageTools__GetLanguage
                                                      (pLVar14,pSVar15,(MethodInfo *)0x0);
                                  if ((pSVar16 != (System_String_o *)0x0) &&
                                     (lVar11 = FUN_18011e180(pSVar16,*(undefined8 *)
                                                                      (*plVar10 + 0x40)),
                                     lVar11 == 0)) {
                                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar17,0);
                                  }
                                  if (*(uint *)(plVar10 + 3) < 7) {
                                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar17,0);
                                  }
                                  plVar10[10] = (longlong)pSVar16;
                                  pSVar16 = (System_String_o *)System_String__Concat(plVar10,0);
                                  pUVar5 = (__this->fields).tishiTxt;
                                  if ((pUVar5 != (UnityEngine_UI_Text_o *)0x0) &&
                                     (__this_01 = (TypingEffect_o *)
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<TypingEffect>__
                                                  ), __this_01 != (TypingEffect_o *)0x0)) {
                                    TypingEffect__DoAnimText(__this_01,pSVar16,(MethodInfo *)0x0);
                                    FrameWork_BasePanel__ShowPanel
                                              ((FrameWork_BasePanel_o *)__this,objs,
                                               (MethodInfo *)0x0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightMonitoringPanel$$GetAttitudeTips @ 1807240f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
NightMonitoringPanel__GetAttitudeTips(NightMonitoringPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  int iVar7;
  Il2CppObject *pIVar8;
  
  if (DAT_1826c42e0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    iVar7 = (int)(pPVar3->fields)._healthy;
    if (iVar7 < 0x50) {
      if (iVar7 < 0x3c) {
        if (iVar7 - 0x28U < 0x14) {
          pIVar8 = STR_______________27344b8;
        }
        else {
          pIVar8 = STR________27343b8;
          if (0x13 < iVar7 - 0x14U) {
            pIVar8 = STR________27344a8;
          }
        }
      }
      else {
        pIVar8 = STR______2733e90;
      }
    }
    else {
      pIVar8 = STR______2734440;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(pIVar8,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = pIVar8;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        return pSVar5;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightMonitoringPanel$$GetEmotionTips @ 180724290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
NightMonitoringPanel__GetEmotionTips(NightMonitoringPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  int iVar2;
  System_ValueTuple_EmotionState__int__o SVar3;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  
  if (DAT_1826c42e5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d18 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e5 = '\x01';
  }
  pIVar7 = STR______2734248;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     ((pFVar1->fields).m_PlayerManager != (FrameWork_PlayerManager_o *)0x0)) {
    SVar3 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
    iVar2 = SVar3.fields.Item1;
    if (iVar2 == 0) {
      pIVar7 = STR______2734248;
    }
    else if (iVar2 == 1) {
      pIVar7 = STR_______________2734380;
    }
    else if (iVar2 == 2) {
      pIVar7 = STR______________2734468;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if (pIVar7 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = pIVar7;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        return pSVar5;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


