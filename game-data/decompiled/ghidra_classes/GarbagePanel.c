// ==== GarbagePanel.BusinessBarInfo$$set_price @ 1803770e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_BusinessBarInfo__set_price
               (GarbagePanel_BusinessBarInfo_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._price = value;
  return;
}


// ==== GarbagePanel$$get_SellPrice @ 1805d8c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbagePanel__get_SellPrice(GarbagePanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._sellPrice;
}


// ==== GarbagePanel$$set_SellPrice @ 1805d8c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__set_SellPrice(GarbagePanel_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  float local_res10 [6];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b31 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25cb4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b31 = '\x01';
  }
  (__this->fields)._sellPrice = value;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res10[0] = Tools__FloatToN2(value,(MethodInfo *)0x0);
  (__this->fields)._sellPrice = local_res10[0];
  pUVar1 = (__this->fields).sellText;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar2 = System_String__Concat(STR___27360b0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001805d8d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== GarbagePanel$$OnInit @ 1805d8d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__OnInit(GarbagePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  undefined8 *puVar4;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar5;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar6;
  BagGarbagePanel_ItemGarbageInfo_array *pBVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  Il2CppObject *pIVar9;
  GarbagePanel_BusinessBarInfo_o *pGVar10;
  FrameWork_GameManager_o *pFVar11;
  FrameWork_DataManager_o *pFVar12;
  Il2CppClass *pIVar13;
  Il2CppClass *pIVar14;
  void *pvVar15;
  System_String_c *pSVar16;
  UnityEngine_UI_InputField_OnChangeEvent_o *pUVar17;
  intptr_t *piVar18;
  char cVar19;
  int iVar20;
  code *pcVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 uVar26;
  UnityEngine_Events_UnityAction_o *pUVar27;
  UnityEngine_UI_InputField_o *pUVar28;
  UnityEngine_UI_Text_o *pUVar29;
  UnityEngine_UI_Image_o *pUVar30;
  UnityEngine_UI_Button_o *pUVar31;
  ItemGarbageConfig_o *pIVar32;
  longlong *plVar33;
  LanguageTools_o *pLVar34;
  System_Object_array *pSVar35;
  System_String_o *pSVar36;
  longlong *plVar37;
  longlong *plVar38;
  Il2CppObject *pIVar39;
  System_String_o *pSVar40;
  int iVar41;
  float fVar42;
  float local_res8 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3b59 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c14 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b59 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar29 = (__this->fields).ChoiceTitle;
  if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar29->klass->vtable)._75_set_text.methodPtr)
              (pUVar29,STR__270fd88,(pUVar29->klass->vtable)._75_set_text.method);
    pUVar29 = (__this->fields).ChoiceDetail;
    if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar29->klass->vtable)._75_set_text.methodPtr)
                (pUVar29,STR__270fd88,(pUVar29->klass->vtable)._75_set_text.method);
      (__this->fields).LastDay = 0;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar21 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cdc30 = pcVar21;
      }
      lVar22 = (*DAT_1826cdc30)(__this);
      if ((lVar22 != 0) &&
         (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Scroll_View_Viewport_Content_2732a60,0),
         lVar22 != 0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826cdc30 = pcVar21;
        }
        lVar22 = (*DAT_1826cdc30)(lVar22);
        iVar41 = 0;
        if (lVar22 != 0) {
          while( true ) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar21 == (code *)0x0) {
                uVar26 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar26,0);
              }
              DAT_1826ca918 = pcVar21;
            }
            iVar20 = (*DAT_1826ca918)(lVar22);
            if (iVar20 <= iVar41) break;
            lVar23 = FUN_18011e230(GarbagePanel_<>c__DisplayClass23_0_TypeInfo);
            if (lVar23 == 0) goto LAB_1805db9e2;
            *(GarbagePanel_o **)(lVar23 + 0x18) = __this;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar21 == (code *)0x0) {
                uVar26 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar26,0);
              }
              DAT_1826cac48 = pcVar21;
            }
            lVar24 = (*DAT_1826cac48)(lVar22,iVar41);
            lVar25 = FUN_18011e230(BagGarbagePanel_ItemGarbageInfo_TypeInfo);
            *(longlong *)(lVar23 + 0x10) = lVar25;
            if ((lVar24 == 0) ||
               (lVar24 = UnityEngine_Transform__Find(lVar24,STR_Items_2732888,0), lVar24 == 0))
            goto LAB_1805db9e2;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar21 == (code *)0x0) {
                uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar26,0);
              }
              DAT_1826cda70 = pcVar21;
            }
            uVar26 = (*DAT_1826cda70)(lVar24);
            if (lVar25 == 0) goto LAB_1805db9e2;
            *(undefined8 *)(lVar25 + 0x10) = uVar26;
            lVar24 = *(longlong *)(lVar23 + 0x10);
            if ((lVar24 == 0) || (*(longlong *)(lVar24 + 0x10) == 0)) goto LAB_1805db9e2;
            uVar26 = UnityEngine_GameObject__GetComponent<Renderer>
                               (*(longlong *)(lVar24 + 0x10),
                                Method_UnityEngine_GameObject_GetComponent<Image>__);
            *(undefined8 *)(lVar24 + 0x18) = uVar26;
            lVar24 = *(longlong *)(lVar23 + 0x10);
            if ((lVar24 == 0) || (lVar25 = *(longlong *)(lVar24 + 0x10), lVar25 == 0))
            goto LAB_1805db9e2;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar21 == (code *)0x0) {
                uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar26,0);
              }
              DAT_1826cbf40 = pcVar21;
            }
            lVar25 = (*DAT_1826cbf40)(lVar25);
            if ((lVar25 == 0) ||
               (lVar25 = UnityEngine_Transform__Find(lVar25,STR_Number_Text_26f93c0,0), lVar25 == 0)
               ) goto LAB_1805db9e2;
            uVar26 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar25,Method_UnityEngine_Component_GetComponent<Text>__);
            *(undefined8 *)(lVar24 + 0x20) = uVar26;
            lVar24 = *(longlong *)(lVar23 + 0x10);
            if ((lVar24 == 0) || (lVar25 = *(longlong *)(lVar24 + 0x10), lVar25 == 0))
            goto LAB_1805db9e2;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar21 == (code *)0x0) {
                uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar26,0);
              }
              DAT_1826cbf40 = pcVar21;
            }
            lVar25 = (*DAT_1826cbf40)(lVar25);
            if ((lVar25 == 0) ||
               (lVar25 = UnityEngine_Transform__Find(lVar25,STR_Weight_26f8680,0), lVar25 == 0))
            goto LAB_1805db9e2;
            uVar26 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar25,Method_UnityEngine_Component_GetComponent<Text>__);
            *(undefined8 *)(lVar24 + 0x28) = uVar26;
            lVar24 = *(longlong *)(lVar23 + 0x10);
            if ((lVar24 == 0) || (*(longlong *)(lVar24 + 0x10) == 0)) goto LAB_1805db9e2;
            uVar26 = UnityEngine_GameObject__GetComponent<Renderer>
                               (*(longlong *)(lVar24 + 0x10),
                                Method_UnityEngine_GameObject_GetComponent<Toggle>__);
            *(undefined8 *)(lVar24 + 0x30) = uVar26;
            if (((*(longlong *)(lVar23 + 0x10) == 0) ||
                (lVar24 = *(longlong *)(*(longlong *)(lVar23 + 0x10) + 0x30), lVar24 == 0)) ||
               (lVar24 = *(longlong *)(lVar24 + 0x110), lVar24 == 0)) goto LAB_1805db9e2;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar24,0);
            if ((*(longlong *)(lVar23 + 0x10) == 0) ||
               (lVar24 = *(longlong *)(*(longlong *)(lVar23 + 0x10) + 0x30), lVar24 == 0))
            goto LAB_1805db9e2;
            lVar24 = *(longlong *)(lVar24 + 0x110);
            lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar4 = Method_GarbagePanel_<>c__DisplayClass23_0_<OnInit>b__8__;
            *(undefined8 *)(lVar25 + 0x10) =
                 *Method_GarbagePanel_<>c__DisplayClass23_0_<OnInit>b__8__;
            *(undefined8 **)(lVar25 + 0x28) = puVar4;
            *(longlong *)(lVar25 + 0x20) = lVar23;
            if (lVar24 == 0) goto LAB_1805db9e2;
            puVar4 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar26 = (*(code *)*puVar4)(lVar25,puVar4);
            UnityEngine_Events_UnityEventBase__AddCall(lVar24,uVar26);
            if ((*(longlong *)(lVar23 + 0x10) == 0) ||
               (lVar24 = *(longlong *)(*(longlong *)(lVar23 + 0x10) + 0x10), lVar24 == 0))
            goto LAB_1805db9e2;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar21 == (code *)0x0) {
                uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar26,0);
              }
              DAT_1826ccce0 = pcVar21;
            }
            (*DAT_1826ccce0)(lVar24,0);
            pSVar5 = (__this->fields).itemBgInfos;
            pBVar6 = *(BagGarbagePanel_ItemGarbageInfo_o **)(lVar23 + 0x10);
            if ((pSVar5 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0
                ) || (pBVar7 = (pSVar5->fields)._items,
                     pBVar7 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0)) goto LAB_1805db9e2;
            iVar20 = (pSVar5->fields)._size;
            if (iVar20 == (int)pBVar7->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_Add__
                              + 0x18) + 0xc0) + 0x60))(pSVar5,iVar20 + 1);
            }
            pBVar7 = (pSVar5->fields)._items;
            uVar3 = (pSVar5->fields)._size;
            (pSVar5->fields)._size = uVar3 + 1;
            if (pBVar7 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0) goto LAB_1805db9e2;
            if ((uint)pBVar7->max_length <= uVar3) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pBVar7->m_Items[(int)uVar3] = pBVar6;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar41 = iVar41 + 1;
          }
          pUVar31 = (__this->fields).leftBtn;
          if ((pUVar31 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar8 = (pUVar31->fields).m_OnClick,
             pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
            pUVar31 = (__this->fields).leftBtn;
            if (pUVar31 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar8 = (pUVar31->fields).m_OnClick;
              if ((((GarbagePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((GarbagePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pUVar27 = GarbagePanel_<>c_TypeInfo->static_fields->__9__23_0;
              if (pUVar27 == (UnityEngine_Events_UnityAction_o *)0x0) {
                if ((((GarbagePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((GarbagePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pIVar9 = (Il2CppObject *)GarbagePanel_<>c_TypeInfo->static_fields->__9;
                pUVar27 = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar18 = Method_GarbagePanel_<>c_<OnInit>b__23_0__;
                (pUVar27->fields).super.super.method_ptr =
                     *Method_GarbagePanel_<>c_<OnInit>b__23_0__;
                (pUVar27->fields).super.super.method = (intptr_t)piVar18;
                (pUVar27->fields).super.super.m_target = pIVar9;
                GarbagePanel_<>c_TypeInfo->static_fields->__9__23_0 = pUVar27;
              }
              if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar8,pUVar27,0);
                pUVar31 = (__this->fields).closeBtn;
                if ((pUVar31 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar8 = (pUVar31->fields).m_OnClick,
                   pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                  pUVar31 = (__this->fields).closeBtn;
                  if (pUVar31 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar8 = (pUVar31->fields).m_OnClick;
                    if ((((GarbagePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((GarbagePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pUVar27 = GarbagePanel_<>c_TypeInfo->static_fields->__9__23_1;
                    if (pUVar27 == (UnityEngine_Events_UnityAction_o *)0x0) {
                      if ((((GarbagePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((GarbagePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pIVar9 = (Il2CppObject *)GarbagePanel_<>c_TypeInfo->static_fields->__9;
                      pUVar27 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar18 = Method_GarbagePanel_<>c_<OnInit>b__23_1__;
                      (pUVar27->fields).super.super.method_ptr =
                           *Method_GarbagePanel_<>c_<OnInit>b__23_1__;
                      (pUVar27->fields).super.super.method = (intptr_t)piVar18;
                      (pUVar27->fields).super.super.m_target = pIVar9;
                      GarbagePanel_<>c_TypeInfo->static_fields->__9__23_1 = pUVar27;
                    }
                    if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar8,pUVar27,0);
                      pUVar31 = (__this->fields).sellBtn;
                      if ((pUVar31 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar8 = (pUVar31->fields).m_OnClick,
                         pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                        pUVar31 = (__this->fields).sellBtn;
                        if (pUVar31 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar8 = (pUVar31->fields).m_OnClick;
                          lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar4 = Method_GarbagePanel_<OnInit>b__23_2__;
                          *(undefined8 *)(lVar22 + 0x10) = *Method_GarbagePanel_<OnInit>b__23_2__;
                          *(undefined8 **)(lVar22 + 0x28) = puVar4;
                          *(GarbagePanel_o **)(lVar22 + 0x20) = __this;
                          if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar22,0);
                            pGVar10 = (__this->fields).yilaguan;
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar21 == (code *)0x0) {
                                uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar26,0);
                              }
                              DAT_1826cdc30 = pcVar21;
                            }
                            lVar22 = (*DAT_1826cdc30)(__this);
                            if (((lVar22 != 0) &&
                                (lVar22 = UnityEngine_Transform__Find
                                                    (lVar22,STR_ItemsBar_Bar_number_Text_26f9668,0),
                                lVar22 != 0)) &&
                               (pUVar28 = (UnityEngine_UI_InputField_o *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<InputField>__
                                                  ),
                               pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                              (pGVar10->fields).field = pUVar28;
                              pGVar10 = (__this->fields).yilaguan;
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar21 == (code *)0x0) {
                                  uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar26,0);
                                }
                                DAT_1826cdc30 = pcVar21;
                              }
                              lVar22 = (*DAT_1826cdc30)(__this);
                              if (((lVar22 != 0) &&
                                  (lVar22 = UnityEngine_Transform__Find
                                                      (lVar22,STR_ItemsBar_Bar_Text_26f9630,0),
                                  lVar22 != 0)) &&
                                 (pUVar29 = (UnityEngine_UI_Text_o *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                 , pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                (pGVar10->fields).title = pUVar29;
                                pGVar10 = (__this->fields).yilaguan;
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar21 == (code *)0x0) {
                                    uVar26 = FUN_180116240("UnityEngine.Component::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar26,0);
                                  }
                                  DAT_1826cdc30 = pcVar21;
                                }
                                lVar22 = (*DAT_1826cdc30)(__this);
                                if (((lVar22 != 0) &&
                                    (lVar22 = UnityEngine_Transform__Find
                                                        (lVar22,STR_ItemsBar_Bar_tishi_26f8c18,0),
                                    lVar22 != 0)) &&
                                   (pUVar30 = (UnityEngine_UI_Image_o *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ),
                                   pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                  (pGVar10->fields).tishiim = pUVar30;
                                  pGVar10 = (__this->fields).yilaguan;
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar21 == (code *)0x0) {
                                      uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar26,0);
                                    }
                                    DAT_1826cdc30 = pcVar21;
                                  }
                                  lVar22 = (*DAT_1826cdc30)(__this);
                                  if (((lVar22 != 0) &&
                                      (lVar22 = UnityEngine_Transform__Find
                                                          (lVar22,
                                                  STR_ItemsBar_Bar_number_button1_26f9300,0),
                                      lVar22 != 0)) &&
                                     (pUVar31 = (UnityEngine_UI_Button_o *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ),
                                     pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                    (pGVar10->fields).leftBtn = pUVar31;
                                    pGVar10 = (__this->fields).yilaguan;
                                    if (DAT_1826cdc30 == (code *)0x0) {
                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                      if (pcVar21 == (code *)0x0) {
                                        uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar26,0);
                                      }
                                      DAT_1826cdc30 = pcVar21;
                                    }
                                    lVar22 = (*DAT_1826cdc30)(__this);
                                    if (((lVar22 != 0) &&
                                        (lVar22 = UnityEngine_Transform__Find
                                                            (lVar22,
                                                  STR_ItemsBar_Bar_number_button1__1__26f9138,0),
                                        lVar22 != 0)) &&
                                       (pUVar31 = (UnityEngine_UI_Button_o *)
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ),
                                       pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                      (pGVar10->fields).rightBtn = pUVar31;
                                      pGVar10 = (__this->fields).yilaguan;
                                      if (DAT_1826cdc30 == (code *)0x0) {
                                        pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                        if (pcVar21 == (code *)0x0) {
                                          uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar26,0);
                                        }
                                        DAT_1826cdc30 = pcVar21;
                                      }
                                      lVar22 = (*DAT_1826cdc30)(__this);
                                      if (((lVar22 != 0) &&
                                          (lVar22 = UnityEngine_Transform__Find
                                                              (lVar22,
                                                  STR_ItemsBar_Bar_number_button1__2__26f8e18,0),
                                          lVar22 != 0)) &&
                                         (pUVar31 = (UnityEngine_UI_Button_o *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ),
                                         pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                        (pGVar10->fields).maxBtn = pUVar31;
                                        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->
                                                  Instance;
                                        if ((((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                                             (pFVar12 = (pFVar11->fields).m_DataManager,
                                             pFVar12 != (FrameWork_DataManager_o *)0x0)) &&
                                            ((pFVar12->fields).itemgarbageDic !=
                                             (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                              *)0x0)) &&
                                           (pIVar32 = (ItemGarbageConfig_o *)
                                                                                                            
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (),
                                           pIVar32 != (ItemGarbageConfig_o *)0x0)) {
                                          fVar42 = (pIVar32->fields).minVlue;
                                          fVar2 = (pIVar32->fields).maxVlue;
                                          if (DAT_1826ce7a8 == (code *)0x0) {
                                            pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                                            if (pcVar21 == (code *)0x0) {
                                              uVar26 = FUN_180116240(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar26,0);
                                            }
                                            DAT_1826ce7a8 = pcVar21;
                                          }
                                          fVar42 = (float)(*DAT_1826ce7a8)(fVar42,fVar2);
                                          pGVar10 = (__this->fields).yilaguan;
                                          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          fVar42 = Tools__FloatToN2(fVar42,(MethodInfo *)0x0);
                                          if (pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                            (pGVar10->fields)._price = fVar42;
                                            pGVar10 = (__this->fields).yilaguan;
                                            if (pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                              (pGVar10->fields).Config = pIVar32;
                                              pGVar10 = (__this->fields).yilaguan;
                                              if (pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0)
                                              {
                                                pUVar29 = (pGVar10->fields).title;
                                                plVar33 = (longlong *)
                                                          FUN_18010dcc0(object___TypeInfo,4);
                                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) !=
                                                     0) && ((LanguageTools_TypeInfo->_2).
                                                            cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar35 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,1);
                                                pIVar9 = STR_____26f8940;
                                                if (pSVar35 != (System_Object_array *)0x0) {
                                                  if (STR_____26f8940 != (Il2CppObject *)0x0) {
                                                    pIVar13 = (((pSVar35->obj).klass)->_1).
                                                              element_class;
                                                    pIVar14 = STR_____26f8940->klass;
                                                    cVar19 = FUN_180110520(pIVar13,pIVar14);
                                                    if (cVar19 == '\0') {
                                                      if (((pIVar14->_2).bitflags2 & 8) == 0) {
LAB_1805dbb51:
                                                        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar26,0);
                                                      }
                                                      if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                           (cVar19 = *(char *)((longlong)
                                                                               &(pIVar13->_1).
                                                                                byval_arg.bits + 2),
                                                           cVar19 != '\x13')) && (cVar19 != '\x1e'))
                                                         || (((pvVar15 = (pIVar13->_1).interopData,
                                                              pvVar15 == (void *)0x0 ||
                                                              (*(longlong *)
                                                                ((longlong)pvVar15 + 0x28) == 0)) ||
                                                             (lVar22 = FUN_180137c50(pIVar9),
                                                             lVar22 == 0)))) {
                                                        pIVar39 = (Il2CppObject *)0x0;
                                                        if (pIVar13 == DAT_1826be1d8) {
                                                          pIVar39 = pIVar9;
                                                        }
                                                        if (pIVar39 == (Il2CppObject *)0x0)
                                                        goto LAB_1805dbb51;
                                                      }
                                                    }
                                                  }
                                                  if ((int)pSVar35->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar35->m_Items[0] = STR_____26f8940;
                                                  if ((pLVar34 != (LanguageTools_o *)0x0) &&
                                                     (pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0),
                                                     plVar33 != (longlong *)0x0)) {
                                                    if (pSVar36 != (System_String_o *)0x0) {
                                                      pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40);
                                                      pSVar16 = pSVar36->klass;
                                                      cVar19 = FUN_180110520(pIVar13);
                                                      if (cVar19 == '\0') {
                                                        if (((pSVar16->_2).bitflags2 & 8) == 0) {
LAB_1805dbb71:
                                                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar26,0);
                                                        }
                                                        if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                             (cVar19 = *(char *)((longlong)
                                                                                 &(pIVar13->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar19 != '\x13')
                                                             ) && (cVar19 != '\x1e')) ||
                                                           (((pvVar15 = (pIVar13->_1).interopData,
                                                             pvVar15 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar15 + 0x28) == 0)) ||
                                                            (lVar22 = FUN_180137c50(pSVar36),
                                                            lVar22 == 0)))) {
                                                          pSVar40 = (System_String_o *)0x0;
                                                          if (pIVar13 == DAT_1826be1d8) {
                                                            pSVar40 = pSVar36;
                                                          }
                                                          if (pSVar40 == (System_String_o *)0x0)
                                                          goto LAB_1805dbb71;
                                                        }
                                                      }
                                                    }
                                                    if ((int)plVar33[3] == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[4] = (longlong)pSVar36;
                                                    plVar37 = STR___270a5d0;
                                                    if (STR___270a5d0 != (longlong *)0x0) {
                                                      pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40);
                                                      lVar22 = *STR___270a5d0;
                                                      cVar19 = FUN_180110520(pIVar13);
                                                      if (cVar19 == '\0') {
                                                        if ((*(byte *)(lVar22 + 0x12f) & 8) == 0) {
LAB_1805dbb91:
                                                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar26,0);
                                                        }
                                                        if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                             (cVar19 = *(char *)((longlong)
                                                                                 &(pIVar13->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar19 != '\x13')
                                                             ) && (cVar19 != '\x1e')) ||
                                                           (((pvVar15 = (pIVar13->_1).interopData,
                                                             pvVar15 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar15 + 0x28) == 0)) ||
                                                            (lVar22 = FUN_180137c50(plVar37),
                                                            lVar22 == 0)))) {
                                                          plVar38 = (longlong *)0x0;
                                                          if (pIVar13 == DAT_1826be1d8) {
                                                            plVar38 = plVar37;
                                                          }
                                                          if (plVar38 == (longlong *)0x0)
                                                          goto LAB_1805dbb91;
                                                        }
                                                      }
                                                    }
                                                    if (*(uint *)(plVar33 + 3) < 2) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[5] = (longlong)STR___270a5d0;
                                                    pGVar10 = (__this->fields).yilaguan;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      local_res8[0] =
                                                           GarbagePanel_BusinessBarInfo__get_price
                                                                     (pGVar10,(MethodInfo *)0x0);
                                                      plVar37 = (longlong *)
                                                                FUN_18011de60(float_TypeInfo,
                                                                              local_res8);
                                                      if (plVar37 != (longlong *)0x0) {
                                                        pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40)
                                                        ;
                                                        lVar22 = *plVar37;
                                                        cVar19 = FUN_180110520(pIVar13,lVar22);
                                                        if (cVar19 == '\0') {
                                                          if ((*(byte *)(lVar22 + 0x12f) & 8) == 0)
                                                          {
LAB_1805dbbb1:
                                                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                            FUN_18015bcd0(uVar26,0);
                                                          }
                                                          if (((((((pIVar13->_2).flags & 0x20) == 0)
                                                                && (cVar19 = *(char *)((longlong)
                                                                                       &(pIVar13->_1
                                                                                        ).byval_arg.
                                                                                        bits + 2),
                                                                   cVar19 != '\x13')) &&
                                                               (cVar19 != '\x1e')) ||
                                                              ((pvVar15 = (pIVar13->_1).interopData,
                                                               pvVar15 == (void *)0x0 ||
                                                               (*(longlong *)
                                                                 ((longlong)pvVar15 + 0x28) == 0))))
                                                             || (lVar22 = FUN_180137c50(),
                                                                lVar22 == 0)) {
                                                            plVar38 = (longlong *)0x0;
                                                            if (pIVar13 == DAT_1826be1d8) {
                                                              plVar38 = plVar37;
                                                            }
                                                            if (plVar38 == (longlong *)0x0)
                                                            goto LAB_1805dbbb1;
                                                          }
                                                        }
                                                      }
                                                      if (*(uint *)(plVar33 + 3) < 3) {
                                                        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar26,0);
                                                      }
                                                      plVar33[6] = (longlong)plVar37;
                                                      pLVar34 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar35 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      pIVar9 = STR_____26f8d88;
                                                      if (pSVar35 != (System_Object_array *)0x0) {
                                                        if (STR_____26f8d88 != (Il2CppObject *)0x0)
                                                        {
                                                          pIVar13 = (((pSVar35->obj).klass)->_1).
                                                                    element_class;
                                                          pIVar14 = STR_____26f8d88->klass;
                                                          cVar19 = FUN_180110520(pIVar13,pIVar14);
                                                          if (cVar19 == '\0') {
                                                            if (((pIVar14->_2).bitflags2 & 8) == 0)
                                                            {
LAB_1805dbbd1:
                                                              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                              FUN_18015bcd0(uVar26,0);
                                                            }
                                                            if (((((((pIVar13->_2).flags & 0x20) ==
                                                                    0) && (cVar19 = *(char *)((
                                                  longlong)&(pIVar13->_1).byval_arg.bits + 2),
                                                  cVar19 != '\x13')) && (cVar19 != '\x1e')) ||
                                                  ((pvVar15 = (pIVar13->_1).interopData,
                                                   pvVar15 == (void *)0x0 ||
                                                   (*(longlong *)((longlong)pvVar15 + 0x28) == 0))))
                                                  || (lVar22 = FUN_180137c50(pIVar9), lVar22 == 0))
                                                  {
                                                    pIVar39 = (Il2CppObject *)0x0;
                                                    if (pIVar13 == DAT_1826be1d8) {
                                                      pIVar39 = pIVar9;
                                                    }
                                                    if (pIVar39 == (Il2CppObject *)0x0)
                                                    goto LAB_1805dbbd1;
                                                  }
                                                  }
                                                  }
                                                  if ((int)pSVar35->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar35->m_Items[0] = STR_____26f8d88;
                                                  if (pLVar34 != (LanguageTools_o *)0x0) {
                                                    pSVar36 = LanguageTools__GetLanguage
                                                                        (pLVar34,pSVar35,
                                                                         (MethodInfo *)0x0);
                                                    if (pSVar36 != (System_String_o *)0x0) {
                                                      pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40);
                                                      pSVar16 = pSVar36->klass;
                                                      cVar19 = FUN_180110520(pIVar13,pSVar16);
                                                      if (cVar19 == '\0') {
                                                        if (((pSVar16->_2).bitflags2 & 8) == 0) {
LAB_1805dbbf1:
                                                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar26,0);
                                                        }
                                                        if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                             (cVar19 = *(char *)((longlong)
                                                                                 &(pIVar13->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar19 != '\x13')
                                                             ) && (cVar19 != '\x1e')) ||
                                                           (((pvVar15 = (pIVar13->_1).interopData,
                                                             pvVar15 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar15 + 0x28) == 0)) ||
                                                            (lVar22 = FUN_180137c50(pSVar36),
                                                            lVar22 == 0)))) {
                                                          pSVar40 = (System_String_o *)0x0;
                                                          if (pIVar13 == DAT_1826be1d8) {
                                                            pSVar40 = pSVar36;
                                                          }
                                                          if (pSVar40 == (System_String_o *)0x0)
                                                          goto LAB_1805dbbf1;
                                                        }
                                                      }
                                                    }
                                                    if (*(uint *)(plVar33 + 3) < 4) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[7] = (longlong)pSVar36;
                                                    uVar26 = System_String__Concat(plVar33,0);
                                                    if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar29->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar29,uVar26,
                                                                   (pUVar29->klass->vtable).
                                                                   _75_set_text.method);
                                                      pGVar10 = (__this->fields).yilaguan;
                                                      if (((pGVar10 !=
                                                            (GarbagePanel_BusinessBarInfo_o *)0x0)
                                                          && (pUVar28 = (pGVar10->fields).field,
                                                             pUVar28 !=
                                                             (UnityEngine_UI_InputField_o *)0x0)) &&
                                                         (pUVar17 = (pUVar28->fields).
                                                                    m_OnValueChanged,
                                                         pUVar17 !=
                                                         (UnityEngine_UI_InputField_OnChangeEvent_o
                                                          *)0x0)) {
                                                                                                                
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar17,0);
                                                  pGVar10 = (__this->fields).yilaguan;
                                                  if ((pGVar10 !=
                                                       (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                     (pUVar28 = (pGVar10->fields).field,
                                                     pUVar28 != (UnityEngine_UI_InputField_o *)0x0))
                                                  {
                                                    pUVar17 = (pUVar28->fields).m_OnValueChanged;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                  puVar4 = Method_GarbagePanel_<OnInit>b__23_3__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_GarbagePanel_<OnInit>b__23_3__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar4;
                                                  *(GarbagePanel_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar17 !=
                                                      (UnityEngine_UI_InputField_OnChangeEvent_o *)
                                                      0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar26 = (*(code *)*puVar4)(lVar22,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar17,uVar26,0);
                                                  pGVar10 = (__this->fields).suliaoping;
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__1__number_Text_26f94a0,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar28 = (UnityEngine_UI_InputField_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<InputField>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).field = pUVar28;
                                                    pGVar10 = (__this->fields).suliaoping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__1__Text_26f8930,0), lVar22 != 0)
                                                  ) && (pUVar29 = (UnityEngine_UI_Text_o *)
                                                                                                                                    
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0
                                                  )) {
                                                    (pGVar10->fields).title = pUVar29;
                                                    pGVar10 = (__this->fields).suliaoping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__1__tishi_26f96d8,0), lVar22 != 0
                                                  )) && (pUVar30 = (UnityEngine_UI_Image_o *)
                                                                                                                                      
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).tishiim = pUVar30;
                                                    pGVar10 = (__this->fields).suliaoping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__1__number_button1_26f9588,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).leftBtn = pUVar31;
                                                    pGVar10 = (__this->fields).suliaoping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__1__number_button1__1__26f9600,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).rightBtn = pUVar31;
                                                    pGVar10 = (__this->fields).suliaoping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__1__number_button1__2__26f94b0,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).maxBtn = pUVar31;
                                                    pFVar11 = FrameWork_GameManager_TypeInfo->
                                                              static_fields->Instance;
                                                    if ((((pFVar11 != (FrameWork_GameManager_o *)0x0
                                                          ) && (pFVar12 = (pFVar11->fields).
                                                                          m_DataManager,
                                                               pFVar12 !=
                                                               (FrameWork_DataManager_o *)0x0)) &&
                                                        ((pFVar12->fields).itemgarbageDic !=
                                                         (
                                                  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                                  *)0x0)) &&
                                                  (pIVar32 = (ItemGarbageConfig_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (),
                                                  pIVar32 != (ItemGarbageConfig_o *)0x0)) {
                                                    fVar42 = (pIVar32->fields).minVlue;
                                                    fVar2 = (pIVar32->fields).maxVlue;
                                                    if (DAT_1826ce7a8 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826ce7a8 = pcVar21;
                                                  }
                                                  fVar42 = (float)(*DAT_1826ce7a8)(fVar42,fVar2);
                                                  pGVar10 = (__this->fields).suliaoping;
                                                  fVar42 = Tools__FloatToN2(fVar42,(MethodInfo *)0x0
                                                                           );
                                                  if (pGVar10 !=
                                                      (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                    (pGVar10->fields)._price = fVar42;
                                                    pGVar10 = (__this->fields).suliaoping;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      (pGVar10->fields).Config = pIVar32;
                                                      pGVar10 = (__this->fields).suliaoping;
                                                      if (pGVar10 !=
                                                          (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                        pUVar29 = (pGVar10->fields).title;
                                                        plVar33 = (longlong *)
                                                                  FUN_18010dcc0(object___TypeInfo,4)
                                                        ;
                                                        pLVar34 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar35 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        pIVar9 = STR_____26f8950;
                                                        if (pSVar35 != (System_Object_array *)0x0) {
                                                          if (STR_____26f8950 != (Il2CppObject *)0x0
                                                             ) {
                                                            pIVar13 = (((pSVar35->obj).klass)->_1).
                                                                      element_class;
                                                            pIVar14 = STR_____26f8950->klass;
                                                            cVar19 = FUN_180110520(pIVar13,pIVar14);
                                                            if (cVar19 == '\0') {
                                                              if (((pIVar14->_2).bitflags2 & 8) == 0
                                                                 ) {
LAB_1805dbcb2:
                                                                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                                FUN_18015bcd0(uVar26,0);
                                                              }
                                                              if (((((((pIVar13->_2).flags & 0x20)
                                                                      == 0) &&
                                                                    (cVar19 = *(char *)((longlong)
                                                                                        &(pIVar13->
                                                                                         _1).
                                                  byval_arg.bits + 2), cVar19 != '\x13')) &&
                                                  (cVar19 != '\x1e')) ||
                                                  ((pvVar15 = (pIVar13->_1).interopData,
                                                   pvVar15 == (void *)0x0 ||
                                                   (*(longlong *)((longlong)pvVar15 + 0x28) == 0))))
                                                  || (lVar22 = FUN_180137c50(pIVar9), lVar22 == 0))
                                                  {
                                                    pIVar39 = (Il2CppObject *)0x0;
                                                    if (pIVar13 == DAT_1826be1d8) {
                                                      pIVar39 = pIVar9;
                                                    }
                                                    if (pIVar39 == (Il2CppObject *)0x0)
                                                    goto LAB_1805dbcb2;
                                                  }
                                                  }
                                                  }
                                                  if ((int)pSVar35->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar35->m_Items[0] = STR_____26f8950;
                                                  if ((pLVar34 != (LanguageTools_o *)0x0) &&
                                                     (pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0),
                                                     plVar33 != (longlong *)0x0)) {
                                                    if (pSVar36 != (System_String_o *)0x0) {
                                                      pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40);
                                                      pSVar16 = pSVar36->klass;
                                                      cVar19 = FUN_180110520(pIVar13);
                                                      if (cVar19 == '\0') {
                                                        if (((pSVar16->_2).bitflags2 & 8) == 0) {
LAB_1805dbcd2:
                                                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar26,0);
                                                        }
                                                        if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                             (cVar19 = *(char *)((longlong)
                                                                                 &(pIVar13->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar19 != '\x13')
                                                             ) && (cVar19 != '\x1e')) ||
                                                           (((pvVar15 = (pIVar13->_1).interopData,
                                                             pvVar15 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar15 + 0x28) == 0)) ||
                                                            (lVar22 = FUN_180137c50(pSVar36),
                                                            lVar22 == 0)))) {
                                                          pSVar40 = (System_String_o *)0x0;
                                                          if (pIVar13 == DAT_1826be1d8) {
                                                            pSVar40 = pSVar36;
                                                          }
                                                          if (pSVar40 == (System_String_o *)0x0)
                                                          goto LAB_1805dbcd2;
                                                        }
                                                      }
                                                    }
                                                    if ((int)plVar33[3] == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[4] = (longlong)pSVar36;
                                                    plVar37 = STR___270a5d0;
                                                    if (STR___270a5d0 != (longlong *)0x0) {
                                                      pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40);
                                                      lVar22 = *STR___270a5d0;
                                                      cVar19 = FUN_180110520(pIVar13);
                                                      if (cVar19 == '\0') {
                                                        if ((*(byte *)(lVar22 + 0x12f) & 8) == 0) {
LAB_1805dbcf2:
                                                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar26,0);
                                                        }
                                                        if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                             (cVar19 = *(char *)((longlong)
                                                                                 &(pIVar13->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar19 != '\x13')
                                                             ) && (cVar19 != '\x1e')) ||
                                                           (((pvVar15 = (pIVar13->_1).interopData,
                                                             pvVar15 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar15 + 0x28) == 0)) ||
                                                            (lVar22 = FUN_180137c50(plVar37),
                                                            lVar22 == 0)))) {
                                                          plVar38 = (longlong *)0x0;
                                                          if (pIVar13 == DAT_1826be1d8) {
                                                            plVar38 = plVar37;
                                                          }
                                                          if (plVar38 == (longlong *)0x0)
                                                          goto LAB_1805dbcf2;
                                                        }
                                                      }
                                                    }
                                                    if (*(uint *)(plVar33 + 3) < 2) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[5] = (longlong)STR___270a5d0;
                                                    pGVar10 = (__this->fields).suliaoping;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      local_res8[0] =
                                                           GarbagePanel_BusinessBarInfo__get_price
                                                                     (pGVar10,(MethodInfo *)0x0);
                                                      plVar37 = (longlong *)
                                                                FUN_18011de60(float_TypeInfo,
                                                                              local_res8);
                                                      if (plVar37 != (longlong *)0x0) {
                                                        pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40)
                                                        ;
                                                        lVar22 = *plVar37;
                                                        cVar19 = FUN_180110520(pIVar13,lVar22);
                                                        if (cVar19 == '\0') {
                                                          if ((*(byte *)(lVar22 + 0x12f) & 8) == 0)
                                                          {
LAB_1805dbd12:
                                                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                            FUN_18015bcd0(uVar26,0);
                                                          }
                                                          if ((((((pIVar13->_2).flags & 0x20) == 0)
                                                               && (cVar19 = *(char *)((longlong)
                                                                                      &(pIVar13->_1)
                                                                                       .byval_arg.
                                                                                       bits + 2),
                                                                  cVar19 != '\x13')) &&
                                                              (cVar19 != '\x1e')) ||
                                                             (((pvVar15 = (pIVar13->_1).interopData,
                                                               pvVar15 == (void *)0x0 ||
                                                               (*(longlong *)
                                                                 ((longlong)pvVar15 + 0x28) == 0))
                                                              || (lVar22 = FUN_180137c50(),
                                                                 lVar22 == 0)))) {
                                                            plVar38 = (longlong *)0x0;
                                                            if (pIVar13 == DAT_1826be1d8) {
                                                              plVar38 = plVar37;
                                                            }
                                                            if (plVar38 == (longlong *)0x0)
                                                            goto LAB_1805dbd12;
                                                          }
                                                        }
                                                      }
                                                      if (*(uint *)(plVar33 + 3) < 3) {
                                                        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar26,0);
                                                      }
                                                      plVar33[6] = (longlong)plVar37;
                                                      pLVar34 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar35 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      pIVar9 = STR_____26f8d88;
                                                      if (pSVar35 != (System_Object_array *)0x0) {
                                                        if (STR_____26f8d88 != (Il2CppObject *)0x0)
                                                        {
                                                          pIVar13 = (((pSVar35->obj).klass)->_1).
                                                                    element_class;
                                                          pIVar14 = STR_____26f8d88->klass;
                                                          cVar19 = FUN_180110520(pIVar13,pIVar14);
                                                          if (cVar19 == '\0') {
                                                            if (((pIVar14->_2).bitflags2 & 8) == 0)
                                                            {
LAB_1805dbd32:
                                                              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                              FUN_18015bcd0(uVar26,0);
                                                            }
                                                            if (((((((pIVar13->_2).flags & 0x20) ==
                                                                    0) && (cVar19 = *(char *)((
                                                  longlong)&(pIVar13->_1).byval_arg.bits + 2),
                                                  cVar19 != '\x13')) && (cVar19 != '\x1e')) ||
                                                  ((pvVar15 = (pIVar13->_1).interopData,
                                                   pvVar15 == (void *)0x0 ||
                                                   (*(longlong *)((longlong)pvVar15 + 0x28) == 0))))
                                                  || (lVar22 = FUN_180137c50(pIVar9), lVar22 == 0))
                                                  {
                                                    pIVar39 = (Il2CppObject *)0x0;
                                                    if (pIVar13 == DAT_1826be1d8) {
                                                      pIVar39 = pIVar9;
                                                    }
                                                    if (pIVar39 == (Il2CppObject *)0x0)
                                                    goto LAB_1805dbd32;
                                                  }
                                                  }
                                                  }
                                                  if ((int)pSVar35->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar35->m_Items[0] = STR_____26f8d88;
                                                  if (pLVar34 != (LanguageTools_o *)0x0) {
                                                    pSVar36 = LanguageTools__GetLanguage
                                                                        (pLVar34,pSVar35,
                                                                         (MethodInfo *)0x0);
                                                    if (pSVar36 != (System_String_o *)0x0) {
                                                      pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40);
                                                      pSVar16 = pSVar36->klass;
                                                      cVar19 = FUN_180110520(pIVar13,pSVar16);
                                                      if (cVar19 == '\0') {
                                                        if (((pSVar16->_2).bitflags2 & 8) == 0) {
LAB_1805dbd52:
                                                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar26,0);
                                                        }
                                                        if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                             (cVar19 = *(char *)((longlong)
                                                                                 &(pIVar13->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar19 != '\x13')
                                                             ) && (cVar19 != '\x1e')) ||
                                                           (((pvVar15 = (pIVar13->_1).interopData,
                                                             pvVar15 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar15 + 0x28) == 0)) ||
                                                            (lVar22 = FUN_180137c50(pSVar36),
                                                            lVar22 == 0)))) {
                                                          pSVar40 = (System_String_o *)0x0;
                                                          if (pIVar13 == DAT_1826be1d8) {
                                                            pSVar40 = pSVar36;
                                                          }
                                                          if (pSVar40 == (System_String_o *)0x0)
                                                          goto LAB_1805dbd52;
                                                        }
                                                      }
                                                    }
                                                    if (*(uint *)(plVar33 + 3) < 4) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[7] = (longlong)pSVar36;
                                                    uVar26 = System_String__Concat(plVar33,0);
                                                    if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar29->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar29,uVar26,
                                                                   (pUVar29->klass->vtable).
                                                                   _75_set_text.method);
                                                      pGVar10 = (__this->fields).suliaoping;
                                                      if (((pGVar10 !=
                                                            (GarbagePanel_BusinessBarInfo_o *)0x0)
                                                          && (pUVar28 = (pGVar10->fields).field,
                                                             pUVar28 !=
                                                             (UnityEngine_UI_InputField_o *)0x0)) &&
                                                         (pUVar17 = (pUVar28->fields).
                                                                    m_OnValueChanged,
                                                         pUVar17 !=
                                                         (UnityEngine_UI_InputField_OnChangeEvent_o
                                                          *)0x0)) {
                                                                                                                
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar17,0);
                                                  pGVar10 = (__this->fields).suliaoping;
                                                  if ((pGVar10 !=
                                                       (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                     (pUVar28 = (pGVar10->fields).field,
                                                     pUVar28 != (UnityEngine_UI_InputField_o *)0x0))
                                                  {
                                                    pUVar17 = (pUVar28->fields).m_OnValueChanged;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                  puVar4 = Method_GarbagePanel_<OnInit>b__23_4__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_GarbagePanel_<OnInit>b__23_4__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar4;
                                                  *(GarbagePanel_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar17 !=
                                                      (UnityEngine_UI_InputField_OnChangeEvent_o *)
                                                      0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar26 = (*(code *)*puVar4)(lVar22,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar17,uVar26,0);
                                                  pGVar10 = (__this->fields).zhixiang;
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__2__number_Text_26f95b0,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar28 = (UnityEngine_UI_InputField_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<InputField>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).field = pUVar28;
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__2__Text_26f9610,0), lVar22 != 0)
                                                  ) && (pUVar29 = (UnityEngine_UI_Text_o *)
                                                                                                                                    
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0
                                                  )) {
                                                    (pGVar10->fields).title = pUVar29;
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__2__tishi_26f9468,0), lVar22 != 0
                                                  )) && (pUVar30 = (UnityEngine_UI_Image_o *)
                                                                                                                                      
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).tishiim = pUVar30;
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__2__number_button1_26f8778,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).leftBtn = pUVar31;
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__2__number_button1__1__26f9280,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).rightBtn = pUVar31;
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__2__number_button1__2__26f88f0,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).maxBtn = pUVar31;
                                                    pFVar11 = FrameWork_GameManager_TypeInfo->
                                                              static_fields->Instance;
                                                    if ((((pFVar11 != (FrameWork_GameManager_o *)0x0
                                                          ) && (pFVar12 = (pFVar11->fields).
                                                                          m_DataManager,
                                                               pFVar12 !=
                                                               (FrameWork_DataManager_o *)0x0)) &&
                                                        ((pFVar12->fields).itemgarbageDic !=
                                                         (
                                                  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                                  *)0x0)) &&
                                                  (pIVar32 = (ItemGarbageConfig_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (),
                                                  pIVar32 != (ItemGarbageConfig_o *)0x0)) {
                                                    fVar42 = (pIVar32->fields).minVlue;
                                                    fVar2 = (pIVar32->fields).maxVlue;
                                                    if (DAT_1826ce7a8 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826ce7a8 = pcVar21;
                                                  }
                                                  fVar42 = (float)(*DAT_1826ce7a8)(fVar42,fVar2);
                                                  pGVar10 = (__this->fields).zhixiang;
                                                  fVar42 = Tools__FloatToN2(fVar42,(MethodInfo *)0x0
                                                                           );
                                                  if (pGVar10 !=
                                                      (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                    (pGVar10->fields)._price = fVar42;
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      (pGVar10->fields).Config = pIVar32;
                                                      pGVar10 = (__this->fields).zhixiang;
                                                      if (pGVar10 !=
                                                          (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                        pUVar29 = (pGVar10->fields).title;
                                                        plVar33 = (longlong *)
                                                                  FUN_18010dcc0(object___TypeInfo,4)
                                                        ;
                                                        pLVar34 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar35 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        pIVar9 = STR____26f8928;
                                                        if (pSVar35 != (System_Object_array *)0x0) {
                                                          if (STR____26f8928 != (Il2CppObject *)0x0)
                                                          {
                                                            pIVar13 = (((pSVar35->obj).klass)->_1).
                                                                      element_class;
                                                            pIVar14 = STR____26f8928->klass;
                                                            cVar19 = FUN_180110520(pIVar13,pIVar14);
                                                            if (cVar19 == '\0') {
                                                              if (((pIVar14->_2).bitflags2 & 8) == 0
                                                                 ) {
LAB_1805dbe13:
                                                                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                                FUN_18015bcd0(uVar26,0);
                                                              }
                                                              if ((((((pIVar13->_2).flags & 0x20) ==
                                                                     0) && (cVar19 = *(char *)((
                                                  longlong)&(pIVar13->_1).byval_arg.bits + 2),
                                                  cVar19 != '\x13')) && (cVar19 != '\x1e')) ||
                                                  (((pvVar15 = (pIVar13->_1).interopData,
                                                    pvVar15 == (void *)0x0 ||
                                                    (*(longlong *)((longlong)pvVar15 + 0x28) == 0))
                                                   || (lVar22 = FUN_180137c50(pIVar9), lVar22 == 0))
                                                  )) {
                                                    pIVar39 = (Il2CppObject *)0x0;
                                                    if (pIVar13 == DAT_1826be1d8) {
                                                      pIVar39 = pIVar9;
                                                    }
                                                    if (pIVar39 == (Il2CppObject *)0x0)
                                                    goto LAB_1805dbe13;
                                                  }
                                                  }
                                                  }
                                                  if ((int)pSVar35->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar35->m_Items[0] = STR____26f8928;
                                                  if ((pLVar34 != (LanguageTools_o *)0x0) &&
                                                     (pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0),
                                                     plVar33 != (longlong *)0x0)) {
                                                    if (pSVar36 != (System_String_o *)0x0) {
                                                      pIVar13 = *(Il2CppClass **)(*plVar33 + 0x40);
                                                      pSVar16 = pSVar36->klass;
                                                      cVar19 = FUN_180110520(pIVar13);
                                                      if (cVar19 == '\0') {
                                                        if (((pSVar16->_2).bitflags2 & 8) == 0) {
LAB_1805dbe33:
                                                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar26,0);
                                                        }
                                                        if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                                                             (cVar19 = *(char *)((longlong)
                                                                                 &(pIVar13->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar19 != '\x13')
                                                             ) && (cVar19 != '\x1e')) ||
                                                           (((pvVar15 = (pIVar13->_1).interopData,
                                                             pvVar15 == (void *)0x0 ||
                                                             (*(longlong *)
                                                               ((longlong)pvVar15 + 0x28) == 0)) ||
                                                            (lVar22 = FUN_180137c50(pSVar36),
                                                            lVar22 == 0)))) {
                                                          pSVar40 = (System_String_o *)0x0;
                                                          if (pIVar13 == DAT_1826be1d8) {
                                                            pSVar40 = pSVar36;
                                                          }
                                                          if (pSVar40 == (System_String_o *)0x0)
                                                          goto LAB_1805dbe33;
                                                        }
                                                      }
                                                    }
                                                    if ((int)plVar33[3] == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[4] = (longlong)pSVar36;
                                                    if ((STR___270a5d0 != (longlong *)0x0) &&
                                                       (lVar22 = FUN_18011e180(), lVar22 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if (*(uint *)(plVar33 + 3) < 2) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[5] = (longlong)STR___270a5d0;
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      local_res8[0] =
                                                           GarbagePanel_BusinessBarInfo__get_price
                                                                     (pGVar10,(MethodInfo *)0x0);
                                                      lVar22 = FUN_18011de60(float_TypeInfo,
                                                                             local_res8);
                                                      if ((lVar22 != 0) &&
                                                         (lVar23 = FUN_18011e180(lVar22,*(undefined8
                                                                                          *)(*
                                                  plVar33 + 0x40)), lVar23 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if (*(uint *)(plVar33 + 3) < 3) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  plVar33[6] = lVar22;
                                                  pLVar34 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar35 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar35 != (System_Object_array *)0x0) {
                                                    if ((STR______26f93f8 != (Il2CppObject *)0x0) &&
                                                       (lVar22 = FUN_18011e180(STR______26f93f8,
                                                                               (((pSVar35->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar22 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if ((int)pSVar35->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pSVar35->m_Items[0] = STR______26f93f8;
                                                    if (pLVar34 != (LanguageTools_o *)0x0) {
                                                      pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0);
                                                      if ((pSVar36 != (System_String_o *)0x0) &&
                                                         (lVar22 = FUN_18011e180(pSVar36,*(
                                                  undefined8 *)(*plVar33 + 0x40)), lVar22 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if (*(uint *)(plVar33 + 3) < 4) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  plVar33[7] = (longlong)pSVar36;
                                                  uVar26 = System_String__Concat(plVar33,0);
                                                  if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar29->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar29,uVar26,
                                                                 (pUVar29->klass->vtable).
                                                                 _75_set_text.method);
                                                    pGVar10 = (__this->fields).zhixiang;
                                                    if (((pGVar10 !=
                                                          (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                        (pUVar28 = (pGVar10->fields).field,
                                                        pUVar28 !=
                                                        (UnityEngine_UI_InputField_o *)0x0)) &&
                                                       (pUVar17 = (pUVar28->fields).m_OnValueChanged
                                                       , pUVar17 !=
                                                         (UnityEngine_UI_InputField_OnChangeEvent_o
                                                          *)0x0)) {
                                                                                                            
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar17,0);
                                                  pGVar10 = (__this->fields).zhixiang;
                                                  if ((pGVar10 !=
                                                       (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                     (pUVar28 = (pGVar10->fields).field,
                                                     pUVar28 != (UnityEngine_UI_InputField_o *)0x0))
                                                  {
                                                    pUVar17 = (pUVar28->fields).m_OnValueChanged;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                  puVar4 = Method_GarbagePanel_<OnInit>b__23_5__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_GarbagePanel_<OnInit>b__23_5__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar4;
                                                  *(GarbagePanel_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar17 !=
                                                      (UnityEngine_UI_InputField_OnChangeEvent_o *)
                                                      0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar26 = (*(code *)*puVar4)(lVar22,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar17,uVar26,0);
                                                  pGVar10 = (__this->fields).feitie;
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__3__number_Text_26f90f8,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar28 = (UnityEngine_UI_InputField_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<InputField>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).field = pUVar28;
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__3__Text_26f9438,0), lVar22 != 0)
                                                  ) && (pUVar29 = (UnityEngine_UI_Text_o *)
                                                                                                                                    
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0
                                                  )) {
                                                    (pGVar10->fields).title = pUVar29;
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__3__tishi_26f8e38,0), lVar22 != 0
                                                  )) && (pUVar30 = (UnityEngine_UI_Image_o *)
                                                                                                                                      
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).tishiim = pUVar30;
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__3__number_button1_26f9050,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).leftBtn = pUVar31;
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__3__number_button1__1__26f9350,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).rightBtn = pUVar31;
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__3__number_button1__2__26f8ff0,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).maxBtn = pUVar31;
                                                    pFVar11 = FrameWork_GameManager_TypeInfo->
                                                              static_fields->Instance;
                                                    if (((pFVar11 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar12 = (pFVar11->fields).
                                                                      m_DataManager,
                                                           pFVar12 != (FrameWork_DataManager_o *)0x0
                                                           )) && ((pFVar12->fields).itemgarbageDic
                                                                  != (
                                                  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                                  *)0x0)) {
                                                    pIVar32 = (ItemGarbageConfig_o *)
                                                                                                                            
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            ();
                                                  if (pIVar32 != (ItemGarbageConfig_o *)0x0) {
                                                    fVar42 = (float)UnityEngine_Random__Range
                                                                              ((pIVar32->fields).
                                                                               minVlue,(pIVar32->
                                                                                       fields).
                                                  maxVlue);
                                                  pGVar10 = (__this->fields).feitie;
                                                  fVar42 = Tools__FloatToN2(fVar42,(MethodInfo *)0x0
                                                                           );
                                                  if (pGVar10 !=
                                                      (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                    (pGVar10->fields)._price = fVar42;
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      (pGVar10->fields).Config = pIVar32;
                                                      pGVar10 = (__this->fields).feitie;
                                                      if (pGVar10 !=
                                                          (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                        pUVar29 = (pGVar10->fields).title;
                                                        plVar33 = (longlong *)
                                                                  FUN_18010dcc0(object___TypeInfo,4)
                                                        ;
                                                        pLVar34 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar35 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        if (pSVar35 != (System_Object_array *)0x0) {
                                                          if ((STR____26f9670 != (Il2CppObject *)0x0
                                                              ) && (lVar22 = FUN_18011e180(
                                                  STR____26f9670,
                                                  (((pSVar35->obj).klass)->_1).element_class),
                                                  lVar22 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if ((int)pSVar35->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar35->m_Items[0] = STR____26f9670;
                                                  if ((pLVar34 != (LanguageTools_o *)0x0) &&
                                                     (pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0),
                                                     plVar33 != (longlong *)0x0)) {
                                                    if ((pSVar36 != (System_String_o *)0x0) &&
                                                       (lVar22 = FUN_18011e180(pSVar36), lVar22 == 0
                                                       )) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if ((int)plVar33[3] == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[4] = (longlong)pSVar36;
                                                    if ((STR___270a5d0 != (longlong *)0x0) &&
                                                       (lVar22 = FUN_18011e180(), lVar22 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if (*(uint *)(plVar33 + 3) < 2) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[5] = (longlong)STR___270a5d0;
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      local_res8[0] =
                                                           GarbagePanel_BusinessBarInfo__get_price
                                                                     (pGVar10,(MethodInfo *)0x0);
                                                      lVar22 = FUN_18011de60(float_TypeInfo,
                                                                             local_res8);
                                                      if ((lVar22 != 0) &&
                                                         (lVar23 = FUN_18011e180(lVar22,*(undefined8
                                                                                          *)(*
                                                  plVar33 + 0x40)), lVar23 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if (*(uint *)(plVar33 + 3) < 3) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  plVar33[6] = lVar22;
                                                  pLVar34 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar35 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar35 != (System_Object_array *)0x0) {
                                                    if ((STR______26f93f8 != (Il2CppObject *)0x0) &&
                                                       (lVar22 = FUN_18011e180(STR______26f93f8,
                                                                               (((pSVar35->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar22 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if ((int)pSVar35->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pSVar35->m_Items[0] = STR______26f93f8;
                                                    if (pLVar34 != (LanguageTools_o *)0x0) {
                                                      pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0);
                                                      if ((pSVar36 != (System_String_o *)0x0) &&
                                                         (lVar22 = FUN_18011e180(pSVar36,*(
                                                  undefined8 *)(*plVar33 + 0x40)), lVar22 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if (*(uint *)(plVar33 + 3) < 4) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  plVar33[7] = (longlong)pSVar36;
                                                  uVar26 = System_String__Concat(plVar33,0);
                                                  if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar29->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar29,uVar26,
                                                                 (pUVar29->klass->vtable).
                                                                 _75_set_text.method);
                                                    pGVar10 = (__this->fields).feitie;
                                                    if (((pGVar10 !=
                                                          (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                        (pUVar28 = (pGVar10->fields).field,
                                                        pUVar28 !=
                                                        (UnityEngine_UI_InputField_o *)0x0)) &&
                                                       (pUVar17 = (pUVar28->fields).m_OnValueChanged
                                                       , pUVar17 !=
                                                         (UnityEngine_UI_InputField_OnChangeEvent_o
                                                          *)0x0)) {
                                                                                                            
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar17,0);
                                                  pGVar10 = (__this->fields).feitie;
                                                  if ((pGVar10 !=
                                                       (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                     (pUVar28 = (pGVar10->fields).field,
                                                     pUVar28 != (UnityEngine_UI_InputField_o *)0x0))
                                                  {
                                                    pUVar17 = (pUVar28->fields).m_OnValueChanged;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                  puVar4 = Method_GarbagePanel_<OnInit>b__23_6__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_GarbagePanel_<OnInit>b__23_6__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar4;
                                                  *(GarbagePanel_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar17 !=
                                                      (UnityEngine_UI_InputField_OnChangeEvent_o *)
                                                      0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar26 = (*(code *)*puVar4)(lVar22,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar17,uVar26,0);
                                                  pGVar10 = (__this->fields).dianping;
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__4__number_Text_26f93d0,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar28 = (UnityEngine_UI_InputField_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<InputField>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).field = pUVar28;
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__4__Text_26f9638,0), lVar22 != 0)
                                                  ) && (pUVar29 = (UnityEngine_UI_Text_o *)
                                                                                                                                    
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , pGVar10 != (GarbagePanel_BusinessBarInfo_o *)0x0
                                                  )) {
                                                    (pGVar10->fields).title = pUVar29;
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__4__tishi_26f9458,0), lVar22 != 0
                                                  )) && (pUVar30 = (UnityEngine_UI_Image_o *)
                                                                                                                                      
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).tishiim = pUVar30;
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__4__number_button1_26f95e0,0),
                                                  lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).leftBtn = pUVar31;
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__4__number_button1__1__26f91f8,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).rightBtn = pUVar31;
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar21 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar21;
                                                  }
                                                  lVar22 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar22 != 0) &&
                                                      (lVar22 = UnityEngine_Transform__Find
                                                                          (lVar22,
                                                  STR_ItemsBar_Bar__4__number_button1__2__26f8c70,0)
                                                  , lVar22 != 0)) &&
                                                  (pUVar31 = (UnityEngine_UI_Button_o *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), pGVar10 !=
                                                     (GarbagePanel_BusinessBarInfo_o *)0x0)) {
                                                    (pGVar10->fields).maxBtn = pUVar31;
                                                    pFVar11 = FrameWork_GameManager_TypeInfo->
                                                              static_fields->Instance;
                                                    if (((pFVar11 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar12 = (pFVar11->fields).
                                                                      m_DataManager,
                                                           pFVar12 != (FrameWork_DataManager_o *)0x0
                                                           )) && (((pFVar12->fields).itemgarbageDic
                                                                   != (
                                                  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                                  *)0x0 && (pIVar32 = (ItemGarbageConfig_o *)
                                                                                                                                            
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (),
                                                  pIVar32 != (ItemGarbageConfig_o *)0x0)))) {
                                                    fVar42 = (float)UnityEngine_Random__Range
                                                                              ((pIVar32->fields).
                                                                               minVlue,(pIVar32->
                                                                                       fields).
                                                  maxVlue);
                                                  pGVar10 = (__this->fields).dianping;
                                                  fVar42 = Tools__FloatToN2(fVar42,(MethodInfo *)0x0
                                                                           );
                                                  if (pGVar10 !=
                                                      (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                    (pGVar10->fields)._price = fVar42;
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      (pGVar10->fields).Config = pIVar32;
                                                      pGVar10 = (__this->fields).dianping;
                                                      if (pGVar10 !=
                                                          (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                        pUVar29 = (pGVar10->fields).title;
                                                        plVar33 = (longlong *)
                                                                  FUN_18010dcc0(object___TypeInfo,4)
                                                        ;
                                                        pLVar34 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar35 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        if (pSVar35 != (System_Object_array *)0x0) {
                                                          if ((STR____26f9698 != (Il2CppObject *)0x0
                                                              ) && (lVar22 = FUN_18011e180(
                                                  STR____26f9698,
                                                  (((pSVar35->obj).klass)->_1).element_class),
                                                  lVar22 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if ((int)pSVar35->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar35->m_Items[0] = STR____26f9698;
                                                  if ((pLVar34 != (LanguageTools_o *)0x0) &&
                                                     (pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0),
                                                     plVar33 != (longlong *)0x0)) {
                                                    if ((pSVar36 != (System_String_o *)0x0) &&
                                                       (lVar22 = FUN_18011e180(pSVar36), lVar22 == 0
                                                       )) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if ((int)plVar33[3] == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[4] = (longlong)pSVar36;
                                                    if ((STR___270a5d0 != (longlong *)0x0) &&
                                                       (lVar22 = FUN_18011e180(), lVar22 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if (*(uint *)(plVar33 + 3) < 2) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    plVar33[5] = (longlong)STR___270a5d0;
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (pGVar10 !=
                                                        (GarbagePanel_BusinessBarInfo_o *)0x0) {
                                                      local_res8[0] =
                                                           GarbagePanel_BusinessBarInfo__get_price
                                                                     (pGVar10,(MethodInfo *)0x0);
                                                      lVar22 = FUN_18011de60(float_TypeInfo,
                                                                             local_res8);
                                                      if ((lVar22 != 0) &&
                                                         (lVar23 = FUN_18011e180(lVar22,*(undefined8
                                                                                          *)(*
                                                  plVar33 + 0x40)), lVar23 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if (*(uint *)(plVar33 + 3) < 3) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  plVar33[6] = lVar22;
                                                  pLVar34 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar35 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar35 != (System_Object_array *)0x0) {
                                                    if ((STR_____26f8d88 != (Il2CppObject *)0x0) &&
                                                       (lVar22 = FUN_18011e180(STR_____26f8d88,
                                                                               (((pSVar35->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar22 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if ((int)pSVar35->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pSVar35->m_Items[0] = STR_____26f8d88;
                                                    if (pLVar34 != (LanguageTools_o *)0x0) {
                                                      pSVar36 = LanguageTools__GetLanguage
                                                                          (pLVar34,pSVar35,
                                                                           (MethodInfo *)0x0);
                                                      if ((pSVar36 != (System_String_o *)0x0) &&
                                                         (lVar22 = FUN_18011e180(pSVar36,*(
                                                  undefined8 *)(*plVar33 + 0x40)), lVar22 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if (*(uint *)(plVar33 + 3) < 4) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  plVar33[7] = (longlong)pSVar36;
                                                  uVar26 = System_String__Concat(plVar33,0);
                                                  if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar29->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar29,uVar26,
                                                                 (pUVar29->klass->vtable).
                                                                 _75_set_text.method);
                                                    pGVar10 = (__this->fields).dianping;
                                                    if (((pGVar10 !=
                                                          (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                        (pUVar28 = (pGVar10->fields).field,
                                                        pUVar28 !=
                                                        (UnityEngine_UI_InputField_o *)0x0)) &&
                                                       (pUVar17 = (pUVar28->fields).m_OnValueChanged
                                                       , pUVar17 !=
                                                         (UnityEngine_UI_InputField_OnChangeEvent_o
                                                          *)0x0)) {
                                                                                                            
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar17,0);
                                                  pGVar10 = (__this->fields).dianping;
                                                  if ((pGVar10 !=
                                                       (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                                                     (pUVar28 = (pGVar10->fields).field,
                                                     pUVar28 != (UnityEngine_UI_InputField_o *)0x0))
                                                  {
                                                    pUVar17 = (pUVar28->fields).m_OnValueChanged;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                                  puVar4 = Method_GarbagePanel_<OnInit>b__23_7__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_GarbagePanel_<OnInit>b__23_7__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar4;
                                                  *(GarbagePanel_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar17 !=
                                                      (UnityEngine_UI_InputField_OnChangeEvent_o *)
                                                      0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar26 = (*(code *)*puVar4)(lVar22,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar17,uVar26,0);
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
              }
            }
          }
        }
      }
    }
  }
LAB_1805db9e2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$GetValueByMinMax @ 1805dc170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbagePanel__GetValueByMinMax
                (GarbagePanel_o *__this,ItemGarbageConfig_o *garbageConfig,MethodInfo *method)

{
  float fVar1;
  
  if (garbageConfig == (ItemGarbageConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = (float)UnityEngine_Random__Range
                           ((garbageConfig->fields).minVlue,(garbageConfig->fields).maxVlue,0);
  return fVar1;
}


// ==== GarbagePanel$$GetRealPrice @ 1805dc1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbagePanel__GetRealPrice(GarbagePanel_o *__this,float price,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  int32_t iVar3;
  
  if (DAT_1826c3b6b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b6b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PlayerDataSystem__GetAbilityValue(__this_00,0x3eb,(MethodInfo *)0x0);
  if (0 < iVar3) {
    price = ((float)iVar3 * DAT_182365cc4 + DAT_182365f50) * price;
  }
  return price;
}


// ==== GarbagePanel$$HidePanel @ 1805dc280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__HidePanel(GarbagePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  if (DAT_1826c3b2d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b2d = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).itemBgInfos;
  if (pSVar4 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        GarbagePanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x10), lVar1 == 0)) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar1,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).itemBgInfos;
      if (pSVar4 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$SetToggleValue @ 1805dc3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__SetToggleValue
               (GarbagePanel_o *__this,BagGarbagePanel_ItemGarbageInfo_o *info,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar2;
  ItemGarbageConfig_o *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c3bb2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb2 = '\x01';
  }
  pUVar1 = (__this->fields).ChoiceTitle;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((((info != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
       (pFVar2 = (info->fields).info, pFVar2 != (FrameWork_knapsackManager_GarbageInfo_o *)0x0)) &&
      (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemGarbageConfig_o *)0x0)) &&
     (pSVar7 = (pIVar3->fields).itemName, pSVar5 != (System_Object_array *)0x0)) {
    if (pSVar7 != (System_String_o *)0x0) {
      lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class);
      if (lVar6 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
    if ((int)pSVar5->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
    if (pLVar4 != (LanguageTools_o *)0x0) {
      pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar7);
        pUVar1 = (__this->fields).ChoiceDetail;
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pFVar2 = (info->fields).info;
        if (((pFVar2 != (FrameWork_knapsackManager_GarbageInfo_o *)0x0) &&
            (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemGarbageConfig_o *)0x0)) &&
           (pSVar7 = (pIVar3->fields).itemInfo, pSVar5 != (System_Object_array *)0x0)) {
          if (pSVar7 != (System_String_o *)0x0) {
            lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((int)pSVar5->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805dc5c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,pSVar7,(pUVar1->klass->vtable)._75_set_text.method);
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


// ==== GarbagePanel$$UpdatePrice @ 1805dc610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__UpdatePrice(GarbagePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  GarbagePanel_BusinessBarInfo_o *pGVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  intptr_t *piVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  longlong lVar13;
  undefined8 uVar14;
  ItemGarbageConfig_o *pIVar15;
  System_Action_Sprite__o *pSVar16;
  code *pcVar17;
  ResTools_o *pRVar18;
  float fVar19;
  float fVar20;
  float local_res18 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3b29 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ca4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b29 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
      ((pFVar2->fields).itemgarbageDic ==
       (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0)) ||
     (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
     lVar7 == 0)) goto LAB_1805ddc97;
  fVar19 = (float)UnityEngine_Random__Range
                            (*(undefined4 *)(lVar7 + 0x68),*(undefined4 *)(lVar7 + 0x6c));
  pGVar3 = (__this->fields).yilaguan;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar20 = Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  (pGVar3->fields)._price = fVar20;
  pGVar3 = (__this->fields).yilaguan;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  pUVar4 = (pGVar3->fields).title;
  plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR_____26f8940 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR_____26f8940,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR_____26f8940;
  if ((pLVar9 == (LanguageTools_o *)0x0) ||
     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
     plVar8 == (longlong *)0x0)) goto LAB_1805ddc97;
  if ((pSVar12 != (System_String_o *)0x0) && (lVar11 = FUN_18011e180(pSVar12), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)plVar8[3] == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[4] = (longlong)pSVar12;
  if ((STR___270a5d0 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[5] = STR___270a5d0;
  pGVar3 = (__this->fields).yilaguan;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  local_res18[0] = GarbagePanel_BusinessBarInfo__get_price(pGVar3,(MethodInfo *)0x0);
  lVar11 = FUN_18011de60(float_TypeInfo,local_res18);
  if ((lVar11 != 0) && (lVar13 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar8 + 0x40)), lVar13 == 0)
     ) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[6] = lVar11;
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR_____26f8d88 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR_____26f8d88,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR_____26f8d88;
  if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_1805ddc97;
  pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
  if ((pSVar12 != (System_String_o *)0x0) &&
     (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 4) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[7] = (longlong)pSVar12;
  uVar14 = System_String__Concat(plVar8,0);
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805ddc97;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
            (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
  pGVar3 = (__this->fields).yilaguan;
  if (*(float *)(lVar7 + 0x30) < fVar19) {
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar17 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdea0 = pcVar17;
    }
    (*DAT_1826cdea0)(pUVar5,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
    pRVar18 = (pFVar1->fields).m_ResTools;
    pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_0__;
    (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_0__;
    (pSVar16->fields).super.super.method = (intptr_t)piVar6;
    (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
    pSVar12 = STR_buffd_emotion08_26f9190;
LAB_1805dcad3:
    ResTools__LoadSprite(pRVar18,pSVar12,pSVar16,(MethodInfo *)0x0);
  }
  else {
    if (fVar19 < *(float *)(lVar7 + 0x30)) {
      if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
         (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_1805ddc97;
      UnityEngine_Behaviour__set_enabled(pUVar5,1,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
      pRVar18 = (pFVar1->fields).m_ResTools;
      pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_1__;
      (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_1__;
      (pSVar16->fields).super.super.method = (intptr_t)piVar6;
      (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
      pSVar12 = STR_buffd_emotion09_26f95c8;
      goto LAB_1805dcad3;
    }
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    UnityEngine_Behaviour__set_enabled(pUVar5,0,0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
      ((pFVar2->fields).itemgarbageDic ==
       (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0)) ||
     (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
     lVar7 == 0)) goto LAB_1805ddc97;
  fVar19 = (float)UnityEngine_Random__Range
                            (*(undefined4 *)(lVar7 + 0x68),*(undefined4 *)(lVar7 + 0x6c));
  pGVar3 = (__this->fields).suliaoping;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar20 = Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  (pGVar3->fields)._price = fVar20;
  pGVar3 = (__this->fields).suliaoping;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  pUVar4 = (pGVar3->fields).title;
  plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR_____26f8950 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR_____26f8950,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR_____26f8950;
  if ((pLVar9 == (LanguageTools_o *)0x0) ||
     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
     plVar8 == (longlong *)0x0)) goto LAB_1805ddc97;
  if ((pSVar12 != (System_String_o *)0x0) && (lVar11 = FUN_18011e180(pSVar12), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)plVar8[3] == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[4] = (longlong)pSVar12;
  if ((STR___270a5d0 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[5] = STR___270a5d0;
  pGVar3 = (__this->fields).suliaoping;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  local_res18[0] = GarbagePanel_BusinessBarInfo__get_price(pGVar3,(MethodInfo *)0x0);
  lVar11 = FUN_18011de60(float_TypeInfo,local_res18);
  if ((lVar11 != 0) && (lVar13 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar8 + 0x40)), lVar13 == 0)
     ) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[6] = lVar11;
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR_____26f8d88 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR_____26f8d88,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR_____26f8d88;
  if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_1805ddc97;
  pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
  if ((pSVar12 != (System_String_o *)0x0) &&
     (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 4) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[7] = (longlong)pSVar12;
  uVar14 = System_String__Concat(plVar8,0);
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805ddc97;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
            (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
  pGVar3 = (__this->fields).suliaoping;
  if (*(float *)(lVar7 + 0x30) < fVar19) {
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar17 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdea0 = pcVar17;
    }
    (*DAT_1826cdea0)(pUVar5,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
    pRVar18 = (pFVar1->fields).m_ResTools;
    pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_2__;
    (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_2__;
    (pSVar16->fields).super.super.method = (intptr_t)piVar6;
    (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
    pSVar12 = STR_buffd_emotion08_26f9190;
LAB_1805dcf2f:
    ResTools__LoadSprite(pRVar18,pSVar12,pSVar16,(MethodInfo *)0x0);
  }
  else {
    if (fVar19 < *(float *)(lVar7 + 0x30)) {
      if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
         (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_1805ddc97;
      UnityEngine_Behaviour__set_enabled(pUVar5,1,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
      pRVar18 = (pFVar1->fields).m_ResTools;
      pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_3__;
      (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_3__;
      (pSVar16->fields).super.super.method = (intptr_t)piVar6;
      (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
      pSVar12 = STR_buffd_emotion09_26f95c8;
      goto LAB_1805dcf2f;
    }
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    UnityEngine_Behaviour__set_enabled(pUVar5,0,0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
      ((pFVar2->fields).itemgarbageDic ==
       (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0)) ||
     (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
     lVar7 == 0)) goto LAB_1805ddc97;
  fVar19 = (float)UnityEngine_Random__Range
                            (*(undefined4 *)(lVar7 + 0x68),*(undefined4 *)(lVar7 + 0x6c));
  pGVar3 = (__this->fields).zhixiang;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar20 = Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  (pGVar3->fields)._price = fVar20;
  pGVar3 = (__this->fields).zhixiang;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  pUVar4 = (pGVar3->fields).title;
  plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR____26f8928 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR____26f8928,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0
     )) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR____26f8928;
  if ((pLVar9 == (LanguageTools_o *)0x0) ||
     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
     plVar8 == (longlong *)0x0)) goto LAB_1805ddc97;
  if ((pSVar12 != (System_String_o *)0x0) && (lVar11 = FUN_18011e180(pSVar12), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)plVar8[3] == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[4] = (longlong)pSVar12;
  if ((STR___270a5d0 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[5] = STR___270a5d0;
  pGVar3 = (__this->fields).zhixiang;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  local_res18[0] = GarbagePanel_BusinessBarInfo__get_price(pGVar3,(MethodInfo *)0x0);
  lVar11 = FUN_18011de60(float_TypeInfo,local_res18);
  if ((lVar11 != 0) && (lVar13 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar8 + 0x40)), lVar13 == 0)
     ) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[6] = lVar11;
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR______26f93f8 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR______26f93f8,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR______26f93f8;
  if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_1805ddc97;
  pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
  if ((pSVar12 != (System_String_o *)0x0) &&
     (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 4) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[7] = (longlong)pSVar12;
  uVar14 = System_String__Concat(plVar8,0);
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805ddc97;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
            (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
  pGVar3 = (__this->fields).zhixiang;
  if (*(float *)(lVar7 + 0x30) < fVar19) {
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar17 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdea0 = pcVar17;
    }
    (*DAT_1826cdea0)(pUVar5,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
    pRVar18 = (pFVar1->fields).m_ResTools;
    pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_4__;
    (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_4__;
    (pSVar16->fields).super.super.method = (intptr_t)piVar6;
    (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
    pSVar12 = STR_buffd_emotion08_26f9190;
LAB_1805dd38b:
    ResTools__LoadSprite(pRVar18,pSVar12,pSVar16,(MethodInfo *)0x0);
  }
  else {
    if (fVar19 < *(float *)(lVar7 + 0x30)) {
      if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
         (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_1805ddc97;
      UnityEngine_Behaviour__set_enabled(pUVar5,1,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
      pRVar18 = (pFVar1->fields).m_ResTools;
      pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_5__;
      (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_5__;
      (pSVar16->fields).super.super.method = (intptr_t)piVar6;
      (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
      pSVar12 = STR_buffd_emotion09_26f95c8;
      goto LAB_1805dd38b;
    }
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    UnityEngine_Behaviour__set_enabled(pUVar5,0,0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
      ((pFVar2->fields).itemgarbageDic ==
       (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0)) ||
     (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
     lVar7 == 0)) goto LAB_1805ddc97;
  fVar19 = (float)UnityEngine_Random__Range
                            (*(undefined4 *)(lVar7 + 0x68),*(undefined4 *)(lVar7 + 0x6c));
  pGVar3 = (__this->fields).feitie;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar20 = Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  (pGVar3->fields)._price = fVar20;
  pGVar3 = (__this->fields).feitie;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  pUVar4 = (pGVar3->fields).title;
  plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR____26f9670 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR____26f9670,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0
     )) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR____26f9670;
  if ((pLVar9 == (LanguageTools_o *)0x0) ||
     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
     plVar8 == (longlong *)0x0)) goto LAB_1805ddc97;
  if ((pSVar12 != (System_String_o *)0x0) && (lVar11 = FUN_18011e180(pSVar12), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)plVar8[3] == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[4] = (longlong)pSVar12;
  if ((STR___270a5d0 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[5] = STR___270a5d0;
  pGVar3 = (__this->fields).feitie;
  if (pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) goto LAB_1805ddc97;
  local_res18[0] = GarbagePanel_BusinessBarInfo__get_price(pGVar3,(MethodInfo *)0x0);
  lVar11 = FUN_18011de60(float_TypeInfo,local_res18);
  if ((lVar11 != 0) && (lVar13 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar8 + 0x40)), lVar13 == 0)
     ) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[6] = lVar11;
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805ddc97;
  if ((STR______26f93f8 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(STR______26f93f8,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = STR______26f93f8;
  if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_1805ddc97;
  pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
  if ((pSVar12 != (System_String_o *)0x0) &&
     (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (*(uint *)(plVar8 + 3) < 4) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  plVar8[7] = (longlong)pSVar12;
  uVar14 = System_String__Concat(plVar8,0);
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805ddc97;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
            (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
  pGVar3 = (__this->fields).feitie;
  if (*(float *)(lVar7 + 0x30) < fVar19) {
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar17 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdea0 = pcVar17;
    }
    (*DAT_1826cdea0)(pUVar5,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
    pRVar18 = (pFVar1->fields).m_ResTools;
    pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_6__;
    (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_6__;
    (pSVar16->fields).super.super.method = (intptr_t)piVar6;
    (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
    pSVar12 = STR_buffd_emotion08_26f9190;
LAB_1805dd7e7:
    ResTools__LoadSprite(pRVar18,pSVar12,pSVar16,(MethodInfo *)0x0);
  }
  else {
    if (fVar19 < *(float *)(lVar7 + 0x30)) {
      if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
         (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_1805ddc97;
      UnityEngine_Behaviour__set_enabled(pUVar5,1,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805ddc97;
      pRVar18 = (pFVar1->fields).m_ResTools;
      pSVar16 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_7__;
      (pSVar16->fields).super.super.method_ptr = *Method_GarbagePanel_<UpdatePrice>b__28_7__;
      (pSVar16->fields).super.super.method = (intptr_t)piVar6;
      (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pRVar18 == (ResTools_o *)0x0) goto LAB_1805ddc97;
      pSVar12 = STR_buffd_emotion09_26f95c8;
      goto LAB_1805dd7e7;
    }
    if ((pGVar3 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar5 = (pGVar3->fields).tishiim, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805ddc97;
    UnityEngine_Behaviour__set_enabled(pUVar5,0,0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
      ((pFVar2->fields).itemgarbageDic !=
       (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0)) &&
     (pIVar15 = (ItemGarbageConfig_o *)
                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
     pIVar15 != (ItemGarbageConfig_o *)0x0)) {
    fVar19 = (float)UnityEngine_Random__Range((pIVar15->fields).minVlue,(pIVar15->fields).maxVlue);
    pGVar3 = (__this->fields).dianping;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar20 = Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
    if (pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      (pGVar3->fields)._price = fVar20;
      pGVar3 = (__this->fields).dianping;
      if (pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar4 = (pGVar3->fields).title;
        plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((STR____26f9698 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR____26f9698,(((pSVar10->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar10->m_Items[0] = STR____26f9698;
          if ((pLVar9 != (LanguageTools_o *)0x0) &&
             (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
             plVar8 != (longlong *)0x0)) {
            if ((pSVar12 != (System_String_o *)0x0) && (lVar7 = FUN_18011e180(pSVar12), lVar7 == 0))
            {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)plVar8[3] == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            plVar8[4] = (longlong)pSVar12;
            if ((STR___270a5d0 != 0) && (lVar7 = FUN_18011e180(), lVar7 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if (*(uint *)(plVar8 + 3) < 2) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            plVar8[5] = STR___270a5d0;
            pGVar3 = (__this->fields).dianping;
            if (pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
              local_res18[0] = GarbagePanel_BusinessBarInfo__get_price(pGVar3,(MethodInfo *)0x0);
              lVar7 = FUN_18011de60(float_TypeInfo,local_res18);
              if ((lVar7 != 0) &&
                 (lVar11 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if (*(uint *)(plVar8 + 3) < 3) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              plVar8[6] = lVar7;
              pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar10 != (System_Object_array *)0x0) {
                if ((STR_____26f8d88 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR_____26f8d88,(((pSVar10->obj).klass)->_1).element_class
                                         ), lVar7 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((int)pSVar10->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar10->m_Items[0] = STR_____26f8d88;
                if (pLVar9 != (LanguageTools_o *)0x0) {
                  pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                  if ((pSVar12 != (System_String_o *)0x0) &&
                     (lVar7 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if (*(uint *)(plVar8 + 3) < 4) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  plVar8[7] = (longlong)pSVar12;
                  uVar14 = System_String__Concat(plVar8,0);
                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                              (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
                    pGVar3 = (__this->fields).dianping;
                    if (pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
                      (pGVar3->fields).Config = pIVar15;
                      fVar20 = (pIVar15->fields).itemMValue;
                      pGVar3 = (__this->fields).dianping;
                      if (fVar20 < fVar19) {
                        if ((pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                           (pUVar5 = (pGVar3->fields).tishiim,
                           pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
                          if (DAT_1826cdea0 == (code *)0x0) {
                            pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                            if (pcVar17 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cdea0 = pcVar17;
                          }
                          (*DAT_1826cdea0)(pUVar5,1);
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                            pRVar18 = (pFVar1->fields).m_ResTools;
                            pSVar16 = (System_Action_Sprite__o *)
                                      FUN_18011e230(System_Action<Sprite>_TypeInfo);
                            piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_8__;
                            (pSVar16->fields).super.super.method_ptr =
                                 *Method_GarbagePanel_<UpdatePrice>b__28_8__;
                            (pSVar16->fields).super.super.method = (intptr_t)piVar6;
                            (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
                            if (pRVar18 != (ResTools_o *)0x0) {
                              pSVar12 = STR_buffd_emotion08_26f9190;
LAB_1805ddbc0:
                              ResTools__LoadSprite(pRVar18,pSVar12,pSVar16,(MethodInfo *)0x0);
                              return;
                            }
                          }
                        }
                      }
                      else if (fVar20 <= fVar19) {
                        if ((pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                           (pUVar5 = (pGVar3->fields).tishiim,
                           pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
                          UnityEngine_Behaviour__set_enabled(pUVar5,0,0);
                          return;
                        }
                      }
                      else if ((pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                              (pUVar5 = (pGVar3->fields).tishiim,
                              pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
                        UnityEngine_Behaviour__set_enabled(pUVar5,1,0);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                          pRVar18 = (pFVar1->fields).m_ResTools;
                          pSVar16 = (System_Action_Sprite__o *)
                                    FUN_18011e230(System_Action<Sprite>_TypeInfo);
                          piVar6 = Method_GarbagePanel_<UpdatePrice>b__28_9__;
                          (pSVar16->fields).super.super.method_ptr =
                               *Method_GarbagePanel_<UpdatePrice>b__28_9__;
                          (pSVar16->fields).super.super.method = (intptr_t)piVar6;
                          (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
                          if (pRVar18 != (ResTools_o *)0x0) {
                            pSVar12 = STR_buffd_emotion09_26f95c8;
                            goto LAB_1805ddbc0;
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
LAB_1805ddc97:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$OnWillShowPanel @ 1805de0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__OnWillShowPanel(GarbagePanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  PlayerConf_o *pPVar7;
  FrameWork_knapsackManager_o *pFVar8;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar9;
  longlong lVar10;
  ResTools_o *__this_00;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar11;
  longlong lVar12;
  PlayerDataModel_o *pPVar13;
  intptr_t *piVar14;
  int32_t iVar15;
  longlong *plVar16;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar17;
  Il2CppObject *pIVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  System_String_o *pSVar21;
  System_Action_Sprite__o *action;
  uint uVar22;
  float fVar23;
  float local_res18 [2];
  
  uVar22 = 0;
  if (DAT_1826c3bb5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb5 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
  goto LAB_1805de7ee;
  iVar15 = PlayerDataSystem__GetAbilityValue(pPVar4,0x3eb,(MethodInfo *)0x0);
  pUVar5 = (__this->fields).citiaoTips;
  if (iVar15 == 0) {
    Extension__SetVisable(pUVar5,false,(MethodInfo *)0x0);
  }
  else {
    Extension__SetVisable(pUVar5,true,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).citiaoTips;
    if (DAT_1826c4cb6 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb6 = '\x01';
    }
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805de7ee;
    plVar16 = (longlong *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar5,Method_UnityEngine_GameObject_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_1805de7ee;
    if ((STR_____________0___26f8e10 != (Il2CppObject *)0x0) &&
       (lVar17 = FUN_18011e180(STR_____________0___26f8e10,(((pars->obj).klass)->_1).element_class),
       lVar17 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pars->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pars->m_Items[0] = STR_____________0___26f8e10;
    local_res18[0] = (float)(iVar15 * 4);
    pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar17 = FUN_18011e180(pIVar18,(((pars->obj).klass)->_1).element_class), lVar17 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pars->m_Items[1] = pIVar18;
    if (__this_01 == (LanguageTools_o *)0x0) goto LAB_1805de7ee;
    pSVar19 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    pSVar21 = STR__270fd88;
    if (pSVar19 != (System_String_o *)0x0) {
      pSVar21 = pSVar19;
    }
    if (plVar16 == (longlong *)0x0) goto LAB_1805de7ee;
    (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar21,*(undefined8 *)(*plVar16 + 0x5e8));
  }
  pUVar6 = (__this->fields).myMoneyTxt;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar7 = (pFVar3->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) {
    fVar23 = (pPVar7->fields)._money;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar23 = Tools__FloatToN2(fVar23,(MethodInfo *)0x0);
    uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar20 = System_Number__FormatSingle(fVar23,0,uVar20,0);
    if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                (pUVar6,uVar20,(pUVar6->klass->vtable)._75_set_text.method);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar8 = (pFVar2->fields).m_KnapsackManager, pFVar8 != (FrameWork_knapsackManager_o *)0x0
          )) && (pSVar9 = (pFVar8->fields).holdItemGarbageList,
                pSVar9 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)) {
        if (0 < (pSVar9->fields)._size) {
          lVar17 = 0x20;
          for (; (int)uVar22 < (pSVar9->fields)._size; uVar22 = uVar22 + 1) {
            pIVar18 = (Il2CppObject *)FUN_18011e230(GarbagePanel_<>c__DisplayClass29_0_TypeInfo);
            if (pIVar18 == (Il2CppObject *)0x0) goto LAB_1805de7ee;
            pIVar18[1].monitor = __this;
            *(uint *)&pIVar18[1].klass = uVar22;
            if ((uint)(pSVar9->fields)._size <= uVar22) {
LAB_1805de7e6:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar10 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar17 + -0x20);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (__this_00 = (pFVar2->fields).m_ResTools, lVar10 == 0)) ||
               (*(longlong *)(lVar10 + 0x18) == 0)) goto LAB_1805de7ee;
            local_res18[0] = *(float *)(*(longlong *)(lVar10 + 0x18) + 0x10);
            uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
            pSVar21 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar20,0);
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar14 = Method_GarbagePanel_<>c__DisplayClass29_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_GarbagePanel_<>c__DisplayClass29_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar14;
            (action->fields).super.super.m_target = pIVar18;
            if (__this_00 == (ResTools_o *)0x0) goto LAB_1805de7ee;
            ResTools__LoadSprite(__this_00,pSVar21,action,(MethodInfo *)0x0);
            pSVar11 = (__this->fields).itemBgInfos;
            if (pSVar11 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0
               ) goto LAB_1805de7ee;
            if ((uint)(pSVar11->fields)._size <= uVar22) goto LAB_1805de7e6;
            lVar12 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar17 + -0x20);
            if (lVar12 == 0) goto LAB_1805de7ee;
            plVar16 = *(longlong **)(lVar12 + 0x20);
            fVar23 = *(float *)(lVar10 + 0x14);
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar23 = Tools__FloatToN2(fVar23,(MethodInfo *)0x0);
            uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar20 = System_Number__FormatSingle(fVar23,0,uVar20,0);
            if (plVar16 == (longlong *)0x0) goto LAB_1805de7ee;
            (**(code **)(*plVar16 + 0x5e0))(plVar16,uVar20,*(undefined8 *)(*plVar16 + 0x5e8));
            pSVar11 = (__this->fields).itemBgInfos;
            if (pSVar11 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0
               ) goto LAB_1805de7ee;
            if ((uint)(pSVar11->fields)._size <= uVar22) goto LAB_1805de7e6;
            lVar12 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar17 + -0x20);
            if (lVar12 == 0) goto LAB_1805de7ee;
            plVar16 = *(longlong **)(lVar12 + 0x28);
            local_res18[0] = Tools__FloatToN2(*(float *)(lVar10 + 0x10),(MethodInfo *)0x0);
            uVar20 = FUN_18011de60(float_TypeInfo,local_res18);
            uVar20 = System_String__Concat(uVar20,STR_kg_26f8bc0,0);
            if (plVar16 == (longlong *)0x0) goto LAB_1805de7ee;
            (**(code **)(*plVar16 + 0x5e0))(plVar16,uVar20);
            pSVar11 = (__this->fields).itemBgInfos;
            if (pSVar11 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0
               ) goto LAB_1805de7ee;
            if ((uint)(pSVar11->fields)._size <= uVar22) goto LAB_1805de7e6;
            lVar12 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar17 + -0x20);
            if (lVar12 == 0) goto LAB_1805de7ee;
            *(longlong *)(lVar12 + 0x38) = lVar10;
            pSVar11 = (__this->fields).itemBgInfos;
            if (pSVar11 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0
               ) goto LAB_1805de7ee;
            if ((uint)(pSVar11->fields)._size <= uVar22) goto LAB_1805de7e6;
            lVar10 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar17 + -0x20);
            if ((lVar10 == 0) || (*(longlong *)(lVar10 + 0x10) == 0)) goto LAB_1805de7ee;
            UnityEngine_GameObject__SetActive();
            lVar17 = lVar17 + 8;
          }
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
        {
          pPVar7 = (pFVar3->fields).PlayerConf;
          pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
          if ((pPVar4 != (PlayerDataSystem_o *)0x0) &&
             ((pPVar13 = (pPVar4->fields).model, pPVar13 != (PlayerDataModel_o *)0x0 &&
              (iVar1 = (pPVar13->fields).LastGarbageDay, pPVar7 != (PlayerConf_o *)0x0)))) {
            iVar15 = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
            if (iVar1 != iVar15) {
              GarbagePanel__UpdatePrice(__this,(MethodInfo *)0x0);
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0))
            {
              pPVar13 = (pPVar4->fields).model;
              iVar15 = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
              if (pPVar13 != (PlayerDataModel_o *)0x0) {
                (pPVar13->fields).LastGarbageDay = iVar15;
                GarbagePanel__UpdateBarItemInfo
                          (__this,(__this->fields).yilaguan,0x3e9,(MethodInfo *)0x0);
                GarbagePanel__UpdateBarItemInfo
                          (__this,(__this->fields).suliaoping,0x3ea,(MethodInfo *)0x0);
                GarbagePanel__UpdateBarItemInfo
                          (__this,(__this->fields).zhixiang,0x3eb,(MethodInfo *)0x0);
                GarbagePanel__UpdateBarItemInfo
                          (__this,(__this->fields).feitie,0x3ec,(MethodInfo *)0x0);
                GarbagePanel__UpdateBarItemInfo
                          (__this,(__this->fields).dianping,0x3ed,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1805de7ee:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$UpdateBarItemInfo @ 1805de840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__UpdateBarItemInfo
               (GarbagePanel_o *__this,GarbagePanel_BusinessBarInfo_o *barinfo,int32_t itemid,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_knapsackManager_o *__this_00;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar5;
  longlong lVar6;
  float fVar7;
  
  if (DAT_1826c3b6f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b6f = '\x01';
  }
  lVar4 = FUN_18011e230(GarbagePanel_<>c__DisplayClass30_0_TypeInfo);
  if (lVar4 != 0) {
    *(GarbagePanel_BusinessBarInfo_o **)(lVar4 + 0x10) = barinfo;
    *(GarbagePanel_o **)(lVar4 + 0x18) = __this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_KnapsackManager,
       __this_00 != (FrameWork_knapsackManager_o *)0x0)) {
      pFVar5 = FrameWork_knapsackManager__GetGarbageInfo(__this_00,itemid,(MethodInfo *)0x0);
      lVar2 = *(longlong *)(lVar4 + 0x10);
      if (pFVar5 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0) {
        if (lVar2 == 0) goto LAB_1805debb4;
        *(undefined4 *)(lVar2 + 0x50) = 0;
      }
      else {
        fVar7 = (pFVar5->fields).num;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar7 = Tools__FloatToN2(fVar7,(MethodInfo *)0x0);
        if (lVar2 == 0) goto LAB_1805debb4;
        *(float *)(lVar2 + 0x50) = fVar7;
      }
      if ((*(longlong *)(lVar4 + 0x10) != 0) &&
         (lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x20), lVar2 != 0)) {
        UnityEngine_UI_InputField__SetText(lVar2,STR_0_26d6b90,1,0);
        if (*(longlong *)(lVar4 + 0x10) != 0) {
          *(undefined4 *)(*(longlong *)(lVar4 + 0x10) + 0x44) = 0;
          lVar2 = *(longlong *)(lVar4 + 0x10);
          if (lVar2 != 0) {
            if (*(float *)(lVar2 + 0x50) == 0.0) {
              if ((*(longlong *)(lVar2 + 0x28) != 0) &&
                 (lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x28) + 0xf8), lVar2 != 0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
                if ((*(longlong *)(lVar4 + 0x10) != 0) &&
                   ((lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x30), lVar4 != 0 &&
                    (lVar4 = *(longlong *)(lVar4 + 0xf8), lVar4 != 0)))) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar4,0);
                  return;
                }
              }
            }
            else if ((*(longlong *)(lVar2 + 0x28) != 0) &&
                    (lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x28) + 0xf8), lVar2 != 0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
              if ((*(longlong *)(lVar4 + 0x10) != 0) &&
                 (lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x28), lVar2 != 0)) {
                lVar2 = *(longlong *)(lVar2 + 0xf8);
                lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar3 = Method_GarbagePanel_<>c__DisplayClass30_0_<UpdateBarItemInfo>b__0__;
                *(undefined8 *)(lVar6 + 0x10) =
                     *Method_GarbagePanel_<>c__DisplayClass30_0_<UpdateBarItemInfo>b__0__;
                *(undefined8 **)(lVar6 + 0x28) = puVar3;
                *(longlong *)(lVar6 + 0x20) = lVar4;
                if (lVar2 != 0) {
                  UnityEngine_Events_UnityEvent__AddListener(lVar2,lVar6,0);
                  if (((*(longlong *)(lVar4 + 0x10) != 0) &&
                      (lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x30), lVar2 != 0)) &&
                     (lVar2 = *(longlong *)(lVar2 + 0xf8), lVar2 != 0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
                    if ((*(longlong *)(lVar4 + 0x10) != 0) &&
                       (lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x30), lVar2 != 0)) {
                      lVar2 = *(longlong *)(lVar2 + 0xf8);
                      lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar3 = Method_GarbagePanel_<>c__DisplayClass30_0_<UpdateBarItemInfo>b__1__;
                      *(undefined8 *)(lVar6 + 0x10) =
                           *Method_GarbagePanel_<>c__DisplayClass30_0_<UpdateBarItemInfo>b__1__;
                      *(undefined8 **)(lVar6 + 0x28) = puVar3;
                      *(longlong *)(lVar6 + 0x20) = lVar4;
                      if (lVar2 != 0) {
                        UnityEngine_Events_UnityEvent__AddListener(lVar2,lVar6,0);
                        if (((*(longlong *)(lVar4 + 0x10) != 0) &&
                            (lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x38), lVar2 != 0))
                           && (lVar2 = *(longlong *)(lVar2 + 0xf8), lVar2 != 0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
                          if ((*(longlong *)(lVar4 + 0x10) != 0) &&
                             (lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x38), lVar2 != 0)
                             ) {
                            lVar2 = *(longlong *)(lVar2 + 0xf8);
                            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar3 = 
                            Method_GarbagePanel_<>c__DisplayClass30_0_<UpdateBarItemInfo>b__2__;
                            *(undefined8 *)(lVar6 + 0x10) =
                                 *
                                 Method_GarbagePanel_<>c__DisplayClass30_0_<UpdateBarItemInfo>b__2__
                            ;
                            *(undefined8 **)(lVar6 + 0x28) = puVar3;
                            *(longlong *)(lVar6 + 0x20) = lVar4;
                            if (lVar2 != 0) {
                              UnityEngine_Events_UnityEvent__AddListener(lVar2,lVar6,0);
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
LAB_1805debb4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$UpdaetSellPrice @ 1805debc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__UpdaetSellPrice(GarbagePanel_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  GarbagePanel_BusinessBarInfo_o *pGVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pGVar6 = (__this->fields).yilaguan;
  if (pGVar6 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    fVar1 = (pGVar6->fields).curnum;
    fVar7 = GarbagePanel_BusinessBarInfo__get_price(pGVar6,(MethodInfo *)0x0);
    pGVar6 = (__this->fields).suliaoping;
    if (pGVar6 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      fVar2 = (pGVar6->fields).curnum;
      fVar8 = GarbagePanel_BusinessBarInfo__get_price(pGVar6,(MethodInfo *)0x0);
      pGVar6 = (__this->fields).zhixiang;
      if (pGVar6 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        fVar3 = (pGVar6->fields).curnum;
        fVar9 = GarbagePanel_BusinessBarInfo__get_price(pGVar6,(MethodInfo *)0x0);
        pGVar6 = (__this->fields).feitie;
        if (pGVar6 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
          fVar4 = (pGVar6->fields).curnum;
          fVar10 = GarbagePanel_BusinessBarInfo__get_price(pGVar6,(MethodInfo *)0x0);
          pGVar6 = (__this->fields).dianping;
          if (pGVar6 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
            fVar5 = (pGVar6->fields).curnum;
            fVar11 = GarbagePanel_BusinessBarInfo__get_price(pGVar6,(MethodInfo *)0x0);
            GarbagePanel__set_SellPrice
                      (__this,fVar8 * fVar2 + fVar7 * fVar1 + fVar9 * fVar3 + fVar10 * fVar4 +
                              fVar11 * fVar5,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$SellGarbage @ 1805ded20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__SellGarbage(GarbagePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_knapsackManager_o *pFVar6;
  GarbagePanel_BusinessBarInfo_o *pGVar7;
  UnityEngine_UI_Text_o *pUVar8;
  PlayerConf_o *pPVar9;
  float fVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  float fVar15;
  int32_t local_res8 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3b39 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c24 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b39 = '\x01';
  }
  fVar10 = DAT_1823663b4;
  fVar15 = (__this->fields)._sellPrice;
  if (fVar15 <= 0.0) {
    return;
  }
  if (((__this->fields).npcid != 0) && (DAT_1823663b4 <= fVar15)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
         (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
        (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) goto LAB_1805df317;
    if ((pPVar4->fields).isAddGarbageShip == false) {
      (pPVar4->fields).isAddGarbageShip = true;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1805df317;
      pFVar5 = (pFVar1->fields).m_MessageManager;
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      local_res8[0] = 9;
      pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar11 == (System_Object_array *)0x0) goto LAB_1805df317;
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar11->m_Items[0] = pIVar12;
      uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar12 = (Il2CppObject *)System_Number__FormatSingle(fVar10,0,uVar14);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((uint)pSVar11->max_length < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar11->m_Items[1] = pIVar12;
      local_res8[0] = (__this->fields).npcid;
      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((uint)pSVar11->max_length < 3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar11->m_Items[2] = pIVar12;
      if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_1805df317;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xbb9,pSVar11,(MethodInfo *)0x0);
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar5 = (pFVar1->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 0;
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar11->m_Items[0] = pIVar12;
      fVar15 = (__this->fields)._sellPrice;
      uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar12 = (Il2CppObject *)System_Number__FormatSingle(fVar15,0,uVar14);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((uint)pSVar11->max_length < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar11->m_Items[1] = pIVar12;
      if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DispatchMessageNoDelay(pFVar5,0xbb9,pSVar11,(MethodInfo *)0x0);
        GarbagePanel__set_SellPrice(__this,0.0,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_KnapsackManager;
          pGVar7 = (__this->fields).yilaguan;
          if ((pGVar7 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
             (pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
            FrameWork_knapsackManager__RemoveGarbage
                      (pFVar6,0x3e9,(pGVar7->fields).curnum,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              pFVar6 = (pFVar1->fields).m_KnapsackManager;
              pGVar7 = (__this->fields).suliaoping;
              if ((pGVar7 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                 (pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
                FrameWork_knapsackManager__RemoveGarbage
                          (pFVar6,0x3ea,(pGVar7->fields).curnum,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  pFVar6 = (pFVar1->fields).m_KnapsackManager;
                  pGVar7 = (__this->fields).zhixiang;
                  if ((pGVar7 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                     (pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
                    FrameWork_knapsackManager__RemoveGarbage
                              (pFVar6,0x3eb,(pGVar7->fields).curnum,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                      pFVar6 = (pFVar1->fields).m_KnapsackManager;
                      pGVar7 = (__this->fields).feitie;
                      if ((pGVar7 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                         (pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
                        FrameWork_knapsackManager__RemoveGarbage
                                  (pFVar6,0x3ec,(pGVar7->fields).curnum,(MethodInfo *)0x0);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                          pFVar6 = (pFVar1->fields).m_KnapsackManager;
                          pGVar7 = (__this->fields).dianping;
                          if ((pGVar7 != (GarbagePanel_BusinessBarInfo_o *)0x0) &&
                             (pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
                            FrameWork_knapsackManager__RemoveGarbage
                                      (pFVar6,0x3ed,(pGVar7->fields).curnum,(MethodInfo *)0x0);
                            GarbagePanel__UpdateBarItemInfo
                                      (__this,(__this->fields).yilaguan,0x3e9,(MethodInfo *)0x0);
                            GarbagePanel__UpdateBarItemInfo
                                      (__this,(__this->fields).suliaoping,0x3ea,(MethodInfo *)0x0);
                            GarbagePanel__UpdateBarItemInfo
                                      (__this,(__this->fields).zhixiang,0x3eb,(MethodInfo *)0x0);
                            GarbagePanel__UpdateBarItemInfo
                                      (__this,(__this->fields).feitie,0x3ec,(MethodInfo *)0x0);
                            GarbagePanel__UpdateBarItemInfo
                                      (__this,(__this->fields).dianping,0x3ed,(MethodInfo *)0x0);
                            pUVar8 = (__this->fields).myMoneyTxt;
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                               ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                                pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
                                (pPVar9 = (pFVar2->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0
                                )))) {
                              fVar15 = (pPVar9->fields)._money;
                              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              fVar15 = Tools__FloatToN2(fVar15,(MethodInfo *)0x0);
                              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              uVar14 = System_Number__FormatSingle(fVar15,0,uVar14,0);
                              if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar8,uVar14,(pUVar8->klass->vtable)._75_set_text.method
                                          );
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
LAB_1805df317:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$ShowPanel @ 1805df3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__ShowPanel(GarbagePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_knapsackManager_o *pFVar4;
  UnityEngine_UI_Image_o *pUVar5;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar6;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_UI_Toggle_o *pUVar9;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar10;
  undefined8 uVar11;
  char cVar12;
  undefined8 uVar13;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  UnityEngine_Color_o *pUVar17;
  code *pcVar18;
  Il2CppObject *pIVar19;
  float fVar20;
  float fVar21;
  float local_res8 [2];
  UnityEngine_Color_Fields local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c3b2a == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b2a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).npcid = 0;
  if (objs != (System_Object_array *)0x0) {
    if (objs->max_length != 0) {
      if ((int)objs->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pIVar1 = objs->m_Items[0];
      pIVar19 = (Il2CppObject *)0x0;
      if ((pIVar1 != (Il2CppObject *)0x0) && (pIVar1->klass == (Il2CppClass *)string_TypeInfo)) {
        pIVar19 = pIVar1;
      }
      uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      cVar12 = System_Number__TryParseInt32(pIVar19,7,uVar13,&(__this->fields).npcid,0);
      if (cVar12 == '\0') {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR_____________npc________26f8d38,(MethodInfo *)0x0);
      }
    }
    GarbagePanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).LoadTxt;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____26f8960 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR____26f8960,(((pars->obj).klass)->_1).element_class),
         lVar14 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pars->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pars->m_Items[0] = STR____26f8960;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar15 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_KnapsackManager,
           pFVar4 != (FrameWork_knapsackManager_o *)0x0)) {
          fVar20 = (pFVar4->fields)._curwight;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_res8[0] = Tools__FloatToN2(fVar20,(MethodInfo *)0x0);
          uVar13 = FUN_18011de60(float_TypeInfo,local_res8);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_KnapsackManager,
             pFVar4 != (FrameWork_knapsackManager_o *)0x0)) {
            fVar20 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar4,(MethodInfo *)0x0);
            local_res8[0] = Tools__FloatToN2(fVar20,(MethodInfo *)0x0);
            uVar16 = FUN_18011de60(float_TypeInfo,local_res8);
            uVar11 = STR___0_kg__1_kg_26f8de0;
            local_68.r = 0.0;
            local_68.g = 0.0;
            local_68.b = 0.0;
            local_68.a = 0.0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181694f60(&local_68,uVar13,uVar16);
            local_48 = local_68.r;
            fStack_44 = local_68.g;
            fStack_40 = local_68.b;
            fStack_3c = local_68.a;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar13 = System_String__FormatHelper(0,uVar11,&local_48,0);
            uVar13 = System_String__Concat(pSVar15,uVar13,0);
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,uVar13,(pUVar2->klass->vtable)._75_set_text.method);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar3->fields).m_KnapsackManager,
                 pFVar4 != (FrameWork_knapsackManager_o *)0x0)) {
                fVar20 = (pFVar4->fields)._curwight;
                fVar21 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar4,(MethodInfo *)0x0);
                fVar20 = fVar20 / fVar21;
                pUVar5 = (__this->fields).LoadImage;
                if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_fillAmount(pUVar5,fVar20,0);
                  pUVar5 = (__this->fields).LoadImage;
                  pUVar17 = UnityEngine_Color__HSVToRGB
                                      ((UnityEngine_Color_o *)&local_68,
                                       (DAT_18236670c - fVar20 * DAT_18236670c) / DAT_1823667a8,
                                       DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                  if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                    local_68.r = (pUVar17->fields).r;
                    local_68.g = (pUVar17->fields).g;
                    local_68.b = (pUVar17->fields).b;
                    local_68.a = (pUVar17->fields).a;
                    (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                              (pUVar5,&local_68,(pUVar5->klass->vtable)._23_set_color.method);
                    pSVar6 = (__this->fields).itemBgInfos;
                    if (pSVar6 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                   *)0x0) {
                      if ((pSVar6->fields)._size == 0) goto LAB_1805df8b9;
                      pBVar7 = ((pSVar6->fields)._items)->m_Items[0];
                      if ((pBVar7 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
                         (pUVar8 = (pBVar7->fields).item, pUVar8 != (UnityEngine_GameObject_o *)0x0)
                         ) {
                        if (DAT_1826cc9b8 == (code *)0x0) {
                          pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()"
                                                         );
                          if (pcVar18 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cc9b8 = pcVar18;
                        }
                        cVar12 = (*DAT_1826cc9b8)(pUVar8);
                        if (cVar12 == '\0') {
                          pUVar2 = (__this->fields).ChoiceTitle;
                          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar2,STR__270fd88,
                                       (pUVar2->klass->vtable)._75_set_text.method);
                            pUVar2 = (__this->fields).ChoiceDetail;
                            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar2,STR__270fd88,
                                         (pUVar2->klass->vtable)._75_set_text.method);
                              return;
                            }
                          }
                        }
                        else {
                          pSVar6 = (__this->fields).itemBgInfos;
                          if (pSVar6 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                         *)0x0) {
                            if ((pSVar6->fields)._size == 0) {
LAB_1805df8b9:
                    /* WARNING: Subroutine does not return */
                              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                            }
                            pBVar7 = ((pSVar6->fields)._items)->m_Items[0];
                            if ((pBVar7 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
                               (pUVar9 = (pBVar7->fields).to,
                               pUVar9 != (UnityEngine_UI_Toggle_o *)0x0)) {
                              UnityEngine_UI_Toggle__Set(pUVar9,1,1,0);
                              pSVar6 = (__this->fields).itemBgInfos;
                              if (pSVar6 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                             *)0x0) {
                                if ((pSVar6->fields)._size == 0) goto LAB_1805df8b9;
                                pBVar7 = ((pSVar6->fields)._items)->m_Items[0];
                                if (((pBVar7 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
                                    (pUVar9 = (pBVar7->fields).to,
                                    pUVar9 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                                   (pUVar10 = (pUVar9->fields).onValueChanged,
                                   pUVar10 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEvent<bool>__Invoke
                                            (pUVar10,1,
                                             Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$UpdateCameraFieldOfView @ 1805df910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__UpdateCameraFieldOfView
               (GarbagePanel_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c3b4b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b4b = '\x01';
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


// ==== GarbagePanel$$.ctor @ 1805dfa40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel___ctor(GarbagePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar1;
  GarbagePanel_BusinessBarInfo_o *pGVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b9a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25cac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b9a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>__ctor__)
  ;
  (__this->fields).itemBgInfos = pSVar1;
  pGVar2 = (GarbagePanel_BusinessBarInfo_o *)FUN_18011e230(GarbagePanel_BusinessBarInfo_TypeInfo);
  (__this->fields).yilaguan = pGVar2;
  pGVar2 = (GarbagePanel_BusinessBarInfo_o *)FUN_18011e230(GarbagePanel_BusinessBarInfo_TypeInfo);
  (__this->fields).suliaoping = pGVar2;
  pGVar2 = (GarbagePanel_BusinessBarInfo_o *)FUN_18011e230(GarbagePanel_BusinessBarInfo_TypeInfo);
  (__this->fields).zhixiang = pGVar2;
  pGVar2 = (GarbagePanel_BusinessBarInfo_o *)FUN_18011e230(GarbagePanel_BusinessBarInfo_TypeInfo);
  (__this->fields).feitie = pGVar2;
  pGVar2 = (GarbagePanel_BusinessBarInfo_o *)FUN_18011e230(GarbagePanel_BusinessBarInfo_TypeInfo);
  (__this->fields).dianping = pGVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GarbagePanel$$<OnInit>b__23_2 @ 1805dfb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<OnInit>b__23_2(GarbagePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3b7b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b7b = '\x01';
  }
  GarbagePanel__SellGarbage(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x1f,(MethodInfo *)0x0);
  return;
}


// ==== GarbagePanel$$<OnInit>b__23_3 @ 1805dfc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<OnInit>b__23_3(GarbagePanel_o *__this,System_String_o *str,MethodInfo *method)

{
  float fVar1;
  GarbagePanel_BusinessBarInfo_o *pGVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  float fVar6;
  float local_res8 [2];
  
  local_res8[0] = 0.0;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Single__TryParse(str,0xe7,uVar5,local_res8,0);
  if (cVar4 == '\0') {
    fVar6 = 0.0;
  }
  else {
    fVar6 = local_res8[0];
  }
  pGVar2 = (__this->fields).yilaguan;
  if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    (pGVar2->fields).curnum = fVar6;
    pGVar2 = (__this->fields).yilaguan;
    if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      fVar6 = (pGVar2->fields).curnum;
      if (fVar6 < 0.0) {
        (pGVar2->fields).curnum = 0.0;
      }
      else {
        fVar1 = (pGVar2->fields).maxnum;
        if (fVar1 < fVar6) {
          (pGVar2->fields).curnum = fVar1;
        }
      }
      pGVar2 = (__this->fields).yilaguan;
      if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar3 = (pGVar2->fields).field;
        fVar6 = (pGVar2->fields).curnum;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatSingle(fVar6,0,uVar5,0);
        if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar3,uVar5,0,0);
          GarbagePanel__UpdaetSellPrice(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$<OnInit>b__23_4 @ 1805dfd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<OnInit>b__23_4(GarbagePanel_o *__this,System_String_o *str,MethodInfo *method)

{
  float fVar1;
  GarbagePanel_BusinessBarInfo_o *pGVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  float fVar6;
  float local_res8 [2];
  
  local_res8[0] = 0.0;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Single__TryParse(str,0xe7,uVar5,local_res8,0);
  if (cVar4 == '\0') {
    fVar6 = 0.0;
  }
  else {
    fVar6 = local_res8[0];
  }
  pGVar2 = (__this->fields).suliaoping;
  if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    (pGVar2->fields).curnum = fVar6;
    pGVar2 = (__this->fields).suliaoping;
    if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      fVar6 = (pGVar2->fields).curnum;
      if (fVar6 < 0.0) {
        (pGVar2->fields).curnum = 0.0;
      }
      else {
        fVar1 = (pGVar2->fields).maxnum;
        if (fVar1 < fVar6) {
          (pGVar2->fields).curnum = fVar1;
        }
      }
      pGVar2 = (__this->fields).suliaoping;
      if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar3 = (pGVar2->fields).field;
        fVar6 = (pGVar2->fields).curnum;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatSingle(fVar6,0,uVar5,0);
        if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar3,uVar5,0,0);
          GarbagePanel__UpdaetSellPrice(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$<OnInit>b__23_5 @ 1805dfe00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<OnInit>b__23_5(GarbagePanel_o *__this,System_String_o *str,MethodInfo *method)

{
  float fVar1;
  GarbagePanel_BusinessBarInfo_o *pGVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  float fVar6;
  float local_res8 [2];
  
  local_res8[0] = 0.0;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Single__TryParse(str,0xe7,uVar5,local_res8,0);
  if (cVar4 == '\0') {
    fVar6 = 0.0;
  }
  else {
    fVar6 = local_res8[0];
  }
  pGVar2 = (__this->fields).zhixiang;
  if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    (pGVar2->fields).curnum = fVar6;
    pGVar2 = (__this->fields).zhixiang;
    if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      fVar6 = (pGVar2->fields).curnum;
      if (fVar6 < 0.0) {
        (pGVar2->fields).curnum = 0.0;
      }
      else {
        fVar1 = (pGVar2->fields).maxnum;
        if (fVar1 < fVar6) {
          (pGVar2->fields).curnum = fVar1;
        }
      }
      pGVar2 = (__this->fields).zhixiang;
      if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar3 = (pGVar2->fields).field;
        fVar6 = (pGVar2->fields).curnum;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatSingle(fVar6,0,uVar5,0);
        if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar3,uVar5,0,0);
          GarbagePanel__UpdaetSellPrice(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$<OnInit>b__23_6 @ 1805dff00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<OnInit>b__23_6(GarbagePanel_o *__this,System_String_o *str,MethodInfo *method)

{
  float fVar1;
  GarbagePanel_BusinessBarInfo_o *pGVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  float fVar6;
  float local_res8 [2];
  
  local_res8[0] = 0.0;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Single__TryParse(str,0xe7,uVar5,local_res8,0);
  if (cVar4 == '\0') {
    fVar6 = 0.0;
  }
  else {
    fVar6 = local_res8[0];
  }
  pGVar2 = (__this->fields).feitie;
  if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    (pGVar2->fields).curnum = fVar6;
    pGVar2 = (__this->fields).feitie;
    if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      fVar6 = (pGVar2->fields).curnum;
      if (fVar6 < 0.0) {
        (pGVar2->fields).curnum = 0.0;
      }
      else {
        fVar1 = (pGVar2->fields).maxnum;
        if (fVar1 < fVar6) {
          (pGVar2->fields).curnum = fVar1;
        }
      }
      pGVar2 = (__this->fields).feitie;
      if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar3 = (pGVar2->fields).field;
        fVar6 = (pGVar2->fields).curnum;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatSingle(fVar6,0,uVar5,0);
        if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar3,uVar5,0,0);
          GarbagePanel__UpdaetSellPrice(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$<OnInit>b__23_7 @ 1805e0000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<OnInit>b__23_7(GarbagePanel_o *__this,System_String_o *str,MethodInfo *method)

{
  float fVar1;
  GarbagePanel_BusinessBarInfo_o *pGVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  float fVar6;
  float local_res8 [2];
  
  local_res8[0] = 0.0;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Single__TryParse(str,0xe7,uVar5,local_res8,0);
  if (cVar4 == '\0') {
    fVar6 = 0.0;
  }
  else {
    fVar6 = local_res8[0];
  }
  pGVar2 = (__this->fields).dianping;
  if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    (pGVar2->fields).curnum = fVar6;
    pGVar2 = (__this->fields).dianping;
    if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      fVar6 = (pGVar2->fields).curnum;
      if (fVar6 < 0.0) {
        (pGVar2->fields).curnum = 0.0;
      }
      else {
        fVar1 = (pGVar2->fields).maxnum;
        if (fVar1 < fVar6) {
          (pGVar2->fields).curnum = fVar1;
        }
      }
      pGVar2 = (__this->fields).dianping;
      if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar3 = (pGVar2->fields).field;
        fVar6 = (pGVar2->fields).curnum;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatSingle(fVar6,0,uVar5,0);
        if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar3,uVar5,0,0);
          GarbagePanel__UpdaetSellPrice(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel$$<UpdatePrice>b__28_0 @ 1805e0100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_0
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b77 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b77 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).yilaguan;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_1 @ 1805e01d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_1
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ba3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba3 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).yilaguan;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_2 @ 1805e02a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_2
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b95 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).suliaoping;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_3 @ 1805e0370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_3
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b92 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b92 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).suliaoping;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_4 @ 1805e0440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_4
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b9e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b9e = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).zhixiang;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_5 @ 1805e0510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_5
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ba5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba5 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).zhixiang;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_6 @ 1805e05e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_6
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b40 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b40 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).feitie;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_7 @ 1805e06b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_7
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b64 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b64 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).feitie;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_8 @ 1805e0780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_8
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3bb3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb3 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).dianping;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel$$<UpdatePrice>b__28_9 @ 1805e0850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel__<UpdatePrice>b__28_9
               (GarbagePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b2c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25c8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b2c = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).dianping;
    if ((pGVar1 == (GarbagePanel_BusinessBarInfo_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).tishiim, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GarbagePanel.<>c$$.cctor @ 1805e0920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c___cctor(MethodInfo *method)

{
  GarbagePanel___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b73 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b73 = '\x01';
  }
  pGVar1 = (GarbagePanel___c_o *)FUN_18011e230(GarbagePanel_<>c_TypeInfo);
  GarbagePanel_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GarbagePanel.<>c$$<OnInit>b__23_0 @ 1805e09a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c__<OnInit>b__23_0(GarbagePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3b7a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b7a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x1f,(MethodInfo *)0x0);
  return;
}


// ==== GarbagePanel.<>c$$<OnInit>b__23_1 @ 1805e0a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c__<OnInit>b__23_1(GarbagePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3b51 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b51 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x1f,(MethodInfo *)0x0);
  return;
}


// ==== GarbagePanel.<>c__DisplayClass23_0$$<OnInit>b__8 @ 1805e0ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c__DisplayClass23_0__<OnInit>b__8
               (GarbagePanel___c__DisplayClass23_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  GarbagePanel_o *__this_01;
  
  if (DAT_1826c3b8b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52024 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b8b = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (GarbagePanel_o *)0x0) {
      GarbagePanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel.<>c__DisplayClass29_0$$<OnWillShowPanel>b__0 @ 1805e0bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c__DisplayClass29_0__<OnWillShowPanel>b__0
               (GarbagePanel___c__DisplayClass29_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  GarbagePanel_o *pGVar2;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar3;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b65 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b65 = '\x01';
  }
  pGVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pGVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pGVar2 = (__this->fields).__4__this;
  if (pGVar2 != (GarbagePanel_o *)0x0) {
    pSVar3 = (pGVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel.<>c__DisplayClass30_0$$<UpdateBarItemInfo>b__0 @ 1805e0cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c__DisplayClass30_0__<UpdateBarItemInfo>b__0
               (GarbagePanel___c__DisplayClass30_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  GarbagePanel_BusinessBarInfo_o *pGVar3;
  UnityEngine_UI_InputField_o *pUVar4;
  GarbagePanel_o *__this_00;
  undefined8 uVar5;
  
  pGVar3 = (__this->fields).barinfo;
  if (pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    (pGVar3->fields).curnum = (pGVar3->fields).curnum - DAT_182365f50;
    pGVar3 = (__this->fields).barinfo;
    if (pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      pfVar1 = &(pGVar3->fields).curnum;
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        (pGVar3->fields).curnum = 0.0;
      }
      pGVar3 = (__this->fields).barinfo;
      if (pGVar3 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar4 = (pGVar3->fields).field;
        fVar2 = (pGVar3->fields).curnum;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatSingle(fVar2,0,uVar5,0);
        if (pUVar4 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar4,uVar5,1,0);
          __this_00 = (__this->fields).__4__this;
          if (__this_00 != (GarbagePanel_o *)0x0) {
            GarbagePanel__UpdaetSellPrice(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel.<>c__DisplayClass30_0$$<UpdateBarItemInfo>b__1 @ 1805e0d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c__DisplayClass30_0__<UpdateBarItemInfo>b__1
               (GarbagePanel___c__DisplayClass30_0_o *__this,MethodInfo *method)

{
  float fVar1;
  GarbagePanel_BusinessBarInfo_o *pGVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  GarbagePanel_o *__this_00;
  undefined8 uVar4;
  
  pGVar2 = (__this->fields).barinfo;
  if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    (pGVar2->fields).curnum = (pGVar2->fields).curnum + DAT_182365f50;
    pGVar2 = (__this->fields).barinfo;
    if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      fVar1 = (pGVar2->fields).maxnum;
      if (fVar1 < (pGVar2->fields).curnum) {
        (pGVar2->fields).curnum = fVar1;
      }
      pGVar2 = (__this->fields).barinfo;
      if (pGVar2 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
        pUVar3 = (pGVar2->fields).field;
        fVar1 = (pGVar2->fields).curnum;
        uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar4 = System_Number__FormatSingle(fVar1,0,uVar4,0);
        if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar3,uVar4,1,0);
          __this_00 = (__this->fields).__4__this;
          if (__this_00 != (GarbagePanel_o *)0x0) {
            GarbagePanel__UpdaetSellPrice(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel.<>c__DisplayClass30_0$$<UpdateBarItemInfo>b__2 @ 1805e0e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbagePanel_<>c__DisplayClass30_0__<UpdateBarItemInfo>b__2
               (GarbagePanel___c__DisplayClass30_0_o *__this,MethodInfo *method)

{
  GarbagePanel_BusinessBarInfo_o *pGVar1;
  UnityEngine_UI_InputField_o *pUVar2;
  GarbagePanel_o *__this_00;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b2f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x522f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x522f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b2f = '\x01';
  }
  pGVar1 = (__this->fields).barinfo;
  if (pGVar1 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
    fVar4 = (pGVar1->fields).maxnum;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar4 = Tools__FloatToN2(fVar4,(MethodInfo *)0x0);
    (pGVar1->fields).curnum = fVar4;
    pGVar1 = (__this->fields).barinfo;
    if (pGVar1 != (GarbagePanel_BusinessBarInfo_o *)0x0) {
      pUVar2 = (pGVar1->fields).field;
      fVar4 = (pGVar1->fields).curnum;
      uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar3 = System_Number__FormatSingle(fVar4,0,uVar3,0);
      if (pUVar2 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar2,uVar3,1,0);
        __this_00 = (__this->fields).__4__this;
        if (__this_00 != (GarbagePanel_o *)0x0) {
          GarbagePanel__UpdaetSellPrice(__this_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbagePanel.BusinessBarInfo$$get_price @ 1805e0f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbagePanel_BusinessBarInfo__get_price
                (GarbagePanel_BusinessBarInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  int32_t iVar3;
  float fVar4;
  
  fVar4 = (__this->fields)._price;
  if (DAT_1826c3baa == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd568 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd56c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3baa = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PlayerDataSystem__GetAbilityValue(__this_00,0x3eb,(MethodInfo *)0x0);
  if (0 < iVar3) {
    fVar4 = ((float)iVar3 * DAT_182365cc4 + DAT_182365f50) * fVar4;
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = Tools__FloatToN2(fVar4,(MethodInfo *)0x0);
  return fVar4;
}


// ==== GarbagePanel.BusinessBarInfo$$<get_price>g__GetRealPrice|8_0 @ 1805e1040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbagePanel_BusinessBarInfo__<get_price>g__GetRealPrice_8_0(float _price,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this;
  int32_t iVar3;
  float fVar4;
  
  if (DAT_1826c3baa == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd568 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd56c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3baa = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this = (pFVar2->fields).GetPlayerDataSystem, __this == (PlayerDataSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PlayerDataSystem__GetAbilityValue(__this,0x3eb,(MethodInfo *)0x0);
  if (0 < iVar3) {
    _price = ((float)iVar3 * DAT_182365cc4 + DAT_182365f50) * _price;
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = Tools__FloatToN2(_price,(MethodInfo *)0x0);
  return fVar4;
}


