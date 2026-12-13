// ==== FoodPanel.<UpdatePageData>d__30$$MoveNext @ 180002b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel_<UpdatePageData>d__30__MoveNext
               (FoodPanel__UpdatePageData_d__30_o *__this,MethodInfo *method)

{
  FUN_180272920(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FoodPanel$$OnWillShowPanel @ 180270670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__OnWillShowPanel(FoodPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  System_Collections_Generic_List_FoodPanel_FoodItem__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826c0908 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24044 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0908 = '\x01';
  }
  (__this->fields).curpagenum = 1;
  pUVar1 = (__this->fields).curpageTxt;
  local_res8[0] = 1;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = (__this->fields).pagenum;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(uVar2,STR___2712dd8,uVar3,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
    pSVar8 = (__this->fields).foodItemList;
    if (pSVar8 != (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0) {
      lVar10 = 0x20;
      while( true ) {
        if ((pSVar8->fields)._size <= (int)uVar9) {
          return;
        }
        if (pSVar8 == (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0) break;
        if ((uint)(pSVar8->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if ((lVar7 == 0) || (lVar5 = *(longlong *)(lVar7 + 0x30), lVar5 == 0)) break;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar2 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar2,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(lVar5);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
        if (lVar5 == 0) break;
        local_48 = *puVar6;
        local_40 = *(undefined4 *)(puVar6 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar2 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar2,0);
          }
          DAT_1826cae70 = pcVar4;
        }
        (*DAT_1826cae70)(lVar5,&local_48);
        if ((*(longlong *)(lVar7 + 0x30) == 0) ||
           (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                              (*(longlong *)(lVar7 + 0x30),
                               Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar7 == 0))
        break;
        UnityEngine_Behaviour__set_enabled(lVar7,0,0);
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 8;
        pSVar8 = (__this->fields).foodItemList;
        if (pSVar8 == (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodPanel$$OnDestroy @ 1802708f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__OnDestroy(FoodPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08db = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_FoodPanel_NoticeFoodRedDot__;
    (pCallback->fields).super.super.method_ptr = *Method_FoodPanel_NoticeFoodRedDot__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x139d,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodPanel$$OnInit @ 180270a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__OnInit(FoodPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_FoodConfig__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  intptr_t *piVar7;
  int iVar8;
  code *pcVar9;
  FrameWork_MessageCallback_o *pCallback;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar17 = 0;
  if (DAT_1826c0890 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2403c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0890 = '\x01';
  }
  pUVar1 = (__this->fields).foodMask;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
      piVar7 = Method_FoodPanel_NoticeFoodRedDot__;
      (pCallback->fields).super.super.method_ptr = *Method_FoodPanel_NoticeFoodRedDot__;
      (pCallback->fields).super.super.method = (intptr_t)piVar7;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__AddHandler(__this_00,0x139d,pCallback,(MethodInfo *)0x0);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cdc30 = pcVar9;
        }
        lVar10 = (*DAT_1826cdc30)(__this);
        if ((lVar10 != 0) &&
           (lVar10 = UnityEngine_Transform__Find
                               (lVar10,STR_CharacterSelection_CharacterCard_2710fc8,0), lVar10 != 0)
           ) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cdc30 = pcVar9;
          }
          lVar10 = (*DAT_1826cdc30)(lVar10);
          if (lVar10 != 0) {
            while( true ) {
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar9 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826ca918 = pcVar9;
              }
              iVar8 = (*DAT_1826ca918)(lVar10);
              if (iVar8 <= iVar17) break;
              lVar11 = FUN_18011e230(FoodPanel_<>c__DisplayClass21_0_TypeInfo);
              if (lVar11 == 0) goto LAB_18027107b;
              *(FoodPanel_o **)(lVar11 + 0x18) = __this;
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar9 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cac48 = pcVar9;
              }
              lVar12 = (*DAT_1826cac48)(lVar10,iVar17);
              lVar13 = FUN_18011e230(FoodPanel_FoodItem_TypeInfo);
              *(longlong *)(lVar11 + 0x10) = lVar13;
              if (((lVar12 == 0) ||
                  (lVar14 = UnityEngine_Transform__Find(lVar12,STR_portrait__1__2713bc8,0),
                  lVar14 == 0)) ||
                 (uVar15 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar14,Method_UnityEngine_Component_GetComponent<Image>__),
                 lVar13 == 0)) goto LAB_18027107b;
              *(undefined8 *)(lVar13 + 0x18) = uVar15;
              lVar13 = *(longlong *)(lVar11 + 0x10);
              lVar14 = UnityEngine_Transform__Find(lVar12,STR_portrait__1__portrait_2711dc8,0);
              if ((lVar14 == 0) ||
                 (uVar15 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar14,Method_UnityEngine_Component_GetComponent<Image>__),
                 lVar13 == 0)) goto LAB_18027107b;
              *(undefined8 *)(lVar13 + 0x20) = uVar15;
              lVar13 = *(longlong *)(lVar11 + 0x10);
              lVar14 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0);
              if ((lVar14 == 0) ||
                 (uVar15 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
                 lVar13 == 0)) goto LAB_18027107b;
              *(undefined8 *)(lVar13 + 0x28) = uVar15;
              lVar13 = *(longlong *)(lVar11 + 0x10);
              uVar15 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar12,Method_UnityEngine_Component_GetComponent<Toggle>__);
              if (lVar13 == 0) goto LAB_18027107b;
              *(undefined8 *)(lVar13 + 0x38) = uVar15;
              lVar13 = *(longlong *)(lVar11 + 0x10);
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              uVar15 = (*DAT_1826cda70)(lVar12);
              if (lVar13 == 0) goto LAB_18027107b;
              *(undefined8 *)(lVar13 + 0x30) = uVar15;
              if (((*(longlong *)(lVar11 + 0x10) == 0) ||
                  (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0)) ||
                 (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar12,Method_UnityEngine_GameObject_GetComponent<Animator>__)
                 , lVar12 == 0)) goto LAB_18027107b;
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar9 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cdea0 = pcVar9;
              }
              (*DAT_1826cdea0)(lVar12,0);
              if ((*(longlong *)(lVar11 + 0x10) == 0) ||
                 (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0))
              goto LAB_18027107b;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar9 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cbf40 = pcVar9;
              }
              lVar12 = (*DAT_1826cbf40)(lVar12);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar16 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
              if (lVar12 == 0) goto LAB_18027107b;
              local_48 = *puVar16;
              local_40 = *(undefined4 *)(puVar16 + 1);
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar15 = FUN_180116240(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cae70 = pcVar9;
              }
              (*DAT_1826cae70)(lVar12,&local_48);
              if ((*(longlong *)(lVar11 + 0x10) == 0) ||
                 (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x38), lVar12 == 0))
              goto LAB_18027107b;
              lVar12 = *(longlong *)(lVar12 + 0x110);
              lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
              puVar16 = Method_FoodPanel_<>c__DisplayClass21_0_<OnInit>b__2__;
              *(undefined8 *)(lVar13 + 0x10) =
                   *Method_FoodPanel_<>c__DisplayClass21_0_<OnInit>b__2__;
              *(undefined8 **)(lVar13 + 0x28) = puVar16;
              *(longlong *)(lVar13 + 0x20) = lVar11;
              if (lVar12 == 0) goto LAB_18027107b;
              puVar16 = (undefined8 *)
                        **(undefined8 **)
                          (*(longlong *)
                            (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0
                          );
              uVar15 = (*(code *)*puVar16)(lVar13,puVar16);
              UnityEngine_Events_UnityEventBase__AddCall(lVar12,uVar15,0);
              if ((__this->fields).foodItemList ==
                  (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0) goto LAB_18027107b;
              System_Collections_Generic_List<lossItemInfo>__Add();
              iVar17 = iVar17 + 1;
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0))
            {
              pSVar4 = (pFVar3->fields).foodConfigs;
              (__this->fields).foodConfigs = pSVar4;
              if (pSVar4 != (System_Collections_Generic_List_FoodConfig__o *)0x0) {
                iVar17 = (pSVar4->fields)._size;
                iVar8 = iVar17 / 9;
                (__this->fields).pagenum = iVar8;
                if (iVar17 != iVar8 * 9) {
                  (__this->fields).pagenum = iVar8 + 1;
                }
                pUVar5 = (__this->fields).leftBtn;
                if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar6 = (pUVar5->fields).m_OnClick,
                   pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                  pUVar5 = (__this->fields).leftBtn;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar6 = (pUVar5->fields).m_OnClick;
                    lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar16 = Method_FoodPanel_<OnInit>b__21_0__;
                    *(undefined8 *)(lVar10 + 0x10) = *Method_FoodPanel_<OnInit>b__21_0__;
                    *(undefined8 **)(lVar10 + 0x28) = puVar16;
                    *(FoodPanel_o **)(lVar10 + 0x20) = __this;
                    if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
                      pUVar5 = (__this->fields).rightBtn;
                      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar6 = (pUVar5->fields).m_OnClick,
                         pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                        pUVar5 = (__this->fields).rightBtn;
                        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar6 = (pUVar5->fields).m_OnClick;
                          lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar16 = Method_FoodPanel_<OnInit>b__21_1__;
                          *(undefined8 *)(lVar10 + 0x10) = *Method_FoodPanel_<OnInit>b__21_1__;
                          *(undefined8 **)(lVar10 + 0x28) = puVar16;
                          *(FoodPanel_o **)(lVar10 + 0x20) = __this;
                          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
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
LAB_18027107b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodPanel$$ShowPanel @ 1802711e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__ShowPanel(FoodPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  code *pcVar2;
  longlong lVar3;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  undefined8 uVar5;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0919 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0919 = '\x01';
  }
  FoodPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(lVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar4 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pParam->m_Items[0] = pIVar4;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x139d,pParam,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar1->fields).m_AudioManager,
             __this_01 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_01,STR_UI_PhoneOpen_2710d10,(MethodInfo *)0x0);
            FoodPanel__UpdatePageData(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodPanel$$SetToggleValue @ 180271400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__SetToggleValue(FoodPanel_o *__this,FoodConfig_o *config,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  ResTools_o *pRVar7;
  intptr_t *piVar8;
  char cVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  System_Action_Sprite__o *pSVar17;
  UnityEngine_UI_Text_o *pUVar18;
  undefined8 local_res20;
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
  
  if (DAT_1826c0944 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2404c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0944 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
      ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
       (pSVar6 = (pPVar5->fields).activeFoodList, config == (FoodConfig_o *)0x0)))) ||
     (pSVar6 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180271d76;
  cVar9 = FUN_180002540(pSVar6,(config->fields).foodid);
  pUVar18 = (__this->fields).priceTxt;
  if (cVar9 == '\0') {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((STR____2711a58 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR____2711a58,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR____2711a58;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar14 = (config->fields).unit;
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((pSVar14 != (System_String_o *)0x0) &&
       (lVar12 = FUN_18011e180(pSVar14,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = (Il2CppObject *)pSVar14;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    uVar15 = System_String__Concat(pSVar13,STR____2712df8,pSVar14,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180271d76;
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,uVar15);
    pUVar18 = (__this->fields).staminaTxt;
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((STR_____2713bf0 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR_____2713bf0,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_____2713bf0;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    uVar15 = System_String__Concat(pSVar14,STR_____270f9b0,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180271d76;
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,uVar15);
    pUVar18 = (__this->fields).foodTxt;
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((STR_______2710080 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR_______2710080,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_______2710080;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    uVar15 = System_String__Concat(pSVar14,STR_____270f9b0,0);
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((STR____2711a58 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR____2711a58,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR____2711a58;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    local_res20 = CONCAT44(local_res20._4_4_,(config->fields).price);
    local_res20 = FUN_18011de60(int_TypeInfo,&local_res20);
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar14 = (config->fields).unit;
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((pSVar14 != (System_String_o *)0x0) &&
       (lVar12 = FUN_18011e180(pSVar14,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = (Il2CppObject *)pSVar14;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    uVar15 = STR__0___1__2__2710120;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181695030(&local_68,pSVar13,local_res20,pSVar14);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar15 = System_String__FormatHelper(0,uVar15,&local_48,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180271d76;
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,uVar15);
    pUVar18 = (__this->fields).staminaTxt;
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((STR_____2713bf0 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR_____2713bf0,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_____2713bf0;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    local_res20 = CONCAT44(local_res20._4_4_,(config->fields).satiety);
    uVar16 = FUN_18011de60(int_TypeInfo,&local_res20);
    uVar15 = STR__0____1__2710800;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694f60(&local_68,pSVar14,uVar16);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar15 = System_String__FormatHelper(0,uVar15,&local_48,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180271d76;
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,uVar15);
    pUVar18 = (__this->fields).foodTxt;
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180271d76;
    if ((STR_______2710080 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR_______2710080,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_______2710080;
    if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180271d76;
    pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    uVar15 = STR___2710b88;
    iVar1 = (config->fields).gratification;
    local_res20 = CONCAT44(local_res20._4_4_,iVar1);
    if (iVar1 < 1) {
      uVar16 = FUN_18011de60(int_TypeInfo,&local_res20);
      uVar16 = System_String__Concat(uVar16,0);
    }
    else {
      uVar16 = FUN_18011de60(int_TypeInfo);
      uVar16 = System_String__Concat(STR___2710a28,uVar16,0);
    }
    uVar15 = System_String__Concat(pSVar14,uVar15,uVar16,0);
  }
  if (pUVar18 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,uVar15);
    pUVar18 = (__this->fields).foodname;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar14 = (config->fields).name;
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((pSVar14 != (System_String_o *)0x0) &&
         (lVar12 = FUN_18011e180(pSVar14,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = (Il2CppObject *)pSVar14;
      if ((pLVar10 != (LanguageTools_o *)0x0) &&
         (pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
         pUVar18 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,pSVar14);
        pUVar18 = (__this->fields).foodDesc;
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar14 = (config->fields).describe;
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((pSVar14 != (System_String_o *)0x0) &&
             (lVar12 = FUN_18011e180(pSVar14,(((pSVar11->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar11->m_Items[0] = (Il2CppObject *)pSVar14;
          if ((pLVar10 != (LanguageTools_o *)0x0) &&
             (pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
             pUVar18 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,pSVar14);
            pUVar18 = (__this->fields).dibiaoname;
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pSVar14 = (config->fields).name;
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((pSVar14 != (System_String_o *)0x0) &&
                 (lVar12 = FUN_18011e180(pSVar14,(((pSVar11->obj).klass)->_1).element_class),
                 lVar12 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar11->m_Items[0] = (Il2CppObject *)pSVar14;
              if ((pLVar10 != (LanguageTools_o *)0x0) &&
                 (pSVar14 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
                 pUVar18 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
                          (pUVar18,pSVar14,(pUVar18->klass->vtable)._75_set_text.method);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  pRVar7 = (pFVar2->fields).m_ResTools;
                  pSVar14 = (config->fields).place;
                  pSVar17 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo)
                  ;
                  piVar8 = Method_FoodPanel_<SetToggleValue>b__24_0__;
                  (pSVar17->fields).super.super.method_ptr =
                       *Method_FoodPanel_<SetToggleValue>b__24_0__;
                  (pSVar17->fields).super.super.method = (intptr_t)piVar8;
                  (pSVar17->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (pRVar7 != (ResTools_o *)0x0) {
                    ResTools__LoadSprite(pRVar7,pSVar14,pSVar17,(MethodInfo *)0x0);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      pRVar7 = (pFVar2->fields).m_ResTools;
                      pSVar14 = (config->fields).icon;
                      pSVar17 = (System_Action_Sprite__o *)
                                FUN_18011e230(System_Action<Sprite>_TypeInfo);
                      piVar8 = Method_FoodPanel_<SetToggleValue>b__24_1__;
                      (pSVar17->fields).super.super.method_ptr =
                           *Method_FoodPanel_<SetToggleValue>b__24_1__;
                      (pSVar17->fields).super.super.method = (intptr_t)piVar8;
                      (pSVar17->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (pRVar7 != (ResTools_o *)0x0) {
                        ResTools__LoadSprite(pRVar7,pSVar14,pSVar17,(MethodInfo *)0x0);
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
LAB_180271d76:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodPanel$$Update @ 180271ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__Update(FoodPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  System_Collections_Generic_List_FoodPanel_FoodItem__o *pSVar3;
  FoodPanel_FoodItem_o *pFVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  float fVar11;
  
  if (DAT_1826c0947 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24084 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0947 = '\x01';
  }
  if ((__this->fields).isShow != false) {
    fVar1 = (__this->fields).showtime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb4a8 = pcVar7;
    }
    fVar11 = (float)(*DAT_1826cb4a8)();
    fVar11 = fVar11 + fVar1;
    (__this->fields).showtime = fVar11;
    if (fVar11 < DAT_182365cd4) {
      return;
    }
    pSVar3 = (__this->fields).foodItemList;
    uVar2 = (__this->fields).curindex;
    if (pSVar3 == (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0) goto LAB_18027210c;
    if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_180272104;
    pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
    if (pFVar4 == (FoodPanel_FoodItem_o *)0x0) goto LAB_18027210c;
    if ((pFVar4->fields).isShow != false) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar5->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_18027210c;
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_swing_2712190,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).foodItemList;
      uVar2 = (__this->fields).curindex;
      if (pSVar3 == (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0)
      goto LAB_18027210c;
      if ((uint)(pSVar3->fields)._size <= uVar2) {
LAB_180272104:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
      if (((pFVar4 == (FoodPanel_FoodItem_o *)0x0) ||
          (pUVar6 = (pFVar4->fields).go, pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar8 == 0)) goto LAB_18027210c;
      UnityEngine_Behaviour__set_enabled(lVar8,1,0);
      pSVar3 = (__this->fields).foodItemList;
      uVar2 = (__this->fields).curindex;
      if (pSVar3 == (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0)
      goto LAB_18027210c;
      if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_180272104;
      pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
      if (((pFVar4 == (FoodPanel_FoodItem_o *)0x0) ||
          (pUVar6 = (pFVar4->fields).go, pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar8 == 0)) goto LAB_18027210c;
      UnityEngine_Animator__Play(lVar8,STR_profile_2710520,0,0,0);
    }
    (__this->fields).showtime = 0.0;
    iVar10 = (__this->fields).curindex + 1;
    (__this->fields).curindex = iVar10;
    pSVar3 = (__this->fields).foodItemList;
    if (pSVar3 == (System_Collections_Generic_List_FoodPanel_FoodItem__o *)0x0) {
LAB_18027210c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar3->fields)._size + -1 < iVar10) {
      (__this->fields).curindex = 0;
      (__this->fields).isShow = false;
    }
  }
  return;
}


// ==== FoodPanel$$NoticeFoodRedDot @ 180272130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__NoticeFoodRedDot(FoodPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  undefined1 uVar1;
  Il2CppObject *pIVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2402c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d5 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      pUVar3 = (__this->fields).foodMask;
      uVar1 = *(undefined1 *)&pIVar2[1].klass;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
                    /* WARNING: Could not recover jumptable at 0x000180272208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar3,uVar1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodPanel$$UpdatePageData @ 180272250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__UpdatePageData(FoodPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  FoodPanel_o *local_10;
  
  if (DAT_1826c095b == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2407c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c095b = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180272303;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180272303:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1f030(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FoodPanel_<UpdatePageData>d__30>__
               );
  return;
}


// ==== FoodPanel$$.ctor @ 180272360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel___ctor(FoodPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_FoodPanel_FoodItem__o *pSVar1;
  System_Collections_Generic_List_FoodConfig__o *pSVar2;
  System_Collections_Generic_List_AsyncOperationHandle_Sprite___o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c085b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2408c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c085b = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_FoodPanel_FoodItem__o *)
           FUN_18011e230(System_Collections_Generic_List<FoodPanel_FoodItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<FoodPanel_FoodItem>__ctor__);
  (__this->fields).foodItemList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_FoodConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<FoodConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<FoodConfig>__ctor__);
  (__this->fields).foodConfigs = pSVar2;
  pSVar3 = (System_Collections_Generic_List_AsyncOperationHandle_Sprite___o *)
           FUN_18011e230(System_Collections_Generic_List<AsyncOperationHandle<Sprite>>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<AsyncOperationHandle<Sprite>>__ctor__);
  (__this->fields).spritecatchlist = pSVar3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== FoodPanel$$<OnInit>b__21_0 @ 180272450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__<OnInit>b__21_0(FoodPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  int iVar2;
  
  if (DAT_1826c085d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2405c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c085d = '\x01';
  }
  iVar2 = (__this->fields).curpagenum + -1;
  (__this->fields).curpagenum = iVar2;
  if (iVar2 < 1) {
    (__this->fields).curpagenum = (__this->fields).pagenum;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  FoodPanel__UpdatePageData(__this,(MethodInfo *)0x0);
  return;
}


// ==== FoodPanel$$<OnInit>b__21_1 @ 180272520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__<OnInit>b__21_1(FoodPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  int iVar2;
  
  if (DAT_1826c08e7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24064 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e7 = '\x01';
  }
  iVar2 = (__this->fields).curpagenum + 1;
  if ((__this->fields).pagenum < iVar2) {
    iVar2 = 1;
  }
  (__this->fields).curpagenum = iVar2;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  FoodPanel__UpdatePageData(__this,(MethodInfo *)0x0);
  return;
}


// ==== FoodPanel$$<SetToggleValue>b__24_0 @ 1802725f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__<SetToggleValue>b__24_0
               (FoodPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c086a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2406c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c086a = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).dibiaoImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== FoodPanel$$<SetToggleValue>b__24_1 @ 1802726b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel__<SetToggleValue>b__24_1
               (FoodPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0922 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0922 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).foodicon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== FoodPanel.<>c__DisplayClass21_0$$<OnInit>b__2 @ 180272770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel_<>c__DisplayClass21_0__<OnInit>b__2
               (FoodPanel___c__DisplayClass21_0_o *__this,bool o,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FoodPanel_o *__this_01;
  FoodPanel_FoodItem_o *pFVar2;
  
  if (DAT_1826c089e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c089e = '\x01';
  }
  if (!o) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_swing_2712190,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    pFVar2 = (__this->fields).info;
    if ((pFVar2 != (FoodPanel_FoodItem_o *)0x0) && (__this_01 != (FoodPanel_o *)0x0)) {
      FoodPanel__SetToggleValue(__this_01,(pFVar2->fields).Config,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodPanel.<>c__DisplayClass30_0$$<UpdatePageData>b__0 @ 180272840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodPanel_<>c__DisplayClass30_0__<UpdatePageData>b__0
               (FoodPanel___c__DisplayClass30_0_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method
               )

{
  FoodPanel_o *pFVar1;
  FoodPanel_FoodItem_o *pFVar2;
  UnityEngine_UI_Image_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x522f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x522fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08be = '\x01';
  }
  pFVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 == '\0') {
    pFVar2 = (__this->fields).item;
    if ((pFVar2 == (FoodPanel_FoodItem_o *)0x0) ||
       (pUVar3 = (pFVar2->fields).itemicon, pUVar3 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
  }
  return;
}


