// ==== CharacterPanel$$OnWillShowPanel @ 181d38660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__OnWillShowPanel(CharacterPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d585f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585f = '\x01';
  }
  (__this->fields).curpagenum = 1;
  pUVar1 = (__this->fields).curpageTxt;
  local_res8[0] = 1;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = (__this->fields).pagenum;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(uVar2,STR___2712dd8,uVar3,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181d38743. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== CharacterPanel$$HidePanel @ 181d38750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__HidePanel(CharacterPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar6;
  longlong lVar7;
  FrameWork_MessageManager_o *__this_00;
  code *pcVar8;
  longlong lVar9;
  System_Object_array *pParam;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar12 = 0;
  if (DAT_1826d5872 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1069c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5872 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  lVar9 = (*DAT_1826cda70)(__this);
  if (lVar9 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) &&
       ((pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0 &&
        (pSVar6 = (pPVar5->fields).nPCFriendShips,
        pSVar6 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0)))) {
      uVar1 = (pSVar6->fields)._size;
      if (0 < (int)uVar1) {
        lVar9 = 0x20;
        do {
          if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar7 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar7 == 0) goto LAB_181d38942;
          if (*(char *)(lVar7 + 0x2c) != '\0') {
            return;
          }
          uVar12 = uVar12 + 1;
          lVar9 = lVar9 + 8;
        } while ((int)uVar12 < (int)uVar1);
      }
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if ((pIVar10 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pParam->m_Items[0] = pIVar10;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1397,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_181d38942:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CharacterPanel$$OnInit @ 181d38990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__OnInit(CharacterPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  Il2CppObject *pIVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  intptr_t *piVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  System_Predicate_npcBriefConfig__o *pSVar16;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar17;
  int iVar18;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar18 = 0;
  if (DAT_1826d5827 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5827 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  lVar9 = (*DAT_1826cdc30)(__this);
  if ((lVar9 != 0) &&
     (lVar9 = UnityEngine_Transform__Find(lVar9,STR_CharacterSelection_CharacterCard_2710fc8,0),
     lVar9 != 0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(lVar9);
    if (lVar9 != 0) {
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ca918 = pcVar8;
        }
        iVar7 = (*DAT_1826ca918)(lVar9);
        if (iVar7 <= iVar18) break;
        lVar10 = FUN_18011e230(CharacterPanel_<>c__DisplayClass14_0_TypeInfo);
        if (lVar10 == 0) goto LAB_181d39112;
        *(CharacterPanel_o **)(lVar10 + 0x18) = __this;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cac48 = pcVar8;
        }
        lVar11 = (*DAT_1826cac48)(lVar9,iVar18);
        lVar12 = FUN_18011e230(CharacterPanel_CharacterItem_TypeInfo);
        *(longlong *)(lVar10 + 0x10) = lVar12;
        if (((lVar11 == 0) ||
            (lVar13 = UnityEngine_Transform__Find(lVar11,STR_portrait_2709208,0), lVar13 == 0)) ||
           (uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Image>__),
           lVar12 == 0)) goto LAB_181d39112;
        *(undefined8 *)(lVar12 + 0x18) = uVar14;
        lVar12 = *(longlong *)(lVar10 + 0x10);
        lVar13 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0);
        if ((lVar13 == 0) ||
           (uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Text>__),
           lVar12 == 0)) goto LAB_181d39112;
        *(undefined8 *)(lVar12 + 0x20) = uVar14;
        lVar12 = *(longlong *)(lVar10 + 0x10);
        lVar13 = UnityEngine_Transform__Find(lVar11,STR_Intimacy_Text_2718160,0);
        if ((lVar13 == 0) ||
           (uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Text>__),
           lVar12 == 0)) goto LAB_181d39112;
        *(undefined8 *)(lVar12 + 0x28) = uVar14;
        lVar12 = *(longlong *)(lVar10 + 0x10);
        lVar13 = UnityEngine_Transform__Find(lVar11,STR_PlotBar_Image_2731ec8,0);
        if ((lVar13 == 0) ||
           (uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Image>__),
           lVar12 == 0)) goto LAB_181d39112;
        *(undefined8 *)(lVar12 + 0x30) = uVar14;
        lVar12 = *(longlong *)(lVar10 + 0x10);
        lVar13 = UnityEngine_Transform__Find(lVar11,STR_PlotBar_new_271c168,0);
        if (lVar13 == 0) goto LAB_181d39112;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        uVar14 = (*DAT_1826cda70)(lVar13);
        if (lVar12 == 0) goto LAB_181d39112;
        *(undefined8 *)(lVar12 + 0x38) = uVar14;
        lVar12 = *(longlong *)(lVar10 + 0x10);
        uVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar11,Method_UnityEngine_Component_GetComponent<Toggle>__);
        if (lVar12 == 0) goto LAB_181d39112;
        *(undefined8 *)(lVar12 + 0x48) = uVar14;
        if ((*(longlong *)(lVar10 + 0x10) == 0) ||
           (lVar12 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x38), lVar12 == 0))
        goto LAB_181d39112;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(lVar12,0);
        lVar12 = *(longlong *)(lVar10 + 0x10);
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        uVar14 = (*DAT_1826cda70)(lVar11);
        if (lVar12 == 0) goto LAB_181d39112;
        *(undefined8 *)(lVar12 + 0x40) = uVar14;
        if (((*(longlong *)(lVar10 + 0x10) == 0) ||
            (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x40), lVar11 == 0)) ||
           (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_GameObject_GetComponent<Animator>__),
           lVar11 == 0)) goto LAB_181d39112;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cdea0 = pcVar8;
        }
        (*DAT_1826cdea0)(lVar11,0);
        if ((*(longlong *)(lVar10 + 0x10) == 0) ||
           (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x40), lVar11 == 0))
        goto LAB_181d39112;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar8;
        }
        lVar11 = (*DAT_1826cbf40)(lVar11);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar15 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
        if (lVar11 == 0) goto LAB_181d39112;
        local_48 = *puVar15;
        local_40 = *(undefined4 *)(puVar15 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(lVar11,&local_48);
        if ((*(longlong *)(lVar10 + 0x10) == 0) ||
           (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x48), lVar11 == 0))
        goto LAB_181d39112;
        lVar11 = *(longlong *)(lVar11 + 0x110);
        lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar15 = Method_CharacterPanel_<>c__DisplayClass14_0_<OnInit>b__3__;
        *(undefined8 *)(lVar12 + 0x10) = *Method_CharacterPanel_<>c__DisplayClass14_0_<OnInit>b__3__
        ;
        *(undefined8 **)(lVar12 + 0x28) = puVar15;
        *(longlong *)(lVar12 + 0x20) = lVar10;
        if (lVar11 == 0) goto LAB_181d39112;
        puVar15 = (undefined8 *)
                  **(undefined8 **)
                    (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                    + 0xc0);
        uVar14 = (*(code *)*puVar15)(lVar12,puVar15);
        UnityEngine_Events_UnityEventBase__AddCall(lVar11,uVar14,0);
        if ((__this->fields).CharacterItemList ==
            (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0)
        goto LAB_181d39112;
        System_Collections_Generic_List<lossItemInfo>__Add();
        iVar18 = iVar18 + 1;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        pSVar17 = (pFVar2->fields).npcBriefConfigs;
        if ((((CharacterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((CharacterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar16 = CharacterPanel_<>c_TypeInfo->static_fields->__9__14_0;
        if (pSVar16 == (System_Predicate_npcBriefConfig__o *)0x0) {
          if ((((CharacterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((CharacterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar3 = (Il2CppObject *)CharacterPanel_<>c_TypeInfo->static_fields->__9;
          pSVar16 = (System_Predicate_npcBriefConfig__o *)
                    FUN_18011e230(System_Predicate<npcBriefConfig>_TypeInfo);
          piVar6 = Method_CharacterPanel_<>c_<OnInit>b__14_0__;
          (pSVar16->fields).super.super.method_ptr = *Method_CharacterPanel_<>c_<OnInit>b__14_0__;
          (pSVar16->fields).super.super.method = (intptr_t)piVar6;
          (pSVar16->fields).super.super.m_target = pIVar3;
          CharacterPanel_<>c_TypeInfo->static_fields->__9__14_0 = pSVar16;
        }
        if (((pSVar17 != (System_Collections_Generic_List_npcBriefConfig__o *)0x0) &&
            (pSVar17 = (System_Collections_Generic_List_npcBriefConfig__o *)
                       System_Collections_Generic_List<ulong>__FindAll
                                 (pSVar17,pSVar16,
                                  Method_System_Collections_Generic_List<npcBriefConfig>_FindAll__),
            __this != (CharacterPanel_o *)0x0)) &&
           ((__this->fields).npcBriefConfigs = pSVar17,
           pSVar17 != (System_Collections_Generic_List_npcBriefConfig__o *)0x0)) {
          iVar18 = (pSVar17->fields)._size;
          iVar7 = iVar18 / 9;
          (__this->fields).pagenum = iVar7;
          if (iVar18 != iVar7 * 9) {
            (__this->fields).pagenum = iVar7 + 1;
          }
          pUVar4 = (__this->fields).leftBtn;
          if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar5 = (pUVar4->fields).m_OnClick,
             pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
            pUVar4 = (__this->fields).leftBtn;
            if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar5 = (pUVar4->fields).m_OnClick;
              lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar15 = Method_CharacterPanel_<OnInit>b__14_1__;
              *(undefined8 *)(lVar9 + 0x10) = *Method_CharacterPanel_<OnInit>b__14_1__;
              *(undefined8 **)(lVar9 + 0x28) = puVar15;
              *(CharacterPanel_o **)(lVar9 + 0x20) = __this;
              if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
                pUVar4 = (__this->fields).rightBtn;
                if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar5 = (pUVar4->fields).m_OnClick,
                   pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                  pUVar4 = (__this->fields).rightBtn;
                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar5 = (pUVar4->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar15 = Method_CharacterPanel_<OnInit>b__14_2__;
                    *(undefined8 *)(lVar9 + 0x10) = *Method_CharacterPanel_<OnInit>b__14_2__;
                    *(undefined8 **)(lVar9 + 0x28) = puVar15;
                    *(CharacterPanel_o **)(lVar9 + 0x20) = __this;
                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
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
LAB_181d39112:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CharacterPanel$$SetToggleValue @ 181d391f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__SetToggleValue
               (CharacterPanel_o *__this,npcBriefConfig_o *npc,NPCFriendShip_o *ship,
               MethodInfo *method)

{
  CharacterStory_o *__this_00;
  CharacterContent_o *__this_01;
  
  if (ship != (NPCFriendShip_o *)0x0) {
    (ship->fields).isnew = false;
    __this_00 = (__this->fields).ChStory;
    if (__this_00 != (CharacterStory_o *)0x0) {
      CharacterStory__SetInfo(__this_00,npc,ship,(MethodInfo *)0x0);
      __this_01 = (__this->fields).Chcontent;
      if (__this_01 != (CharacterContent_o *)0x0) {
        CharacterContent__Show(__this_01,npc,ship,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CharacterPanel$$ShowPanel @ 181d39250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__ShowPanel(CharacterPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5841 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5841 = '\x01';
  }
  if (DAT_1826d585f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585f = '\x01';
  }
  (__this->fields).curpagenum = 1;
  pUVar1 = (__this->fields).curpageTxt;
  local_res8[0] = 1;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = (__this->fields).pagenum;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar3 = System_String__Concat(uVar3,STR___2712dd8,uVar4,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar3);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(__this);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_PhoneOpen_2710d10,(MethodInfo *)0x0);
        CharacterPanel__UpdatePageData(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CharacterPanel$$Update @ 181d39470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__Update(CharacterPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  System_Collections_Generic_List_CharacterPanel_CharacterItem__o *pSVar3;
  CharacterPanel_CharacterItem_o *pCVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  float fVar11;
  
  if (DAT_1826d582a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d582a = '\x01';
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
    pSVar3 = (__this->fields).CharacterItemList;
    uVar2 = (__this->fields).curindex;
    if (pSVar3 == (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0)
    goto LAB_181d39687;
    if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_181d3967f;
    pCVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
    if (pCVar4 == (CharacterPanel_CharacterItem_o *)0x0) goto LAB_181d39687;
    if ((pCVar4->fields).isShow != false) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar5->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_181d39687;
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_swing_2712190,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).CharacterItemList;
      uVar2 = (__this->fields).curindex;
      if (pSVar3 == (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0)
      goto LAB_181d39687;
      if ((uint)(pSVar3->fields)._size <= uVar2) {
LAB_181d3967f:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
      if (((pCVar4 == (CharacterPanel_CharacterItem_o *)0x0) ||
          (pUVar6 = (pCVar4->fields).go, pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar8 == 0)) goto LAB_181d39687;
      UnityEngine_Behaviour__set_enabled(lVar8,1,0);
      pSVar3 = (__this->fields).CharacterItemList;
      uVar2 = (__this->fields).curindex;
      if (pSVar3 == (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0)
      goto LAB_181d39687;
      if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_181d3967f;
      pCVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
      if (((pCVar4 == (CharacterPanel_CharacterItem_o *)0x0) ||
          (pUVar6 = (pCVar4->fields).go, pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar8 == 0)) goto LAB_181d39687;
      UnityEngine_Animator__Play(lVar8,STR_profile_2710520,0,0,0);
    }
    (__this->fields).showtime = 0.0;
    iVar10 = (__this->fields).curindex + 1;
    (__this->fields).curindex = iVar10;
    pSVar3 = (__this->fields).CharacterItemList;
    if (pSVar3 == (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0) {
LAB_181d39687:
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


// ==== CharacterPanel$$UpdatePageData @ 181d396b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__UpdatePageData(CharacterPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  int32_t iVar3;
  UnityEngine_UI_Text_o *pUVar4;
  CharacterPanel_CharacterItem_o *pCVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar7;
  npcBriefConfig_o *pnVar8;
  longlong *plVar9;
  FrameWork_GameManager_o *pFVar10;
  FrameWork_PlayerManager_o *pFVar11;
  PlayerDataSystem_o *__this_00;
  void *pvVar12;
  ResTools_o *__this_01;
  UnityEngine_UI_Toggle_o *pUVar13;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar14;
  bool bVar15;
  intptr_t *piVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  Il2CppObject *pIVar19;
  longlong lVar20;
  code *pcVar21;
  undefined8 *puVar22;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar23;
  NPCFriendShip_o *pNVar24;
  System_Action_Sprite__o *action;
  uint16_t *puVar25;
  int iVar26;
  System_Collections_Generic_List_CharacterPanel_CharacterItem__o *pSVar27;
  uint16_t *puVar28;
  uint uVar29;
  longlong local_res8;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar29 = 0;
  if (DAT_1826d58a3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106cc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a3 = '\x01';
  }
  (__this->fields).isShow = true;
  (__this->fields).curindex = 0;
  (__this->fields).showtime = 1.0;
  pUVar4 = (__this->fields).curpageTxt;
  local_res8._0_4_ = (__this->fields).curpagenum;
  uVar17 = FUN_18011de60(int_TypeInfo,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,(__this->fields).pagenum);
  uVar18 = FUN_18011de60(int_TypeInfo,&local_res8);
  uVar17 = System_String__Concat(uVar17,STR___2712dd8,uVar18,0);
  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar17);
    pSVar27 = (__this->fields).CharacterItemList;
    if (pSVar27 != (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0) {
      local_res8 = 0;
      do {
        lVar20 = local_res8;
        if ((pSVar27->fields)._size <= (int)uVar29) {
          if ((pSVar27->fields)._size != 0) {
            pCVar5 = ((pSVar27->fields)._items)->m_Items[0];
            if ((pCVar5 == (CharacterPanel_CharacterItem_o *)0x0) ||
               (pUVar13 = (pCVar5->fields).to, pUVar13 == (UnityEngine_UI_Toggle_o *)0x0)) break;
            UnityEngine_UI_Toggle__Set(pUVar13,1,1,0);
            pSVar27 = (__this->fields).CharacterItemList;
            if (pSVar27 == (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0)
            break;
            if ((pSVar27->fields)._size != 0) {
              pCVar5 = ((pSVar27->fields)._items)->m_Items[0];
              if (((pCVar5 != (CharacterPanel_CharacterItem_o *)0x0) &&
                  (pUVar13 = (pCVar5->fields).to, pUVar13 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                 (pUVar14 = (pUVar13->fields).onValueChanged,
                 pUVar14 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                UnityEngine_Events_UnityEvent<bool>__Invoke
                          (pUVar14,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                return;
              }
              break;
            }
          }
LAB_181d3a062:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pIVar19 = (Il2CppObject *)FUN_18011e230(CharacterPanel_<>c__DisplayClass21_0_TypeInfo);
        if (pIVar19 == (Il2CppObject *)0x0) break;
        pIVar19[2].klass = (Il2CppClass *)__this;
        pSVar27 = (__this->fields).CharacterItemList;
        if (pSVar27 == (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0)
        break;
        if ((uint)(pSVar27->fields)._size <= uVar29) goto LAB_181d3a062;
        pCVar5 = ((pSVar27->fields)._items)->m_Items[lVar20];
        pIVar19[1].monitor = pCVar5;
        iVar26 = uVar29 + (__this->fields).curpagenum * 9;
        uVar1 = iVar26 - 9;
        if (((pCVar5 == (CharacterPanel_CharacterItem_o *)0x0) ||
            (pUVar6 = (pCVar5->fields).go, pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
           (lVar20 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__),
           lVar20 == 0)) break;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar21 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cdea0 = pcVar21;
        }
        (*DAT_1826cdea0)(lVar20,0);
        pSVar7 = (__this->fields).npcBriefConfigs;
        if (pSVar7 == (System_Collections_Generic_List_npcBriefConfig__o *)0x0) break;
        uVar2 = (pSVar7->fields)._size;
        if ((int)(uVar2 - 1) < (int)uVar1) {
          if ((pIVar19[1].monitor == (void *)0x0) ||
             (lVar20 = *(longlong *)((longlong)pIVar19[1].monitor + 0x40), lVar20 == 0)) break;
          lVar20 = UnityEngine_GameObject__get_transform(lVar20,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar22 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
          if (lVar20 == 0) break;
          local_68 = *puVar22;
          local_60 = *(undefined4 *)(puVar22 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar21 == (code *)0x0) {
              uVar17 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cae70 = pcVar21;
          }
          (*DAT_1826cae70)(lVar20,&local_68);
          if (pIVar19[1].monitor == (void *)0x0) break;
          *(undefined1 *)((longlong)pIVar19[1].monitor + 0x60) = 0;
        }
        else {
          if (uVar2 <= uVar1) goto LAB_181d3a062;
          pnVar8 = ((pSVar7->fields)._items)->m_Items[(longlong)iVar26 + -9];
          if (pIVar19[1].monitor == (void *)0x0) break;
          *(undefined1 *)((longlong)pIVar19[1].monitor + 0x60) = 1;
          if ((pIVar19[1].monitor == (void *)0x0) ||
             (lVar20 = *(longlong *)((longlong)pIVar19[1].monitor + 0x40), lVar20 == 0)) break;
          lVar20 = UnityEngine_GameObject__get_transform(lVar20,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar22 = (undefined8 *)UnityEngine_Vector3__get_zero(local_58,0);
          if (lVar20 == 0) break;
          local_78 = *puVar22;
          local_70 = *(undefined4 *)(puVar22 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar21 == (code *)0x0) {
              uVar17 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cae70 = pcVar21;
          }
          (*DAT_1826cae70)(lVar20,&local_78);
          if (pIVar19[1].monitor == (void *)0x0) break;
          plVar9 = *(longlong **)((longlong)pIVar19[1].monitor + 0x20);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((pnVar8 == (npcBriefConfig_o *)0x0) ||
             (pSVar23 = (pnVar8->fields).npcName, pars == (System_Object_array *)0x0)) break;
          if ((pSVar23 != (System_String_o *)0x0) &&
             (lVar20 = FUN_18011e180(pSVar23,(((pars->obj).klass)->_1).element_class), lVar20 == 0))
          {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pars->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar23;
          if ((__this_02 == (LanguageTools_o *)0x0) ||
             (pSVar23 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             plVar9 == (longlong *)0x0)) break;
          (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar23);
          if (pIVar19[1].monitor == (void *)0x0) break;
          *(int32_t *)((longlong)pIVar19[1].monitor + 0x10) = (pnVar8->fields).npcid;
          if (pIVar19[1].monitor == (void *)0x0) break;
          *(npcBriefConfig_o **)((longlong)pIVar19[1].monitor + 0x50) = pnVar8;
          pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar11 = (pFVar10->fields).m_PlayerManager,
              pFVar11 == (FrameWork_PlayerManager_o *)0x0)) ||
             (__this_00 = (pFVar11->fields).GetPlayerDataSystem,
             __this_00 == (PlayerDataSystem_o *)0x0)) break;
          pNVar24 = PlayerDataSystem__GetPlayerNPCInfo
                              (__this_00,(pnVar8->fields).npcid,(MethodInfo *)0x0);
          if ((pIVar19[1].monitor == (void *)0x0) ||
             (*(NPCFriendShip_o **)((longlong)pIVar19[1].monitor + 0x58) = pNVar24,
             pNVar24 == (NPCFriendShip_o *)0x0)) break;
          pvVar12 = pIVar19[1].monitor;
          if ((pNVar24->fields).isnew == false) {
            if ((pvVar12 == (void *)0x0) ||
               (lVar20 = *(longlong *)((longlong)pvVar12 + 0x38), lVar20 == 0)) break;
            uVar17 = 0;
          }
          else {
            if ((pvVar12 == (void *)0x0) ||
               (lVar20 = *(longlong *)((longlong)pvVar12 + 0x38), lVar20 == 0)) break;
            uVar17 = 1;
          }
          UnityEngine_GameObject__SetActive(lVar20,uVar17,0);
          pSVar23 = (pnVar8->fields).npcName;
          if ((pSVar23 == (System_String_o *)0x0) || ((pSVar23->fields).m_stringLength == 0)) {
            if ((pIVar19[1].monitor == (void *)0x0) ||
               (plVar9 = *(longlong **)((longlong)pIVar19[1].monitor + 0x28),
               plVar9 == (longlong *)0x0)) break;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,STR__270fd88,*(undefined8 *)(*plVar9 + 0x5e8));
            if ((pIVar19[1].monitor == (void *)0x0) ||
               (plVar9 = *(longlong **)((longlong)pIVar19[1].monitor + 0x20),
               plVar9 == (longlong *)0x0)) break;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,STR_____2716748,*(undefined8 *)(*plVar9 + 0x5e8));
          }
          else {
            if (pIVar19[1].monitor == (void *)0x0) break;
            plVar9 = *(longlong **)((longlong)pIVar19[1].monitor + 0x28);
            iVar3 = (pNVar24->fields).friendship;
            uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar17 = System_Number__FormatInt32(iVar3,0,uVar17,0);
            if (plVar9 == (longlong *)0x0) break;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar17,*(undefined8 *)(*plVar9 + 0x5e8));
          }
          iVar26 = (pNVar24->fields).maxstory;
          if (0 < iVar26) {
            if ((pIVar19[1].monitor == (void *)0x0) ||
               (lVar20 = *(longlong *)((longlong)pIVar19[1].monitor + 0x30), lVar20 == 0)) break;
            UnityEngine_UI_Image__set_fillAmount
                      (lVar20,(float)(pNVar24->fields).curstory / (float)iVar26,0);
          }
          *(int32_t *)&pIVar19[1].klass = (pnVar8->fields).npcid;
          pvVar12 = pIVar19[1].monitor;
          if ((pNVar24->fields).isActive == false) {
            if ((pvVar12 == (void *)0x0) || (*(longlong *)((longlong)pvVar12 + 0x38) == 0)) break;
            UnityEngine_GameObject__SetActive(*(longlong *)((longlong)pvVar12 + 0x38),0,0);
            if ((pIVar19[1].monitor == (void *)0x0) ||
               (plVar9 = *(longlong **)((longlong)pIVar19[1].monitor + 0x20),
               plVar9 == (longlong *)0x0)) break;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,STR____271b7b8,*(undefined8 *)(*plVar9 + 0x5e8));
            if ((((pIVar19[1].monitor == (void *)0x0) ||
                 (lVar20 = *(longlong *)((longlong)pIVar19[1].monitor + 0x30), lVar20 == 0)) ||
                (lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                    (lVar20,0), lVar20 == 0)) ||
               ((lVar20 = UnityEngine_Transform__GetParent(lVar20,0), lVar20 == 0 ||
                (lVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar20,0), lVar20 == 0)))) break;
            UnityEngine_GameObject__SetActive(lVar20,0,0);
            if ((pIVar19[1].monitor == (void *)0x0) ||
               (plVar9 = *(longlong **)((longlong)pIVar19[1].monitor + 0x28),
               plVar9 == (longlong *)0x0)) break;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,STR____271b7b8,*(undefined8 *)(*plVar9 + 0x5e8));
            pSVar23 = (pnVar8->fields).gender;
            if (pSVar23 == STR___26f0dd8) {
LAB_181d39eae:
              if ((pIVar19[1].monitor == (void *)0x0) ||
                 (lVar20 = *(longlong *)((longlong)pIVar19[1].monitor + 0x18), lVar20 == 0)) break;
              UnityEngine_UI_Image__set_sprite(lVar20,(__this->fields).nvSprite);
            }
            else {
              if (((pSVar23 != (System_String_o *)0x0) && (STR___26f0dd8 != (System_String_o *)0x0))
                 && (iVar26 = (pSVar23->fields).m_stringLength,
                    iVar26 == (STR___26f0dd8->fields).m_stringLength)) {
                puVar25 = &(pSVar23->fields).m_firstChar;
                puVar28 = &(STR___26f0dd8->fields).m_firstChar;
                for (; 0xb < iVar26; iVar26 = iVar26 + -0xc) {
                  if (((*(longlong *)puVar25 != *(longlong *)puVar28) ||
                      (*(longlong *)(puVar25 + 4) != *(longlong *)(puVar28 + 4))) ||
                     (*(longlong *)(puVar25 + 8) != *(longlong *)(puVar28 + 8))) {
                    bVar15 = false;
                    goto LAB_181d39e7b;
                  }
                  puVar25 = puVar25 + 0xc;
                  puVar28 = puVar28 + 0xc;
                }
                if (0 < iVar26) {
                  lVar20 = (longlong)puVar28 - (longlong)puVar25;
                  do {
                    if (*(int *)puVar25 != *(int *)((longlong)puVar25 + lVar20)) break;
                    puVar25 = puVar25 + 2;
                    iVar26 = iVar26 + -2;
                  } while (0 < iVar26);
                }
                bVar15 = iVar26 < 1;
LAB_181d39e7b:
                if (bVar15) goto LAB_181d39eae;
              }
              if ((pIVar19[1].monitor == (void *)0x0) ||
                 (lVar20 = *(longlong *)((longlong)pIVar19[1].monitor + 0x18), lVar20 == 0)) break;
              UnityEngine_UI_Image__set_sprite(lVar20,(__this->fields).nanSprite);
            }
          }
          else {
            if ((pnVar8->fields).curtain == 0) {
              if ((((pvVar12 == (void *)0x0) || (*(longlong *)((longlong)pvVar12 + 0x30) == 0)) ||
                  (lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                      (*(longlong *)((longlong)pvVar12 + 0x30),0), lVar20 == 0)) ||
                 ((lVar20 = UnityEngine_Transform__GetParent(lVar20,0), lVar20 == 0 ||
                  (lVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                      (lVar20,0), lVar20 == 0)))) break;
              uVar17 = 0;
            }
            else {
              if (((pvVar12 == (void *)0x0) || (*(longlong *)((longlong)pvVar12 + 0x30) == 0)) ||
                 ((lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                      (*(longlong *)((longlong)pvVar12 + 0x30),0), lVar20 == 0 ||
                  ((lVar20 = UnityEngine_Transform__GetParent(lVar20,0), lVar20 == 0 ||
                   (lVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (lVar20,0), lVar20 == 0)))))) break;
              uVar17 = 1;
            }
            UnityEngine_GameObject__SetActive(lVar20,uVar17,0);
            pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar10 == (FrameWork_GameManager_o *)0x0) break;
            __this_01 = (pFVar10->fields).m_ResTools;
            pSVar23 = (pnVar8->fields).icon;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar16 = Method_CharacterPanel_<>c__DisplayClass21_0_<UpdatePageData>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_CharacterPanel_<>c__DisplayClass21_0_<UpdatePageData>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar16;
            (action->fields).super.super.m_target = pIVar19;
            if (__this_01 == (ResTools_o *)0x0) break;
            ResTools__LoadSprite(__this_01,pSVar23,action,(MethodInfo *)0x0);
          }
        }
        uVar29 = uVar29 + 1;
        local_res8 = local_res8 + 1;
        pSVar27 = (__this->fields).CharacterItemList;
      } while (pSVar27 != (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CharacterPanel$$.ctor @ 181d3a0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel___ctor(CharacterPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharacterPanel_CharacterItem__o *pSVar1;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a7 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_CharacterPanel_CharacterItem__o *)
           FUN_18011e230(System_Collections_Generic_List<CharacterPanel_CharacterItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<CharacterPanel_CharacterItem>__ctor__);
  (__this->fields).CharacterItemList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_npcBriefConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<npcBriefConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<npcBriefConfig>__ctor__);
  (__this->fields).npcBriefConfigs = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CharacterPanel$$<OnInit>b__14_1 @ 181d3a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__<OnInit>b__14_1(CharacterPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  int iVar2;
  
  if (DAT_1826d5875 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5875 = '\x01';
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
  CharacterPanel__UpdatePageData(__this,(MethodInfo *)0x0);
  return;
}


// ==== CharacterPanel$$<OnInit>b__14_2 @ 181d3a240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel__<OnInit>b__14_2(CharacterPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  int iVar2;
  
  if (DAT_1826d5831 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5831 = '\x01';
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
  CharacterPanel__UpdatePageData(__this,(MethodInfo *)0x0);
  return;
}


// ==== CharacterPanel.<>c$$.cctor @ 181d3a300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel_<>c___cctor(MethodInfo *method)

{
  CharacterPanel___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58a5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a5 = '\x01';
  }
  pCVar1 = (CharacterPanel___c_o *)FUN_18011e230(CharacterPanel_<>c_TypeInfo);
  CharacterPanel_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CharacterPanel.<>c$$<OnInit>b__14_0 @ 181d3a380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharacterPanel_<>c__<OnInit>b__14_0
               (CharacterPanel___c_o *__this,npcBriefConfig_o *o,MethodInfo *method)

{
  if (o == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (o->fields).CodexShow == 1;
}


// ==== CharacterPanel.<>c__DisplayClass14_0$$<OnInit>b__3 @ 181d3a3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel_<>c__DisplayClass14_0__<OnInit>b__3
               (CharacterPanel___c__DisplayClass14_0_o *__this,bool o,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  CharacterPanel_CharacterItem_o *pCVar2;
  UnityEngine_GameObject_o *pUVar3;
  CharacterPanel_o *pCVar4;
  npcBriefConfig_o *info;
  NPCFriendShip_o *npcfried;
  CharacterStory_o *__this_01;
  CharacterContent_o *__this_02;
  code *pcVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5855 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5855 = '\x01';
  }
  if (!o) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_swing_2712190,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).info;
    if ((pCVar2 != (CharacterPanel_CharacterItem_o *)0x0) &&
       (pUVar3 = (pCVar2->fields).newFlag, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(pUVar3,0);
      pCVar4 = (__this->fields).__4__this;
      pCVar2 = (__this->fields).info;
      if (pCVar2 != (CharacterPanel_CharacterItem_o *)0x0) {
        info = (pCVar2->fields).brief;
        npcfried = (pCVar2->fields).npcfriendship;
        if ((pCVar4 != (CharacterPanel_o *)0x0) && (npcfried != (NPCFriendShip_o *)0x0)) {
          (npcfried->fields).isnew = false;
          __this_01 = (pCVar4->fields).ChStory;
          if (__this_01 != (CharacterStory_o *)0x0) {
            CharacterStory__SetInfo(__this_01,info,npcfried,(MethodInfo *)0x0);
            __this_02 = (pCVar4->fields).Chcontent;
            if (__this_02 != (CharacterContent_o *)0x0) {
              CharacterContent__Show(__this_02,info,npcfried,(MethodInfo *)0x0);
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


// ==== CharacterPanel.<>c__DisplayClass21_0$$<UpdatePageData>b__0 @ 181d3a520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterPanel_<>c__DisplayClass21_0__<UpdatePageData>b__0
               (CharacterPanel___c__DisplayClass21_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  CharacterPanel_o *pCVar1;
  CharacterPanel_CharacterItem_o *pCVar2;
  UnityEngine_UI_Image_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d582e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d582e = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pCVar1,0,0);
  if (cVar4 == '\0') {
    pCVar2 = (__this->fields).item;
    if (pCVar2 == (CharacterPanel_CharacterItem_o *)0x0) {
LAB_181d3a5f7:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields).npcid == (pCVar2->fields).npcid) {
      pUVar3 = (pCVar2->fields).head;
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d3a5f7;
      UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
    }
  }
  return;
}


