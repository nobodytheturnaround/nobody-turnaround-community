// ==== BodybuildingPanel$$set_CurTimeSelect @ 1806ebfe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel__set_CurTimeSelect
               (BodybuildingPanel_o *__this,int32_t value,MethodInfo *method)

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
  
  if (DAT_1826c41d3 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xceb8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d3 = '\x01';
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
  if (iVar11 == 6) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1806ec403;
    __this_00 = (pFVar3->fields).m_DataManager;
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806ec403;
    iVar10 = FrameWork_PlayerManager__get_agilityLevel(pFVar4,(MethodInfo *)0x0);
LAB_1806ec0fd:
    if (__this_00 == (FrameWork_DataManager_o *)0x0) goto LAB_1806ec403;
    iVar10 = FrameWork_DataManager__GetExpGetCurLevel(__this_00,iVar10,(MethodInfo *)0x0);
    (__this->fields).estimateExp = iVar10;
  }
  else if (iVar11 == 4) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1806ec403;
    __this_00 = (pFVar3->fields).m_DataManager;
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806ec403;
    iVar10 = FrameWork_PlayerManager__get_physiqueLevel(pFVar4,(MethodInfo *)0x0);
    goto LAB_1806ec0fd;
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
LAB_1806ec209:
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
      goto LAB_1806ec209;
    }
    if (iVar11 == 3) {
      (__this->fields).continuedTime = 3.0;
      iVar11 = (__this->fields).estimateExp;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar14 = (float)iVar11 * DAT_182365eb0;
      goto LAB_1806ec209;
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
     (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) goto LAB_1806ec403;
  iVar2 = (pPVar6->fields).clothesAddLabelId;
  if (iVar2 == 0xfa5) {
    fVar14 = (float)iVar11 * DAT_182366920;
LAB_1806ec297:
    (__this->fields).estimateExp = iVar11 - (int)fVar14;
  }
  else if (iVar2 == 0xfa8) {
    fVar14 = (float)iVar11 * _DAT_182366930;
    goto LAB_1806ec297;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar7 = (pFVar4->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
      ((pPVar7->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0))))
  goto LAB_1806ec403;
  cVar9 = FUN_180002540();
  if (cVar9 != '\0') {
    piVar1 = &(__this->fields).estimateExp;
    *piVar1 = *piVar1 + (int)((float)iVar11 * fVar15);
  }
  SVar12 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
  iVar11 = SVar12.fields.Item1;
  if (iVar11 == 0) {
    fVar15 = (float)(__this->fields).estimateExp * DAT_182365f94;
LAB_1806ec369:
    (__this->fields).estimateExp = (int)fVar15;
  }
  else {
    if (iVar11 == 1) {
      fVar15 = (float)(__this->fields).estimateExp * DAT_182365edc;
      goto LAB_1806ec369;
    }
    if (iVar11 == 2) {
      fVar15 = (float)(__this->fields).estimateExp * DAT_182365e74;
      goto LAB_1806ec369;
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
                    /* WARNING: Could not recover jumptable at 0x0001806ec3fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                (pUVar8,uVar13,(pUVar8->klass->vtable)._75_set_text.method);
      return;
    }
  }
LAB_1806ec403:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel$$OnWillShowPanel @ 1806ec410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel__OnWillShowPanel(BodybuildingPanel_o *__this,MethodInfo *method)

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
        (__this->fields).isBody = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel$$HidePanel @ 1806ec500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel__HidePanel(BodybuildingPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4174 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcea0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4174 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isBody = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 0;
    pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar4 != (Il2CppObject *)0x0) {
        lVar5 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pParam->m_Items[0] = pIVar4;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0))
           && (pUVar3 = (pFVar2->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar3);
          if (lVar5 != 0) {
            lVar5 = UnityEngine_Transform__Find(lVar5,STR_Park_Park_Fitness_Walking_machine_26d97e8)
            ;
            if (lVar5 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar5 = (*DAT_1826cda70)(lVar5);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar5,1);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar2 = (pFVar1->fields).m_SceneManager,
                    pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
                   (pUVar3 = (pFVar2->fields).currentScene,
                   pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cbf40 = pcVar6;
                  }
                  lVar5 = (*DAT_1826cbf40)(pUVar3);
                  if (lVar5 != 0) {
                    lVar5 = UnityEngine_Transform__Find
                                      (lVar5,STR_Park_Park_Fitness_Waist_twisting_mac_26d8c38);
                    if (lVar5 != 0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar6 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cda70 = pcVar6;
                      }
                      lVar5 = (*DAT_1826cda70)(lVar5);
                      if (lVar5 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826ccce0 = pcVar6;
                        }
                        (*DAT_1826ccce0)(lVar5,1);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_01 = (pFVar1->fields).m_UIManager,
                           __this_01 != (FrameWork_UIManager_o *)0x0)) {
                          FrameWork_UIManager__UnloadPanel(__this_01,99,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel$$OnInit @ 1806ec8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel__OnInit(BodybuildingPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar3;
  undefined8 *puVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41f1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcea8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xceac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f1 = '\x01';
  }
  lVar7 = FUN_18011e230(BodybuildingPanel_<>c__DisplayClass23_0_TypeInfo);
  if (lVar7 != 0) {
    *(BodybuildingPanel_o **)(lVar7 + 0x18) = __this;
    FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      *(FrameWork_PlayerManager_o **)(lVar7 + 0x10) = (pFVar1->fields).m_PlayerManager;
      pUVar2 = (__this->fields).phyToggle;
      if ((pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).onValueChanged,
         pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pUVar2 = (__this->fields).phyToggle;
        if (pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) {
          pUVar3 = (pUVar2->fields).onValueChanged;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
          puVar4 = Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__0__;
          *(undefined8 *)(lVar8 + 0x10) =
               *Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar4;
          *(longlong *)(lVar8 + 0x20) = lVar7;
          if (pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
            puVar4 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar9 = (*(code *)*puVar4)(lVar8,puVar4);
            UnityEngine_Events_UnityEventBase__AddCall(pUVar3,uVar9,0);
            pUVar2 = (__this->fields).agilToggle;
            if ((pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) &&
               (pUVar3 = (pUVar2->fields).onValueChanged,
               pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
              pUVar2 = (__this->fields).agilToggle;
              if (pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) {
                pUVar3 = (pUVar2->fields).onValueChanged;
                lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                puVar4 = Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__1__;
                *(undefined8 *)(lVar8 + 0x10) =
                     *Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__1__;
                *(undefined8 **)(lVar8 + 0x28) = puVar4;
                *(longlong *)(lVar8 + 0x20) = lVar7;
                if (pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                  puVar4 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                             0xc0);
                  uVar9 = (*(code *)*puVar4)(lVar8,puVar4);
                  UnityEngine_Events_UnityEventBase__AddCall(pUVar3,uVar9,0);
                  pUVar5 = (__this->fields).addBtn;
                  if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar6 = (pUVar5->fields).m_OnClick,
                     pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                    pUVar5 = (__this->fields).addBtn;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar6 = (pUVar5->fields).m_OnClick;
                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar4 = Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__2__;
                      *(undefined8 *)(lVar8 + 0x10) =
                           *Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__2__;
                      *(undefined8 **)(lVar8 + 0x28) = puVar4;
                      *(longlong *)(lVar8 + 0x20) = lVar7;
                      if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar8,0);
                        pUVar5 = (__this->fields).reduceBtn;
                        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar6 = (pUVar5->fields).m_OnClick,
                           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                          pUVar5 = (__this->fields).reduceBtn;
                          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar6 = (pUVar5->fields).m_OnClick;
                            lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar4 = Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__3__;
                            *(undefined8 *)(lVar8 + 0x10) =
                                 *Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__3__;
                            *(undefined8 **)(lVar8 + 0x28) = puVar4;
                            *(longlong *)(lVar8 + 0x20) = lVar7;
                            if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar8,0);
                              pUVar5 = (__this->fields).startBtn;
                              if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar6 = (pUVar5->fields).m_OnClick,
                                 pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                                pUVar5 = (__this->fields).startBtn;
                                if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar6 = (pUVar5->fields).m_OnClick;
                                  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar4 = 
                                  Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__4__;
                                  *(undefined8 *)(lVar8 + 0x10) =
                                       *
                                       Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__4__
                                  ;
                                  *(undefined8 **)(lVar8 + 0x28) = puVar4;
                                  *(longlong *)(lVar8 + 0x20) = lVar7;
                                  if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar8,0);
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


// ==== BodybuildingPanel$$ShowPanel @ 1806ecc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel__ShowPanel
               (BodybuildingPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  intptr_t *piVar7;
  bool bVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  System_Object_array *pSVar12;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  UnityEngine_Events_UnityAction_o *pUVar15;
  undefined8 uVar16;
  uint16_t *puVar17;
  int iVar18;
  FrameWork_UIManager_o *__this_01;
  uint16_t *puVar19;
  longlong lVar20;
  undefined1 local_res20 [8];
  
  if (DAT_1826c417d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xceb0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xceb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c417d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_1806ed387;
  if ((pPVar4->fields).isBodyBuild == false) {
    pSVar11 = string_TypeInfo->static_fields->Empty;
    bVar8 = FrameWork_PlayerManager__isPlayerState(pFVar2,0xd,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar11 = STR____2704088;
    }
    else {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_1806ed387;
      bVar8 = FrameWork_PlayerManager__isPlayerState(pFVar2,10,(MethodInfo *)0x0);
      if (bVar8) {
        pSVar11 = STR____2705300;
      }
      else {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_1806ed387;
        bVar8 = FrameWork_PlayerManager__isPlayerState(pFVar2,0xe,(MethodInfo *)0x0);
        if (bVar8) {
          pSVar11 = STR____27058d0;
        }
      }
    }
    pSVar13 = string_TypeInfo->static_fields->Empty;
    if (pSVar11 == pSVar13) {
LAB_1806ed095:
      FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res20[0] = 1;
        pIVar14 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (lVar20 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
             lVar20 == 0)) {
            uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pSVar10->m_Items[0] = pIVar14;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0x138b,pSVar10,(MethodInfo *)0x0);
            pUVar5 = (__this->fields).phyToggle;
            if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
              UnityEngine_UI_Toggle__Set(pUVar5,1,1,0);
              pUVar5 = (__this->fields).phyToggle;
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
      goto LAB_1806ed387;
    }
    if (((pSVar11 != (System_String_o *)0x0) && (pSVar13 != (System_String_o *)0x0)) &&
       (iVar18 = (pSVar11->fields).m_stringLength, iVar18 == (pSVar13->fields).m_stringLength)) {
      puVar17 = &(pSVar11->fields).m_firstChar;
      puVar19 = &(pSVar13->fields).m_firstChar;
      for (; 0xb < iVar18; iVar18 = iVar18 + -0xc) {
        if (((*(longlong *)puVar17 != *(longlong *)puVar19) ||
            (*(longlong *)(puVar17 + 4) != *(longlong *)(puVar19 + 4))) ||
           (*(longlong *)(puVar17 + 8) != *(longlong *)(puVar19 + 8))) {
          bVar8 = false;
          goto LAB_1806ece48;
        }
        puVar17 = puVar17 + 0xc;
        puVar19 = puVar19 + 0xc;
      }
      if (0 < iVar18) {
        lVar20 = (longlong)puVar19 - (longlong)puVar17;
        do {
          if (*(int *)puVar17 != *(int *)(lVar20 + (longlong)puVar17)) break;
          puVar17 = puVar17 + 2;
          iVar18 = iVar18 + -2;
        } while (0 < iVar18);
      }
      bVar8 = iVar18 < 1;
LAB_1806ece48:
      if (bVar8) goto LAB_1806ed095;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_1806ed387;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar20 = FUN_18011e180(pSVar11,(((pSVar10->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar10->m_Items[0] = (Il2CppObject *)pSVar11;
    if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_1806ed387;
    pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1806ed387;
    __this_01 = (pFVar1->fields).m_UIManager;
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_1806ed387;
    if ((STR___________26f1118 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(STR___________26f1118,(((pSVar12->obj).klass)->_1).element_class),
       lVar20 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar12->m_Items[0] = STR___________26f1118;
    if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_1806ed387;
    pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar12,(MethodInfo *)0x0);
    pIVar14 = (Il2CppObject *)System_String__Concat(pSVar11,STR___27062f0,pSVar13,0);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_1806ed387;
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar10->m_Items[0] = pIVar14;
    if ((((BodybuildingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((BodybuildingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar15 = BodybuildingPanel_<>c_TypeInfo->static_fields->__9__24_1;
    if (pUVar15 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((BodybuildingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((BodybuildingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar14 = (Il2CppObject *)BodybuildingPanel_<>c_TypeInfo->static_fields->__9;
      pUVar15 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_BodybuildingPanel_<>c_<ShowPanel>b__24_1__;
      (pUVar15->fields).super.super.method_ptr = *Method_BodybuildingPanel_<>c_<ShowPanel>b__24_1__;
      (pUVar15->fields).super.super.method = (intptr_t)piVar7;
      (pUVar15->fields).super.super.m_target = pIVar14;
      BodybuildingPanel_<>c_TypeInfo->static_fields->__9__24_1 = pUVar15;
      if (pUVar15 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1806ed067;
    }
    else {
LAB_1806ed067:
      lVar20 = FUN_18011e180(pUVar15,(((pSVar10->obj).klass)->_1).element_class);
      if (lVar20 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)pSVar10->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
  }
  else {
    __this_01 = (pFVar1->fields).m_UIManager;
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_1806ed387;
    if ((STR_________________26d9010 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(STR_________________26d9010,
                               (((pSVar12->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar12->m_Items[0] = STR_________________26d9010;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar12,(MethodInfo *)0x0),
       pSVar10 == (System_Object_array *)0x0)) goto LAB_1806ed387;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar20 = FUN_18011e180(pSVar11,(((pSVar10->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar10->m_Items[0] = (Il2CppObject *)pSVar11;
    if ((((BodybuildingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((BodybuildingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar15 = BodybuildingPanel_<>c_TypeInfo->static_fields->__9__24_0;
    if (pUVar15 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((BodybuildingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((BodybuildingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar14 = (Il2CppObject *)BodybuildingPanel_<>c_TypeInfo->static_fields->__9;
      pUVar15 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_BodybuildingPanel_<>c_<ShowPanel>b__24_0__;
      (pUVar15->fields).super.super.method_ptr = *Method_BodybuildingPanel_<>c_<ShowPanel>b__24_0__;
      (pUVar15->fields).super.super.method = (intptr_t)piVar7;
      (pUVar15->fields).super.super.m_target = pIVar14;
      BodybuildingPanel_<>c_TypeInfo->static_fields->__9__24_0 = pUVar15;
      if (pUVar15 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1806ed323;
    }
    else {
LAB_1806ed323:
      lVar20 = FUN_18011e180(pUVar15,(((pSVar10->obj).klass)->_1).element_class);
      if (lVar20 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)pSVar10->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
  }
  pSVar10->m_Items[1] = (Il2CppObject *)pUVar15;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0x7d,true,pSVar10,(MethodInfo *)0x0);
    return;
  }
LAB_1806ed387:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel.<>c$$.cctor @ 1806ed470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c___cctor(MethodInfo *method)

{
  BodybuildingPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5343c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e5 = '\x01';
  }
  pBVar1 = (BodybuildingPanel___c_o *)FUN_18011e230(BodybuildingPanel_<>c_TypeInfo);
  BodybuildingPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BodybuildingPanel.<>c$$<ShowPanel>b__24_0 @ 1806ed4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__<ShowPanel>b__24_0(BodybuildingPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c41d5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51104 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,99,(MethodInfo *)0x0);
  return;
}


// ==== BodybuildingPanel.<>c$$<ShowPanel>b__24_1 @ 1806ed590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__<ShowPanel>b__24_1(BodybuildingPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c41c5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51114 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,99,(MethodInfo *)0x0);
  return;
}


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__0 @ 1806ed630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__0
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_PlayerManager_o *__this_00;
  BodybuildingPanel_o *pBVar1;
  
  if (!b) {
    return;
  }
  __this_00 = (__this->fields).p;
  if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
    FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
    pBVar1 = (__this->fields).__4__this;
    if (pBVar1 != (BodybuildingPanel_o *)0x0) {
      (pBVar1->fields).selectattribute = 4;
      pBVar1 = (__this->fields).__4__this;
      if (pBVar1 != (BodybuildingPanel_o *)0x0) {
        BodybuildingPanel__set_CurTimeSelect(pBVar1,1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__1 @ 1806ed680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__1
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_PlayerManager_o *__this_00;
  BodybuildingPanel_o *pBVar1;
  
  if (!b) {
    return;
  }
  __this_00 = (__this->fields).p;
  if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
    FrameWork_PlayerManager__get_agilityLevel(__this_00,(MethodInfo *)0x0);
    pBVar1 = (__this->fields).__4__this;
    if (pBVar1 != (BodybuildingPanel_o *)0x0) {
      (pBVar1->fields).selectattribute = 6;
      pBVar1 = (__this->fields).__4__this;
      if (pBVar1 != (BodybuildingPanel_o *)0x0) {
        BodybuildingPanel__set_CurTimeSelect(pBVar1,1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__2 @ 1806ed6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__2
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  BodybuildingPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (BodybuildingPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BodybuildingPanel__set_CurTimeSelect
            (__this_00,(__this_00->fields)._curtimeSelect + 1,(MethodInfo *)0x0);
  return;
}


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__3 @ 1806ed700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__3
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  BodybuildingPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (BodybuildingPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BodybuildingPanel__set_CurTimeSelect
            (__this_00,(__this_00->fields)._curtimeSelect + -1,(MethodInfo *)0x0);
  return;
}


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__4 @ 1806ed730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__4
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  BodybuildingPanel_o *pBVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  UnityEngine_GameObject_o *pUVar6;
  intptr_t *piVar7;
  code *pcVar8;
  longlong lVar9;
  DG_Tweening_TweenCallback_o *pDVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong *plVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar13 = (longlong *)0x0;
  if (DAT_1826c41ea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ea = '\x01';
  }
  pBVar1 = (__this->fields).__4__this;
  if (pBVar1 != (BodybuildingPanel_o *)0x0) {
    (*(pBVar1->klass->vtable)._6_OnFrozen.methodPtr)();
    pBVar1 = (__this->fields).__4__this;
    if (pBVar1 != (BodybuildingPanel_o *)0x0) {
      (pBVar1->fields).isBody = true;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)
         ) {
        FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
             && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)
             ) && (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)))) {
          (pPVar5->fields).isBodyBuild = true;
          pBVar1 = (__this->fields).__4__this;
          if ((pBVar1 != (BodybuildingPanel_o *)0x0) &&
             (pUVar6 = (pBVar1->fields).frameObj, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ccce0 = pcVar8;
            }
            (*DAT_1826ccce0)(pUVar6,0);
            pBVar1 = (__this->fields).__4__this;
            if (pBVar1 != (BodybuildingPanel_o *)0x0) {
              lVar9 = DG_Tweening_DOTweenModuleUI__DOFade
                                ((pBVar1->fields).mask,DAT_182365f50,DAT_182365e44,0);
              if (((lVar9 == 0) || (*(char *)(lVar9 + 0xe8) == '\0')) ||
                 (*(char *)(lVar9 + 0x100) != '\0')) {
                if (lVar9 == 0) goto LAB_1806ed964;
              }
              else {
                *(undefined1 *)(lVar9 + 0x9c) = 1;
              }
              uVar12 = *(undefined8 *)(lVar9 + 0x80);
              pDVar10 = (__this->fields).__9__5;
              if (pDVar10 == (DG_Tweening_TweenCallback_o *)0x0) {
                pDVar10 = (DG_Tweening_TweenCallback_o *)
                          FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                piVar7 = Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__5__;
                (pDVar10->fields).super.super.method_ptr =
                     *Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__5__;
                (pDVar10->fields).super.super.method = (intptr_t)piVar7;
                (pDVar10->fields).super.super.m_target = (Il2CppObject *)__this;
                (__this->fields).__9__5 = pDVar10;
              }
              plVar11 = (longlong *)System_Delegate__Combine(uVar12,pDVar10,0);
              if (plVar11 != (longlong *)0x0) {
                if ((DG_Tweening_TweenCallback_c *)*plVar11 == DG_Tweening_TweenCallback_TypeInfo) {
                  plVar13 = plVar11;
                }
                if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bf90(plVar11);
                }
              }
              *(longlong **)(lVar9 + 0x80) = plVar13;
              return;
            }
          }
        }
      }
    }
  }
LAB_1806ed964:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__5 @ 1806ed990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__5
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *__this_01;
  FrameWork_SceneManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar5;
  int iVar6;
  longlong lVar7;
  code *pcVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  UnityEngine_GameObject_o *pUVar10;
  System_Action_o *pCallback;
  undefined8 uVar11;
  BodybuildingPanel_o *pBVar12;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c419f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5200c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c419f = '\x01';
  }
  pBVar12 = (__this->fields).__4__this;
  if (pBVar12 == (BodybuildingPanel_o *)0x0) goto LAB_1806ee051;
  lVar7 = DG_Tweening_DOTweenModuleUI__DOFade((pBVar12->fields).mask,0,DAT_182365db4);
  if (((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) && (*(char *)(lVar7 + 0x100) == '\0')) {
    *(undefined1 *)(lVar7 + 0x9c) = 1;
  }
  pBVar12 = (__this->fields).__4__this;
  if ((pBVar12 == (BodybuildingPanel_o *)0x0) ||
     (pUVar10 = (pBVar12->fields).ingObj, pUVar10 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_1806ee051;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar10,1);
  pBVar12 = (__this->fields).__4__this;
  if ((pBVar12 == (BodybuildingPanel_o *)0x0) ||
     (pUVar2 = (pBVar12->fields).slider, pUVar2 == (UnityEngine_UI_Image_o *)0x0))
  goto LAB_1806ee051;
  UnityEngine_UI_Image__set_fillAmount(pUVar2,0,0);
  pBVar12 = (__this->fields).__4__this;
  if (pBVar12 == (BodybuildingPanel_o *)0x0) goto LAB_1806ee051;
  lVar7 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                    ((pBVar12->fields).slider,DAT_182365f50,DAT_182366580);
  if (lVar7 != 0) {
    if (*(char *)(lVar7 + 0xe8) == '\0') {
      if (lVar7 == 0) goto LAB_1806edb19;
    }
    else {
      *(undefined4 *)(lVar7 + 0xb4) = 1;
      *(undefined8 *)(lVar7 + 0xb8) = 0;
    }
    if ((*(char *)(lVar7 + 0xe8) != '\0') && (*(char *)(lVar7 + 0x100) == '\0')) {
      *(undefined1 *)(lVar7 + 0x9c) = 1;
    }
  }
LAB_1806edb19:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1806ee051;
  __this_00 = (pFVar3->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res8[0] = 0;
  pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
  if (pParam == (System_Object_array *)0x0) goto LAB_1806ee051;
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (lVar7 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pParam->m_Items[0] = pIVar9;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806ee051;
  FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (__this_01 = (pFVar3->fields).m_PlayerManager, __this_01 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1806ee051;
  FrameWork_PlayerManager__SetDisAble(__this_01,false,(MethodInfo *)0x0);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cef00 = pcVar8;
  }
  iVar6 = (*DAT_1826cef00)(0,2);
  pBVar12 = (__this->fields).__4__this;
  if (pBVar12 == (BodybuildingPanel_o *)0x0) goto LAB_1806ee051;
  iVar1 = (pBVar12->fields).selectattribute;
  if (iVar1 == 4) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar6 == 0) {
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 == (FrameWork_SceneManager_o *)0x0)) ||
         (pUVar10 = (pFVar4->fields).currentScene, pUVar10 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806ee051;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar7 = (*DAT_1826cbf40)(pUVar10);
      if ((lVar7 == 0) ||
         (lVar7 = UnityEngine_Transform__Find(lVar7,STR_motion_Horizontal_bar_movement_26d9620,0),
         lVar7 == 0)) goto LAB_1806ee051;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        goto LAB_1806edce9;
      }
    }
    else {
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 == (FrameWork_SceneManager_o *)0x0)) ||
         (pUVar10 = (pFVar4->fields).currentScene, pUVar10 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806ee051;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar7 = (*DAT_1826cbf40)(pUVar10);
      if ((lVar7 == 0) ||
         (lVar7 = UnityEngine_Transform__Find(lVar7,STR_motion_Parallel_bar_movement_26d9238,0),
         lVar7 == 0)) goto LAB_1806ee051;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
LAB_1806edce9:
        DAT_1826cda70 = pcVar8;
      }
    }
    pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
    (pBVar12->fields).ShowAnimObj = pUVar10;
LAB_1806edf80:
    pBVar12 = (__this->fields).__4__this;
    if ((pBVar12 == (BodybuildingPanel_o *)0x0) ||
       (pUVar10 = (pBVar12->fields).ShowAnimObj, pUVar10 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_1806ee051;
    UnityEngine_GameObject__SetActive(pUVar10,1,0);
  }
  else if (iVar1 == 6) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar6 == 0) {
      if (((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 == (FrameWork_SceneManager_o *)0x0))
           || (pUVar10 = (pFVar4->fields).currentScene, pUVar10 == (UnityEngine_GameObject_o *)0x0))
          || ((lVar7 = UnityEngine_GameObject__get_transform(pUVar10,0), lVar7 == 0 ||
              (lVar7 = UnityEngine_Transform__Find
                                 (lVar7,STR_Park_Park_Fitness_Walking_machine_26d97e8,0), lVar7 == 0
              )))) ||
         (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar7,0),
         lVar7 == 0)) goto LAB_1806ee051;
      UnityEngine_GameObject__SetActive(lVar7,0,0);
      pBVar12 = (__this->fields).__4__this;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 == (FrameWork_SceneManager_o *)0x0)) ||
         ((pUVar10 = (pFVar4->fields).currentScene, pUVar10 == (UnityEngine_GameObject_o *)0x0 ||
          (lVar7 = UnityEngine_GameObject__get_transform(pUVar10,0), lVar7 == 0))))
      goto LAB_1806ee051;
      uVar11 = STR_motion_Spacewalk_26d8c08;
    }
    else {
      if (((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 == (FrameWork_SceneManager_o *)0x0))
           || (pUVar10 = (pFVar4->fields).currentScene, pUVar10 == (UnityEngine_GameObject_o *)0x0))
          || ((lVar7 = UnityEngine_GameObject__get_transform(pUVar10,0), lVar7 == 0 ||
              (lVar7 = UnityEngine_Transform__Find
                                 (lVar7,STR_Park_Park_Fitness_Waist_twisting_mac_26d8c38,0),
              lVar7 == 0)))) ||
         (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar7,0),
         lVar7 == 0)) goto LAB_1806ee051;
      UnityEngine_GameObject__SetActive(lVar7,0,0);
      pBVar12 = (__this->fields).__4__this;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 == (FrameWork_SceneManager_o *)0x0)) ||
         ((pUVar10 = (pFVar4->fields).currentScene, pUVar10 == (UnityEngine_GameObject_o *)0x0 ||
          (lVar7 = UnityEngine_GameObject__get_transform(pUVar10,0), lVar7 == 0))))
      goto LAB_1806ee051;
      uVar11 = STR_motion_Waist_rotator_26d9880;
    }
    lVar7 = UnityEngine_Transform__Find(lVar7,uVar11,0);
    if (lVar7 == 0) goto LAB_1806ee051;
    pUVar10 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar7,0);
    if (pBVar12 == (BodybuildingPanel_o *)0x0) goto LAB_1806ee051;
    (pBVar12->fields).ShowAnimObj = pUVar10;
    goto LAB_1806edf80;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_02 = (pFVar3->fields).m_CoroutineManager;
    pCallback = (__this->fields).__9__6;
    if (pCallback == (System_Action_o *)0x0) {
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar5 = Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__6__;
      (pCallback->fields).super.super.method_ptr =
           *Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__6__;
      (pCallback->fields).super.super.method = (intptr_t)piVar5;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__6 = pCallback;
    }
    if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_02,DAT_182366580,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806ee051:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__6 @ 1806ee0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__6
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  BodybuildingPanel_o *pBVar1;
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
  if (DAT_1826c41f2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f2 = '\x01';
  }
  pBVar1 = (__this->fields).__4__this;
  if (pBVar1 == (BodybuildingPanel_o *)0x0) {
LAB_1806ee221:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = DG_Tweening_DOTweenModuleUI__DOFade((pBVar1->fields).mask,DAT_182365f50,DAT_182365e44,0);
  if (((lVar4 == 0) || (*(char *)(lVar4 + 0xe8) == '\0')) || (*(char *)(lVar4 + 0x100) != '\0')) {
    if (lVar4 == 0) goto LAB_1806ee221;
  }
  else {
    *(undefined1 *)(lVar4 + 0x9c) = 1;
  }
  uVar2 = *(undefined8 *)(lVar4 + 0x80);
  pDVar5 = (__this->fields).__9__7;
  if (pDVar5 == (DG_Tweening_TweenCallback_o *)0x0) {
    pDVar5 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    piVar3 = Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__7__;
    (pDVar5->fields).super.super.method_ptr =
         *Method_BodybuildingPanel_<>c__DisplayClass23_0_<OnInit>b__7__;
    (pDVar5->fields).super.super.method = (intptr_t)piVar3;
    (pDVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__7 = pDVar5;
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


// ==== BodybuildingPanel.<>c__DisplayClass23_0$$<OnInit>b__7 @ 1806ee230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BodybuildingPanel_<>c__DisplayClass23_0__<OnInit>b__7
               (BodybuildingPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  int iVar1;
  BodybuildingPanel_o *pBVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_SceneManager_o *__this_00;
  PlayerMoveController_o *__this_01;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_02;
  char cVar7;
  code *pcVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  TransitionPanel_o *pTVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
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
  
  if (DAT_1826c420f == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5201c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420f = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if (pBVar2 != (BodybuildingPanel_o *)0x0) {
    pUVar3 = (pBVar2->fields).ShowAnimObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Inequality(pUVar3,0);
    if (cVar7 != '\0') {
      pBVar2 = (__this->fields).__4__this;
      if ((pBVar2 == (BodybuildingPanel_o *)0x0) ||
         (pUVar3 = (pBVar2->fields).ShowAnimObj, pUVar3 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806ee94c;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(pUVar3,0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar5,true,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar4->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)
         ) {
        FrameWork_SceneManager__CheckStallTrigger(__this_00,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
           && (__this_01 = (pFVar5->fields).PlayerMove, __this_01 != (PlayerMoveController_o *)0x0))
        {
          PlayerMoveController__SetPlayState(__this_01,(pFVar5->fields)._curState,(MethodInfo *)0x0)
          ;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar4->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) {
            FrameWork_UIManager__ExitPanel(pFVar6,99,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              __this_02 = (pFVar4->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pBVar2 = (__this->fields).__4__this;
              if (pBVar2 != (BodybuildingPanel_o *)0x0) {
                local_res8[0] = (int)((pBVar2->fields).continuedTime * DAT_1823666b0);
                pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if (pSVar9 != (System_Object_array *)0x0) {
                  if ((pIVar10 != (Il2CppObject *)0x0) &&
                     (lVar11 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar18,0);
                  }
                  if ((int)pSVar9->max_length == 0) {
                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar18,0);
                  }
                  pSVar9->m_Items[0] = pIVar10;
                  if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_02,0xbbd,pSVar9,(MethodInfo *)0x0);
                    pBVar2 = (__this->fields).__4__this;
                    if (pBVar2 != (BodybuildingPanel_o *)0x0) {
                      iVar1 = (pBVar2->fields).selectattribute;
                      if (iVar1 == 4) {
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar5 = (pFVar4->fields).m_PlayerManager,
                           pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1806ee94c;
                        FrameWork_PlayerManager__ModifyPlayerAttribute
                                  (pFVar5,4,(pBVar2->fields).estimateExp,(MethodInfo *)0x0);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar6 = (pFVar4->fields).m_UIManager,
                           pFVar6 == (FrameWork_UIManager_o *)0x0)) goto LAB_1806ee94c;
                        pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                            (pFVar6,8,
                                             Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                        plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar9 == (System_Object_array *)0x0) goto LAB_1806ee94c;
                        if ((STR______26db718 != (Il2CppObject *)0x0) &&
                           (lVar11 = FUN_18011e180(STR______26db718,
                                                   (((pSVar9->obj).klass)->_1).element_class),
                           lVar11 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((int)pSVar9->max_length == 0) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        pSVar9->m_Items[0] = STR______26db718;
                        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1806ee94c;
                        pSVar15 = LanguageTools__GetLanguage(pLVar14,pSVar9,(MethodInfo *)0x0);
                        pBVar2 = (__this->fields).__4__this;
                        if (pBVar2 == (BodybuildingPanel_o *)0x0) goto LAB_1806ee94c;
                        local_res8[0] = (pBVar2->fields).estimateExp;
                        uVar16 = FUN_18011de60(int_TypeInfo,local_res8);
                        uVar18 = STR__0____1__2722080;
                        local_58 = 0;
                        uStack_50 = 0;
                        local_48 = 0;
                        uStack_40 = 0;
                        FUN_181694f60(&local_58,pSVar15,uVar16);
                        local_38 = (undefined4)local_58;
                        uStack_34 = local_58._4_4_;
                        uStack_30 = (undefined4)uStack_50;
                        uStack_2c = uStack_50._4_4_;
                        local_28 = (undefined4)local_48;
                        uStack_24 = local_48._4_4_;
                        uStack_20 = (undefined4)uStack_40;
                        uStack_1c = uStack_40._4_4_;
                        lVar11 = System_String__FormatHelper(0,uVar18,&local_38,0);
                        if (plVar13 == (longlong *)0x0) goto LAB_1806ee94c;
                        if ((lVar11 != 0) &&
                           (lVar17 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar13 + 0x40)),
                           lVar17 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((int)plVar13[3] == 0) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        plVar13[4] = lVar11;
                        local_res8[0] = 1;
                        lVar11 = FUN_18011de60(int_TypeInfo,local_res8);
                        if ((lVar11 != 0) &&
                           (lVar17 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar13 + 0x40)),
                           lVar17 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if (*(uint *)(plVar13 + 3) < 2) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                      }
                      else {
                        if (iVar1 != 6) {
                          return;
                        }
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar5 = (pFVar4->fields).m_PlayerManager,
                           pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1806ee94c;
                        FrameWork_PlayerManager__ModifyPlayerAttribute
                                  (pFVar5,6,(pBVar2->fields).estimateExp,(MethodInfo *)0x0);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar6 = (pFVar4->fields).m_UIManager,
                           pFVar6 == (FrameWork_UIManager_o *)0x0)) goto LAB_1806ee94c;
                        pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                            (pFVar6,8,
                                             Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                        plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar9 == (System_Object_array *)0x0) goto LAB_1806ee94c;
                        if ((STR______26dbc38 != (Il2CppObject *)0x0) &&
                           (lVar11 = FUN_18011e180(STR______26dbc38,
                                                   (((pSVar9->obj).klass)->_1).element_class),
                           lVar11 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((int)pSVar9->max_length == 0) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        pSVar9->m_Items[0] = STR______26dbc38;
                        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1806ee94c;
                        pSVar15 = LanguageTools__GetLanguage(pLVar14,pSVar9,(MethodInfo *)0x0);
                        pBVar2 = (__this->fields).__4__this;
                        if (pBVar2 == (BodybuildingPanel_o *)0x0) goto LAB_1806ee94c;
                        local_res8[0] = (pBVar2->fields).estimateExp;
                        uVar16 = FUN_18011de60(int_TypeInfo,local_res8);
                        uVar18 = STR__0____1__2722080;
                        local_58 = 0;
                        uStack_50 = 0;
                        local_48 = 0;
                        uStack_40 = 0;
                        FUN_181694f60(&local_58,pSVar15,uVar16);
                        local_38 = (undefined4)local_58;
                        uStack_34 = local_58._4_4_;
                        uStack_30 = (undefined4)uStack_50;
                        uStack_2c = uStack_50._4_4_;
                        local_28 = (undefined4)local_48;
                        uStack_24 = local_48._4_4_;
                        uStack_20 = (undefined4)uStack_40;
                        uStack_1c = uStack_40._4_4_;
                        lVar11 = System_String__FormatHelper(0,uVar18,&local_38,0);
                        if (plVar13 == (longlong *)0x0) goto LAB_1806ee94c;
                        if ((lVar11 != 0) &&
                           (lVar17 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar13 + 0x40)),
                           lVar17 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((int)plVar13[3] == 0) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        plVar13[4] = lVar11;
                        local_res8[0] = 1;
                        lVar11 = FUN_18011de60(int_TypeInfo,local_res8);
                        if ((lVar11 != 0) &&
                           (lVar17 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar13 + 0x40)),
                           lVar17 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if (*(uint *)(plVar13 + 3) < 2) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                      }
                      plVar13[5] = lVar11;
                      if (pTVar12 != (TransitionPanel_o *)0x0) {
                        (*(pTVar12->klass->vtable)._10_ShowPanel.methodPtr)
                                  (pTVar12,plVar13,(pTVar12->klass->vtable)._10_ShowPanel.method);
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
LAB_1806ee94c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


