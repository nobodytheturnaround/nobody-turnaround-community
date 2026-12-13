// ==== MapPanel$$OnWillShowPanel @ 180852fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__OnWillShowPanel(MapPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  longlong lVar6;
  FrameWork_TaskManager_o *pFVar7;
  System_Collections_Generic_List_string__o *pSVar8;
  UnityEngine_UI_Toggle_o *pUVar9;
  char cVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float local_res18 [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c49c1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_1808535a8;
  fVar16 = (float)(pPVar4->fields).CityCollect / (float)(pPVar4->fields).CiryCollectMax;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar15 = Tools__FloatToN2(fVar16 * DAT_1823666f8,(MethodInfo *)0x0);
  pUVar5 = (__this->fields).exploreObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808535a8;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cbf40 = pcVar11;
  }
  lVar12 = (*DAT_1826cbf40)(pUVar5);
  if ((lVar12 == 0) ||
     (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0), lVar12 == 0))
  goto LAB_1808535a8;
  plVar13 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
  local_res18[0] = fVar15;
  uVar14 = FUN_18011de60(float_TypeInfo,local_res18);
  uVar14 = System_String__Concat(uVar14,STR___26d6190,0);
  if (plVar13 == (longlong *)0x0) goto LAB_1808535a8;
  (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar14,*(undefined8 *)(*plVar13 + 0x5e8));
  pUVar5 = (__this->fields).exploreObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808535a8;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cbf40 = pcVar11;
  }
  lVar12 = (*DAT_1826cbf40)(pUVar5);
  if (((lVar12 == 0) ||
      (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Bar_270e908,0), lVar12 == 0)) ||
     (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_Component_GetComponent<Image>__), lVar12 == 0))
  goto LAB_1808535a8;
  UnityEngine_UI_Image__set_fillAmount(lVar12,fVar16,0);
  pUVar5 = (__this->fields).bikeParentObj;
  if (((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_GameObject_GetComponent<bikeSharingPanel>__),
      lVar12 == 0)) || (lVar6 = *(longlong *)(lVar12 + 0x18), lVar6 == 0)) goto LAB_1808535a8;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ccce0 = pcVar11;
  }
  (*DAT_1826ccce0)(lVar6,1);
  lVar6 = *(longlong *)(lVar12 + 0x20);
  if (lVar6 == 0) goto LAB_1808535a8;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ccce0 = pcVar11;
  }
  (*DAT_1826ccce0)(lVar6,0);
  *(undefined1 *)(lVar12 + 0x28) = 0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar7 = (pFVar1->fields).m_TaskManager, pFVar7 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar8 = (pFVar7->fields).completetasklist,
     pSVar8 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1808535a8;
  cVar10 = System_Collections_Generic_List<Node>__Contains
                     (pSVar8,STR________270e570,
                      Method_System_Collections_Generic_List<string>_Contains__);
  pUVar9 = (__this->fields).garbageToggle;
  if (cVar10 == '\0') {
    if (pUVar9 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1808535a8;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(pUVar9);
    if (lVar12 == 0) goto LAB_1808535a8;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cc9b8 = pcVar11;
    }
    cVar10 = (*DAT_1826cc9b8)(lVar12);
    if (cVar10 != '\0') {
      pUVar9 = (__this->fields).garbageToggle;
      if (pUVar9 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1808535a8;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(pUVar9);
      if (lVar12 == 0) goto LAB_1808535a8;
      uVar14 = 0;
LAB_180853482:
      UnityEngine_GameObject__SetActive(lVar12,uVar14,0);
    }
  }
  else {
    if (pUVar9 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1808535a8;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(pUVar9);
    if (lVar12 == 0) goto LAB_1808535a8;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cc9b8 = pcVar11;
    }
    cVar10 = (*DAT_1826cc9b8)(lVar12);
    if (cVar10 == '\0') {
      pUVar9 = (__this->fields).garbageToggle;
      if (pUVar9 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1808535a8;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(pUVar9);
      if (lVar12 == 0) goto LAB_1808535a8;
      uVar14 = 1;
      goto LAB_180853482;
    }
  }
  pUVar9 = (__this->fields).currentToggle;
  if (pUVar9 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(pUVar9);
    if (lVar12 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cc9b8 = pcVar11;
      }
      cVar10 = (*DAT_1826cc9b8)(lVar12);
      if (cVar10 != '\0') {
        return;
      }
      pUVar9 = (__this->fields).currentToggle;
      if (pUVar9 != (UnityEngine_UI_Toggle_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar11 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar11;
        }
        lVar12 = (*DAT_1826cda70)(pUVar9);
        if (lVar12 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar11 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ccce0 = pcVar11;
          }
          (*DAT_1826ccce0)(lVar12,1);
          return;
        }
      }
    }
  }
LAB_1808535a8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel$$isBike @ 1808536e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MapPanel__isBike(MapPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a59 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a59 = '\x01';
  }
  pUVar1 = (__this->fields).bikeParentObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc9b8 = pcVar3;
    }
    cVar2 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar2 == '\0') {
      return false;
    }
    pUVar1 = (__this->fields).bikeParentObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<bikeSharingPanel>__);
      if (lVar4 != 0) {
        return (bool)*(undefined1 *)(lVar4 + 0x28);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel$$OnInit @ 1808537e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__OnInit(MapPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *pFVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  undefined8 *puVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  Il2CppObject *pIVar9;
  intptr_t *piVar10;
  longlong lVar11;
  FrameWork_MessageCallback_o *pFVar12;
  undefined8 uVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  UnityEngine_Events_UnityAction_bool__o *pUVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a00 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a00 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).bikeParentObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_GameObject_GetComponent<bikeSharingPanel>__);
    if ((lVar11 != 0) &&
       (pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
       pFVar2 != (FrameWork_GameManager_o *)0x0)) {
      pFVar3 = (pFVar2->fields).m_MessageManager;
      pFVar12 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
      piVar10 = Method_MapPanel_NoticeShowTakeOutDisPlay__;
      (pFVar12->fields).super.super.method_ptr = *Method_MapPanel_NoticeShowTakeOutDisPlay__;
      (pFVar12->fields).super.super.method = (intptr_t)piVar10;
      (pFVar12->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__AddHandler(pFVar3,0xfa6,pFVar12,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar2->fields).m_MessageManager;
          pFVar12 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo)
          ;
          piVar10 = Method_MapPanel_RemoveTakeOutDidplay__;
          (pFVar12->fields).super.super.method_ptr = *Method_MapPanel_RemoveTakeOutDidplay__;
          (pFVar12->fields).super.super.method = (intptr_t)piVar10;
          (pFVar12->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__AddHandler(pFVar3,0xfa7,pFVar12,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).currentToggle;
            if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
               (pUVar5 = (pUVar4->fields).onValueChanged,
               pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
              pUVar4 = (__this->fields).currentToggle;
              if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                pUVar5 = (pUVar4->fields).onValueChanged;
                lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                puVar6 = Method_MapPanel_<OnInit>b__19_0__;
                *(undefined8 *)(lVar11 + 0x10) = *Method_MapPanel_<OnInit>b__19_0__;
                *(undefined8 **)(lVar11 + 0x28) = puVar6;
                *(MapPanel_o **)(lVar11 + 0x20) = __this;
                if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                  puVar6 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                             0xc0);
                  uVar13 = (*(code *)*puVar6)(lVar11,puVar6);
                  UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar13,0);
                  pUVar4 = (__this->fields).cirymapToggle;
                  if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
                     (pUVar5 = (pUVar4->fields).onValueChanged,
                     pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                    pUVar4 = (__this->fields).cirymapToggle;
                    if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                      pUVar5 = (pUVar4->fields).onValueChanged;
                      lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                      puVar6 = Method_MapPanel_<OnInit>b__19_1__;
                      *(undefined8 *)(lVar11 + 0x10) = *Method_MapPanel_<OnInit>b__19_1__;
                      *(undefined8 **)(lVar11 + 0x28) = puVar6;
                      *(MapPanel_o **)(lVar11 + 0x20) = __this;
                      if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                        puVar6 = (undefined8 *)
                                 **(undefined8 **)
                                   (*(longlong *)
                                     (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ +
                                     0x18) + 0xc0);
                        uVar13 = (*(code *)*puVar6)(lVar11,puVar6);
                        UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar13,0);
                        pUVar7 = (__this->fields).exitBtn;
                        if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar8 = (pUVar7->fields).m_OnClick,
                           pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                          pUVar7 = (__this->fields).exitBtn;
                          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar8 = (pUVar7->fields).m_OnClick;
                            if ((((MapPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((MapPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pUVar14 = MapPanel_<>c_TypeInfo->static_fields->__9__19_2;
                            if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
                              if ((((MapPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((MapPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pIVar9 = (Il2CppObject *)MapPanel_<>c_TypeInfo->static_fields->__9;
                              pUVar14 = (UnityEngine_Events_UnityAction_o *)
                                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              piVar10 = Method_MapPanel_<>c_<OnInit>b__19_2__;
                              (pUVar14->fields).super.super.method_ptr =
                                   *Method_MapPanel_<>c_<OnInit>b__19_2__;
                              (pUVar14->fields).super.super.method = (intptr_t)piVar10;
                              (pUVar14->fields).super.super.m_target = pIVar9;
                              MapPanel_<>c_TypeInfo->static_fields->__9__19_2 = pUVar14;
                            }
                            if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar8,pUVar14,0);
                              pUVar4 = (__this->fields).addressToggle;
                              if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                 (pUVar5 = (pUVar4->fields).onValueChanged,
                                 pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                pUVar4 = (__this->fields).addressToggle;
                                if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                                  pUVar5 = (pUVar4->fields).onValueChanged;
                                  if ((((MapPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((MapPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pUVar15 = MapPanel_<>c_TypeInfo->static_fields->__9__19_3;
                                  if (pUVar15 == (UnityEngine_Events_UnityAction_bool__o *)0x0) {
                                    if ((((MapPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((MapPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pIVar9 = (Il2CppObject *)
                                             MapPanel_<>c_TypeInfo->static_fields->__9;
                                    pUVar15 = (UnityEngine_Events_UnityAction_bool__o *)
                                              FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                    piVar10 = Method_MapPanel_<>c_<OnInit>b__19_3__;
                                    (pUVar15->fields).super.super.method_ptr =
                                         *Method_MapPanel_<>c_<OnInit>b__19_3__;
                                    (pUVar15->fields).super.super.method = (intptr_t)piVar10;
                                    (pUVar15->fields).super.super.m_target = pIVar9;
                                    MapPanel_<>c_TypeInfo->static_fields->__9__19_3 = pUVar15;
                                  }
                                  if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                    puVar6 = (undefined8 *)
                                             **(undefined8 **)
                                               (*(longlong *)
                                                 (
                                                 Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                 + 0x18) + 0xc0);
                                    uVar13 = (*(code *)*puVar6)(pUVar15,puVar6);
                                    UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar13,0);
                                    pUVar4 = (__this->fields).workToggle;
                                    if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                       (pUVar5 = (pUVar4->fields).onValueChanged,
                                       pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (pUVar5,0);
                                      pUVar4 = (__this->fields).workToggle;
                                      if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                                        pUVar5 = (pUVar4->fields).onValueChanged;
                                        lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                        puVar6 = Method_MapPanel_<OnInit>b__19_4__;
                                        *(undefined8 *)(lVar11 + 0x10) =
                                             *Method_MapPanel_<OnInit>b__19_4__;
                                        *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                        *(MapPanel_o **)(lVar11 + 0x20) = __this;
                                        if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                          puVar6 = (undefined8 *)
                                                   **(undefined8 **)
                                                     (*(longlong *)
                                                       (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                          uVar13 = (*(code *)*puVar6)(lVar11,puVar6);
                                          UnityEngine_Events_UnityEventBase__AddCall
                                                    (pUVar5,uVar13,0);
                                          pUVar4 = (__this->fields).garbageToggle;
                                          if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                             (pUVar5 = (pUVar4->fields).onValueChanged,
                                             pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0))
                                          {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (pUVar5,0);
                                            pUVar4 = (__this->fields).garbageToggle;
                                            if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                                              pUVar5 = (pUVar4->fields).onValueChanged;
                                              lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                              puVar6 = Method_MapPanel_<OnInit>b__19_5__;
                                              *(undefined8 *)(lVar11 + 0x10) =
                                                   *Method_MapPanel_<OnInit>b__19_5__;
                                              *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                              *(MapPanel_o **)(lVar11 + 0x20) = __this;
                                              if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)
                                                            0x0) {
                                                puVar6 = (undefined8 *)
                                                         **(undefined8 **)
                                                           (*(longlong *)
                                                             (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                uVar13 = (*(code *)*puVar6)(lVar11,puVar6);
                                                UnityEngine_Events_UnityEventBase__AddCall
                                                          (pUVar5,uVar13,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel$$OnDispose @ 180853d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__OnDispose(MapPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a2f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a2f = '\x01';
  }
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_MapPanel_NoticeShowTakeOutDisPlay__;
    (pFVar5->fields).super.super.method_ptr = *Method_MapPanel_NoticeShowTakeOutDisPlay__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0xfa6,pFVar5,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_MapPanel_RemoveTakeOutDidplay__;
        (pFVar5->fields).super.super.method_ptr = *Method_MapPanel_RemoveTakeOutDidplay__;
        (pFVar5->fields).super.super.method = (intptr_t)piVar3;
        (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0xfa7,pFVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel$$HidePanel @ 180853ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__HidePanel(MapPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a53 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3189c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a53 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel$$NoticeShowTakeOutDisPlay @ 180854030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__NoticeShowTakeOutDisPlay
               (MapPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  undefined4 local_res20 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4a4b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a4b = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    uVar11 = 0;
    if (pFVar4 != (FrameWork_PlayerManager_o *)0x0) {
      lVar12 = 0x20;
      while (pSVar5 = (pFVar4->fields).CurHoldTakeOutList,
            pSVar5 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
        uVar1 = (pSVar5->fields)._size;
        if ((int)uVar1 <= (int)uVar11) {
          return;
        }
        if (uVar1 <= uVar11) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar12 + -0x20);
        if ((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x18), lVar7 == 0)) break;
        uVar2 = *(undefined4 *)(lVar7 + 0x10);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(__this);
        if (lVar7 == 0) break;
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_mask_takeOut_270e9b8,0);
        local_res20[0] = uVar2;
        plVar8 = (longlong *)FUN_18011de60(int_TypeInfo,local_res20);
        if (DAT_1826c7a47 == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a47 = '\x01';
        }
        if (plVar8 == (longlong *)0x0) {
          pSVar9 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar9 = (System_String_o *)
                   (**(code **)(*plVar8 + 0x160))(plVar8,*(undefined8 *)(*plVar8 + 0x168));
        }
        if (lVar7 == 0) break;
        lVar7 = UnityEngine_Transform__Find(lVar7,pSVar9,0);
        if (lVar7 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(lVar7);
        if (lVar7 == 0) break;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel$$RemoveTakeOutDidplay @ 180854310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__RemoveTakeOutDidplay(MapPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  undefined4 uVar1;
  Il2CppObject *pIVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  undefined4 local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49de = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      uVar1 = *(undefined4 *)&pIVar2[1].klass;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
        lVar4 = UnityEngine_Transform__Find(lVar4,STR_mask_takeOut_270e9b8,0);
        local_res10[0] = uVar1;
        plVar5 = (longlong *)FUN_18011de60(int_TypeInfo,local_res10);
        if (DAT_1826c7a47 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a47 = '\x01';
        }
        if (plVar5 == (longlong *)0x0) {
          pSVar6 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar6 = (System_String_o *)
                   (**(code **)(*plVar5 + 0x160))(plVar5,*(undefined8 *)(*plVar5 + 0x168));
        }
        if (lVar4 != 0) {
          lVar4 = UnityEngine_Transform__Find(lVar4,pSVar6,0);
          if (lVar4 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar3;
            }
            lVar4 = (*DAT_1826cda70)(lVar4);
            if (lVar4 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar3;
              }
                    /* WARNING: Could not recover jumptable at 0x00018085452f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar4,0);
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


// ==== MapPanel$$ShowPanel @ 1808545a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__ShowPanel(MapPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_UI_Toggle_o *pUVar14;
  Il2CppObject *pIVar15;
  float local_res10;
  float fStackX_14;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c49f0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f0 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  fVar5 = local_50;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180854e7e;
  __this_00 = (pFVar1->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  _local_res10 = CONCAT71(stack0x00000011,1);
  pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  fVar5 = local_50;
  if (pParam == (System_Object_array *)0x0) goto LAB_180854e7e;
  if ((pIVar8 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pParam->m_Items[0] = pIVar8;
  fVar5 = local_50;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_180854e7e;
  FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  fVar5 = local_50;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180854e7e;
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  pUVar3 = (__this->fields).player;
  if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
     (pUVar13 = (pFVar2->fields).PlayerPrefab, pUVar13 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180854e7e;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar9 = (*DAT_1826cbf40)(pUVar13);
  fVar5 = local_50;
  if (lVar9 == 0) goto LAB_180854e7e;
  local_68 = 0;
  uStack_60 = uStack_60 & 0xffffffff00000000;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cb250 = pcVar10;
  }
  (*DAT_1826cb250)(lVar9,&local_68);
  pUVar13 = (pFVar2->fields).PlayerPrefab;
  fVar5 = local_50;
  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar9 = (*DAT_1826cbf40)(pUVar13);
  fVar5 = local_50;
  if (lVar9 == 0) goto LAB_180854e7e;
  local_58 = 0;
  local_50 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cb250 = pcVar10;
  }
  (*DAT_1826cb250)(lVar9,&local_58);
  _local_res10 = CONCAT44(local_50 * _DAT_182366560,(float)local_68 * _DAT_182366560);
  fVar5 = local_50;
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180854e7e;
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ced28 = pcVar10;
  }
  (*DAT_1826ced28)(pUVar3,&local_res10);
  pUVar3 = (__this->fields).player;
  pUVar13 = (pFVar2->fields).PlayerPrefab;
  fVar5 = local_50;
  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar9 = (*DAT_1826cbf40)(pUVar13);
  fVar5 = local_50;
  if (lVar9 == 0) goto LAB_180854e7e;
  local_68 = 0;
  uStack_60 = 0;
  if (DAT_1826cadb0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                   );
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cadb0 = pcVar10;
  }
  (*DAT_1826cadb0)(lVar9,&local_68);
  local_48 = local_68;
  uStack_40 = uStack_60;
  puVar11 = (undefined8 *)FUN_181726830(&local_58,&local_48);
  local_58 = *puVar11;
  local_50 = (float)((uint)((ulonglong)local_58 >> 0x20) ^ DAT_182367740);
  fVar5 = *(float *)(puVar11 + 1);
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180854e7e;
  local_58 = 0;
  UnityEngine_Transform__set_localEulerAngles(pUVar3,&local_58,0);
  fVar5 = local_50;
  if (objs == (System_Object_array *)0x0) goto LAB_180854e7e;
  if (objs->max_length == 0) {
LAB_180854af7:
    pUVar13 = (__this->fields).toggleParentObj;
    fVar5 = local_50;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar13,1);
    pUVar14 = (__this->fields).currentToggle;
    fVar5 = local_50;
    if (pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180854e7e;
    UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
    pUVar14 = (__this->fields).currentToggle;
    fVar5 = local_50;
    if ((pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) ||
       (pUVar4 = (pUVar14->fields).onValueChanged,
       pUVar4 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_180854e7e;
    UnityEngine_Events_UnityEvent<bool>__Invoke
              (pUVar4,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
    pUVar13 = (__this->fields).mapParentObj;
    fVar5 = local_50;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar13,1);
    pUVar13 = (__this->fields).bikeParentObj;
    fVar5 = local_50;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar13,0);
    if (objs->max_length == 0) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      fVar5 = local_50;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_180854e7e;
      if (((pFVar2->fields)._curmaptype - 1U & 0xfffffff7) == 0) {
LAB_180854d0c:
        pUVar14 = (__this->fields).addressToggle;
        fVar5 = local_50;
        if (pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180854e7e;
        UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
        pUVar14 = (__this->fields).addressToggle;
        goto LAB_180854d70;
      }
      pUVar14 = (__this->fields).cirymapToggle;
      if (pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180854e7e;
      UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
      pUVar14 = (__this->fields).cirymapToggle;
      fVar5 = local_50;
      if ((pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) ||
         (pUVar4 = (pUVar14->fields).onValueChanged,
         pUVar4 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_180854e7e;
      UnityEngine_Events_UnityEvent<bool>__Invoke
                (pUVar4,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
      pUVar14 = (__this->fields).currentToggle;
      fVar5 = local_50;
      if ((pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) ||
         (lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                            (pUVar14,0), fVar5 = local_50, lVar9 == 0)) goto LAB_180854e7e;
      UnityEngine_GameObject__SetActive(lVar9,0,0);
    }
    else {
      if ((int)objs->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pIVar8 = objs->m_Items[0];
      pIVar15 = (Il2CppObject *)0x0;
      if ((pIVar8 != (Il2CppObject *)0x0) && (pIVar8->klass == (Il2CppClass *)string_TypeInfo)) {
        pIVar15 = pIVar8;
      }
      uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar7 = System_Number__ParseInt32(pIVar15,7,uVar12);
      fVar5 = local_50;
      if (iVar7 == 2) {
        pUVar14 = (__this->fields).workToggle;
        if (pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180854e7e;
        UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
        pUVar14 = (__this->fields).workToggle;
      }
      else {
        if (iVar7 != 4) goto LAB_180854d0c;
        pUVar14 = (__this->fields).garbageToggle;
        if (pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180854e7e;
        UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
        pUVar14 = (__this->fields).garbageToggle;
      }
LAB_180854d70:
      fVar5 = local_50;
      if ((pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) ||
         (pUVar4 = (pUVar14->fields).onValueChanged,
         pUVar4 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_180854e7e;
      UnityEngine_Events_UnityEvent<bool>__Invoke
                (pUVar4,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    fVar5 = local_50;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180854e7e;
    pUVar13 = (__this->fields).taskparent;
    if ((pFVar2->fields)._istakeoutstate == false) {
      if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc9b8 = pcVar10;
      }
      cVar6 = (*DAT_1826cc9b8)(pUVar13);
      if (cVar6 != '\0') {
        return;
      }
      pUVar13 = (__this->fields).taskparent;
      fVar5 = local_50;
      if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
      uVar12 = 1;
      goto LAB_180854ad9;
    }
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cc9b8 = pcVar10;
    }
    cVar6 = (*DAT_1826cc9b8)(pUVar13);
    if (cVar6 == '\0') {
      return;
    }
    pUVar13 = (__this->fields).taskparent;
  }
  else {
    if ((int)objs->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar8 = objs->m_Items[0];
    pIVar15 = (Il2CppObject *)0x0;
    if ((pIVar8 != (Il2CppObject *)0x0) && (pIVar8->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar15 = pIVar8;
    }
    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar7 = System_Number__ParseInt32(pIVar15,7,uVar12);
    if (iVar7 != 3) goto LAB_180854af7;
    pUVar14 = (__this->fields).addressToggle;
    fVar5 = local_50;
    if (pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180854e7e;
    UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
    pUVar14 = (__this->fields).addressToggle;
    fVar5 = local_50;
    if ((pUVar14 == (UnityEngine_UI_Toggle_o *)0x0) ||
       (pUVar4 = (pUVar14->fields).onValueChanged,
       pUVar4 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_180854e7e;
    UnityEngine_Events_UnityEvent<bool>__Invoke
              (pUVar4,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
    pUVar13 = (__this->fields).mapParentObj;
    fVar5 = local_50;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    UnityEngine_GameObject__SetActive(pUVar13,0,0);
    pUVar13 = (__this->fields).bikeParentObj;
    fVar5 = local_50;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    UnityEngine_GameObject__SetActive(pUVar13,1,0);
    pUVar13 = (__this->fields).bikeParentObj;
    fVar5 = local_50;
    if ((pUVar13 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar13,Method_UnityEngine_GameObject_GetComponent<bikeSharingPanel>__),
       fVar5 = local_50, lVar9 == 0)) goto LAB_180854e7e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar9 = (*DAT_1826cda70)(lVar9);
    fVar5 = local_50;
    if (lVar9 == 0) goto LAB_180854e7e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar9,1);
    pUVar13 = (__this->fields).toggleParentObj;
    fVar5 = local_50;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    UnityEngine_GameObject__SetActive(pUVar13,0,0);
    pUVar13 = (__this->fields).currentmapmask;
    fVar5 = local_50;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180854e7e;
    UnityEngine_GameObject__SetActive(pUVar13,1,0);
    pUVar13 = (__this->fields).citymapmask;
  }
  fVar5 = local_50;
  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) {
LAB_180854e7e:
    local_50 = fVar5;
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar12 = 0;
LAB_180854ad9:
  UnityEngine_GameObject__SetActive(pUVar13,uVar12,0);
  return;
}


// ==== MapPanel$$<OnInit>b__19_0 @ 180854ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__<OnInit>b__19_0(MapPanel_o *__this,bool b,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 local_res20;
  undefined4 uStackX_24;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4a01 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a01 = '\x01';
  }
  pUVar1 = (__this->fields).currentToggle;
  if (b) {
    if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar1);
      if (lVar4 != 0) {
        lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
        if (lVar4 != 0) {
          plVar5 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar5 != (longlong *)0x0) {
            local_28 = CONCAT44(_UNK_1823674d4,_DAT_1823674d0);
            uStack_20 = CONCAT44(_UNK_1823674dc,_UNK_1823674d8);
            (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
            pUVar1 = (__this->fields).currentToggle;
            if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(pUVar1);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
                if (lVar4 != 0) {
                  plVar5 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((plVar5 != (longlong *)0x0) && (lVar4 = plVar5[0x19], lVar4 != 0)) {
                    if (*(int *)(lVar4 + 0x18) != 0x22) {
                      *(undefined4 *)(lVar4 + 0x18) = 0x22;
                      (**(code **)(*plVar5 + 0x2f0))(plVar5,*(undefined8 *)(*plVar5 + 0x2f8));
                      (**(code **)(*plVar5 + 0x2e0))(plVar5,*(undefined8 *)(*plVar5 + 0x2e8));
                    }
                    pUVar1 = (__this->fields).currentToggle;
                    if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cdc30 = pcVar3;
                      }
                      lVar4 = (*DAT_1826cdc30)(pUVar1);
                      if (lVar4 != 0) {
                        lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
                        if (lVar4 != 0) {
                          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar4,
                                             Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            );
                          _local_res20 = CONCAT44(DAT_182366168,DAT_182366ab0);
                          if (lVar4 != 0) {
                            if (DAT_1826ced28 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar3 == (code *)0x0) {
                                uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826ced28 = pcVar3;
                            }
                            (*DAT_1826ced28)(lVar4,&local_res20);
                            pUVar2 = (__this->fields).mapParentObj;
                            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar3 == (code *)0x0) {
                                  uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826ccce0 = pcVar3;
                              }
                              (*DAT_1826ccce0)(pUVar2,1);
                              pUVar2 = (__this->fields).currentmapmask;
                              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar3 == (code *)0x0) {
                                    uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar6,0);
                                  }
                                  DAT_1826ccce0 = pcVar3;
                                }
                                (*DAT_1826ccce0)(pUVar2,1);
                                pUVar2 = (__this->fields).citymapmask;
                                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar3 == (code *)0x0) {
                                      uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar6,0);
                                    }
                                    DAT_1826ccce0 = pcVar3;
                                  }
                    /* WARNING: Could not recover jumptable at 0x00018085559b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*DAT_1826ccce0)(pUVar2,0);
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
  else if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
      if (lVar4 != 0) {
        plVar5 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar5 != (longlong *)0x0) {
          local_28 = CONCAT44(_UNK_182366dd4,_DAT_182366dd0);
          uStack_20 = CONCAT44(_UNK_182366ddc,_UNK_182366dd8);
          (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
          pUVar1 = (__this->fields).currentToggle;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar4 = (*DAT_1826cdc30)(pUVar1);
            if (lVar4 != 0) {
              lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
              if (lVar4 != 0) {
                plVar5 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((plVar5 != (longlong *)0x0) && (lVar4 = plVar5[0x19], lVar4 != 0)) {
                  if (*(int *)(lVar4 + 0x18) != 0x20) {
                    *(undefined4 *)(lVar4 + 0x18) = 0x20;
                    (**(code **)(*plVar5 + 0x2f0))(plVar5,*(undefined8 *)(*plVar5 + 0x2f8));
                    (**(code **)(*plVar5 + 0x2e0))(plVar5,*(undefined8 *)(*plVar5 + 0x2e8));
                  }
                  pUVar1 = (__this->fields).currentToggle;
                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar3 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar3;
                    }
                    lVar4 = (*DAT_1826cdc30)(pUVar1);
                    if (lVar4 != 0) {
                      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
                      if (lVar4 != 0) {
                        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar4,
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          );
                        _local_res20 = CONCAT44(DAT_182366168,DAT_182366aac);
                        if (lVar4 != 0) {
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar3 == (code *)0x0) {
                              uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar6,0);
                            }
                            DAT_1826ced28 = pcVar3;
                          }
                          (*DAT_1826ced28)(lVar4,&local_res20);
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


// ==== MapPanel$$<OnInit>b__19_1 @ 1808556b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__<OnInit>b__19_1(MapPanel_o *__this,bool b,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 local_res20;
  undefined4 uStackX_24;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4a1b == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a1b = '\x01';
  }
  pUVar1 = (__this->fields).cirymapToggle;
  if (b) {
    if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar1);
      if (lVar4 != 0) {
        lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
        if (lVar4 != 0) {
          plVar5 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar5 != (longlong *)0x0) {
            local_28 = CONCAT44(_UNK_1823674d4,_DAT_1823674d0);
            uStack_20 = CONCAT44(_UNK_1823674dc,_UNK_1823674d8);
            (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
            pUVar1 = (__this->fields).cirymapToggle;
            if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(pUVar1);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
                if (lVar4 != 0) {
                  plVar5 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((plVar5 != (longlong *)0x0) && (lVar4 = plVar5[0x19], lVar4 != 0)) {
                    if (*(int *)(lVar4 + 0x18) != 0x22) {
                      *(undefined4 *)(lVar4 + 0x18) = 0x22;
                      (**(code **)(*plVar5 + 0x2f0))(plVar5,*(undefined8 *)(*plVar5 + 0x2f8));
                      (**(code **)(*plVar5 + 0x2e0))(plVar5,*(undefined8 *)(*plVar5 + 0x2e8));
                    }
                    pUVar1 = (__this->fields).cirymapToggle;
                    if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cdc30 = pcVar3;
                      }
                      lVar4 = (*DAT_1826cdc30)(pUVar1);
                      if (lVar4 != 0) {
                        lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
                        if (lVar4 != 0) {
                          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar4,
                                             Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            );
                          _local_res20 = CONCAT44(DAT_182366168,DAT_182366ab0);
                          if (lVar4 != 0) {
                            if (DAT_1826ced28 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar3 == (code *)0x0) {
                                uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826ced28 = pcVar3;
                            }
                            (*DAT_1826ced28)(lVar4,&local_res20);
                            pUVar2 = (__this->fields).mapParentObj;
                            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar3 == (code *)0x0) {
                                  uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826ccce0 = pcVar3;
                              }
                              (*DAT_1826ccce0)(pUVar2,0);
                              pUVar2 = (__this->fields).currentmapmask;
                              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar3 == (code *)0x0) {
                                    uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar6,0);
                                  }
                                  DAT_1826ccce0 = pcVar3;
                                }
                                (*DAT_1826ccce0)(pUVar2,0);
                                pUVar2 = (__this->fields).citymapmask;
                                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar3 == (code *)0x0) {
                                      uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar6,0);
                                    }
                                    DAT_1826ccce0 = pcVar3;
                                  }
                    /* WARNING: Could not recover jumptable at 0x000180855c5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*DAT_1826ccce0)(pUVar2,1);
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
  else if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
      if (lVar4 != 0) {
        plVar5 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar5 != (longlong *)0x0) {
          local_28 = CONCAT44(_UNK_182366dd4,_DAT_182366dd0);
          uStack_20 = CONCAT44(_UNK_182366ddc,_UNK_182366dd8);
          (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
          pUVar1 = (__this->fields).cirymapToggle;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar4 = (*DAT_1826cdc30)(pUVar1);
            if (lVar4 != 0) {
              lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
              if (lVar4 != 0) {
                plVar5 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((plVar5 != (longlong *)0x0) && (lVar4 = plVar5[0x19], lVar4 != 0)) {
                  if (*(int *)(lVar4 + 0x18) != 0x20) {
                    *(undefined4 *)(lVar4 + 0x18) = 0x20;
                    (**(code **)(*plVar5 + 0x2f0))(plVar5,*(undefined8 *)(*plVar5 + 0x2f8));
                    (**(code **)(*plVar5 + 0x2e0))(plVar5,*(undefined8 *)(*plVar5 + 0x2e8));
                  }
                  pUVar1 = (__this->fields).cirymapToggle;
                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar3 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar3;
                    }
                    lVar4 = (*DAT_1826cdc30)(pUVar1);
                    if (lVar4 != 0) {
                      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
                      if (lVar4 != 0) {
                        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar4,
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          );
                        _local_res20 = CONCAT44(DAT_182366168,DAT_182366aac);
                        if (lVar4 != 0) {
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar3 == (code *)0x0) {
                              uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar6,0);
                            }
                            DAT_1826ced28 = pcVar3;
                          }
                          (*DAT_1826ced28)(lVar4,&local_res20);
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


// ==== MapPanel$$<OnInit>b__19_4 @ 180855d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__<OnInit>b__19_4(MapPanel_o *__this,bool b,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).workParentObj;
  if (b) {
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180855de7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,CONCAT71(in_register_00000011,1));
      return;
    }
  }
  else if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000180855db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826ccce0)(pUVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel$$<OnInit>b__19_5 @ 180855e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel__<OnInit>b__19_5(MapPanel_o *__this,bool b,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).wasterParentObj;
  if (b) {
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180855e97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,CONCAT71(in_register_00000011,1));
      return;
    }
  }
  else if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000180855e61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826ccce0)(pUVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapPanel.<>c$$.cctor @ 180855ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel_<>c___cctor(MethodInfo *method)

{
  MapPanel___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a15 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5325c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a15 = '\x01';
  }
  pMVar1 = (MapPanel___c_o *)FUN_18011e230(MapPanel_<>c_TypeInfo);
  MapPanel_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MapPanel.<>c$$<OnInit>b__19_2 @ 180855f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapPanel_<>c__<OnInit>b__19_2(MapPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  System_Object_array *objs;
  
  if (DAT_1826c4a0e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a0e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._istakeoutstate == false) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ExitPanel(pFVar3,0x51,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar3 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar3,0x72,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


