// ==== RZMTBUIDailyWork$$SetTrans @ 180a202c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__SetTrans(RZMTBUIDailyWork_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c5526 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5526 = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$ShowTargetText @ 180a20450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__ShowTargetText
               (RZMTBUIDailyWork_o *__this,int32_t count,int32_t number,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  RZMTBGameMgr_o *__this_01;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  UnityEngine_UI_Text_o *pUVar15;
  MethodInfo *pMVar16;
  UnityEngine_UI_Text_c *pUVar17;
  float local_res10 [2];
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
  
  if (DAT_1826c54fb == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54fb = '\x01';
  }
  if (count < number) {
    pUVar15 = (__this->fields).TargetText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR______2710cb0,(((pSVar8->obj).klass)->_1).element_class),
         lVar4 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar8->m_Items[0] = STR______2710cb0;
      if (pLVar7 != (LanguageTools_o *)0x0) {
        pSVar9 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar8 == (System_Object_array *)0x0) goto LAB_180a20b9f;
        if ((STR____0_______26dd630 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR____0_______26dd630,(((pSVar8->obj).klass)->_1).element_class),
           lVar4 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[0] = STR____0_______26dd630;
        local_res10[0] = (float)number;
        pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((uint)pSVar8->max_length < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[1] = pIVar10;
        if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_180a20b9f;
        pSVar13 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
        local_res10[0] = (float)count;
        uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
        local_res10[0] = (float)number;
        uVar14 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar11 = STR___0___1___27032c0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694f60(&local_68,uVar12,uVar14);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
        uVar11 = System_String__Concat(pSVar9,STR_____26dc0e0,pSVar13,uVar11,0);
        if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180a20b9f;
        pUVar17 = pUVar15->klass;
        pMVar16 = (pUVar17->vtable)._75_set_text.method;
LAB_180a20974:
                    /* WARNING: Could not recover jumptable at 0x000180a20991. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar17->vtable)._75_set_text.methodPtr)(pUVar15,uVar11,pMVar16);
        return;
      }
    }
  }
  else {
    if ((__this->fields).isTask == false) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_180a20b9f;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar2 = (__this->fields).TaskEff;
      pUVar3 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar4 = UnityEngine_Object__Instantiate<object>(pUVar2,pUVar3);
      if ((lVar4 == 0) ||
         (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar4 == 0)) goto LAB_180a20b9f;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d25c0 = pcVar5;
      }
      (*DAT_1826d25c0)(lVar4,1);
    }
    (__this->fields).isTask = true;
    pUVar15 = (__this->fields).TargetText;
    plVar6 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR______2710cb0,(((pSVar8->obj).klass)->_1).element_class),
         lVar4 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar8->m_Items[0] = STR______2710cb0;
      if ((pLVar7 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
         plVar6 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar4 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)plVar6[3] == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar6[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar4 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (*(uint *)(plVar6 + 3) < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar6[5] = STR_____26dc0e0;
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((STR____0_______26dd630 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(STR____0_______26dd630,(((pSVar8->obj).klass)->_1).element_class
                                   ), lVar4 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar8->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar8->m_Items[0] = STR____0_______26dd630;
          local_res10[0] = (float)number;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar4 == 0))
          {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)pSVar8->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar8->m_Items[1] = pIVar10;
          if (pLVar7 != (LanguageTools_o *)0x0) {
            pSVar9 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
            if ((pSVar9 != (System_String_o *)0x0) &&
               (lVar4 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar6 + 3) < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar6[6] = (longlong)pSVar9;
            if ((STR____26d6710 != 0) &&
               (lVar4 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0))
            {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar6 + 3) < 4) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar6[7] = STR____26d6710;
            pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar8 != (System_Object_array *)0x0) {
              if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                 (lVar4 = FUN_18011e180(STR_____2711230,(((pSVar8->obj).klass)->_1).element_class),
                 lVar4 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar8->m_Items[0] = STR_____2711230;
              if (pLVar7 != (LanguageTools_o *)0x0) {
                pSVar9 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                if ((pSVar9 != (System_String_o *)0x0) &&
                   (lVar4 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar6 + 3) < 5) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar6[8] = (longlong)pSVar9;
                if ((STR___27058c8 != 0) &&
                   (lVar4 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0
                   )) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar6 + 3) < 6) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar6[9] = STR___27058c8;
                uVar11 = System_String__Concat(plVar6,0);
                if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                            (pUVar15,uVar11,(pUVar15->klass->vtable)._75_set_text.method);
                  pUVar15 = (__this->fields).SalaryText;
                  __this_01 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                  if (__this_01 != (RZMTBGameMgr_o *)0x0) {
                    local_res10[0] = RZMTBGameMgr__get_GetWages(__this_01,(MethodInfo *)0x0);
                    uVar12 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar11 = STR__0__26dbc50;
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    uStack_50 = 0;
                    FUN_181694ea0(&local_68,uVar12);
                    local_48 = (undefined4)local_68;
                    uStack_44 = local_68._4_4_;
                    uStack_40 = (undefined4)uStack_60;
                    uStack_3c = uStack_60._4_4_;
                    local_38 = (undefined4)local_58;
                    uStack_34 = local_58._4_4_;
                    uStack_30 = (undefined4)uStack_50;
                    uStack_2c = uStack_50._4_4_;
                    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
                    if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                      pUVar17 = pUVar15->klass;
                      pMVar16 = (pUVar17->vtable)._75_set_text.method;
                      goto LAB_180a20974;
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
LAB_180a20b9f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$ShowText @ 180a20d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__ShowText(RZMTBUIDailyWork_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  pUVar1 = (__this->fields).TipText;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180a20d6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,word,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== RZMTBUIDailyWork$$GuideInit @ 180a20d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__GuideInit(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  RZStartTipPanel_o *pRVar2;
  RZOperationTips_o *pRVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).CloseBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5);
      pRVar2 = (__this->fields).startTip;
      if (pRVar2 != (RZStartTipPanel_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pRVar2);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5);
          pRVar3 = (__this->fields).operationTips;
          if (pRVar3 != (RZOperationTips_o *)0x0) {
            RZOperationTips__Init(pRVar3,(MethodInfo *)0x0);
            pRVar3 = (__this->fields).operationTips;
            if (pRVar3 != (RZOperationTips_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar5 = (*DAT_1826cda70)(pRVar3);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar5);
                RZMTBUIDailyWork__Init(__this,(MethodInfo *)0x0);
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


// ==== RZMTBUIDailyWork$$Init @ 180a20fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__Init(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  UnityEngine_UI_Text_o *pUVar2;
  RZOperationTips_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  RZMTBUIDailyWork_StaticFields *pRVar4;
  RZMTBDailyWorkData_o *pRVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  DetectorsInst_o *pDVar8;
  code *pcVar9;
  longlong lVar10;
  UnityEngine_Animator_o *pUVar11;
  RZUIAnimator_o *__this_01;
  undefined8 uVar12;
  undefined8 uVar13;
  MTBScore_o *pMVar14;
  MTBData_o *pMVar15;
  UnityEngine_Color_o *pUVar16;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c54c8 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c094 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c54c8 = '\x01';
  }
  (__this->fields).isTask = false;
  local_58.r = 0.0;
  local_58.g = 0.0;
  local_58.b = 0.0;
  local_58.a = 0.0;
  local_48 = local_48 & 0xffffffff00000000;
  local_58.r = (float)MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  local_58.g = local_58.r;
  pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar8 != (DetectorsInst_o *)0x0) {
    local_58._9_7_ = local_58._9_7_ & 0xffffff;
    local_48 = CONCAT71(local_48._1_7_,(pDVar8->fields).isCheckMemoryModify);
    local_58.b._0_1_ = 1;
    (__this->fields).boxCnt.fields.currentCryptoKey = (int32_t)local_58.r;
    (__this->fields).boxCnt.fields.hiddenValue = (int32_t)local_58.g;
    *(float *)&(__this->fields).boxCnt.fields.inited = local_58.b;
    (__this->fields).boxCnt.fields.fakeValue = 0;
    *(undefined4 *)&(__this->fields).boxCnt.fields.fakeValueActive = (undefined4)local_48;
    pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
      (pRVar1->fields).score = 0;
      pUVar2 = (__this->fields).TimeText;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(pUVar2);
        if (lVar10 != 0) {
          pUVar11 = (UnityEngine_Animator_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar10,Method_UnityEngine_GameObject_GetComponent<Animator>__);
          (__this->fields).timeAnim = pUVar11;
          if ((__this->fields).TimeText != (UnityEngine_UI_Text_o *)0x0) {
            __this_01 = (RZUIAnimator_o *)UnityEngine_Component__GetComponent<Renderer>();
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar7 = UnityEngine_Object__op_Inequality(__this_01,0,0);
            if (cVar7 != '\0') {
              if (__this_01 == (RZUIAnimator_o *)0x0) goto LAB_180a2151e;
              RZUIAnimator__InitText(__this_01,(MethodInfo *)0x0);
            }
            (__this->fields).isTimeAnim = false;
            (__this->fields).isEnd = false;
            pUVar11 = (__this->fields).timeAnim;
            if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdea0 = pcVar9;
              }
              (*DAT_1826cdea0)(pUVar11);
              __this_00 = (__this->fields).operationTips;
              if (__this_00 != (RZOperationTips_o *)0x0) {
                RZOperationTips__Init(__this_00,(MethodInfo *)0x0);
                pUVar3 = (__this->fields).KPIObj;
                if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826ccce0 = pcVar9;
                  }
                  (*DAT_1826ccce0)(pUVar3,1);
                  pUVar2 = (__this->fields).KPIText;
                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,STR_0_26d6b90,(pUVar2->klass->vtable)._75_set_text.method);
                    pUVar2 = (__this->fields).SalaryText;
                    local_res8[0] = 0.0;
                    uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                    uVar13 = STR__0__26dbc50;
                    local_58.r = 0.0;
                    local_58.g = 0.0;
                    local_58.b = 0.0;
                    local_58.a = 0.0;
                    local_48 = 0;
                    uStack_40 = 0;
                    FUN_181694ea0(&local_58,uVar12);
                    local_38 = local_58.r;
                    fStack_34 = local_58.g;
                    fStack_30 = local_58.b;
                    fStack_2c = local_58.a;
                    local_28 = (undefined4)local_48;
                    uStack_24 = local_48._4_4_;
                    uStack_20 = (undefined4)uStack_40;
                    uStack_1c = uStack_40._4_4_;
                    uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                (pUVar2,uVar13,(pUVar2->klass->vtable)._75_set_text.method);
                      pUVar2 = (__this->fields).SalaryText;
                      if ((((RZMTBUIDailyWork_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((RZMTBUIDailyWork_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050(RZMTBUIDailyWork_TypeInfo);
                      }
                      pRVar4 = RZMTBUIDailyWork_TypeInfo->static_fields;
                      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                        local_58.r = (pRVar4->defColor).fields.r;
                        local_58.g = (pRVar4->defColor).fields.g;
                        local_58.b = (pRVar4->defColor).fields.b;
                        local_58.a = (pRVar4->defColor).fields.a;
                        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
                        pUVar2 = (__this->fields).SalaryMoneyText;
                        pRVar4 = RZMTBUIDailyWork_TypeInfo->static_fields;
                        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                          local_58.r = (pRVar4->defColor).fields.r;
                          local_58.g = (pRVar4->defColor).fields.g;
                          local_58.b = (pRVar4->defColor).fields.b;
                          local_58.a = (pRVar4->defColor).fields.a;
                          (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                    (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
                          pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                          if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
                            pMVar14 = RZMTBGameMgr__get_Score(pRVar1,(MethodInfo *)0x0);
                            pRVar5 = (__this->fields).dailyData;
                            if ((pRVar5 != (RZMTBDailyWorkData_o *)0x0) &&
                               (pMVar14 != (MTBScore_o *)0x0)) {
                              (pMVar14->fields).salary = (pRVar5->fields).SalaryNum;
                              pUVar2 = (__this->fields).TimeText;
                              pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                              if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
                                pMVar15 = RZMTBGameMgr__get_Data(pRVar1,(MethodInfo *)0x0);
                                if (pMVar15 != (MTBData_o *)0x0) {
                                  local_res8[0] = (pMVar15->fields).gameTime;
                                  uVar12 = FUN_18011de60(float_TypeInfo,local_res8);
                                  uVar13 = STR__0_N0__271ac18;
                                  local_58.r = 0.0;
                                  local_58.g = 0.0;
                                  local_58.b = 0.0;
                                  local_58.a = 0.0;
                                  local_48 = 0;
                                  uStack_40 = 0;
                                  FUN_181694ea0(&local_58,uVar12);
                                  local_38 = local_58.r;
                                  fStack_34 = local_58.g;
                                  fStack_30 = local_58.b;
                                  fStack_2c = local_58.a;
                                  local_28 = (undefined4)local_48;
                                  uStack_24 = local_48._4_4_;
                                  uStack_20 = (undefined4)uStack_40;
                                  uStack_1c = uStack_40._4_4_;
                                  uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
                                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar2,uVar13,
                                               (pUVar2->klass->vtable)._75_set_text.method);
                                    pUVar6 = (__this->fields).CountdownBar;
                                    if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                                      UnityEngine_UI_Image__set_fillAmount(pUVar6,DAT_182365f50,0);
                                      pUVar6 = (__this->fields).CountdownBar;
                                      pUVar16 = UnityEngine_Color__HSVToRGB
                                                          ((UnityEngine_Color_o *)&local_58,
                                                           DAT_182365dd4,DAT_182365f50,DAT_182365f50
                                                           ,true,(MethodInfo *)0x0);
                                      if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                                        local_58.r = (pUVar16->fields).r;
                                        local_58.g = (pUVar16->fields).g;
                                        local_58.b = (pUVar16->fields).b;
                                        local_58.a = (pUVar16->fields).a;
                                        (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                                                  (pUVar6,&local_58,
                                                   (pUVar6->klass->vtable)._23_set_color.method);
                                        (__this->fields).OverTime = false;
                                        (__this->fields).isText = false;
                                        pUVar2 = (__this->fields).KPIText;
                                        local_res8[0] =
                                             RZMTBUIDailyWork__get_KPINUM(__this,(MethodInfo *)0x0);
                                        uVar12 = FUN_18011de60(float_TypeInfo,local_res8);
                                        uVar13 = STR__0_N0__271ac18;
                                        local_58.r = 0.0;
                                        local_58.g = 0.0;
                                        local_58.b = 0.0;
                                        local_58.a = 0.0;
                                        local_48 = 0;
                                        uStack_40 = 0;
                                        FUN_181694ea0(&local_58,uVar12);
                                        local_38 = local_58.r;
                                        fStack_34 = local_58.g;
                                        fStack_30 = local_58.b;
                                        fStack_2c = local_58.a;
                                        local_28 = (undefined4)local_48;
                                        uStack_24 = local_48._4_4_;
                                        uStack_20 = (undefined4)uStack_40;
                                        uStack_1c = uStack_40._4_4_;
                                        uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
                                        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a21500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar2,uVar13,
                                                     (pUVar2->klass->vtable)._75_set_text.method);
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
      }
    }
  }
LAB_180a2151e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$DelayInit @ 180a21560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__DelayInit(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  RZStartTipPanel_o *pRVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  RZMTBUIDailyWork__SetTrans(__this,true,(MethodInfo *)0x0);
  pRVar1 = (__this->fields).startTip;
  if (pRVar1 != (RZStartTipPanel_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pRVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3);
      pRVar1 = (__this->fields).startTip;
      if (pRVar1 != (RZStartTipPanel_o *)0x0) {
        RZStartTipPanel__Init(pRVar1,(MethodInfo *)0x0);
        RZMTBUIDailyWork__Init(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$StartInit @ 180a21640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__StartInit(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  RZStartTipPanel_o *pRVar1;
  RZMTBDailyWorkData_o *pRVar2;
  RZMTBGameMgr_o *pRVar3;
  code *pcVar4;
  longlong lVar5;
  MTBData_o *pMVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pRVar1 = (__this->fields).startTip;
  if (pRVar1 != (RZStartTipPanel_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pRVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5);
      pRVar2 = (__this->fields).dailyData;
      if (pRVar2 != (RZMTBDailyWorkData_o *)0x0) {
        if (DAT_1826c5569 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be88 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be8c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5569 = '\x01';
        }
        pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
          fVar8 = RZMTBGameMgr__get_GetWages(pRVar3,(MethodInfo *)0x0);
          (pRVar2->fields).SalaryNum = fVar8;
          pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
            pMVar6 = RZMTBGameMgr__get_Data(pRVar3,(MethodInfo *)0x0);
            if (pMVar6 != (MTBData_o *)0x0) {
              fVar8 = (pMVar6->fields).gameTime;
              if (DAT_1826cb258 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cb258 = pcVar4;
              }
              fVar9 = (float)(*DAT_1826cb258)();
              (pRVar2->fields).maxTime = fVar9 + fVar8;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$OverTimeInit @ 180a21810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__OverTimeInit(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  RZMTBDailyWorkData_o *pRVar1;
  RZMTBGameMgr_o *pRVar2;
  UnityEngine_UI_Text_o *pUVar3;
  System_String_array *pSVar4;
  RZMTBUIDailyWork_StaticFields *pRVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  char cVar8;
  RZUIAnimator_o *__this_00;
  DetectorsInst_o *pDVar9;
  code *pcVar10;
  MTBData_o *pMVar11;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Color_o *pUVar16;
  float fVar17;
  float local_res8 [2];
  UnityEngine_Color_Fields local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c54f8 == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f8 = '\x01';
  }
  if ((__this->fields).TimeText != (UnityEngine_UI_Text_o *)0x0) {
    __this_00 = (RZUIAnimator_o *)UnityEngine_Component__GetComponent<Renderer>();
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality();
    if (cVar8 != '\0') {
      if (__this_00 == (RZUIAnimator_o *)0x0) goto LAB_180a21dbc;
      RZUIAnimator__InitText(__this_00,(MethodInfo *)0x0);
    }
    (__this->fields).OverTime = true;
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = local_68 & 0xffffffff00000000;
    local_78.g = (float)MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_78.r = local_78.g;
    pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar9 != (DetectorsInst_o *)0x0) {
      local_78._9_7_ = local_78._9_7_ & 0xffffff;
      local_68 = CONCAT71(local_68._1_7_,(pDVar9->fields).isCheckMemoryModify);
      local_78.b._0_1_ = 1;
      (__this->fields).boxCnt.fields.currentCryptoKey = (int32_t)local_78.r;
      (__this->fields).boxCnt.fields.hiddenValue = (int32_t)local_78.g;
      *(float *)&(__this->fields).boxCnt.fields.inited = local_78.b;
      (__this->fields).boxCnt.fields.fakeValue = 0;
      *(undefined4 *)&(__this->fields).boxCnt.fields.fakeValueActive = (undefined4)local_68;
      pRVar1 = (__this->fields).dailyData;
      if (pRVar1 != (RZMTBDailyWorkData_o *)0x0) {
        if (DAT_1826c5535 == '\0') {
          local_78.r = 0.0;
          local_78.g = 0.0;
          local_78.b = 0.0;
          local_78.a = 0.0;
          local_68 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be90 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5535 = '\x01';
        }
        if (DAT_1826cb258 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar10 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cb258 = pcVar10;
        }
        fVar17 = (float)(*DAT_1826cb258)();
        pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
          pMVar11 = RZMTBGameMgr__get_Data(pRVar2,(MethodInfo *)0x0);
          if (pMVar11 != (MTBData_o *)0x0) {
            (pRVar1->fields).maxTime = fVar17 + (pMVar11->fields).gameTime;
            (pRVar1->fields).KPINum = 1.2;
            pUVar3 = (__this->fields).SalaryName;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pRVar1 = (__this->fields).dailyData;
            if ((pRVar1 != (RZMTBDailyWorkData_o *)0x0) &&
               (pSVar4 = (pRVar1->fields).SalaryName, pSVar4 != (System_String_array *)0x0)) {
              if ((uint)pSVar4->max_length < 2) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar13 = pSVar4->m_Items[1];
              if (pars != (System_Object_array *)0x0) {
                if (pSVar13 != (System_String_o *)0x0) {
                  lVar12 = FUN_18011e180(pSVar13,(((pars->obj).klass)->_1).element_class);
                  if (lVar12 == 0) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                }
                if ((int)pars->max_length == 0) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                pars->m_Items[0] = (Il2CppObject *)pSVar13;
                if (__this_01 != (LanguageTools_o *)0x0) {
                  pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,pSVar13,(pUVar3->klass->vtable)._75_set_text.method);
                    pUVar3 = (__this->fields).SalaryText;
                    local_res8[0] = RZMTBUIDailyWork__get_KPINUM(__this,(MethodInfo *)0x0);
                    uVar14 = FUN_18011de60(float_TypeInfo,local_res8);
                    uVar15 = STR__0_N0__271ac18;
                    local_78.r = 0.0;
                    local_78.g = 0.0;
                    local_78.b = 0.0;
                    local_78.a = 0.0;
                    local_68 = 0;
                    uStack_60 = 0;
                    FUN_181694ea0(&local_78,uVar14);
                    local_58 = local_78.r;
                    fStack_54 = local_78.g;
                    fStack_50 = local_78.b;
                    fStack_4c = local_78.a;
                    local_48 = (undefined4)local_68;
                    uStack_44 = local_68._4_4_;
                    uStack_40 = (undefined4)uStack_60;
                    uStack_3c = uStack_60._4_4_;
                    uVar15 = System_String__FormatHelper(0,uVar15,&local_58,0);
                    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                (pUVar3,uVar15,(pUVar3->klass->vtable)._75_set_text.method);
                      pUVar3 = (__this->fields).SalaryText;
                      if ((((RZMTBUIDailyWork_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((RZMTBUIDailyWork_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050(RZMTBUIDailyWork_TypeInfo);
                      }
                      pRVar5 = RZMTBUIDailyWork_TypeInfo->static_fields;
                      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                        local_78.r = (pRVar5->addColor).fields.r;
                        local_78.g = (pRVar5->addColor).fields.g;
                        local_78.b = (pRVar5->addColor).fields.b;
                        local_78.a = (pRVar5->addColor).fields.a;
                        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar3,&local_78,(pUVar3->klass->vtable)._23_set_color.method);
                        pUVar3 = (__this->fields).SalaryMoneyText;
                        pRVar5 = RZMTBUIDailyWork_TypeInfo->static_fields;
                        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                          local_78.r = (pRVar5->addColor).fields.r;
                          local_78.g = (pRVar5->addColor).fields.g;
                          local_78.b = (pRVar5->addColor).fields.b;
                          local_78.a = (pRVar5->addColor).fields.a;
                          (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                                    (pUVar3,&local_78,(pUVar3->klass->vtable)._23_set_color.method);
                          pUVar3 = (__this->fields).TimeText;
                          pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                          if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
                            local_res8[0] = RZMTBGameMgr__get_NowTime(pRVar2,(MethodInfo *)0x0);
                            uVar14 = FUN_18011de60(float_TypeInfo,local_res8);
                            uVar15 = STR__0_N0_s_26f1a50;
                            local_78.r = 0.0;
                            local_78.g = 0.0;
                            local_78.b = 0.0;
                            local_78.a = 0.0;
                            local_68 = 0;
                            uStack_60 = 0;
                            FUN_181694ea0(&local_78,uVar14);
                            local_58 = local_78.r;
                            fStack_54 = local_78.g;
                            fStack_50 = local_78.b;
                            fStack_4c = local_78.a;
                            local_48 = (undefined4)local_68;
                            uStack_44 = local_68._4_4_;
                            uStack_40 = (undefined4)uStack_60;
                            uStack_3c = uStack_60._4_4_;
                            uVar15 = System_String__FormatHelper(0,uVar15,&local_58,0);
                            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar3,uVar15,(pUVar3->klass->vtable)._75_set_text.method);
                              pUVar6 = (__this->fields).CountdownBar;
                              pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                              if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
                                fVar17 = RZMTBGameMgr__get_NowTime(pRVar2,(MethodInfo *)0x0);
                                pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                                if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
                                  pMVar11 = RZMTBGameMgr__get_Data(pRVar2,(MethodInfo *)0x0);
                                  if ((pMVar11 != (MTBData_o *)0x0) &&
                                     (pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                                    UnityEngine_UI_Image__set_fillAmount
                                              (pUVar6,fVar17 / (pMVar11->fields).gameTime,0);
                                    pUVar6 = (__this->fields).CountdownBar;
                                    pUVar16 = UnityEngine_Color__HSVToRGB
                                                        ((UnityEngine_Color_o *)&local_78,
                                                         DAT_182365dd4,DAT_182365f50,DAT_182365f50,
                                                         true,(MethodInfo *)0x0);
                                    if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                                      local_78.r = (pUVar16->fields).r;
                                      local_78.g = (pUVar16->fields).g;
                                      local_78.b = (pUVar16->fields).b;
                                      local_78.a = (pUVar16->fields).a;
                                      (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                                                (pUVar6,&local_78,
                                                 (pUVar6->klass->vtable)._23_set_color.method);
                                      pUVar7 = (__this->fields).KPIObj;
                                      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar10 == (code *)0x0) {
                                            uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar15,0);
                                          }
                                          DAT_1826ccce0 = pcVar10;
                                        }
                    /* WARNING: Could not recover jumptable at 0x000180a21da2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        (*DAT_1826ccce0)(pUVar7,0);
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
    }
  }
LAB_180a21dbc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$get_KPINUM @ 180a21e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZMTBUIDailyWork__get_KPINUM(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields).boxCnt.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields).boxCnt.fields.fakeValueActive;
  if ((__this->fields).boxCnt.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields).boxCnt.fields.hiddenValue ^
            (__this->fields).boxCnt.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_180a21ea8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_180a21ea8;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return (float)(int)(uVar5 * 0xe);
      }
    }
  }
  return (float)(int)(uVar5 * 0xe);
}


// ==== RZMTBUIDailyWork$$Update @ 180a21eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__Update(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MemoryCheck_MemoryInt_o *pMVar2;
  bool bVar3;
  RZMTBGameMgr_o *pRVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_Events_UnityEvent_o *pUVar8;
  bool *pbVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  bool bVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  MTBData_o *pMVar16;
  UnityEngine_Color_o *pUVar17;
  DetectorsInst_o *pDVar18;
  float ___;
  float fVar19;
  float local_res18 [2];
  UnityEngine_Color_Fields local_78;
  ulonglong local_68;
  undefined8 uStack_60;
  UnityEngine_Color_Fields local_58;
  ulonglong local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c54f2 == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0cc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f2 = '\x01';
  }
  pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar4 != (RZMTBGameMgr_o *)0x0) {
    bVar12 = RZMTBGameMgr__get_IsEnabled(pRVar4,(MethodInfo *)0x0);
    if (!bVar12) {
      return;
    }
    pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar4 != (RZMTBGameMgr_o *)0x0) {
      if ((pRVar4->fields).IsFirst == false) {
        pUVar5 = (__this->fields).TimeText;
        local_res18[0] = RZMTBGameMgr__get_NowTime(pRVar4,(MethodInfo *)0x0);
        uVar14 = FUN_18011de60(float_TypeInfo,local_res18);
        uVar15 = STR__0_N0__271ac18;
        local_78.r = 0.0;
        local_78.g = 0.0;
        local_78.b = 0.0;
        local_78.a = 0.0;
        local_68 = 0;
        uStack_60 = 0;
        FUN_181694ea0(&local_78,uVar14);
        local_58.r = local_78.r;
        local_58.g = local_78.g;
        local_58.b = local_78.b;
        local_58.a = local_78.a;
        local_48 = local_68;
        uStack_40 = uStack_60;
        uVar15 = System_String__FormatHelper(0,uVar15,&local_58,0);
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180a2238c;
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,uVar15,(pUVar5->klass->vtable)._75_set_text.method);
        pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar4 == (RZMTBGameMgr_o *)0x0) goto LAB_180a2238c;
        fVar19 = RZMTBGameMgr__get_NowTime(pRVar4,(MethodInfo *)0x0);
        if (fVar19 <= (float)(__this->fields).overtime) {
          pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if (pRVar4 == (RZMTBGameMgr_o *)0x0) goto LAB_180a2238c;
          fVar19 = RZMTBGameMgr__get_NowTime(pRVar4,(MethodInfo *)0x0);
          if (0.0 < fVar19) {
            piVar1 = &(__this->fields).overtime;
            *piVar1 = *piVar1 + -1;
            pUVar6 = (__this->fields).timeAnim;
            if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180a2238c;
            UnityEngine_Behaviour__set_enabled(pUVar6,1,0);
            pUVar6 = (__this->fields).timeAnim;
            if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180a2238c;
            UnityEngine_Animator__Play(pUVar6,STR__270fd88,0,0,0);
          }
        }
        pUVar7 = (__this->fields).CountdownBar;
        pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar4 == (RZMTBGameMgr_o *)0x0) goto LAB_180a2238c;
        RZMTBGameMgr__get_NowTime(pRVar4,(MethodInfo *)0x0);
        pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (((pRVar4 == (RZMTBGameMgr_o *)0x0) ||
            (pMVar16 = RZMTBGameMgr__get_Data(pRVar4,(MethodInfo *)0x0), pMVar16 == (MTBData_o *)0x0
            )) || (pUVar7 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180a2238c;
        UnityEngine_UI_Image__set_fillAmount(pUVar7);
        pUVar7 = (__this->fields).CountdownBar;
        if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180a2238c;
        pUVar17 = UnityEngine_Color__HSVToRGB
                            ((UnityEngine_Color_o *)&local_78,
                             ((pUVar7->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                             DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
        uVar15._0_4_ = (pUVar17->fields).r;
        uVar15._4_4_ = (pUVar17->fields).g;
        uVar14._0_4_ = (pUVar17->fields).b;
        uVar14._4_4_ = (pUVar17->fields).a;
        pUVar7 = (__this->fields).CountdownBar;
        if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180a2238c;
        local_78._0_8_ = uVar15;
        local_78._8_8_ = uVar14;
        (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                  (pUVar7,&local_78,(pUVar7->klass->vtable)._23_set_color.method);
        pUVar5 = (__this->fields).TimeText;
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180a2238c;
        local_78._0_8_ = uVar15;
        local_78._8_8_ = uVar14;
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_78,(pUVar5->klass->vtable)._23_set_color.method);
      }
      pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar4 != (RZMTBGameMgr_o *)0x0) {
        fVar19 = (float)(pRVar4->fields).score;
        pMVar2 = &(__this->fields).boxCnt;
        uVar10._0_4_ = (float)(pMVar2->fields).currentCryptoKey;
        uVar10._4_4_ = (float)(pMVar2->fields).hiddenValue;
        pbVar9 = &(__this->fields).boxCnt.fields.inited;
        local_78._8_8_ = *(undefined8 *)pbVar9;
        local_68 = CONCAT44(local_68._4_4_,
                            *(undefined4 *)&(__this->fields).boxCnt.fields.fakeValueActive);
        local_78._0_8_ = uVar10;
        if (*pbVar9 == false) {
          MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
          ___ = 0.0;
        }
        else {
          local_78.r = (float)*(undefined7 *)&pMVar2->fields;
          ___ = (float)((uint)uVar10._4_4_ ^ (uint)local_78.r);
          pDVar18 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar18 == (DetectorsInst_o *)0x0) goto LAB_180a2238c;
          if ((((pDVar18->fields).isCheckMemoryModify != false) && ((char)local_68 != '\0')) &&
             (___ != local_78.a)) {
            pDVar18 = DetectorsInst__get_Inst((MethodInfo *)0x0);
            if (pDVar18 == (DetectorsInst_o *)0x0) goto LAB_180a2238c;
            pUVar8 = (pDVar18->fields).detectionEvent;
            if (pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__Invoke(pUVar8,0);
            }
          }
        }
        if (fVar19 == ___) {
          return;
        }
        local_78.r = 0.0;
        local_78.g = 0.0;
        local_78.b = 0.0;
        local_78.a = 0.0;
        local_68 = local_68 & 0xffffffff00000000;
        local_78.r = (float)MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
        local_78.g = (float)((uint)local_78.r ^ (uint)fVar19);
        pDVar18 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        uVar11 = local_68;
        if (pDVar18 != (DetectorsInst_o *)0x0) {
          bVar3 = (pDVar18->fields).isCheckMemoryModify;
          if (bVar3 == false) {
            fVar19 = 0.0;
          }
          local_78.a = fVar19;
          local_68 = CONCAT71(local_68._1_7_,bVar3);
          local_78.b._0_1_ = 1;
          (__this->fields).boxCnt.fields.currentCryptoKey = (int32_t)local_78.r;
          (__this->fields).boxCnt.fields.hiddenValue = (int32_t)local_78.g;
          *(undefined8 *)&(__this->fields).boxCnt.fields.inited = local_78._8_8_;
          *(undefined4 *)&(__this->fields).boxCnt.fields.fakeValueActive = (undefined4)local_68;
          pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if (pRVar4 != (RZMTBGameMgr_o *)0x0) {
            fVar19 = (float)(pRVar4->fields).score;
            local_78.r = 0.0;
            local_78.g = 0.0;
            local_78.b = 0.0;
            local_78.a = 0.0;
            local_68 = uVar11 & 0xffffffff00000000;
            fVar13 = (float)MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
            local_78.g = (float)((uint)fVar19 ^ (uint)fVar13);
            local_78.r = fVar13;
            pDVar18 = DetectorsInst__get_Inst((MethodInfo *)0x0);
            if (pDVar18 != (DetectorsInst_o *)0x0) {
              bVar3 = (pDVar18->fields).isCheckMemoryModify;
              if (bVar3 == false) {
                fVar19 = 0.0;
              }
              local_78.a = fVar19;
              local_68 = CONCAT71(local_68._1_7_,bVar3);
              local_78.b._0_1_ = 1;
              (__this->fields).boxCnt.fields.currentCryptoKey = (int32_t)local_78.r;
              (__this->fields).boxCnt.fields.hiddenValue = (int32_t)local_78.g;
              *(float *)&(__this->fields).boxCnt.fields.inited = local_78.b;
              (__this->fields).boxCnt.fields.fakeValue = (int32_t)fVar19;
              *(undefined4 *)&(__this->fields).boxCnt.fields.fakeValueActive = (undefined4)local_68;
              fVar13 = (float)((uint)local_78.g ^ (uint)fVar13);
              pDVar18 = DetectorsInst__get_Inst((MethodInfo *)0x0);
              if (pDVar18 != (DetectorsInst_o *)0x0) {
                if ((((pDVar18->fields).isCheckMemoryModify != false) && (bVar3 != false)) &&
                   (fVar13 != fVar19)) {
                  pDVar18 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                  if (pDVar18 == (DetectorsInst_o *)0x0) goto LAB_180a2238c;
                  pUVar8 = (pDVar18->fields).detectionEvent;
                  if (pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__Invoke(pUVar8,0);
                  }
                }
                RZMTBUIDailyWork__Scores(__this,(int32_t)___,(int32_t)fVar13,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180a2238c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$CurColor @ 180a22410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
RZMTBUIDailyWork__CurColor
          (UnityEngine_Color_o *__return_storage_ptr__,RZMTBUIDailyWork_o *__this,float num,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = DAT_18236676c;
  fVar4 = (DAT_182365f50 - num) + (DAT_182365f50 - num);
  fVar2 = fVar4;
  if (DAT_182365f50 < fVar4) {
    fVar2 = DAT_182365f50;
  }
  fVar3 = (fVar2 * DAT_18236675c) / DAT_18236676c;
  fVar2 = DAT_18236609c - fVar4;
  if (DAT_182365f50 < DAT_18236609c - fVar4) {
    fVar2 = DAT_182365f50;
  }
  fVar2 = fVar2 * DAT_18236675c;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).r = fVar3;
  (__return_storage_ptr__->fields).a = 1.0;
  (__return_storage_ptr__->fields).g = fVar2 / fVar1;
  return __return_storage_ptr__;
}


// ==== RZMTBUIDailyWork$$Scores @ 180a22480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__Scores(RZMTBUIDailyWork_o *__this,int32_t ___,int32_t cur,MethodInfo *method)

{
  RZMTBDailyWorkData_o *pRVar1;
  RZMTBUIDailyWork_StaticFields *pRVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  RZScoreEffects_o *__this_00;
  System_String_o *_plus;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_Color_Fields *_color;
  UnityEngine_Color_Fields *_colorend;
  float local_res10 [2];
  UnityEngine_Color_Fields local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UnityEngine_Color_Fields local_48;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1826c551a == '\0') {
    local_48.r = 0.0;
    local_48.g = 0.0;
    local_48.b = 0.0;
    local_48.a = 0.0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c551a = '\x01';
  }
  if (___ == cur) {
    return;
  }
  pUVar8 = (__this->fields).KPIText;
  if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar8);
    if ((__this->fields).OverTime == false) {
      pUVar8 = (__this->fields).KPIText;
    }
    else {
      pUVar8 = (__this->fields).SalaryText;
      if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180a22855;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar8);
      pUVar8 = (__this->fields).SalaryText;
    }
    local_res10[0] = RZMTBUIDailyWork__get_KPINUM(__this,(MethodInfo *)0x0);
    uVar6 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar7 = STR__0_N0__271ac18;
    local_48.r = 0.0;
    local_48.g = 0.0;
    local_48.b = 0.0;
    local_48.a = 0.0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694ea0(&local_48,uVar6);
    local_68.r = local_48.r;
    local_68.g = local_48.g;
    local_68.b = local_48.b;
    local_68.a = local_48.a;
    local_58 = (undefined4)local_38;
    uStack_54 = local_38._4_4_;
    uStack_50 = (undefined4)uStack_30;
    uStack_4c = uStack_30._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_68,0);
    if ((pUVar8 != (UnityEngine_UI_Text_o *)0x0) &&
       ((*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                  (pUVar8,uVar7,(pUVar8->klass->vtable)._75_set_text.method), lVar5 != 0)) {
      __this_00 = (RZScoreEffects_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar5,Method_UnityEngine_GameObject_GetComponent<RZScoreEffects>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Equality(__this_00,0,0);
      if (cVar3 != '\0') {
        __this_00 = (RZScoreEffects_o *)
                    UnityEngine_GameObject__AddComponent<object>
                              (lVar5,Method_UnityEngine_GameObject_AddComponent<RZScoreEffects>__);
      }
      if (__this_00 != (RZScoreEffects_o *)0x0) {
        (__this_00->fields).effects = (__this->fields).effeObj;
        pRVar1 = (__this->fields).dailyData;
        if (cur < ___) {
          if (pRVar1 != (RZMTBDailyWorkData_o *)0x0) {
            local_res10[0] = (float)(___ - cur) * (pRVar1->fields).KPINum * DAT_182366580;
            uVar6 = FUN_18011de60(float_TypeInfo,local_res10);
            uVar7 = STR____0_N0__26ddad0;
            local_48.r = 0.0;
            local_48.g = 0.0;
            local_48.b = 0.0;
            local_48.a = 0.0;
            local_38 = 0;
            uStack_30 = 0;
            FUN_181694ea0(&local_48,uVar6);
            local_68.r = local_48.r;
            local_68.g = local_48.g;
            local_68.b = local_48.b;
            local_68.a = local_48.a;
            local_58 = (undefined4)local_38;
            uStack_54 = local_38._4_4_;
            uStack_50 = (undefined4)uStack_30;
            uStack_4c = uStack_30._4_4_;
            _plus = (System_String_o *)System_String__FormatHelper(0,uVar7,&local_68,0);
            if ((((RZMTBUIDailyWork_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RZMTBUIDailyWork_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pRVar2 = RZMTBUIDailyWork_TypeInfo->static_fields;
            local_48.r = (pRVar2->addColor).fields.r;
            local_48.g = (pRVar2->addColor).fields.g;
            local_48.b = (pRVar2->addColor).fields.b;
            local_48.a = (pRVar2->addColor).fields.a;
            local_68.r = (pRVar2->subColor).fields.r;
            local_68.g = (pRVar2->subColor).fields.g;
            local_68.b = (pRVar2->subColor).fields.b;
            local_68.a = (pRVar2->subColor).fields.a;
            _colorend = &local_48;
            _color = &local_68;
            goto LAB_180a22750;
          }
        }
        else if (pRVar1 != (RZMTBDailyWorkData_o *)0x0) {
          local_res10[0] = (float)(cur - ___) * (pRVar1->fields).KPINum * DAT_182366580;
          uVar6 = FUN_18011de60(float_TypeInfo,local_res10);
          uVar7 = STR____0_N0__26dd5d0;
          local_48.r = 0.0;
          local_48.g = 0.0;
          local_48.b = 0.0;
          local_48.a = 0.0;
          local_38 = 0;
          uStack_30 = 0;
          FUN_181694ea0(&local_48,uVar6);
          local_68.r = local_48.r;
          local_68.g = local_48.g;
          local_68.b = local_48.b;
          local_68.a = local_48.a;
          local_58 = (undefined4)local_38;
          uStack_54 = local_38._4_4_;
          uStack_50 = (undefined4)uStack_30;
          uStack_4c = uStack_30._4_4_;
          _plus = (System_String_o *)System_String__FormatHelper(0,uVar7,&local_68,0);
          if ((((RZMTBUIDailyWork_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RZMTBUIDailyWork_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pRVar2 = RZMTBUIDailyWork_TypeInfo->static_fields;
          local_68.r = (pRVar2->addColor).fields.r;
          local_68.g = (pRVar2->addColor).fields.g;
          local_68.b = (pRVar2->addColor).fields.b;
          local_68.a = (pRVar2->addColor).fields.a;
          _colorend = &local_68;
          _color = &local_48;
          local_48._0_8_ = local_68._0_8_;
          local_48._8_8_ = local_68._8_8_;
LAB_180a22750:
          RZScoreEffects__Display
                    (__this_00,_plus,(UnityEngine_Color_o *)_color,(UnityEngine_Color_o *)_colorend,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180a22855:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$DelayBlackScreen @ 180a22880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__DelayBlackScreen(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  RZMTBGameMgr_o *pRVar2;
  RZMTBPlayer_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5529 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c088 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5529 = '\x01';
  }
  (__this->fields).isTimeAnim = false;
  pUVar1 = (__this->fields).timeAnim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar1);
    pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if ((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
       (pRVar3 = (pRVar2->fields).player, pRVar3 != (RZMTBPlayer_o *)0x0)) {
      (pRVar3->fields).isTrigger = false;
      pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
        RZMTBGameMgr__OnStop(pRVar2,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar4->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound
                    (__this_00,STR_Expressage_Gameover_26de208,(MethodInfo *)0x0);
          pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
            if (DAT_1826c54ef == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf28 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf2c + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c54ef = '\x01';
            }
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (pRVar2,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
            if (lVar6 != 0) {
              *(undefined1 *)(lVar6 + 0x61) = 1;
              plVar7 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (pRVar2,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
              if (plVar7 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a22a6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar7 + 0x1a0))(plVar7,1,*(undefined8 *)(*plVar7 + 0x1a8));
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


// ==== RZMTBUIDailyWork$$ResetGround @ 180a22a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__ResetGround(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5553 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5553 = '\x01';
  }
  __this_00 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (__this_00 == (RZMTBGameMgr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZMTBGameMgr__ResetGround(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBUIDailyWork$$OnClickButton @ 180a22b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork__OnClickButton(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5509 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5509 = '\x01';
  }
  (__this->fields).isOver = true;
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
    if (DAT_1826c54e7 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bec0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bec4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c54e7 = '\x01';
    }
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pRVar1,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
    if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a22c29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x1a0))(plVar2,0,*(undefined8 *)(*plVar2 + 0x1a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBUIDailyWork$$.ctor @ 180a22c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork___ctor(RZMTBUIDailyWork_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZMTBUIDailyWork$$.cctor @ 180a22c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBUIDailyWork___cctor(MethodInfo *method)

{
  RZMTBUIDailyWork_StaticFields *pRVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c554f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c554f = '\x01';
  }
  uVar3 = _UNK_182366fe8;
  pRVar1 = RZMTBUIDailyWork_TypeInfo->static_fields;
  uVar2 = _UNK_182366fe4;
  (pRVar1->subColor).fields.r = (float)_DAT_182366fe0;
  uVar4 = _UNK_182366fe8;
  (pRVar1->subColor).fields.g = (float)uVar2;
  _UNK_182366fe8 = (undefined4)uVar3;
  _UNK_182366fec = SUB84(uVar3,4);
  uVar2 = _UNK_182366fec;
  (pRVar1->subColor).fields.b = (float)_UNK_182366fe8;
  _UNK_182366fe8 = uVar4;
  uVar3 = _UNK_182367228;
  (pRVar1->subColor).fields.a = (float)uVar2;
  pRVar1 = RZMTBUIDailyWork_TypeInfo->static_fields;
  uVar2 = _UNK_182367224;
  (pRVar1->addColor).fields.r = (float)_DAT_182367220;
  uVar4 = _UNK_182367228;
  (pRVar1->addColor).fields.g = (float)uVar2;
  _UNK_182367228 = (undefined4)uVar3;
  _UNK_18236722c = SUB84(uVar3,4);
  uVar2 = _UNK_18236722c;
  (pRVar1->addColor).fields.b = (float)_UNK_182367228;
  _UNK_182367228 = uVar4;
  uVar3 = _UNK_1823674f8;
  (pRVar1->addColor).fields.a = (float)uVar2;
  pRVar1 = RZMTBUIDailyWork_TypeInfo->static_fields;
  uVar2 = _UNK_1823674f4;
  (pRVar1->defColor).fields.r = (float)_DAT_1823674f0;
  uVar4 = _UNK_1823674f8;
  (pRVar1->defColor).fields.g = (float)uVar2;
  _UNK_1823674f8 = (undefined4)uVar3;
  _UNK_1823674fc = SUB84(uVar3,4);
  uVar2 = _UNK_1823674fc;
  (pRVar1->defColor).fields.b = (float)_UNK_1823674f8;
  _UNK_1823674f8 = uVar4;
  (pRVar1->defColor).fields.a = (float)uVar2;
  return;
}


