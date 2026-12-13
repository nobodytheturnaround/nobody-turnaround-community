// ==== RecruitmentTestUIPanel$$OnAwake @ 1805ceac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__OnAwake(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ad4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad4 = '\x01';
  }
  RecruitmentTestUIPanel_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== RecruitmentTestUIPanel$$OnWillShowPanel @ 1805ceb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__OnWillShowPanel(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  
  if (DAT_1826c3a78 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a78 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_CtrlToEnvir(__this_00,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 1;
      pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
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
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138b,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$HidePanel @ 1805ceca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__HidePanel(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  
  if (DAT_1826c3a79 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5e8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a79 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_CtrlToEnvir(__this_00,true,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(__this_01,0x40,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar1->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 0;
        pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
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
          if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_02,0x138b,pParam,(MethodInfo *)0x0);
            RecruitmentTestUIPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$ShowPanel @ 1805cee60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__ShowPanel
               (RecruitmentTestUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_UI_Text_o *pUVar4;
  FrameWork_AudioManager_o *__this_00;
  int iVar5;
  System_Object_array *objs_00;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined4 local_res10 [4];
  System_DateTime_Fields local_res20;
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
  
  if (DAT_1826c3acc == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d624 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3acc = '\x01';
  }
  objs_00 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs_00,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    lVar6 = STR__270fd88;
    if (objs->max_length != 0) {
      if ((int)objs->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (objs->m_Items[0] == (Il2CppObject *)0x0) goto LAB_1805cf0d6;
      lVar6 = (*objs->m_Items[0]->klass->vtable[3].methodPtr)();
    }
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x10) < 1) {
        bVar10 = true;
      }
      else {
        uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar5 = System_Number__ParseInt32(lVar6,7,uVar7);
        (__this->fields).titleNumber = iVar5;
        bVar10 = iVar5 == 0;
      }
      (__this->fields).isXR = bVar10;
      RecruitmentTestUIPanel__DelayStart(__this,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
        local_res20.dateData = (pPVar3->fields).NowTime.fields.dateData;
        pUVar4 = (__this->fields).DateText;
        local_res10[0] = FUN_18149a4a0(&local_res20,2);
        uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
        local_res10[0] = FUN_18149a4a0(&local_res20,3);
        uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar7 = STR__0___1__26fb258;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694f60(&local_58,uVar8,uVar9);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar7);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar1->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_UI_PhotoN_27065d8,(MethodInfo *)0x0);
            RecruitmentTestUIPanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1805cf0d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$UpdateCameraFieldOfView @ 1805cf0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__UpdateCameraFieldOfView
               (RecruitmentTestUIPanel_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c3ae9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d64c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae9 = '\x01';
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


// ==== RecruitmentTestUIPanel$$Start @ 1805cf210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__Start(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ae4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d644 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar1->fields).testVersion == 0) {
    RecruitmentTestUIPanel__DelayStart(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RecruitmentTestUIPanel$$DelayStart @ 1805cf2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__DelayStart(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  UnityEngine_UI_Image_o *pUVar8;
  undefined8 *puVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  longlong lVar16;
  System_Collections_Generic_List_RTTopicCom__o *pSVar17;
  System_Collections_Generic_List_GameObject__o *pSVar18;
  undefined8 uVar19;
  uint uVar20;
  ulonglong local_res8;
  ulonglong local_res18 [2];
  
  if (DAT_1826c3aa1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa1 = '\x01';
  }
  pUVar2 = (__this->fields).ExitBtn;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    lVar11 = (*DAT_1826cdc30)(pUVar2);
    if (lVar11 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar10 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cac48 = pcVar10;
      }
      lVar11 = (*DAT_1826cac48)(lVar11,0);
      if (lVar11 != 0) {
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 != (System_Object_array *)0x0) {
          if ((STR____26fb4b8 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(STR____26fb4b8,(((pSVar14->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar14->m_Items[0] = STR____26fb4b8;
          if ((pLVar13 != (LanguageTools_o *)0x0) &&
             (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
             plVar12 != (longlong *)0x0)) {
            (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar15,*(undefined8 *)(*plVar12 + 0x5e8));
            pUVar3 = (__this->fields).RTendAnima;
            if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cdea0 = pcVar10;
              }
              (*DAT_1826cdea0)(pUVar3,0);
              pUVar4 = (__this->fields).EndScoreText;
              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar10 == (code *)0x0) {
                    uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar19,0);
                  }
                  DAT_1826cda70 = pcVar10;
                }
                lVar11 = (*DAT_1826cda70)(pUVar4);
                if (lVar11 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826ccce0 = pcVar10;
                  }
                  (*DAT_1826ccce0)(lVar11,0);
                  pUVar5 = (__this->fields).m_ScrollView;
                  if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
                    local_res8 = 0;
                    if (DAT_1826cec70 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar19 = FUN_180116240(
                                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cec70 = pcVar10;
                    }
                    (*DAT_1826cec70)(pUVar5,&local_res8);
                    local_res18[0] = local_res8 & 0xffffffff00000000;
                    if (DAT_1826ced28 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar19 = FUN_180116240(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ced28 = pcVar10;
                    }
                    (*DAT_1826ced28)(pUVar5,local_res18);
                    pUVar3 = (__this->fields).SettlementAnima;
                    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                      lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar3,
                                          Method_UnityEngine_Component_GetComponent<RectTransform>__
                                         );
                      pUVar3 = (__this->fields).SettlementAnima;
                      if ((pUVar3 != (UnityEngine_Animator_o *)0x0) &&
                         (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                             (pUVar3,
                                              Method_UnityEngine_Component_GetComponent<RectTransform>__
                                             ), lVar16 != 0)) {
                        local_res8 = 0;
                        if (DAT_1826cec70 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar10 == (code *)0x0) {
                            uVar19 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar19,0);
                          }
                          DAT_1826cec70 = pcVar10;
                        }
                        (*DAT_1826cec70)(lVar16,&local_res8);
                        local_res18[0] = local_res8 & 0xffffffff00000000;
                        if (lVar11 != 0) {
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar10 == (code *)0x0) {
                              uVar19 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar19,0);
                            }
                            DAT_1826ced28 = pcVar10;
                          }
                          (*DAT_1826ced28)(lVar11,local_res18);
                          pSVar18 = (__this->fields).addObj;
                          if ((pSVar18 != (System_Collections_Generic_List_GameObject__o *)0x0) &&
                             (uVar20 = (pSVar18->fields)._size - 1, -1 < (int)uVar20)) {
                            lVar11 = (longlong)(int)uVar20 * 8 + 0x20;
                            do {
                              pSVar18 = (__this->fields).addObj;
                              if (pSVar18 == (System_Collections_Generic_List_GameObject__o *)0x0)
                              goto LAB_1805cfd94;
                              if ((uint)(pSVar18->fields)._size <= uVar20) {
                    /* WARNING: Subroutine does not return */
                                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                              }
                              uVar19 = *(undefined8 *)
                                        ((longlong)((pSVar18->fields)._items)->m_Items +
                                        lVar11 + -0x20);
                              System_Collections_Generic_List<SerieData>__RemoveAt
                                        (pSVar18,uVar20,
                                         Method_System_Collections_Generic_List<GameObject>_RemoveAt__
                                        );
                              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              UnityEngine_Object__Destroy(uVar19,0);
                              lVar11 = lVar11 + -8;
                              uVar20 = uVar20 - 1;
                            } while (-1 < (int)uVar20);
                          }
                          pSVar17 = (System_Collections_Generic_List_RTTopicCom__o *)
                                    FUN_18011e230(
                                                 System_Collections_Generic_List<RTTopicCom>_TypeInfo
                                                 );
                          System_Collections_Generic_List<npcBriefConfig>___ctor
                                    (pSVar17,
                                     Method_System_Collections_Generic_List<RTTopicCom>__ctor__);
                          (__this->fields).topics = pSVar17;
                          pSVar18 = (System_Collections_Generic_List_GameObject__o *)
                                    FUN_18011e230(
                                                 System_Collections_Generic_List<GameObject>_TypeInfo
                                                 );
                          System_Collections_Generic_List<npcBriefConfig>___ctor
                                    (pSVar18,
                                     Method_System_Collections_Generic_List<GameObject>__ctor__);
                          (__this->fields).addObj = pSVar18;
                          pUVar6 = (__this->fields).SettlementTrans;
                          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar10 == (code *)0x0) {
                                uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826cda70 = pcVar10;
                            }
                            lVar11 = (*DAT_1826cda70)(pUVar6);
                            if (lVar11 != 0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar10 == (code *)0x0) {
                                  uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar19,0);
                                }
                                DAT_1826ccce0 = pcVar10;
                              }
                              (*DAT_1826ccce0)(lVar11,0);
                              pUVar4 = (__this->fields).EndScoreText;
                              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar10 == (code *)0x0) {
                                    uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar19,0);
                                  }
                                  DAT_1826cda70 = pcVar10;
                                }
                                lVar11 = (*DAT_1826cda70)(pUVar4);
                                if (lVar11 != 0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar10 == (code *)0x0) {
                                      uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar19,0);
                                    }
                                    DAT_1826ccce0 = pcVar10;
                                  }
                                  (*DAT_1826ccce0)(lVar11,0);
                                  pUVar2 = (__this->fields).ExitBtn;
                                  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (pUVar7 = (pUVar2->fields).m_OnClick,
                                     pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                                    pUVar2 = (__this->fields).ExitBtn;
                                    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar7 = (pUVar2->fields).m_OnClick;
                                      lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar9 = Method_RecruitmentTestUIPanel_OnClickExitBtn__;
                                      *(undefined8 *)(lVar11 + 0x10) =
                                           *Method_RecruitmentTestUIPanel_OnClickExitBtn__;
                                      *(undefined8 **)(lVar11 + 0x28) = puVar9;
                                      *(RecruitmentTestUIPanel_o **)(lVar11 + 0x20) = __this;
                                      if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar7);
                                        iVar1 = (__this->fields).titleNumber;
                                        if (iVar1 == 0) {
                                          pUVar8 = (__this->fields).bg;
                                          if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                                            if (DAT_1826cdea0 == (code *)0x0) {
                                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                              if (pcVar10 == (code *)0x0) {
                                                uVar19 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar19,0);
                                              }
                                              DAT_1826cdea0 = pcVar10;
                                            }
                                            (*DAT_1826cdea0)(pUVar8);
                                            RecruitmentTestUIPanel__ZPInit(__this,(MethodInfo *)0x0)
                                            ;
                                            pUVar4 = (__this->fields).TitleText;
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar14 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar14 != (System_Object_array *)0x0) {
                                              if ((STR_______26fbcd8 != (Il2CppObject *)0x0) &&
                                                 (lVar11 = FUN_18011e180(STR_______26fbcd8,
                                                                         (((pSVar14->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar11 == 0)) {
                                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              if ((int)pSVar14->max_length == 0) {
                                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              pSVar14->m_Items[0] = STR_______26fbcd8;
                                              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                                 (pSVar15 = LanguageTools__GetLanguage
                                                                      (pLVar13,pSVar14,
                                                                       (MethodInfo *)0x0),
                                                 pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001805cfd7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                          (pUVar4,pSVar15,
                                                           (pUVar4->klass->vtable)._75_set_text.
                                                           method);
                                                return;
                                              }
                                            }
                                          }
                                        }
                                        else if (iVar1 == 1) {
                                          pUVar8 = (__this->fields).bg;
                                          if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                                            UnityEngine_Behaviour__set_enabled(pUVar8,1);
                                            pUVar4 = (__this->fields).TitleText;
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar14 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar14 != (System_Object_array *)0x0) {
                                              if ((STR_______26fb878 != (Il2CppObject *)0x0) &&
                                                 (lVar11 = FUN_18011e180(STR_______26fb878,
                                                                         (((pSVar14->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar11 == 0)) {
                                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              if ((int)pSVar14->max_length == 0) {
                                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              pSVar14->m_Items[0] = STR_______26fb878;
                                              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                                 (pSVar15 = LanguageTools__GetLanguage
                                                                      (pLVar13,pSVar14,
                                                                       (MethodInfo *)0x0),
                                                 pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                          (pUVar4,pSVar15,
                                                           (pUVar4->klass->vtable)._75_set_text.
                                                           method);
                                                RecruitmentTestUIPanel__WGInit
                                                          (__this,(MethodInfo *)0x0);
                                                return;
                                              }
                                            }
                                          }
                                        }
                                        else if (iVar1 == 2) {
                                          pUVar8 = (__this->fields).bg;
                                          if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                                            UnityEngine_Behaviour__set_enabled(pUVar8,1);
                                            pUVar4 = (__this->fields).TitleText;
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar14 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar14 != (System_Object_array *)0x0) {
                                              if ((STR_______26fb8c0 != (Il2CppObject *)0x0) &&
                                                 (lVar11 = FUN_18011e180(STR_______26fb8c0,
                                                                         (((pSVar14->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar11 == 0)) {
                                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              if ((int)pSVar14->max_length == 0) {
                                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              pSVar14->m_Items[0] = STR_______26fb8c0;
                                              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                                 (pSVar15 = LanguageTools__GetLanguage
                                                                      (pLVar13,pSVar14,
                                                                       (MethodInfo *)0x0),
                                                 pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                          (pUVar4,pSVar15,
                                                           (pUVar4->klass->vtable)._75_set_text.
                                                           method);
                                                RecruitmentTestUIPanel__QXInit
                                                          (__this,(MethodInfo *)0x0);
                                                return;
                                              }
                                            }
                                          }
                                        }
                                        else if (iVar1 == 3) {
                                          pUVar8 = (__this->fields).bg;
                                          if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                                            UnityEngine_Behaviour__set_enabled(pUVar8,1);
                                            pUVar4 = (__this->fields).TitleText;
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar14 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar14 != (System_Object_array *)0x0) {
                                              if ((STR_______26fb4c8 != (Il2CppObject *)0x0) &&
                                                 (lVar11 = FUN_18011e180(STR_______26fb4c8,
                                                                         (((pSVar14->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar11 == 0)) {
                                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              if ((int)pSVar14->max_length == 0) {
                                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              pSVar14->m_Items[0] = STR_______26fb4c8;
                                              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                                 (pSVar15 = LanguageTools__GetLanguage
                                                                      (pLVar13,pSVar14,
                                                                       (MethodInfo *)0x0),
                                                 pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                          (pUVar4,pSVar15,
                                                           (pUVar4->klass->vtable)._75_set_text.
                                                           method);
                                                RecruitmentTestUIPanel__DHInit
                                                          (__this,(MethodInfo *)0x0);
                                                return;
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          if (iVar1 != 4) {
                                            return;
                                          }
                                          pUVar8 = (__this->fields).bg;
                                          if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                                            UnityEngine_Behaviour__set_enabled(pUVar8,1);
                                            pUVar4 = (__this->fields).TitleText;
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar14 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar14 != (System_Object_array *)0x0) {
                                              if ((STR_______26fb0c8 != (Il2CppObject *)0x0) &&
                                                 (lVar11 = FUN_18011e180(STR_______26fb0c8,
                                                                         (((pSVar14->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar11 == 0)) {
                                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              if ((int)pSVar14->max_length == 0) {
                                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              pSVar14->m_Items[0] = STR_______26fb0c8;
                                              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                                 (pSVar15 = LanguageTools__GetLanguage
                                                                      (pLVar13,pSVar14,
                                                                       (MethodInfo *)0x0),
                                                 pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                          (pUVar4,pSVar15,
                                                           (pUVar4->klass->vtable)._75_set_text.
                                                           method);
                                                RecruitmentTestUIPanel__CSInit
                                                          (__this,(MethodInfo *)0x0);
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
      }
    }
  }
LAB_1805cfd94:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$CSInit @ 1805cffa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__CSInit(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_RTTopicCom__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  longlong lVar7;
  RTTopicCom_o *__this_00;
  undefined8 uVar8;
  UnityEngine_GameObject_array *pUVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c3ad7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad7 = '\x01';
  }
  (__this->fields).count = 0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar2->fields).CurLanguage == 1) {
      pUVar9 = (__this->fields).csTestQuestions;
    }
    else {
      pUVar9 = (__this->fields).csTestQuestionsEnglish;
    }
    if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
      while( true ) {
        if ((int)pUVar9->max_length <= (int)uVar10) {
          return;
        }
        piVar1 = &(__this->fields).count;
        *piVar1 = *piVar1 + 1;
        if ((uint)pUVar9->max_length <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar3 = pUVar9->m_Items[(int)uVar10];
        pUVar4 = (__this->fields).Content;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar7 = UnityEngine_Object__Instantiate<object>
                          (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar7 == 0) break;
        __this_00 = (RTTopicCom_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
        pSVar5 = (__this->fields).topics;
        if (pSVar5 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,__this_00,Method_System_Collections_Generic_List<RTTopicCom>_Add__);
        pSVar6 = (__this->fields).addObj;
        if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar6,lVar7);
        if (__this_00 == (RTTopicCom_o *)0x0) break;
        RTTopicCom__Init(__this_00,(__this->fields).count,(UnityEngine_Events_UnityAction_o *)0x0,
                         (MethodInfo *)0x0);
        uVar10 = uVar10 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$WGInit @ 1805d0150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__WGInit(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_RTTopicCom__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  longlong lVar7;
  RTTopicCom_o *__this_00;
  undefined8 uVar8;
  UnityEngine_GameObject_array *pUVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c3a92 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a92 = '\x01';
  }
  (__this->fields).count = 0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar2->fields).CurLanguage == 1) {
      pUVar9 = (__this->fields).wgTestQuestions;
    }
    else {
      pUVar9 = (__this->fields).wgTestQuestionsEnglish;
    }
    if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
      while( true ) {
        if ((int)pUVar9->max_length <= (int)uVar10) {
          return;
        }
        piVar1 = &(__this->fields).count;
        *piVar1 = *piVar1 + 1;
        if ((uint)pUVar9->max_length <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar3 = pUVar9->m_Items[(int)uVar10];
        pUVar4 = (__this->fields).Content;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar7 = UnityEngine_Object__Instantiate<object>
                          (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar7 == 0) break;
        __this_00 = (RTTopicCom_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
        pSVar5 = (__this->fields).topics;
        if (pSVar5 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,__this_00,Method_System_Collections_Generic_List<RTTopicCom>_Add__);
        pSVar6 = (__this->fields).addObj;
        if ((pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
           (System_Collections_Generic_List<lossItemInfo>__Add(pSVar6,lVar7),
           __this_00 == (RTTopicCom_o *)0x0)) break;
        RTTopicCom__Init(__this_00,(__this->fields).count,(UnityEngine_Events_UnityAction_o *)0x0,
                         (MethodInfo *)0x0);
        uVar10 = uVar10 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$DHInit @ 1805d0300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__DHInit(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_RTTopicCom__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  longlong lVar7;
  RTTopicCom_o *__this_00;
  undefined8 uVar8;
  UnityEngine_GameObject_array *pUVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c3a99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a99 = '\x01';
  }
  (__this->fields).count = 0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar2->fields).CurLanguage == 1) {
      pUVar9 = (__this->fields).dhTestQuestions;
    }
    else {
      pUVar9 = (__this->fields).dhTestQuestionsEnglish;
    }
    if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
      while( true ) {
        if ((int)pUVar9->max_length <= (int)uVar10) {
          return;
        }
        piVar1 = &(__this->fields).count;
        *piVar1 = *piVar1 + 1;
        if ((uint)pUVar9->max_length <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar3 = pUVar9->m_Items[(int)uVar10];
        pUVar4 = (__this->fields).Content;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar7 = UnityEngine_Object__Instantiate<object>
                          (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar7 == 0) break;
        __this_00 = (RTTopicCom_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
        pSVar5 = (__this->fields).topics;
        if (pSVar5 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,__this_00,Method_System_Collections_Generic_List<RTTopicCom>_Add__);
        pSVar6 = (__this->fields).addObj;
        if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar6,lVar7);
        if (__this_00 == (RTTopicCom_o *)0x0) break;
        RTTopicCom__Init(__this_00,(__this->fields).count,(UnityEngine_Events_UnityAction_o *)0x0,
                         (MethodInfo *)0x0);
        uVar10 = uVar10 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$QXInit @ 1805d04b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__QXInit(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_RTTopicCom__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  longlong lVar7;
  RTTopicCom_o *__this_00;
  undefined8 uVar8;
  UnityEngine_GameObject_array *pUVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c3afa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d60c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3afa = '\x01';
  }
  (__this->fields).count = 0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar2->fields).CurLanguage == 1) {
      pUVar9 = (__this->fields).qxTestQuestions;
    }
    else {
      pUVar9 = (__this->fields).qxTestQuestionsEnglish;
    }
    if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
      while( true ) {
        if ((int)pUVar9->max_length <= (int)uVar10) {
          return;
        }
        piVar1 = &(__this->fields).count;
        *piVar1 = *piVar1 + 1;
        if ((uint)pUVar9->max_length <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar3 = pUVar9->m_Items[(int)uVar10];
        pUVar4 = (__this->fields).Content;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar7 = UnityEngine_Object__Instantiate<object>
                          (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar7 == 0) break;
        __this_00 = (RTTopicCom_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
        pSVar5 = (__this->fields).topics;
        if (pSVar5 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,__this_00,Method_System_Collections_Generic_List<RTTopicCom>_Add__);
        pSVar6 = (__this->fields).addObj;
        if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar6,lVar7);
        if (__this_00 == (RTTopicCom_o *)0x0) break;
        RTTopicCom__Init(__this_00,(__this->fields).count,(UnityEngine_Events_UnityAction_o *)0x0,
                         (MethodInfo *)0x0);
        uVar10 = uVar10 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$ZPInit @ 1805d0660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__ZPInit(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  System_Collections_Generic_List_RTTopicCom__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  longlong lVar7;
  RTTopicCom_o *pRVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826c3b10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d65c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b10 = '\x01';
  }
  (__this->fields).count = 0;
  uVar10 = 0;
  lVar11 = 0x20;
  if (0 < (__this->fields).mulVal) {
    lVar12 = 0x20;
    do {
      piVar1 = &(__this->fields).count;
      *piVar1 = *piVar1 + 1;
      pSVar2 = (__this->fields).mulTestQuestions;
      if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1805d0b17;
      if ((uint)(pSVar2->fields)._size <= uVar10) goto LAB_1805d0b0f;
      uVar9 = *(undefined8 *)((longlong)((pSVar2->fields)._items)->m_Items + lVar12 + -0x20);
      pUVar3 = (__this->fields).Content;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar7 = UnityEngine_Object__Instantiate<object>
                        (uVar9,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar7 == 0) goto LAB_1805d0b17;
      pRVar8 = (RTTopicCom_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
      pSVar4 = (__this->fields).topics;
      if (pSVar4 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) goto LAB_1805d0b17;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar4,pRVar8,Method_System_Collections_Generic_List<RTTopicCom>_Add__);
      pSVar2 = (__this->fields).addObj;
      if ((pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
         (System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,lVar7),
         pRVar8 == (RTTopicCom_o *)0x0)) goto LAB_1805d0b17;
      RTTopicCom__Init(pRVar8,(__this->fields).count,(UnityEngine_Events_UnityAction_o *)0x0,
                       (MethodInfo *)0x0);
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 8;
    } while ((int)uVar10 < (__this->fields).mulVal);
  }
  pUVar5 = (__this->fields).title2;
  pUVar3 = (__this->fields).Content;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar9 = UnityEngine_Object__Instantiate<object>
                    (pUVar5,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
  pSVar2 = (__this->fields).addObj;
  if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar2,uVar9,Method_System_Collections_Generic_List<GameObject>_Add__);
    uVar10 = 0;
    if (0 < (__this->fields).comVal) {
      do {
        piVar1 = &(__this->fields).count;
        *piVar1 = *piVar1 + 1;
        pSVar2 = (__this->fields).comTestQuestions;
        if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1805d0b17;
        lVar12 = System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                           (pSVar2,Method_System_Collections_Generic_List<GameObject>_ToArray__);
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1805d0b17;
        if ((pFVar6->fields).CurLanguage == 2) {
          pSVar2 = (__this->fields).comTestQuestionsEnglish;
          if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1805d0b17;
          lVar12 = System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                             (pSVar2,Method_System_Collections_Generic_List<GameObject>_ToArray__);
        }
        if (lVar12 == 0) goto LAB_1805d0b17;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        uVar9 = *(undefined8 *)(lVar12 + 0x20 + (longlong)(int)uVar10 * 8);
        pUVar3 = (__this->fields).Content;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar12 = UnityEngine_Object__Instantiate<object>
                           (uVar9,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar12 == 0) goto LAB_1805d0b17;
        pRVar8 = (RTTopicCom_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar12,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
        pSVar4 = (__this->fields).topics;
        if (pSVar4 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) goto LAB_1805d0b17;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar4,pRVar8,Method_System_Collections_Generic_List<RTTopicCom>_Add__);
        pSVar2 = (__this->fields).addObj;
        if ((pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
           (System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,lVar12),
           pRVar8 == (RTTopicCom_o *)0x0)) goto LAB_1805d0b17;
        RTTopicCom__Init(pRVar8,(__this->fields).count,(UnityEngine_Events_UnityAction_o *)0x0,
                         (MethodInfo *)0x0);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < (__this->fields).comVal);
    }
    pUVar5 = (__this->fields).title3;
    pUVar3 = (__this->fields).Content;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar9 = UnityEngine_Object__Instantiate<object>
                      (pUVar5,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    pSVar2 = (__this->fields).addObj;
    if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar2,uVar9,Method_System_Collections_Generic_List<GameObject>_Add__);
      if (0 < (__this->fields).otVal) {
        do {
          piVar1 = &(__this->fields).count;
          *piVar1 = *piVar1 + 1;
          pSVar2 = (__this->fields).otTestQuestions;
          if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1805d0b17;
          if ((uint)(pSVar2->fields)._size <= uVar13) {
LAB_1805d0b0f:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar9 = *(undefined8 *)((longlong)((pSVar2->fields)._items)->m_Items + lVar11 + -0x20);
          pUVar3 = (__this->fields).Content;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar12 = UnityEngine_Object__Instantiate<object>
                             (uVar9,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (lVar12 == 0) goto LAB_1805d0b17;
          pRVar8 = (RTTopicCom_o *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_GameObject_GetComponent<RTTopicCom>__);
          pSVar4 = (__this->fields).topics;
          if (pSVar4 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) goto LAB_1805d0b17;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar4,pRVar8,Method_System_Collections_Generic_List<RTTopicCom>_Add__);
          pSVar2 = (__this->fields).addObj;
          if ((pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
             (System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,lVar12),
             pRVar8 == (RTTopicCom_o *)0x0)) goto LAB_1805d0b17;
          RTTopicCom__Init(pRVar8,(__this->fields).count,(UnityEngine_Events_UnityAction_o *)0x0,
                           (MethodInfo *)0x0);
          uVar13 = uVar13 + 1;
          lVar11 = lVar11 + 8;
        } while ((int)uVar13 < (__this->fields).otVal);
      }
      return;
    }
  }
LAB_1805d0b17:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$listTolist @ 1805d0b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GameObject__o *
RecruitmentTestUIPanel__listTolist
          (RecruitmentTestUIPanel_o *__this,System_Collections_Generic_List_GameObject__o *start,
          MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_GameObject_array *pUVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c3b1d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d664 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b1d = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<GameObject>__ctor__);
  if (start != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar9 = 0x20;
    while( true ) {
      uVar2 = (start->fields)._size;
      if ((int)uVar2 <= (int)uVar10) {
        return pSVar7;
      }
      if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = *(UnityEngine_GameObject_o **)
                ((longlong)((start->fields)._items)->m_Items + lVar9 + -0x20);
      if ((pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
         (pUVar5 = (pSVar7->fields)._items, pUVar5 == (UnityEngine_GameObject_array *)0x0)) break;
      iVar3 = (pSVar7->fields)._size;
      if (iVar3 == (int)pUVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<GameObject>_Add__ + 0x18)
                    + 0xc0) + 0x60);
        (*(code *)*puVar6)(pSVar7,iVar3 + 1,puVar6);
      }
      pUVar5 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar2 + 1;
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar5->max_length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar5->m_Items[(int)uVar2] = pUVar4;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$ShowSettlementPanel @ 1805d0c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__ShowSettlementPanel
               (RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  RTTopicCom_o *__this_01;
  longlong lVar5;
  UnityEngine_Transform_o *pUVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  CourseData_o *pCVar10;
  bool bVar11;
  code *pcVar12;
  longlong lVar13;
  longlong *plVar14;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar15;
  undefined8 uVar16;
  System_Collections_Generic_List_RTTopicCom__o *pSVar17;
  uint uVar18;
  
  uVar18 = 0;
  if (DAT_1826c3ac0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d62c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac0 = '\x01';
  }
  pUVar3 = (__this->fields).ExitBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(pUVar3);
    if (lVar13 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar12 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cac48 = pcVar12;
      }
      lVar13 = (*DAT_1826cac48)(lVar13,0);
      if (lVar13 != 0) {
        plVar14 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR____26fbee0 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(STR____26fbee0,(((pars->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((int)pars->max_length == 0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pars->m_Items[0] = STR____26fbee0;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar15 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             plVar14 != (longlong *)0x0)) {
            (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar15);
            pUVar3 = (__this->fields).ExitBtn;
            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826cdea0 = pcVar12;
              }
              (*DAT_1826cdea0)(pUVar3,0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar4->fields).m_AudioManager,
                 __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__PlaySound(__this_00,STR_UI_quest_26fb960,(MethodInfo *)0x0);
                (__this->fields).number = 0;
                pSVar17 = (__this->fields).topics;
                if (pSVar17 != (System_Collections_Generic_List_RTTopicCom__o *)0x0) {
                  lVar13 = 0x20;
                  do {
                    if ((pSVar17->fields)._size <= (int)uVar18) {
                      pUVar6 = (__this->fields).SettlementTrans;
                      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar12 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cda70 = pcVar12;
                        }
                        lVar13 = (*DAT_1826cda70)(pUVar6);
                        if (lVar13 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826ccce0 = pcVar12;
                          }
                          (*DAT_1826ccce0)(lVar13);
                          if ((__this->fields).isXR == false) {
                            RecruitmentTestUIPanel__ShowXXSettlementPanel(__this,(MethodInfo *)0x0);
                          }
                          else {
                            RecruitmentTestUIPanel__ShowXRSettlementPanel(__this,(MethodInfo *)0x0);
                          }
                          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                               (pFVar7 = (pFVar4->fields).m_PlayerManager,
                               pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                              (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                              pPVar8 != (PlayerDataSystem_o *)0x0)) &&
                             ((pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0
                              && (pCVar10 = (pPVar9->fields).courseData,
                                 pCVar10 != (CourseData_o *)0x0)))) {
                            iVar2 = (__this->fields).number;
                            if ((pCVar10->fields).TestMaxScore < iVar2) {
                              (pCVar10->fields).TestMaxScore = iVar2;
                            }
                            return;
                          }
                        }
                      }
                      break;
                    }
                    if (pSVar17 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) break;
                    if ((uint)(pSVar17->fields)._size <= uVar18) {
LAB_1805d10e9:
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    __this_01 = *(RTTopicCom_o **)
                                 ((longlong)((pSVar17->fields)._items)->m_Items + lVar13 + -0x20);
                    if (__this_01 == (RTTopicCom_o *)0x0) break;
                    bVar11 = RTTopicCom__GetIsRight(__this_01,(MethodInfo *)0x0);
                    if (bVar11) {
                      pSVar17 = (__this->fields).topics;
                      if (pSVar17 == (System_Collections_Generic_List_RTTopicCom__o *)0x0) break;
                      if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_1805d10e9;
                      lVar5 = *(longlong *)
                               ((longlong)((pSVar17->fields)._items)->m_Items + lVar13 + -0x20);
                      if (lVar5 == 0) break;
                      piVar1 = &(__this->fields).number;
                      *piVar1 = *piVar1 + *(int *)(lVar5 + 0x70);
                    }
                    uVar18 = uVar18 + 1;
                    lVar13 = lVar13 + 8;
                    pSVar17 = (__this->fields).topics;
                  } while (pSVar17 != (System_Collections_Generic_List_RTTopicCom__o *)0x0);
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


// ==== RecruitmentTestUIPanel$$ShowXXSettlementPanel @ 1805d1110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__ShowXXSettlementPanel
               (RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Animator_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  System_String_o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  FrameWork_TaskManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  code *pcVar7;
  longlong lVar8;
  MajorConfig_o *pMVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  System_String_o *pSVar13;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  UnityEngine_UI_Image_o *pUVar16;
  UnityEngine_Sprite_o *pUVar17;
  int32_t classid;
  int32_t local_res8 [2];
  
  if (DAT_1826c3ae3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d63c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae3 = '\x01';
  }
  pUVar2 = (__this->fields).SettlementAnima;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_1805d1a15;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  lVar8 = (*DAT_1826cda70)(pUVar2);
  if (lVar8 == 0) goto LAB_1805d1a15;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(lVar8,0);
  pUVar2 = (__this->fields).ExamResults;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_1805d1a15;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  lVar8 = (*DAT_1826cda70)(pUVar2);
  if (lVar8 == 0) goto LAB_1805d1a15;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(lVar8,1);
  pUVar2 = (__this->fields).ExamResults;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_1805d1a15;
  UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,DAT_182366b58,0);
  classid = 0x65;
  iVar1 = (__this->fields).titleNumber;
  if (iVar1 == 1) {
    pUVar16 = (__this->fields).ExamTitleImg;
    if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805d1a15;
    pUVar17 = (__this->fields).kuaiji;
    classid = 0x65;
LAB_1805d132b:
    UnityEngine_UI_Image__set_sprite(pUVar16,pUVar17);
  }
  else {
    if (iVar1 == 2) {
      pUVar16 = (__this->fields).ExamTitleImg;
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805d1a15;
      pUVar17 = (__this->fields).qixiu;
      classid = 0x67;
      goto LAB_1805d132b;
    }
    if (iVar1 == 3) {
      pUVar16 = (__this->fields).ExamTitleImg;
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805d1a15;
      pUVar17 = (__this->fields).dianhan;
      classid = 0x66;
      goto LAB_1805d132b;
    }
    if (iVar1 == 4) {
      pUVar16 = (__this->fields).ExamTitleImg;
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805d1a15;
      pUVar17 = (__this->fields).chushi;
      classid = 0x68;
      goto LAB_1805d132b;
    }
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar3->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) &&
     (pMVar9 = FrameWork_DataManager__GetMajorConfig(__this_00,classid,(MethodInfo *)0x0),
     pMVar9 != (MajorConfig_o *)0x0)) {
    pSVar13 = (pMVar9->fields).ClassDesc;
    pSVar4 = (pMVar9->fields).ClassName;
    pUVar5 = (__this->fields).ExamResultsName;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((pSVar4 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(pSVar4,(((pSVar11->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = (Il2CppObject *)pSVar4;
      if ((pLVar10 != (LanguageTools_o *)0x0) &&
         (pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar12);
        pUVar5 = (__this->fields).ExamWordText;
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((pSVar13 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).element_class), lVar8 == 0)
             ) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar11->m_Items[0] = (Il2CppObject *)pSVar13;
          if ((pLVar10 != (LanguageTools_o *)0x0) &&
             (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
             pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                      (pUVar5,pSVar13,(pUVar5->klass->vtable)._75_set_text.method);
            pUVar6 = (__this->fields).failTrans;
            if ((__this->fields).number < (__this->fields).passVal) {
              if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pUVar6);
                if (lVar8 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826ccce0 = pcVar7;
                  }
                  (*DAT_1826ccce0)(lVar8,1);
                  pUVar6 = (__this->fields).successTrans;
                  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar7 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cda70 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cda70)(pUVar6);
                    if (lVar8 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826ccce0 = pcVar7;
                      }
                      (*DAT_1826ccce0)(lVar8,0);
                      return;
                    }
                  }
                }
              }
            }
            else if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar7 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cda70 = pcVar7;
              }
              lVar8 = (*DAT_1826cda70)(pUVar6);
              if (lVar8 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(lVar8,0);
                pUVar6 = (__this->fields).successTrans;
                if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar7 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cda70 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cda70)(pUVar6);
                  if (lVar8 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826ccce0 = pcVar7;
                    }
                    (*DAT_1826ccce0)(lVar8,1);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar3->fields).m_TaskManager,
                       __this_01 != (FrameWork_TaskManager_o *)0x0)) {
                      FrameWork_TaskManager__AddCompleteTaskToList
                                (__this_01,(pMVar9->fields).ClassTask,1,false,(MethodInfo *)0x0);
                      RecruitmentTestUIPanel__PasstheExaminationResult(__this,(MethodInfo *)0x0);
                      pUVar5 = (__this->fields).successText;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      if (pSVar11 != (System_Object_array *)0x0) {
                        if ((STR____0______26fbd18 != (Il2CppObject *)0x0) &&
                           (lVar8 = FUN_18011e180(STR____0______26fbd18,
                                                  (((pSVar11->obj).klass)->_1).element_class),
                           lVar8 == 0)) {
                          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar15,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar15,0);
                        }
                        pSVar11->m_Items[0] = STR____0______26fbd18;
                        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pars != (System_Object_array *)0x0) {
                          if ((pSVar4 != (System_String_o *)0x0) &&
                             (lVar8 = FUN_18011e180(pSVar4,(((pars->obj).klass)->_1).element_class),
                             lVar8 == 0)) {
                            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar15,0);
                          }
                          if ((int)pars->max_length == 0) {
                            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar15,0);
                          }
                          pars->m_Items[0] = (Il2CppObject *)pSVar4;
                          if (__this_03 != (LanguageTools_o *)0x0) {
                            pSVar13 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0);
                            if ((pSVar13 != (System_String_o *)0x0) &&
                               (lVar8 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).
                                                              element_class), lVar8 == 0)) {
                              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            if ((uint)pSVar11->max_length < 2) {
                              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            pSVar11->m_Items[1] = (Il2CppObject *)pSVar13;
                            if ((pLVar10 != (LanguageTools_o *)0x0) &&
                               (pSVar13 = LanguageTools__GetLanguage
                                                    (pLVar10,pSVar11,(MethodInfo *)0x0),
                               pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar13);
                              pUVar5 = (__this->fields).JiangJinText;
                              pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar11 != (System_Object_array *)0x0) {
                                if ((STR__________26fb320 != (Il2CppObject *)0x0) &&
                                   (lVar8 = FUN_18011e180(STR__________26fb320,
                                                          (((pSVar11->obj).klass)->_1).element_class
                                                         ), lVar8 == 0)) {
                                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar15,0);
                                }
                                if ((int)pSVar11->max_length == 0) {
                                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar15,0);
                                }
                                pSVar11->m_Items[0] = STR__________26fb320;
                                if (pLVar10 != (LanguageTools_o *)0x0) {
                                  pSVar13 = LanguageTools__GetLanguage
                                                      (pLVar10,pSVar11,(MethodInfo *)0x0);
                                  local_res8[0] = (__this->fields).jiangjin;
                                  uVar15 = FUN_18011de60(int_TypeInfo,local_res8);
                                  uVar15 = System_String__Concat(pSVar13,uVar15,STR___26fbc88,0);
                                  if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar5,uVar15,
                                               (pUVar5->klass->vtable)._75_set_text.method);
                                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                      __this_02 = (pFVar3->fields).m_MessageManager;
                                      pSVar11 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,2);
                                      local_res8[0] = 0;
                                      pIVar14 = (Il2CppObject *)
                                                FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                                      if (pSVar11 != (System_Object_array *)0x0) {
                                        if ((pIVar14 != (Il2CppObject *)0x0) &&
                                           (lVar8 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->
                                                                          _1).element_class),
                                           lVar8 == 0)) {
                                          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar15,0);
                                        }
                                        if ((int)pSVar11->max_length == 0) {
                                          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar15,0);
                                        }
                                        pSVar11->m_Items[0] = pIVar14;
                                        if ((STR_500_26fba78 != (Il2CppObject *)0x0) &&
                                           (lVar8 = FUN_18011e180(STR_500_26fba78,
                                                                  (((pSVar11->obj).klass)->_1).
                                                                  element_class), lVar8 == 0)) {
                                          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar15,0);
                                        }
                                        if ((uint)pSVar11->max_length < 2) {
                                          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar15,0);
                                        }
                                        pSVar11->m_Items[1] = STR_500_26fba78;
                                        if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                                          FrameWork_MessageManager__DelayDispatchMessage
                                                    (__this_02,0xbb9,pSVar11,(MethodInfo *)0x0);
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
LAB_1805d1a15:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$ShowXRSettlementPanel @ 1805d1c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__ShowXRSettlementPanel
               (RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c3ab4 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d634 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab4 = '\x01';
  }
  pUVar1 = (__this->fields).ExamResults;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
      pUVar2 = (__this->fields).EndScoreText;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar2);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4,1);
          pUVar1 = (__this->fields).SettlementAnima;
          if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
            pUVar2 = (__this->fields).SettlementTipText;
            if ((__this->fields).number < (__this->fields).passVal) {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 == (System_Object_array *)0x0) goto LAB_1805d20a4;
              if ((STR_______________________26fbd70 != (Il2CppObject *)0x0) &&
                 (lVar4 = FUN_18011e180(STR_______________________26fbd70,
                                        (((pSVar6->obj).klass)->_1).element_class), lVar4 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pIVar8 = STR_______________________26fbd70;
              if ((int)pSVar6->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
            }
            else {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 == (System_Object_array *)0x0) goto LAB_1805d20a4;
              if ((STR______________________26fb970 != (Il2CppObject *)0x0) &&
                 (lVar4 = FUN_18011e180(STR______________________26fb970,
                                        (((pSVar6->obj).klass)->_1).element_class), lVar4 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pIVar8 = STR______________________26fb970;
              if ((int)pSVar6->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
            }
            pSVar6->m_Items[0] = pIVar8;
            if ((pLVar5 != (LanguageTools_o *)0x0) &&
               (pSVar7 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
               pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar7);
              pUVar2 = (__this->fields).SettlementText;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR_____0___26fb2d0 != (Il2CppObject *)0x0) &&
                   (lVar4 = FUN_18011e180(STR_____0___26fb2d0,
                                          (((pSVar6->obj).klass)->_1).element_class), lVar4 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar6->m_Items[0] = STR_____0___26fb2d0;
                local_res8[0] = (__this->fields).number;
                pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if ((pIVar8 != (Il2CppObject *)0x0) &&
                   (lVar4 = FUN_18011e180(pIVar8,(((pSVar6->obj).klass)->_1).element_class),
                   lVar4 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)pSVar6->max_length < 2) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar6->m_Items[1] = pIVar8;
                if ((pLVar5 != (LanguageTools_o *)0x0) &&
                   (pSVar7 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
                   pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                            (pUVar2,pSVar7,(pUVar2->klass->vtable)._75_set_text.method);
                  pUVar2 = (__this->fields).EndScoreText;
                  local_res8[0] = (__this->fields).number;
                  uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar10 = STR__0__26dbc50;
                  local_58 = 0;
                  uStack_50 = 0;
                  local_48 = 0;
                  uStack_40 = 0;
                  FUN_181694ea0(&local_58,uVar9);
                  local_38 = (undefined4)local_58;
                  uStack_34 = local_58._4_4_;
                  uStack_30 = (undefined4)uStack_50;
                  uStack_2c = uStack_50._4_4_;
                  local_28 = (undefined4)local_48;
                  uStack_24 = local_48._4_4_;
                  uStack_20 = (undefined4)uStack_40;
                  uStack_1c = uStack_40._4_4_;
                  uVar10 = System_String__FormatHelper(0,uVar10,&local_38,0);
                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805d207d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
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
LAB_1805d20a4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$OnClickExitBtn @ 1805d2170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__OnClickExitBtn(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  RecruitmentTestUIPanel__ShowSettlementPanel(__this,(MethodInfo *)0x0);
  return;
}


// ==== RecruitmentTestUIPanel$$GameOver @ 1805d2180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__GameOver(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  char cVar9;
  longlong lVar10;
  longlong *plVar11;
  System_Object_array *objs;
  undefined8 uVar12;
  FrameWork_UIManager_o *__this_00;
  int32_t panelName;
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
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3ac5 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5e4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac5 = '\x01';
  }
  (__this->fields).score = 0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).holdtasklist,
     pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1805d2595;
  cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar3,STR_________2710de8);
  if (cVar9 == '\0') {
    if (((__this->fields).titleNumber != 0) && ((__this->fields).passVal <= (__this->fields).number)
       ) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          ((pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
           (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)))) ||
         (pSVar6 = (pPVar5->fields).unlabellist,
         pSVar6 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1805d2595;
      cVar9 = FUN_180002540(pSVar6,0xbbf);
      if (cVar9 != '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar7 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar7 == (PlayerDataSystem_o *)0x0)) ||
           (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0))
        goto LAB_1805d2595;
        if ((pPVar8->fields).renshijieCallHomePhone == false) {
          (pPVar8->fields).renshijieCallHomePhone = true;
          if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar12 = STR_Renshijie_26fbb60;
          if (DAT_1826c2f10 == '\0') {
            local_78 = (longlong *)0x0;
            uStack_70 = 0;
            uStack_68 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199c0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199c4 + DAT_1826bf490),
                          &local_78);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c2f10 = '\x01';
          }
          local_54 = 0;
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          local_30 = uVar12;
          lVar10 = System_Threading_Thread__get_CurrentThread(0);
          if (lVar10 != 0) {
            if (((*(longlong *)(lVar10 + 0x40) != 0) &&
                (plVar11 = *(longlong **)(*(longlong *)(lVar10 + 0x40) + 0x18),
                plVar11 != (longlong *)0x0)) ||
               (plVar11 = (longlong *)
                          System_Threading_SynchronizationContext__GetThreadLocalContext(0),
               plVar11 != (longlong *)0x0)) {
              (**(code **)(*plVar11 + 400))(plVar11,*(undefined8 *)(*plVar11 + 0x198));
            }
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_60 = 0;
            local_78._0_4_ = SUB84(plVar11,0);
            local_78._4_4_ = (undefined4)((ulonglong)plVar11 >> 0x20);
            local_50 = (undefined4)local_78;
            uStack_4c = local_78._4_4_;
            uStack_48 = 0;
            uStack_44 = 0;
            local_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            local_58 = 0xffffffff;
            local_78 = plVar11;
            FUN_180c1e310(&local_78,&local_58,
                          Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogHelp_<ShowNpcDialog>d__6>__
                         );
            return;
          }
          goto LAB_1805d2595;
        }
      }
    }
    if (((__this->fields).isXR == false) && ((__this->fields).passVal <= (__this->fields).number)) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (objs != (System_Object_array *)0x0) {
          if ((STR_1_27046d0 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR_1_27046d0,(((objs->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)objs->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          objs->m_Items[0] = STR_1_27046d0;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            panelName = 0x6b;
            goto LAB_1805d252c;
          }
        }
      }
    }
    else {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          panelName = 7;
          goto LAB_1805d252c;
        }
      }
    }
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        panelName = 0x18;
LAB_1805d252c:
        FrameWork_UIManager__ShowPanel(__this_00,panelName,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1805d2595:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$SettlementAnimatorEnd @ 1805d25b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__SettlementAnimatorEnd
               (RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ad1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad1 = '\x01';
  }
  pUVar1 = (__this->fields).RTendAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).RTendAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,DAT_182366b58,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$ShowEndAnimator @ 1805d26b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__ShowEndAnimator(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b1e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d61c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b1e = '\x01';
  }
  pUVar1 = (__this->fields).RTendAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar2 = (__this->fields).SettlementBtn;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
      pUVar2 = (__this->fields).SettlementBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar3 = (pUVar2->fields).m_OnClick;
        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar4 = Method_RecruitmentTestUIPanel_GameOver__;
        *(undefined8 *)(lVar6 + 0x10) = *Method_RecruitmentTestUIPanel_GameOver__;
        *(undefined8 **)(lVar6 + 0x28) = puVar4;
        *(RecruitmentTestUIPanel_o **)(lVar6 + 0x20) = __this;
        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
          pUVar2 = (__this->fields).SettlementBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdea0 = pcVar5;
            }
                    /* WARNING: Could not recover jumptable at 0x0001805d2807. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826cdea0)(pUVar2,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$PasstheExaminationResult @ 1805d2840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel__PasstheExaminationResult
               (RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  CourseData_o *pCVar7;
  float value;
  
  if (DAT_1826c3ad8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d604 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad8 = '\x01';
  }
  value = DAT_182365f50;
  iVar1 = (__this->fields).titleNumber;
  if (iVar1 == 1) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      FrameWork_RankLabelManager__SetTargetValue(pFVar4,0xf5,DAT_182365f50,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pFVar4 = (pFVar3->fields).GetRankLabelSystem,
            pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
        FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xf7,value,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
        {
          PlayerDataSystem__SetAchivemntTargetAddValue(pPVar5,7,value,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
             && ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                 (pCVar7 = (pPVar6->fields).courseData, pCVar7 != (CourseData_o *)0x0)))) {
            CourseData__set_delivercertificate(pCVar7,1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else if (iVar1 == 2) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      FrameWork_RankLabelManager__SetTargetValue(pFVar4,0xf5,DAT_182365f50,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pFVar4 = (pFVar3->fields).GetRankLabelSystem,
            pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
        FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xf7,value,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
        {
          PlayerDataSystem__SetAchivemntTargetAddValue(pPVar5,7,value,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && ((pPVar5 = (pFVar3->fields).GetPlayerDataSystem,
                     pPVar5 != (PlayerDataSystem_o *)0x0 &&
                     ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                      (pCVar7 = (pPVar6->fields).courseData, pCVar7 != (CourseData_o *)0x0)))))) {
            CourseData__set_AutoRepairmancertificate(pCVar7,1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else if (iVar1 == 3) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      FrameWork_RankLabelManager__SetTargetValue(pFVar4,0xf5,DAT_182365f50,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pFVar4 = (pFVar3->fields).GetRankLabelSystem,
            pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
        FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xf7,value,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
        {
          PlayerDataSystem__SetAchivemntTargetAddValue(pPVar5,7,value,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
             && ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                 (pCVar7 = (pPVar6->fields).courseData, pCVar7 != (CourseData_o *)0x0)))) {
            CourseData__set_electricWeldercertificate(pCVar7,1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 4) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      FrameWork_RankLabelManager__SetTargetValue(pFVar4,0xf5,DAT_182365f50,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pFVar4 = (pFVar3->fields).GetRankLabelSystem,
            pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
        FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xf7,value,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
        {
          PlayerDataSystem__SetAchivemntTargetAddValue(pPVar5,7,value,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && ((pPVar5 = (pFVar3->fields).GetPlayerDataSystem,
                     pPVar5 != (PlayerDataSystem_o *)0x0 &&
                     ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                      (pCVar7 = (pPVar6->fields).courseData, pCVar7 != (CourseData_o *)0x0)))))) {
            CourseData__set_cookcertificate(pCVar7,1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitmentTestUIPanel$$.ctor @ 1805d2e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitmentTestUIPanel___ctor(RecruitmentTestUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).jiangjin = 500;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


