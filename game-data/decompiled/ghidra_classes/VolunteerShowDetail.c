// ==== VolunteerShowDetail$$UpdateVolunteerValue @ 181cb3770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerShowDetail__UpdateVolunteerValue
               (VolunteerShowDetail_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  code *pcVar7;
  undefined8 uVar8;
  int32_t local_res8 [2];
  
  if (DAT_1826d55d7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d7 = '\x01';
  }
  pUVar1 = (__this->fields).volunteermoralityTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____0___271f868 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR____0___271f868,(((pars->obj).klass)->_1).element_class),
       lVar4 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pars->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[0] = STR____0___271f868;
    local_res8[0] = value;
    pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(pIVar5,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[1] = pIVar5;
    if ((__this_01 != (LanguageTools_o *)0x0) &&
       (pSVar6 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar6);
      pUVar2 = (__this->fields).efc;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(pUVar2,1);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_DartsPerfect_26db880,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VolunteerShowDetail$$NoticeVolunteerOutTime @ 181cb39c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerShowDetail__NoticeVolunteerOutTime
               (VolunteerShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars_00;
  longlong lVar7;
  System_String_o *pSVar8;
  int local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d55c0 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c0 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2,int_TypeInfo);
      }
      iVar1 = *(int *)&pIVar2[1].klass;
      local_res10[0] = iVar1 / 0xe10;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar6 = STR__0_D2__2732790;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar4);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar4 = System_String__FormatHelper(0,uVar6,&local_38,0);
      local_res10[0] = (iVar1 % 0xe10) / 0x3c;
      uVar5 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar6 = STR__0_D2__2732790;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar5);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
      uVar6 = System_String__Concat(uVar4,STR___26dba48,uVar6,0);
      pUVar3 = (__this->fields).volunteercoundownTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars_00 != (System_Object_array *)0x0) {
        if ((STR__________27340c0 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR__________27340c0,(((pars_00->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)pars_00->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pars_00->m_Items[0] = STR__________27340c0;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar8 = LanguageTools__GetLanguage(__this_00,pars_00,(MethodInfo *)0x0);
          uVar6 = System_String__Concat(pSVar8,STR___2705e58,uVar6,0);
          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cb3c37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                      (pUVar3,uVar6,(pUVar3->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VolunteerShowDetail$$OnDisable @ 181cb3c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerShowDetail__OnDisable(VolunteerShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).efc;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181cb3cbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== VolunteerShowDetail$$NoticeVolunteerisShow @ 181cb3ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerShowDetail__NoticeVolunteerisShow
               (VolunteerShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  intptr_t *piVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  UnityEngine_Events_UnityAction_o *pUVar13;
  Il2CppObject *pIVar14;
  UnityEngine_GameObject_o *pUVar15;
  undefined8 uVar16;
  undefined4 local_res10 [2];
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
  
  if (DAT_1826d55e5 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572ec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e5 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pIVar14 = pars->m_Items[0];
    if (pIVar14 != (Il2CppObject *)0x0) {
      if ((pIVar14->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar14);
      }
      if (*(char *)&pIVar14[1].klass == '\0') {
        pUVar1 = (__this->fields).volunteercoundownTxt;
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar7 = (*DAT_1826cda70)(pUVar1);
          if (lVar7 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(lVar7,0);
            pUVar2 = (__this->fields).completevolunteerBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(pUVar2);
              if (lVar7 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar7,0);
                pUVar1 = (__this->fields).volunteermoralityTxt;
                if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar16,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar1);
                  if (lVar7 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar16,0);
                      }
                      DAT_1826ccce0 = pcVar6;
                    }
                    (*DAT_1826ccce0)(lVar7,0);
                    pUVar3 = (__this->fields).bg;
                    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar6 == (code *)0x0) {
                          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar16,0);
                        }
                        DAT_1826cda70 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cda70)(pUVar3);
                      if (lVar7 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826ccce0 = pcVar6;
                        }
                        (*DAT_1826ccce0)(lVar7,0);
                        pUVar15 = (__this->fields).efc;
                        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar6 == (code *)0x0) {
                              uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826ccce0 = pcVar6;
                          }
                          uVar16 = 0;
LAB_181cb3fa4:
                    /* WARNING: Could not recover jumptable at 0x000181cb3fbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*DAT_1826ccce0)(pUVar15,uVar16);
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
      else {
        local_res10[0] = 2;
        uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar16 = STR__0_D2__2732790;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar8);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar16,&local_48,0);
        local_res10[0] = 0;
        uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar16 = STR__0_D2__2732790;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar9);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar16 = System_String__FormatHelper(0,uVar16,&local_48,0);
        uVar16 = System_String__Concat(uVar8,STR___26dba48,uVar16,0);
        pUVar1 = (__this->fields).volunteercoundownTxt;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR__________27340c0 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR__________27340c0,(((pSVar11->obj).klass)->_1).element_class)
             , lVar7 == 0)) {
            uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pSVar11->m_Items[0] = STR__________27340c0;
          if (pLVar10 != (LanguageTools_o *)0x0) {
            pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
            uVar16 = System_String__Concat(pSVar12,STR___2705e58,uVar16,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar16);
              pUVar1 = (__this->fields).volunteercoundownTxt;
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar6 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cda70 = pcVar6;
                }
                lVar7 = (*DAT_1826cda70)(pUVar1);
                if (lVar7 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar16,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  (*DAT_1826ccce0)(lVar7,1);
                  pUVar2 = (__this->fields).completevolunteerBtn;
                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar6 == (code *)0x0) {
                        uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar16,0);
                      }
                      DAT_1826cda70 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cda70)(pUVar2);
                    if (lVar7 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar6 == (code *)0x0) {
                          uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar16,0);
                        }
                        DAT_1826ccce0 = pcVar6;
                      }
                      (*DAT_1826ccce0)(lVar7,1);
                      pUVar3 = (__this->fields).bg;
                      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar6 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cda70 = pcVar6;
                        }
                        lVar7 = (*DAT_1826cda70)(pUVar3);
                        if (lVar7 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar6 == (code *)0x0) {
                              uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826ccce0 = pcVar6;
                          }
                          (*DAT_1826ccce0)(lVar7,1);
                          pUVar15 = (__this->fields).efc;
                          if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar6 == (code *)0x0) {
                                uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar16,0);
                              }
                              DAT_1826ccce0 = pcVar6;
                            }
                            (*DAT_1826ccce0)(pUVar15,1);
                            pUVar2 = (__this->fields).completevolunteerBtn;
                            if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar4 = (pUVar2->fields).m_OnClick,
                               pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                              pUVar2 = (__this->fields).completevolunteerBtn;
                              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar4 = (pUVar2->fields).m_OnClick;
                                if ((((VolunteerShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((VolunteerShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                if (VolunteerShowDetail_<>c_TypeInfo->static_fields->__9__8_0 ==
                                    (UnityEngine_Events_UnityAction_o *)0x0) {
                                  if ((((VolunteerShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0)
                                     && ((VolunteerShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)
                                     ) {
                                    FUN_180125050();
                                  }
                                  pIVar14 = (Il2CppObject *)
                                            VolunteerShowDetail_<>c_TypeInfo->static_fields->__9;
                                  pUVar13 = (UnityEngine_Events_UnityAction_o *)
                                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  piVar5 = 
                                  Method_VolunteerShowDetail_<>c_<NoticeVolunteerisShow>b__8_0__;
                                  (pUVar13->fields).super.super.method_ptr =
                                       *
                                       Method_VolunteerShowDetail_<>c_<NoticeVolunteerisShow>b__8_0__
                                  ;
                                  (pUVar13->fields).super.super.method = (intptr_t)piVar5;
                                  (pUVar13->fields).super.super.m_target = pIVar14;
                                  VolunteerShowDetail_<>c_TypeInfo->static_fields->__9__8_0 =
                                       pUVar13;
                                }
                                if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar4);
                                  pUVar1 = (__this->fields).volunteermoralityTxt;
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar11 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,2);
                                  if (pSVar11 != (System_Object_array *)0x0) {
                                    if ((STR____0___271f868 != (Il2CppObject *)0x0) &&
                                       (lVar7 = FUN_18011e180(STR____0___271f868,
                                                              (((pSVar11->obj).klass)->_1).
                                                              element_class), lVar7 == 0)) {
                                      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar16,0);
                                    }
                                    if ((int)pSVar11->max_length == 0) {
                                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar16,0);
                                    }
                                    pSVar11->m_Items[0] = STR____0___271f868;
                                    local_res10[0] = 0;
                                    pIVar14 = (Il2CppObject *)
                                              FUN_18011de60(int_TypeInfo,local_res10);
                                    if ((pIVar14 != (Il2CppObject *)0x0) &&
                                       (lVar7 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).
                                                                      element_class), lVar7 == 0)) {
                                      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar16,0);
                                    }
                                    if ((uint)pSVar11->max_length < 2) {
                                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar16,0);
                                    }
                                    pSVar11->m_Items[1] = pIVar14;
                                    if ((pLVar10 != (LanguageTools_o *)0x0) &&
                                       (pSVar12 = LanguageTools__GetLanguage
                                                            (pLVar10,pSVar11,(MethodInfo *)0x0),
                                       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                                      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar1,pSVar12,
                                                 (pUVar1->klass->vtable)._75_set_text.method);
                                      pUVar1 = (__this->fields).volunteermoralityTxt;
                                      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar6 == (code *)0x0) {
                                            uVar16 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar16,0);
                                          }
                                          DAT_1826cda70 = pcVar6;
                                        }
                                        pUVar15 = (UnityEngine_GameObject_o *)
                                                  (*DAT_1826cda70)(pUVar1);
                                        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar6 == (code *)0x0) {
                                              uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar16,0);
                                            }
                                            DAT_1826ccce0 = pcVar6;
                                          }
                                          uVar16 = 1;
                                          goto LAB_181cb3fa4;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VolunteerShowDetail.<>c$$.cctor @ 181cb4750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerShowDetail_<>c___cctor(MethodInfo *method)

{
  VolunteerShowDetail___c_o *pVVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5606 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5359c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5606 = '\x01';
  }
  pVVar1 = (VolunteerShowDetail___c_o *)FUN_18011e230(VolunteerShowDetail_<>c_TypeInfo);
  VolunteerShowDetail_<>c_TypeInfo->static_fields->__9 = pVVar1;
  return;
}


// ==== VolunteerShowDetail.<>c$$<NoticeVolunteerisShow>b__8_0 @ 181cb47d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerShowDetail_<>c__<NoticeVolunteerisShow>b__8_0
               (VolunteerShowDetail___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  
  if (DAT_1826d55c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c98 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__set_isVolunteer(__this_00,false,(MethodInfo *)0x0);
  return;
}


