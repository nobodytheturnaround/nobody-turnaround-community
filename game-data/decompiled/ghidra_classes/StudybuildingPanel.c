// ==== StudybuildingPanel$$get_CurTimeSelect @ 180476cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StudybuildingPanel__get_CurTimeSelect(StudybuildingPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._curtimeSelect;
}


// ==== StudybuildingPanel$$set_CurTimeSelect @ 180476cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__set_CurTimeSelect
               (StudybuildingPanel_o *__this,int32_t value,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  PlayerConf_o *pPVar7;
  UnityEngine_UI_Text_o *pUVar8;
  char cVar9;
  int32_t iVar10;
  int iVar11;
  System_ValueTuple_EmotionState__int__o SVar12;
  undefined8 uVar13;
  FrameWork_DataManager_o *__this_00;
  float fVar14;
  float fVar15;
  
  if (DAT_1826c3374 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a30 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3374 = '\x01';
  }
  (__this->fields)._curtimeSelect = value;
  iVar11 = (__this->fields).maxtimeLevel;
  if (iVar11 < value) {
    (__this->fields)._curtimeSelect = 1;
  }
  else {
    if (value < 1) {
      value = iVar11;
    }
    (__this->fields)._curtimeSelect = value;
  }
  iVar11 = (__this->fields).selectattribute;
  if (iVar11 == 3) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1804770e3;
    __this_00 = (pFVar3->fields).m_DataManager;
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1804770e3;
    iVar10 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar4,(MethodInfo *)0x0);
LAB_180476ddd:
    if (__this_00 == (FrameWork_DataManager_o *)0x0) goto LAB_1804770e3;
    iVar10 = FrameWork_DataManager__GetExpGetCurLevel(__this_00,iVar10,(MethodInfo *)0x0);
    (__this->fields).estimateExp = iVar10;
  }
  else if (iVar11 == 5) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1804770e3;
    __this_00 = (pFVar3->fields).m_DataManager;
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1804770e3;
    iVar10 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
    goto LAB_180476ddd;
  }
  fVar15 = DAT_182365d78;
  iVar11 = (__this->fields)._curtimeSelect;
  if (iVar11 == 1) {
    (__this->fields).continuedTime = 1.0;
    iVar11 = (__this->fields).estimateExp;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar14 = (float)iVar11 * fVar15;
LAB_180476ee9:
    iVar10 = UnityEngine_Mathf__CeilToInt(fVar14,0);
    (__this->fields).estimateExp = iVar10;
  }
  else {
    if (iVar11 == 2) {
      (__this->fields).continuedTime = 2.0;
      iVar11 = (__this->fields).estimateExp;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar14 = (float)iVar11 * DAT_182365df8;
      goto LAB_180476ee9;
    }
    if (iVar11 == 3) {
      (__this->fields).continuedTime = 3.0;
      iVar11 = (__this->fields).estimateExp;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar14 = (float)iVar11 * DAT_182365eb0;
      goto LAB_180476ee9;
    }
    if (iVar11 == 4) {
      (__this->fields).continuedTime = 4.0;
    }
  }
  iVar11 = (__this->fields).estimateExp;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) goto LAB_1804770e3;
  iVar2 = (pPVar6->fields).clothesAddLabelId;
  if (iVar2 == 0xfa9) {
    fVar14 = (float)iVar11 * DAT_182366920;
LAB_180476f77:
    (__this->fields).estimateExp = iVar11 - (int)fVar14;
  }
  else if (iVar2 == 0xfaa) {
    fVar14 = (float)iVar11 * _DAT_182366930;
    goto LAB_180476f77;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar7 = (pFVar4->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
      ((pPVar7->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0))))
  goto LAB_1804770e3;
  cVar9 = FUN_180002540();
  if (cVar9 != '\0') {
    piVar1 = &(__this->fields).estimateExp;
    *piVar1 = *piVar1 + (int)((float)iVar11 * fVar15);
  }
  SVar12 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
  iVar11 = SVar12.fields.Item1;
  if (iVar11 == 0) {
    fVar15 = (float)(__this->fields).estimateExp * DAT_182365f94;
LAB_180477049:
    (__this->fields).estimateExp = (int)fVar15;
  }
  else {
    if (iVar11 == 1) {
      fVar15 = (float)(__this->fields).estimateExp * DAT_182365edc;
      goto LAB_180477049;
    }
    if (iVar11 == 2) {
      fVar15 = (float)(__this->fields).estimateExp * DAT_182365e74;
      goto LAB_180477049;
    }
  }
  pUVar8 = (__this->fields).timelongTxt;
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar13 = System_Number__FormatSingle();
  if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
              (pUVar8,uVar13,(pUVar8->klass->vtable)._75_set_text.method);
    pUVar8 = (__this->fields).estimeateExpTxt;
    iVar10 = (__this->fields).estimateExp;
    uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar13 = System_Number__FormatInt32(iVar10,0,uVar13,0);
    if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804770dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                (pUVar8,uVar13,(pUVar8->klass->vtable)._75_set_text.method);
      return;
    }
  }
LAB_1804770e3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StudybuildingPanel$$OnWillShowPanel @ 1804770f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__OnWillShowPanel(StudybuildingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined8 uStack_10;
  
  pUVar1 = (__this->fields).frameObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).ingObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar2 = (__this->fields).mask;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        local_18 = 0;
        uStack_10 = 0;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,&local_18,(pUVar2->klass->vtable)._23_set_color.method);
        (__this->fields).isStudy = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StudybuildingPanel$$HidePanel @ 1804771e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__HidePanel(StudybuildingPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3396 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x489f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x489fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3396 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isStudy = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x67,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StudybuildingPanel$$OnInit @ 180477350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__OnInit(StudybuildingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar2;
  undefined8 *puVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33cd = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if (((FrameWork_GameManager_TypeInfo->static_fields->Instance != (FrameWork_GameManager_o *)0x0)
      && (pUVar1 = (__this->fields).intelToggle, pUVar1 != (UnityEngine_UI_Toggle_o *)0x0)) &&
     (pUVar2 = (pUVar1->fields).onValueChanged, pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0
     )) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).intelToggle;
    if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
      pUVar2 = (pUVar1->fields).onValueChanged;
      lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
      puVar3 = Method_StudybuildingPanel_<OnInit>b__23_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_StudybuildingPanel_<OnInit>b__23_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar3;
      *(StudybuildingPanel_o **)(lVar6 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
        puVar3 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                   0xc0);
        uVar7 = (*(code *)*puVar3)(lVar6,puVar3);
        UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar7,0);
        pUVar1 = (__this->fields).mentalToggle;
        if ((pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).onValueChanged,
           pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).mentalToggle;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            pUVar2 = (pUVar1->fields).onValueChanged;
            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar3 = Method_StudybuildingPanel_<OnInit>b__23_1__;
            *(undefined8 *)(lVar6 + 0x10) = *Method_StudybuildingPanel_<OnInit>b__23_1__;
            *(undefined8 **)(lVar6 + 0x28) = puVar3;
            *(StudybuildingPanel_o **)(lVar6 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
              puVar3 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0)
              ;
              uVar7 = (*(code *)*puVar3)(lVar6,puVar3);
              UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar7,0);
              pUVar4 = (__this->fields).addBtn;
              if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar5 = (pUVar4->fields).m_OnClick,
                 pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                pUVar4 = (__this->fields).addBtn;
                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar5 = (pUVar4->fields).m_OnClick;
                  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar3 = Method_StudybuildingPanel_<OnInit>b__23_2__;
                  *(undefined8 *)(lVar6 + 0x10) = *Method_StudybuildingPanel_<OnInit>b__23_2__;
                  *(undefined8 **)(lVar6 + 0x28) = puVar3;
                  *(StudybuildingPanel_o **)(lVar6 + 0x20) = __this;
                  if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar6,0);
                    pUVar4 = (__this->fields).reduceBtn;
                    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar5 = (pUVar4->fields).m_OnClick,
                       pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                      pUVar4 = (__this->fields).reduceBtn;
                      if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar5 = (pUVar4->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar3 = Method_StudybuildingPanel_<OnInit>b__23_3__;
                        *(undefined8 *)(lVar6 + 0x10) = *Method_StudybuildingPanel_<OnInit>b__23_3__
                        ;
                        *(undefined8 **)(lVar6 + 0x28) = puVar3;
                        *(StudybuildingPanel_o **)(lVar6 + 0x20) = __this;
                        if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar6,0);
                          pUVar4 = (__this->fields).startBtn;
                          if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar5 = (pUVar4->fields).m_OnClick,
                             pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                            pUVar4 = (__this->fields).startBtn;
                            if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar5 = (pUVar4->fields).m_OnClick;
                              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar3 = Method_StudybuildingPanel_<OnInit>b__23_4__;
                              *(undefined8 *)(lVar6 + 0x10) =
                                   *Method_StudybuildingPanel_<OnInit>b__23_4__;
                              *(undefined8 **)(lVar6 + 0x28) = puVar3;
                              *(StudybuildingPanel_o **)(lVar6 + 0x20) = __this;
                              if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar6,0);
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


// ==== StudybuildingPanel$$ShowPanel @ 180477650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__ShowPanel
               (StudybuildingPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  undefined8 uVar13;
  undefined1 local_res20 [8];
  
  if (DAT_1826c3371 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3371 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_1804779ed;
  if ((pPVar4->fields).isStudy == false) {
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_MessageManager;
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res20[0] = 1;
      pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar8->m_Items[0] = pIVar9;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pSVar8,(MethodInfo *)0x0);
          pUVar5 = (__this->fields).intelToggle;
          if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
            UnityEngine_UI_Toggle__Set(pUVar5,1,1,0);
            pUVar5 = (__this->fields).intelToggle;
            if ((pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) &&
               (pUVar6 = (pUVar5->fields).onValueChanged,
               pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
              UnityEngine_Events_UnityEvent<bool>__Invoke
                        (pUVar6,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
              return;
            }
          }
        }
      }
    }
    goto LAB_1804779ed;
  }
  __this_01 = (pFVar1->fields).m_UIManager;
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_1804779ed;
  if ((STR_________________2721f68 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(STR_________________2721f68,(((pars->obj).klass)->_1).element_class),
     lVar10 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((int)pars->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pars->m_Items[0] = STR_________________2721f68;
  if ((__this_02 == (LanguageTools_o *)0x0) ||
     (pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
     pSVar8 == (System_Object_array *)0x0)) goto LAB_1804779ed;
  if ((pSVar11 != (System_String_o *)0x0) &&
     (lVar10 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((int)pSVar8->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
  if ((((StudybuildingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((StudybuildingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar12 = StudybuildingPanel_<>c_TypeInfo->static_fields->__9__24_0;
  if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((StudybuildingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((StudybuildingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppObject *)StudybuildingPanel_<>c_TypeInfo->static_fields->__9;
    pUVar12 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar7 = Method_StudybuildingPanel_<>c_<ShowPanel>b__24_0__;
    (pUVar12->fields).super.super.method_ptr = *Method_StudybuildingPanel_<>c_<ShowPanel>b__24_0__;
    (pUVar12->fields).super.super.method = (intptr_t)piVar7;
    (pUVar12->fields).super.super.m_target = pIVar9;
    StudybuildingPanel_<>c_TypeInfo->static_fields->__9__24_0 = pUVar12;
    if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180477999;
  }
  else {
LAB_180477999:
    lVar10 = FUN_18011e180(pUVar12,(((pSVar8->obj).klass)->_1).element_class);
    if (lVar10 == 0) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
  }
  if ((uint)pSVar8->max_length < 2) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pSVar8->m_Items[1] = (Il2CppObject *)pUVar12;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0x7d,true,pSVar8,(MethodInfo *)0x0);
    return;
  }
LAB_1804779ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StudybuildingPanel$$.ctor @ 180477a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel___ctor(StudybuildingPanel_o *__this,MethodInfo *method)

{
  (__this->fields).maxtimeLevel = 4;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== StudybuildingPanel$$<OnInit>b__23_0 @ 180477a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_0(StudybuildingPanel_o *__this,bool b,MethodInfo *method)

{
  if (b) {
    (__this->fields).selectattribute = 3;
    StudybuildingPanel__set_CurTimeSelect(__this,1,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== StudybuildingPanel$$<OnInit>b__23_1 @ 180477ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_1(StudybuildingPanel_o *__this,bool b,MethodInfo *method)

{
  if (b) {
    (__this->fields).selectattribute = 5;
    StudybuildingPanel__set_CurTimeSelect(__this,1,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== StudybuildingPanel$$<OnInit>b__23_2 @ 180477ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_2(StudybuildingPanel_o *__this,MethodInfo *method)

{
  StudybuildingPanel__set_CurTimeSelect
            (__this,(__this->fields)._curtimeSelect + 1,(MethodInfo *)0x0);
  return;
}


// ==== StudybuildingPanel$$<OnInit>b__23_3 @ 180477ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_3(StudybuildingPanel_o *__this,MethodInfo *method)

{
  StudybuildingPanel__set_CurTimeSelect
            (__this,(__this->fields)._curtimeSelect + -1,(MethodInfo *)0x0);
  return;
}


// ==== StudybuildingPanel$$<OnInit>b__23_4 @ 180477af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_4(StudybuildingPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar12 = (longlong *)0x0;
  if (DAT_1826c3393 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3393 = '\x01';
  }
  (__this->fields).isStudy = true;
  (*(__this->klass->vtable)._6_OnFrozen.methodPtr)(__this);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
         (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
        (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)))) {
      (pPVar4->fields).isStudy = true;
      pUVar5 = (__this->fields).frameObj;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(pUVar5,0);
        lVar8 = DG_Tweening_DOTweenModuleUI__DOFade
                          ((__this->fields).mask,DAT_182365f50,DAT_182365e44,0);
        if (((lVar8 == 0) || (*(char *)(lVar8 + 0xe8) == '\0')) ||
           (*(char *)(lVar8 + 0x100) != '\0')) {
          if (lVar8 == 0) goto LAB_180477ce5;
        }
        else {
          *(undefined1 *)(lVar8 + 0x9c) = 1;
        }
        uVar11 = *(undefined8 *)(lVar8 + 0x80);
        lVar9 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar6 = Method_StudybuildingPanel_<OnInit>b__23_5__;
        *(undefined8 *)(lVar9 + 0x10) = *Method_StudybuildingPanel_<OnInit>b__23_5__;
        *(undefined8 **)(lVar9 + 0x28) = puVar6;
        *(StudybuildingPanel_o **)(lVar9 + 0x20) = __this;
        plVar10 = (longlong *)System_Delegate__Combine(uVar11,lVar9,0);
        if (plVar10 != (longlong *)0x0) {
          if ((DG_Tweening_TweenCallback_c *)*plVar10 == DG_Tweening_TweenCallback_TypeInfo) {
            plVar12 = plVar10;
          }
          if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(plVar10);
          }
        }
        *(longlong **)(lVar8 + 0x80) = plVar12;
        return;
      }
    }
  }
LAB_180477ce5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StudybuildingPanel$$<OnInit>b__23_5 @ 180477d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_5(StudybuildingPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *__this_01;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_SceneManager_o *pFVar6;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar7;
  longlong lVar8;
  code *pcVar9;
  System_Object_array *pParam;
  Il2CppObject *pIVar10;
  UnityEngine_GameObject_o *pUVar11;
  System_Action_o *pCallback;
  undefined8 uVar12;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c338e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c338e = '\x01';
  }
  lVar8 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).mask,0,DAT_182365db4);
  if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) && (*(char *)(lVar8 + 0x100) == '\0')) {
    *(undefined1 *)(lVar8 + 0x9c) = 1;
  }
  pUVar11 = (__this->fields).ingObj;
  if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180478241;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(pUVar11,1);
  pUVar2 = (__this->fields).slider;
  if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180478241;
  UnityEngine_UI_Image__set_fillAmount(pUVar2,0,0);
  lVar8 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                    ((__this->fields).slider,DAT_182365f50,DAT_182366580);
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0xe8) == '\0') {
      if (lVar8 == 0) goto LAB_180477e65;
    }
    else {
      *(undefined4 *)(lVar8 + 0xb4) = 1;
      *(undefined8 *)(lVar8 + 0xb8) = 0;
    }
    if ((*(char *)(lVar8 + 0xe8) != '\0') && (*(char *)(lVar8 + 0x100) == '\0')) {
      *(undefined1 *)(lVar8 + 0x9c) = 1;
    }
  }
LAB_180477e65:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 0;
    pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar10 != (Il2CppObject *)0x0) {
        lVar8 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class);
        if (lVar8 == 0) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pParam->m_Items[0] = pIVar10;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar3->fields).m_PlayerManager,
           __this_01 != (FrameWork_PlayerManager_o *)0x0)) {
          FrameWork_PlayerManager__SetDisAble(__this_01,false,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0
              && (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)))) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar8 = (*DAT_1826cda70)(pUVar5);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(lVar8,0);
              iVar1 = (__this->fields).selectattribute;
              if (iVar1 == 3) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar6 = (pFVar3->fields).m_SceneManager,
                    pFVar6 == (FrameWork_SceneManager_o *)0x0)) ||
                   (pUVar11 = (pFVar6->fields).currentScene,
                   pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180478241;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cbf40 = pcVar9;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar11);
                if (lVar8 == 0) goto LAB_180478241;
                lVar8 = UnityEngine_Transform__Find(lVar8,STR_read_book_Man09_study01_27220d8,0);
                if (lVar8 == 0) goto LAB_180478241;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cda70 = pcVar9;
                }
                pUVar11 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar8);
                (__this->fields).ShowAnimObj = pUVar11;
                if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180478241;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826ccce0 = pcVar9;
                }
                (*DAT_1826ccce0)(pUVar11,1);
              }
              else if (iVar1 == 5) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar6 = (pFVar3->fields).m_SceneManager,
                    pFVar6 == (FrameWork_SceneManager_o *)0x0)) ||
                   (pUVar11 = (pFVar6->fields).currentScene,
                   pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180478241;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cbf40 = pcVar9;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar11);
                if (lVar8 == 0) goto LAB_180478241;
                lVar8 = UnityEngine_Transform__Find(lVar8,STR_read_book_Man09_study02_2721ee0,0);
                if (lVar8 == 0) goto LAB_180478241;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cda70 = pcVar9;
                }
                pUVar11 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar8);
                (__this->fields).ShowAnimObj = pUVar11;
                if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180478241;
                UnityEngine_GameObject__SetActive(pUVar11,1,0);
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar3->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar7 = Method_StudybuildingPanel_<OnInit>b__23_6__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_StudybuildingPanel_<OnInit>b__23_6__;
                (pCallback->fields).super.super.method = (intptr_t)piVar7;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_02,DAT_182366580,pCallback,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180478241:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StudybuildingPanel$$<OnInit>b__23_6 @ 180478310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_6(StudybuildingPanel_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar6 = (longlong *)0x0;
  if (DAT_1826c339d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c339d = '\x01';
  }
  lVar3 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).mask,DAT_182365f50,DAT_182365e44,0);
  if (((lVar3 == 0) || (*(char *)(lVar3 + 0xe8) == '\0')) || (*(char *)(lVar3 + 0x100) != '\0')) {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    *(undefined1 *)(lVar3 + 0x9c) = 1;
  }
  uVar1 = *(undefined8 *)(lVar3 + 0x80);
  lVar4 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar2 = Method_StudybuildingPanel_<OnInit>b__23_7__;
  *(undefined8 *)(lVar4 + 0x10) = *Method_StudybuildingPanel_<OnInit>b__23_7__;
  *(undefined8 **)(lVar4 + 0x28) = puVar2;
  *(StudybuildingPanel_o **)(lVar4 + 0x20) = __this;
  plVar5 = (longlong *)System_Delegate__Combine(uVar1,lVar4,0);
  if (plVar5 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar5 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar6 = plVar5;
    }
    if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar5);
    }
  }
  *(longlong **)(lVar3 + 0x80) = plVar6;
  return;
}


// ==== StudybuildingPanel$$<OnInit>b__23_7 @ 180478440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel__<OnInit>b__23_7(StudybuildingPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_SceneManager_o *__this_00;
  PlayerMoveController_o *__this_01;
  FrameWork_UIManager_o *pFVar7;
  FrameWork_MessageManager_o *__this_02;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  TransitionPanel_o *pTVar13;
  longlong *plVar14;
  LanguageTools_o *pLVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined8 uVar19;
  int local_res8 [2];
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
  
  if (DAT_1826c33d4 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48a2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d4 = '\x01';
  }
  pUVar2 = (__this->fields).ShowAnimObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pUVar2,0);
  if (cVar8 != '\0') {
    pUVar2 = (__this->fields).ShowAnimObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180478bad;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(pUVar2,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
     (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(pUVar5);
    if (lVar10 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar10,1);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar6 = (pFVar3->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) {
        FrameWork_PlayerManager__SetDisAble(pFVar6,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_SceneManager,
           __this_00 != (FrameWork_SceneManager_o *)0x0)) {
          FrameWork_SceneManager__CheckStallTrigger(__this_00,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar6 = (pFVar3->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0
              )) && (__this_01 = (pFVar6->fields).PlayerMove,
                    __this_01 != (PlayerMoveController_o *)0x0)) {
            PlayerMoveController__SetPlayState
                      (__this_01,(pFVar6->fields)._curState,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar7 = (pFVar3->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0)) {
              FrameWork_UIManager__ExitPanel(pFVar7,0x67,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar3->fields).m_MessageManager;
                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res8[0] = (int)((__this->fields).continuedTime * DAT_1823666b0);
                pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if (pSVar11 != (System_Object_array *)0x0) {
                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  if ((int)pSVar11->max_length == 0) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  pSVar11->m_Items[0] = pIVar12;
                  if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_02,0xbbd,pSVar11,(MethodInfo *)0x0);
                    iVar1 = (__this->fields).selectattribute;
                    if (iVar1 == 3) {
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar6 = (pFVar3->fields).m_PlayerManager,
                         pFVar6 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180478bad;
                      FrameWork_PlayerManager__ModifyPlayerAttribute
                                (pFVar6,3,(__this->fields).estimateExp,(MethodInfo *)0x0);
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar7 = (pFVar3->fields).m_UIManager,
                         pFVar7 == (FrameWork_UIManager_o *)0x0)) goto LAB_180478bad;
                      pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                          (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__
                                          );
                      plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar11 == (System_Object_array *)0x0) goto LAB_180478bad;
                      if ((STR______26dbb80 != (Il2CppObject *)0x0) &&
                         (lVar10 = FUN_18011e180(STR______26dbb80,
                                                 (((pSVar11->obj).klass)->_1).element_class),
                         lVar10 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)pSVar11->max_length == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      pSVar11->m_Items[0] = STR______26dbb80;
                      if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180478bad;
                      pSVar16 = LanguageTools__GetLanguage(pLVar15,pSVar11,(MethodInfo *)0x0);
                      local_res8[0] = (__this->fields).estimateExp;
                      uVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar19 = STR__0____1__2722080;
                      local_58 = 0;
                      uStack_50 = 0;
                      local_48 = 0;
                      uStack_40 = 0;
                      FUN_181694f60(&local_58,pSVar16,uVar17);
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      local_28 = (undefined4)local_48;
                      uStack_24 = local_48._4_4_;
                      uStack_20 = (undefined4)uStack_40;
                      uStack_1c = uStack_40._4_4_;
                      lVar10 = System_String__FormatHelper(0,uVar19,&local_38,0);
                      if (plVar14 == (longlong *)0x0) goto LAB_180478bad;
                      if ((lVar10 != 0) &&
                         (lVar18 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar14 + 0x40)),
                         lVar18 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)plVar14[3] == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      plVar14[4] = lVar10;
                      local_res8[0] = 1;
                      lVar10 = FUN_18011de60(int_TypeInfo,local_res8);
                      if ((lVar10 != 0) &&
                         (lVar18 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar14 + 0x40)),
                         lVar18 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if (*(uint *)(plVar14 + 3) < 2) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                    }
                    else {
                      if (iVar1 != 5) {
                        return;
                      }
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar6 = (pFVar3->fields).m_PlayerManager,
                         pFVar6 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180478bad;
                      FrameWork_PlayerManager__ModifyPlayerAttribute
                                (pFVar6,5,(__this->fields).estimateExp,(MethodInfo *)0x0);
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar7 = (pFVar3->fields).m_UIManager,
                         pFVar7 == (FrameWork_UIManager_o *)0x0)) goto LAB_180478bad;
                      pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                          (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__
                                          );
                      plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar11 == (System_Object_array *)0x0) goto LAB_180478bad;
                      if ((STR______26dc5b0 != (Il2CppObject *)0x0) &&
                         (lVar10 = FUN_18011e180(STR______26dc5b0,
                                                 (((pSVar11->obj).klass)->_1).element_class),
                         lVar10 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)pSVar11->max_length == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      pSVar11->m_Items[0] = STR______26dc5b0;
                      if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_180478bad;
                      pSVar16 = LanguageTools__GetLanguage(pLVar15,pSVar11,(MethodInfo *)0x0);
                      local_res8[0] = (__this->fields).estimateExp;
                      uVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar19 = STR__0____1__2722080;
                      local_58 = 0;
                      uStack_50 = 0;
                      local_48 = 0;
                      uStack_40 = 0;
                      FUN_181694f60(&local_58,pSVar16,uVar17);
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      local_28 = (undefined4)local_48;
                      uStack_24 = local_48._4_4_;
                      uStack_20 = (undefined4)uStack_40;
                      uStack_1c = uStack_40._4_4_;
                      lVar10 = System_String__FormatHelper(0,uVar19,&local_38,0);
                      if (plVar14 == (longlong *)0x0) goto LAB_180478bad;
                      if ((lVar10 != 0) &&
                         (lVar18 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar14 + 0x40)),
                         lVar18 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)plVar14[3] == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      plVar14[4] = lVar10;
                      local_res8[0] = 1;
                      lVar10 = FUN_18011de60(int_TypeInfo,local_res8);
                      if ((lVar10 != 0) &&
                         (lVar18 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar14 + 0x40)),
                         lVar18 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if (*(uint *)(plVar14 + 3) < 2) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                    }
                    plVar14[5] = lVar10;
                    if (pTVar13 != (TransitionPanel_o *)0x0) {
                      (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar13,plVar14,(pTVar13->klass->vtable)._10_ShowPanel.method);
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
LAB_180478bad:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StudybuildingPanel.<>c$$.cctor @ 180478cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel_<>c___cctor(MethodInfo *method)

{
  StudybuildingPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33a8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a8 = '\x01';
  }
  pSVar1 = (StudybuildingPanel___c_o *)FUN_18011e230(StudybuildingPanel_<>c_TypeInfo);
  StudybuildingPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== StudybuildingPanel.<>c$$<ShowPanel>b__24_0 @ 180478d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StudybuildingPanel_<>c__<ShowPanel>b__24_0(StudybuildingPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c33dd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5110c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33dd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x67,(MethodInfo *)0x0);
  return;
}


