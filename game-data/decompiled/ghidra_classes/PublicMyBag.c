// ==== PublicMyBag$$set_curmoney @ 181cd7e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag__set_curmoney(PublicMyBag_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d56cc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac9c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56cc = '\x01';
  }
  (__this->fields)._curmoney = value;
  pUVar1 = (__this->fields).curholdMoneyTxt;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar3 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(fVar3,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181cd7f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== PublicMyBag$$Init @ 181cd7f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag__Init(PublicMyBag_o *__this,int32_t _bagType,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar7;
  BuyToolPanel_ToolItme_o *pBVar8;
  BuyToolPanel_ToolItme_array *pBVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iVar18;
  
  iVar18 = 0;
  if (DAT_1826d56d6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d6 = '\x01';
  }
  (__this->fields).bagType = _bagType;
  (__this->fields).curtotalItemCount = 0;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
    PublicMyBag__set_curmoney(__this,(pPVar5->fields)._money,(MethodInfo *)0x0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(__this);
    if ((lVar12 != 0) &&
       (lVar12 = UnityEngine_Transform__Find
                           (lVar12,STR_Clothes_Scroll_View_Viewport_Content_26eafe8,0), lVar12 != 0)
       ) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cdc30 = pcVar11;
      }
      lVar12 = (*DAT_1826cdc30)(lVar12);
      if (lVar12 != 0) {
        while( true ) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ca918 = pcVar11;
          }
          iVar10 = (*DAT_1826ca918)(lVar12);
          if (iVar10 <= iVar18) {
            return;
          }
          lVar13 = FUN_18011e230(PublicMyBag_<>c__DisplayClass12_0_TypeInfo);
          if (lVar13 == 0) break;
          *(PublicMyBag_o **)(lVar13 + 0x18) = __this;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar11;
          }
          lVar14 = (*DAT_1826cac48)(lVar12,iVar18);
          lVar15 = FUN_18011e230(BuyToolPanel_ToolItme_TypeInfo);
          *(longlong *)(lVar13 + 0x10) = lVar15;
          if (((lVar14 == 0) ||
              (lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0), lVar16 == 0)) ||
             (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar16,Method_UnityEngine_Component_GetComponent<Toggle>__),
             lVar15 == 0)) break;
          *(undefined8 *)(lVar15 + 0x10) = uVar17;
          lVar15 = *(longlong *)(lVar13 + 0x10);
          lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
          if (lVar16 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cda70 = pcVar11;
          }
          uVar17 = (*DAT_1826cda70)(lVar16);
          if (lVar15 == 0) break;
          *(undefined8 *)(lVar15 + 0x18) = uVar17;
          lVar15 = *(longlong *)(lVar13 + 0x10);
          lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
          if ((lVar16 == 0) ||
             (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar16,Method_UnityEngine_Component_GetComponent<Image>__),
             lVar15 == 0)) break;
          *(undefined8 *)(lVar15 + 0x20) = uVar17;
          lVar15 = *(longlong *)(lVar13 + 0x10);
          lVar14 = UnityEngine_Transform__Find(lVar14,STR_Items_Number_Text_2732fb0,0);
          if ((lVar14 == 0) ||
             (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
             lVar15 == 0)) break;
          *(undefined8 *)(lVar15 + 0x38) = uVar17;
          if ((*(longlong *)(lVar13 + 0x10) == 0) ||
             (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x18), lVar14 == 0)) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar11;
          }
          (*DAT_1826ccce0)(lVar14,0);
          if (((*(longlong *)(lVar13 + 0x10) == 0) ||
              (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0)) ||
             (lVar14 = *(longlong *)(lVar14 + 0x110), lVar14 == 0)) break;
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar14,0);
          if ((*(longlong *)(lVar13 + 0x10) == 0) ||
             (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0)) break;
          lVar14 = *(longlong *)(lVar14 + 0x110);
          lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
          puVar6 = Method_PublicMyBag_<>c__DisplayClass12_0_<Init>b__0__;
          *(undefined8 *)(lVar15 + 0x10) = *Method_PublicMyBag_<>c__DisplayClass12_0_<Init>b__0__;
          *(undefined8 **)(lVar15 + 0x28) = puVar6;
          *(longlong *)(lVar15 + 0x20) = lVar13;
          if (lVar14 == 0) break;
          puVar6 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                     + 0xc0);
          uVar17 = (*(code *)*puVar6)(lVar15,puVar6);
          UnityEngine_Events_UnityEventBase__AddCall(lVar14,uVar17);
          pSVar7 = (__this->fields).toolsItemlist;
          pBVar8 = *(BuyToolPanel_ToolItme_o **)(lVar13 + 0x10);
          if ((pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
             (pBVar9 = (pSVar7->fields)._items, pBVar9 == (BuyToolPanel_ToolItme_array *)0x0))
          break;
          iVar10 = (pSVar7->fields)._size;
          if (iVar10 == (int)pBVar9->max_length) {
            (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>_Add__ +
                            0x18) + 0xc0) + 0x60))(pSVar7,iVar10 + 1);
          }
          pBVar9 = (pSVar7->fields)._items;
          uVar2 = (pSVar7->fields)._size;
          (pSVar7->fields)._size = uVar2 + 1;
          if (pBVar9 == (BuyToolPanel_ToolItme_array *)0x0) break;
          if ((uint)pBVar9->max_length <= uVar2) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pBVar9->m_Items[(int)uVar2] = pBVar8;
          piVar1 = &(pSVar7->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar18 = iVar18 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PublicMyBag$$OnWillShowPanel @ 181cd84a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag__OnWillShowPanel(PublicMyBag_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_ToolSaveData__o *pSVar6;
  FrameWork_DataManager_o *__this_00;
  FrameWork_ToolSaveData_o *pFVar7;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar8;
  BuyToolPanel_ToolItme_o *pBVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  UnityEngine_Sprite_o *pUVar12;
  ResTools_o *__this_01;
  UnityEngine_GameObject_o *pUVar13;
  bool bVar14;
  intptr_t *piVar15;
  char cVar16;
  ItemToolConfig_o *pIVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  longlong lVar20;
  System_String_o *pSVar21;
  undefined8 uVar22;
  System_String_o *pSVar23;
  Il2CppObject *pIVar24;
  System_Action_Sprite__o *action;
  uint16_t *puVar25;
  int iVar26;
  uint uVar27;
  longlong lVar28;
  uint16_t *puVar29;
  longlong lVar30;
  uint local_res18;
  float local_res20 [2];
  
  uVar27 = 0;
  if (DAT_1826d56ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ea = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (pSVar6 = (pPVar5->fields).holdToolList,
      pSVar6 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)))) {
LAB_181cd8d53:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar6->fields)._size) {
    lVar28 = 0;
    lVar30 = 0;
    for (local_res18 = 0; uVar1 = (pSVar6->fields)._size, (int)local_res18 < (int)uVar1;
        local_res18 = local_res18 + 1) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181cd8d53;
      __this_00 = (pFVar2->fields).m_DataManager;
      if (uVar1 <= local_res18) goto LAB_181cd8d4b;
      pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar28];
      if ((pFVar7 == (FrameWork_ToolSaveData_o *)0x0) ||
         (__this_00 == (FrameWork_DataManager_o *)0x0)) goto LAB_181cd8d53;
      pIVar17 = FrameWork_DataManager__GetToolConfig
                          (__this_00,(pFVar7->fields).toolId,(MethodInfo *)0x0);
      iVar26 = (__this->fields).bagType;
      if (iVar26 == 0) {
        if (pIVar17 == (ItemToolConfig_o *)0x0) goto LAB_181cd8d53;
        if (((pIVar17->fields).itemType == 10) && ((pIVar17->fields).itemID != 5000))
        goto LAB_181cd8644;
      }
      else {
        if (iVar26 == 1) {
          if (pIVar17 == (ItemToolConfig_o *)0x0) goto LAB_181cd8d53;
          if ((pIVar17->fields).itemType != 0x1e) goto LAB_181cd8d0e;
        }
        else if (iVar26 == 2) {
          if (pIVar17 == (ItemToolConfig_o *)0x0) goto LAB_181cd8d53;
          if ((pIVar17->fields).itemType != 0x14) goto LAB_181cd8d0e;
        }
LAB_181cd8644:
        pSVar8 = (__this->fields).toolsItemlist;
        if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181cd8d53;
        if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
        if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd8d53;
        (pBVar9->fields).config = pIVar17;
        pSVar8 = (__this->fields).toolsItemlist;
        if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181cd8d53;
        if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
        if ((pIVar17 == (ItemToolConfig_o *)0x0) || (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0))
        goto LAB_181cd8d53;
        (pBVar9->fields).itemid = (pIVar17->fields).itemID;
        pSVar8 = (__this->fields).toolsItemlist;
        if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181cd8d53;
        if (((uint)(pSVar8->fields)._size <= uVar27) ||
           (pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30],
           (uint)(pSVar6->fields)._size <= local_res18)) goto LAB_181cd8d4b;
        pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar28];
        if ((pFVar7 == (FrameWork_ToolSaveData_o *)0x0) ||
           (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0)) goto LAB_181cd8d53;
        (pBVar9->fields).durabilityValue = (pFVar7->fields).Durability;
        iVar26 = (pIVar17->fields).itemType;
        pSVar8 = (__this->fields).toolsItemlist;
        if (iVar26 == 0x1e) {
          if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_181cd8d53;
          if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
          if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd8d53;
          pUVar10 = (pBVar9->fields).Durability;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar19 == (System_Object_array *)0x0) goto LAB_181cd8d53;
          if ((STR____27327f8 != (Il2CppObject *)0x0) &&
             (lVar20 = FUN_18011e180(STR____27327f8,(((pSVar19->obj).klass)->_1).element_class),
             lVar20 == 0)) {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)pSVar19->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          pSVar19->m_Items[0] = STR____27327f8;
          if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_181cd8d53;
          pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
          if ((uint)(pSVar6->fields)._size <= local_res18) goto LAB_181cd8d4b;
          pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar28];
          if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_181cd8d53;
          local_res20[0] = (float)(pFVar7->fields).num;
          uVar22 = FUN_18011de60(int_TypeInfo,local_res20);
          uVar22 = System_String__Format(STR__0_D2__2732790,uVar22,0);
          uVar22 = System_String__Concat(pSVar21,STR___26dba48,uVar22,0);
          if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cd8d53;
          (*(pUVar10->klass->vtable)._75_set_text.methodPtr)(pUVar10,uVar22);
          pSVar8 = (__this->fields).toolsItemlist;
          if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_181cd8d53;
          if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
          if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd8d53;
          (pBVar9->fields).isDrag = false;
        }
        else if (iVar26 == 0x14) {
          if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_181cd8d53;
          if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
          if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar10 = (pBVar9->fields).Durability, pUVar10 == (UnityEngine_UI_Text_o *)0x0))
          goto LAB_181cd8d53;
          (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                    (pUVar10,string_TypeInfo->static_fields->Empty);
        }
        else {
          if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_181cd8d53;
          if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
          if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd8d53;
          pUVar10 = (pBVar9->fields).Durability;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar19 == (System_Object_array *)0x0) goto LAB_181cd8d53;
          if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
             (lVar20 = FUN_18011e180(STR_____2732b30,(((pSVar19->obj).klass)->_1).element_class),
             lVar20 == 0)) {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)pSVar19->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          pSVar19->m_Items[0] = STR_____2732b30;
          if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_181cd8d53;
          pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
          if ((uint)(pSVar6->fields)._size <= local_res18) goto LAB_181cd8d4b;
          pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar28];
          if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_181cd8d53;
          local_res20[0] = (pFVar7->fields).Durability;
          uVar22 = FUN_18011de60(float_TypeInfo,local_res20);
          uVar22 = System_String__Concat(pSVar21,STR___26dba48,uVar22,0);
          if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cd8d53;
          (*(pUVar10->klass->vtable)._75_set_text.methodPtr)(pUVar10,uVar22);
        }
        pSVar8 = (__this->fields).toolsItemlist;
        if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181cd8d53;
        if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
        if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar10 = (pBVar9->fields).Durability, pUVar10 == (UnityEngine_UI_Text_o *)0x0)) ||
            (lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar10,0),
            lVar20 == 0)) ||
           ((lVar20 = UnityEngine_Transform__GetParent(lVar20,0), lVar20 == 0 ||
            (lVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar20,0), lVar20 == 0)))) goto LAB_181cd8d53;
        UnityEngine_GameObject__SetActive(lVar20,1);
        if ((uint)(pSVar6->fields)._size <= local_res18) goto LAB_181cd8d4b;
        pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar28];
        if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_181cd8d53;
        local_res20[0] = (float)(pFVar7->fields).toolId;
        uVar22 = FUN_18011de60(int_TypeInfo,local_res20);
        pSVar21 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar22);
        pSVar8 = (__this->fields).toolsItemlist;
        if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181cd8d53;
        if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
        if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd8d53;
        pUVar11 = (pBVar9->fields).icon;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar16 = UnityEngine_Object__op_Inequality(pUVar11,0);
        if (cVar16 != '\0') {
          pSVar8 = (__this->fields).toolsItemlist;
          if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_181cd8d53;
          if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
          if (((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
              (pUVar11 = (pBVar9->fields).icon, pUVar11 == (UnityEngine_UI_Image_o *)0x0)) ||
             (pUVar12 = (pUVar11->fields).m_Sprite, pUVar12 == (UnityEngine_Sprite_o *)0x0))
          goto LAB_181cd8d53;
          pSVar23 = (System_String_o *)UnityEngine_Object__get_name(pUVar12,0);
          if (pSVar23 != pSVar21) {
            if (((pSVar23 != (System_String_o *)0x0) && (pSVar21 != (System_String_o *)0x0)) &&
               (iVar26 = (pSVar23->fields).m_stringLength,
               iVar26 == (pSVar21->fields).m_stringLength)) {
              puVar25 = &(pSVar23->fields).m_firstChar;
              puVar29 = &(pSVar21->fields).m_firstChar;
              for (; 0xb < iVar26; iVar26 = iVar26 + -0xc) {
                if (((*(longlong *)puVar25 != *(longlong *)puVar29) ||
                    (*(longlong *)(puVar25 + 4) != *(longlong *)(puVar29 + 4))) ||
                   (*(longlong *)(puVar25 + 8) != *(longlong *)(puVar29 + 8))) {
                  bVar14 = false;
                  goto LAB_181cd8c08;
                }
                puVar25 = puVar25 + 0xc;
                puVar29 = puVar29 + 0xc;
              }
              if (0 < iVar26) {
                lVar20 = (longlong)puVar29 - (longlong)puVar25;
                do {
                  if (*(int *)puVar25 != *(int *)((longlong)puVar25 + lVar20)) break;
                  puVar25 = puVar25 + 2;
                  iVar26 = iVar26 + -2;
                } while (0 < iVar26);
              }
              bVar14 = iVar26 < 1;
LAB_181cd8c08:
              if (bVar14) goto LAB_181cd8cd3;
            }
            pIVar24 = (Il2CppObject *)FUN_18011e230(PublicMyBag_<>c__DisplayClass13_0_TypeInfo);
            if (pIVar24 == (Il2CppObject *)0x0) goto LAB_181cd8d53;
            pIVar24[1].monitor = __this;
            *(uint *)&pIVar24[1].klass = uVar27;
            pSVar8 = (__this->fields).toolsItemlist;
            if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
            goto LAB_181cd8d53;
            if ((uint)(pSVar8->fields)._size <= uVar27) goto LAB_181cd8d4b;
            pBVar9 = ((pSVar8->fields)._items)->m_Items[(int)uVar27];
            if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
               (pUVar11 = (pBVar9->fields).icon, pUVar11 == (UnityEngine_UI_Image_o *)0x0))
            goto LAB_181cd8d53;
            UnityEngine_Behaviour__set_enabled(pUVar11,0,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181cd8d53;
            __this_01 = (pFVar2->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar15 = Method_PublicMyBag_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_PublicMyBag_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar15;
            (action->fields).super.super.m_target = pIVar24;
            if (__this_01 == (ResTools_o *)0x0) goto LAB_181cd8d53;
            ResTools__LoadSprite(__this_01,pSVar21,action,(MethodInfo *)0x0);
          }
        }
LAB_181cd8cd3:
        pSVar8 = (__this->fields).toolsItemlist;
        if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181cd8d53;
        if ((uint)(pSVar8->fields)._size <= uVar27) {
LAB_181cd8d4b:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar30];
        if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar13 = (pBVar9->fields).go, pUVar13 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_181cd8d53;
        UnityEngine_GameObject__SetActive(pUVar13,1);
        uVar27 = uVar27 + 1;
        lVar30 = lVar30 + 1;
      }
LAB_181cd8d0e:
      lVar28 = lVar28 + 1;
    }
    (__this->fields).curtotalItemCount = uVar27;
  }
  return;
}


// ==== PublicMyBag$$AddItem @ 181cd8da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag__AddItem(PublicMyBag_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar2;
  ItemToolConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  BuyToolPanel_ToolItme_o *pBVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_Sprite_o *pUVar10;
  ResTools_o *__this_00;
  UnityEngine_GameObject_o *pUVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  intptr_t *piVar16;
  char cVar17;
  longlong lVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  FrameWork_ToolSaveData_o *pFVar23;
  undefined8 uVar24;
  longlong lVar25;
  void *pvVar26;
  code *pcVar27;
  System_String_o *pSVar28;
  Il2CppObject *pIVar29;
  System_Action_Sprite__o *action;
  longlong *plVar30;
  uint16_t *puVar31;
  int iVar32;
  uint16_t *puVar33;
  longlong lVar34;
  uint uVar35;
  float local_res8 [2];
  
  if (DAT_1826d56d8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d8 = '\x01';
  }
  uVar14 = DAT_182365fc8;
  uVar13 = DAT_182365d78;
  bVar12 = true;
  uVar35 = 0;
  if (0 < (__this->fields).curtotalItemCount) {
    lVar34 = 0x20;
    do {
      lVar18 = FUN_18011e230(PublicMyBag_<>c__DisplayClass14_0_TypeInfo);
      pSVar2 = (__this->fields).toolsItemlist;
      if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181cd9ab4;
      if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
      if (lVar18 == 0) goto LAB_181cd9ab4;
      lVar21 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar34 + -0x20);
      *(longlong *)(lVar18 + 0x10) = lVar21;
      if ((((lVar21 == 0) || (*(longlong *)(lVar21 + 0x40) == 0)) ||
          (item == (BuyToolPanel_ToolItme_o *)0x0)) ||
         (pIVar3 = (item->fields).config, pIVar3 == (ItemToolConfig_o *)0x0)) goto LAB_181cd9ab4;
      if (*(int *)(*(longlong *)(lVar21 + 0x40) + 0x10) == (pIVar3->fields).itemID) {
        iVar32 = (pIVar3->fields).itemType;
        if (iVar32 == 0x1e) {
          plVar30 = *(longlong **)(lVar21 + 0x38);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar20 == (System_Object_array *)0x0) goto LAB_181cd9ab4;
          if ((STR____27327f8 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(STR____27327f8,(((pSVar20->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          pSVar20->m_Items[0] = STR____27327f8;
          if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_181cd9ab4;
          pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_181cd9ab4;
          pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
          pIVar3 = (item->fields).config;
          if ((pIVar3 == (ItemToolConfig_o *)0x0) ||
             ((pPVar6 == (PlayerDataSystem_o *)0x0 ||
              (pFVar23 = PlayerDataSystem__GetToolData
                                   (pPVar6,(pIVar3->fields).itemID,(MethodInfo *)0x0),
              pFVar23 == (FrameWork_ToolSaveData_o *)0x0)))) goto LAB_181cd9ab4;
          local_res8[0] = (float)(pFVar23->fields).num;
          uVar24 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar24 = System_String__Format(STR__0_D2__2732790,uVar24,0);
          pSVar22 = (System_String_o *)System_String__Concat(pSVar22,STR___26dba48,uVar24,0);
LAB_181cd9168:
          if (plVar30 == (longlong *)0x0) goto LAB_181cd9ab4;
          lVar21 = *plVar30;
        }
        else {
          if (iVar32 != 0x14) {
            plVar30 = *(longlong **)(lVar21 + 0x38);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar20 != (System_Object_array *)0x0) {
              if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
                 (lVar21 = FUN_18011e180(STR_____2732b30,(((pSVar20->obj).klass)->_1).element_class)
                 , lVar21 == 0)) {
                uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              if ((int)pSVar20->max_length == 0) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              pSVar20->m_Items[0] = STR_____2732b30;
              if (pLVar19 != (LanguageTools_o *)0x0) {
                pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                  pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
                  pIVar3 = (item->fields).config;
                  if ((pIVar3 != (ItemToolConfig_o *)0x0) &&
                     ((pPVar6 != (PlayerDataSystem_o *)0x0 &&
                      (pFVar23 = PlayerDataSystem__GetToolData
                                           (pPVar6,(pIVar3->fields).itemID,(MethodInfo *)0x0),
                      pFVar23 != (FrameWork_ToolSaveData_o *)0x0)))) {
                    local_res8[0] = (pFVar23->fields).Durability;
                    uVar24 = FUN_18011de60(float_TypeInfo,local_res8);
                    pSVar22 = (System_String_o *)
                              System_String__Concat(pSVar22,STR___26dba48,uVar24,0);
                    goto LAB_181cd9168;
                  }
                }
              }
            }
            goto LAB_181cd9ab4;
          }
          plVar30 = *(longlong **)(lVar21 + 0x38);
          if (plVar30 == (longlong *)0x0) goto LAB_181cd9ab4;
          lVar21 = *plVar30;
          pSVar22 = string_TypeInfo->static_fields->Empty;
        }
        (**(code **)(lVar21 + 0x5e0))(plVar30,pSVar22);
        if ((*(longlong *)(lVar18 + 0x10) == 0) ||
           (lVar21 = *(longlong *)(*(longlong *)(lVar18 + 0x10) + 0x18), lVar21 == 0))
        goto LAB_181cd9ab4;
        uVar24 = UnityEngine_GameObject__get_transform(lVar21,0);
        lVar21 = DG_Tweening_ShortcutExtensions__DOScale(uVar24,uVar14,uVar13);
        if ((lVar21 != 0) && (*(char *)(lVar21 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar21 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar21 + 0xb8) = 0;
        }
        lVar25 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar15 = Method_PublicMyBag_<>c__DisplayClass14_0_<AddItem>b__0__;
        *(undefined8 *)(lVar25 + 0x10) = *Method_PublicMyBag_<>c__DisplayClass14_0_<AddItem>b__0__;
        *(undefined8 **)(lVar25 + 0x28) = puVar15;
        *(longlong *)(lVar25 + 0x20) = lVar18;
        if ((lVar21 != 0) && (*(char *)(lVar21 + 0xe8) != '\0')) {
          *(longlong *)(lVar21 + 0x80) = lVar25;
        }
        bVar12 = false;
      }
      uVar35 = uVar35 + 1;
      lVar34 = lVar34 + 8;
    } while ((int)uVar35 < (__this->fields).curtotalItemCount);
    if (!bVar12) {
      return;
    }
  }
  pvVar26 = (void *)FUN_18011e230(PublicMyBag_<>c__DisplayClass14_1_TypeInfo);
  if (pvVar26 == (void *)0x0) goto LAB_181cd9ab4;
  *(PublicMyBag_o **)((longlong)pvVar26 + 0x18) = __this;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, item == (BuyToolPanel_ToolItme_o *)0x0)) ||
     ((pIVar3 = (item->fields).config, pIVar3 == (ItemToolConfig_o *)0x0 ||
      (pPVar6 == (PlayerDataSystem_o *)0x0)))) goto LAB_181cd9ab4;
  pFVar23 = PlayerDataSystem__GetToolData(pPVar6,(pIVar3->fields).itemID,(MethodInfo *)0x0);
  pIVar3 = (item->fields).config;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) goto LAB_181cd9ab4;
  if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
  if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd9ab4;
  (pBVar7->fields).config = pIVar3;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) goto LAB_181cd9ab4;
  if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
  if ((pIVar3 == (ItemToolConfig_o *)0x0) || (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0))
  goto LAB_181cd9ab4;
  (pBVar7->fields).itemid = (pIVar3->fields).itemID;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) goto LAB_181cd9ab4;
  if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
  if ((pFVar23 == (FrameWork_ToolSaveData_o *)0x0) || (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0))
  goto LAB_181cd9ab4;
  (pBVar7->fields).durabilityValue = (pFVar23->fields).Durability;
  iVar32 = (pIVar3->fields).itemType;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (iVar32 == 0x1e) {
    if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_181cd9ab4;
    if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
    if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd9ab4;
    pUVar8 = (pBVar7->fields).Durability;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) goto LAB_181cd9ab4;
    if ((STR____27327f8 != (Il2CppObject *)0x0) &&
       (lVar34 = FUN_18011e180(STR____27327f8,(((pSVar20->obj).klass)->_1).element_class),
       lVar34 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar20->m_Items[0] = STR____27327f8;
    if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_181cd9ab4;
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    local_res8[0] = (float)(pFVar23->fields).num;
    uVar24 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar24 = System_String__Format(STR__0_D2__2732790,uVar24,0);
    uVar24 = System_String__Concat(pSVar22,STR___26dba48,uVar24,0);
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cd9ab4;
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
              (pUVar8,uVar24,(pUVar8->klass->vtable)._75_set_text.method);
    pSVar2 = (__this->fields).toolsItemlist;
    uVar35 = (__this->fields).curtotalItemCount;
    if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_181cd9ab4;
    if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
    if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd9ab4;
    (pBVar7->fields).isDrag = false;
  }
  else if (iVar32 == 0x14) {
    if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_181cd9ab4;
    if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
    if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pUVar8 = (pBVar7->fields).Durability, pUVar8 == (UnityEngine_UI_Text_o *)0x0))
    goto LAB_181cd9ab4;
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
              (pUVar8,string_TypeInfo->static_fields->Empty,
               (pUVar8->klass->vtable)._75_set_text.method);
  }
  else {
    if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_181cd9ab4;
    if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
    if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd9ab4;
    pUVar8 = (pBVar7->fields).Durability;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) goto LAB_181cd9ab4;
    if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
       (lVar34 = FUN_18011e180(STR_____2732b30,(((pSVar20->obj).klass)->_1).element_class),
       lVar34 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar20->m_Items[0] = STR_____2732b30;
    if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_181cd9ab4;
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    local_res8[0] = (pFVar23->fields).Durability;
    uVar24 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar24 = System_String__Concat(pSVar22,STR___26dba48,uVar24,0);
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cd9ab4;
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
              (pUVar8,uVar24,(pUVar8->klass->vtable)._75_set_text.method);
  }
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) goto LAB_181cd9ab4;
  if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
  if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
     (pUVar8 = (pBVar7->fields).Durability, pUVar8 == (UnityEngine_UI_Text_o *)0x0))
  goto LAB_181cd9ab4;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar27 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cdc30 = pcVar27;
  }
  lVar34 = (*DAT_1826cdc30)(pUVar8);
  if (lVar34 == 0) goto LAB_181cd9ab4;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar27 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cabe8 = pcVar27;
  }
  lVar34 = (*DAT_1826cabe8)(lVar34);
  if (lVar34 == 0) goto LAB_181cd9ab4;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar27 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cda70 = pcVar27;
  }
  lVar34 = (*DAT_1826cda70)(lVar34);
  if (lVar34 == 0) goto LAB_181cd9ab4;
  UnityEngine_GameObject__SetActive(lVar34,1,0);
  local_res8[0] = (float)(pFVar23->fields).toolId;
  uVar24 = FUN_18011de60(int_TypeInfo,local_res8);
  pSVar22 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar24,0);
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) goto LAB_181cd9ab4;
  if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
  if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181cd9ab4;
  pUVar9 = (pBVar7->fields).icon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar17 = UnityEngine_Object__op_Inequality(pUVar9,0,0);
  if (cVar17 == '\0') goto LAB_181cd995f;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) goto LAB_181cd9ab4;
  if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
  if (((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
      (pUVar9 = (pBVar7->fields).icon, pUVar9 == (UnityEngine_UI_Image_o *)0x0)) ||
     (pUVar10 = (pUVar9->fields).m_Sprite, pUVar10 == (UnityEngine_Sprite_o *)0x0))
  goto LAB_181cd9ab4;
  pSVar28 = (System_String_o *)UnityEngine_Object__get_name(pUVar10,0);
  if (pSVar28 != pSVar22) {
    if (((pSVar28 != (System_String_o *)0x0) && (pSVar22 != (System_String_o *)0x0)) &&
       (iVar32 = (pSVar28->fields).m_stringLength, iVar32 == (pSVar22->fields).m_stringLength)) {
      puVar31 = &(pSVar28->fields).m_firstChar;
      puVar33 = &(pSVar22->fields).m_firstChar;
      for (; 0xb < iVar32; iVar32 = iVar32 + -0xc) {
        if (((*(longlong *)puVar31 != *(longlong *)puVar33) ||
            (*(longlong *)(puVar31 + 4) != *(longlong *)(puVar33 + 4))) ||
           (*(longlong *)(puVar31 + 8) != *(longlong *)(puVar33 + 8))) {
          bVar12 = false;
          goto LAB_181cd9898;
        }
        puVar31 = puVar31 + 0xc;
        puVar33 = puVar33 + 0xc;
      }
      if (0 < iVar32) {
        lVar34 = (longlong)puVar33 - (longlong)puVar31;
        do {
          if (*(int *)puVar31 != *(int *)(lVar34 + (longlong)puVar31)) break;
          puVar31 = puVar31 + 2;
          iVar32 = iVar32 + -2;
        } while (0 < iVar32);
      }
      bVar12 = iVar32 < 1;
LAB_181cd9898:
      if (bVar12) goto LAB_181cd995f;
    }
    pIVar29 = (Il2CppObject *)FUN_18011e230(PublicMyBag_<>c__DisplayClass14_2_TypeInfo);
    if (pIVar29 == (Il2CppObject *)0x0) goto LAB_181cd9ab4;
    pIVar29[1].monitor = pvVar26;
    uVar35 = (__this->fields).curtotalItemCount;
    *(uint *)&pIVar29[1].klass = uVar35;
    pSVar2 = (__this->fields).toolsItemlist;
    if (pSVar2 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_181cd9ab4;
    if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
    if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pUVar9 = (pBVar7->fields).icon, pUVar9 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_181cd9ab4;
    UnityEngine_Behaviour__set_enabled(pUVar9,0,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181cd9ab4;
    __this_00 = (pFVar4->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar16 = Method_PublicMyBag_<>c__DisplayClass14_2_<AddItem>b__2__;
    (action->fields).super.super.method_ptr =
         *Method_PublicMyBag_<>c__DisplayClass14_2_<AddItem>b__2__;
    (action->fields).super.super.method = (intptr_t)piVar16;
    (action->fields).super.super.m_target = pIVar29;
    if (__this_00 == (ResTools_o *)0x0) goto LAB_181cd9ab4;
    ResTools__LoadSprite(__this_00,pSVar22,action,(MethodInfo *)0x0);
  }
LAB_181cd995f:
  pSVar2 = (__this->fields).toolsItemlist;
  uVar35 = (__this->fields).curtotalItemCount;
  if (pSVar2 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= uVar35) {
LAB_181cd9aac:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
    if ((pBVar7 != (BuyToolPanel_ToolItme_o *)0x0) &&
       (pUVar11 = (pBVar7->fields).go, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar11,1,0);
      uVar35 = (__this->fields).curtotalItemCount;
      *(uint *)((longlong)pvVar26 + 0x10) = uVar35;
      pSVar2 = (__this->fields).toolsItemlist;
      if (pSVar2 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
        if ((uint)(pSVar2->fields)._size <= uVar35) goto LAB_181cd9aac;
        pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar35];
        if ((pBVar7 != (BuyToolPanel_ToolItme_o *)0x0) &&
           (pUVar11 = (pBVar7->fields).go, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar27 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar27 == (code *)0x0) {
              uVar24 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar24,0);
            }
            DAT_1826cbf40 = pcVar27;
          }
          uVar24 = (*DAT_1826cbf40)(pUVar11);
          lVar34 = DG_Tweening_ShortcutExtensions__DOScale(uVar24,uVar14,uVar13,0);
          if ((lVar34 != 0) && (*(char *)(lVar34 + 0xe8) != '\0')) {
            *(undefined4 *)(lVar34 + 0xb4) = 0x1b;
            *(undefined8 *)(lVar34 + 0xb8) = 0;
          }
          lVar18 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
          puVar15 = Method_PublicMyBag_<>c__DisplayClass14_1_<AddItem>b__1__;
          *(undefined8 *)(lVar18 + 0x10) = *Method_PublicMyBag_<>c__DisplayClass14_1_<AddItem>b__1__
          ;
          *(undefined8 **)(lVar18 + 0x28) = puVar15;
          *(void **)(lVar18 + 0x20) = pvVar26;
          if ((lVar34 != 0) && (*(char *)(lVar34 + 0xe8) != '\0')) {
            *(longlong *)(lVar34 + 0x80) = lVar18;
          }
          piVar1 = &(__this->fields).curtotalItemCount;
          *piVar1 = *piVar1 + 1;
          return;
        }
      }
    }
  }
LAB_181cd9ab4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PublicMyBag$$ShowPanel @ 181cd9ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag__ShowPanel(PublicMyBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  BuyToolPanel_ToolItme_o *pBVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5692 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5692 = '\x01';
  }
  PublicMyBag__OnWillShowPanel(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).toolsItemlist;
  if (pSVar1 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    if ((pSVar1->fields)._size == 0) goto LAB_181cd9d6a;
    pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
    if ((pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) &&
       (pUVar3 = (pBVar2->fields).go, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cc9b8 = pcVar8;
      }
      cVar7 = (*DAT_1826cc9b8)(pUVar3);
      if (cVar7 == '\0') {
        pUVar4 = (__this->fields).title;
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar4 = (__this->fields).desc;
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
            pUVar4 = (__this->fields).toolLabelText;
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cd9ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                        (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
      else {
        pSVar1 = (__this->fields).toolsItemlist;
        if (pSVar1 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
          if ((pSVar1->fields)._size == 0) {
LAB_181cd9d6a:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
          if ((pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) &&
             (pUVar5 = (pBVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) {
            UnityEngine_UI_Toggle__Set(pUVar5,1,1,0);
            pSVar1 = (__this->fields).toolsItemlist;
            if (pSVar1 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
              if ((pSVar1->fields)._size == 0) goto LAB_181cd9d6a;
              pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
              if (((pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) &&
                  (pUVar5 = (pBVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) &&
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PublicMyBag$$SetToggleValue @ 181cd9d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag__SetToggleValue
               (PublicMyBag_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

{
  int iVar1;
  ItemToolConfig_o *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  UnityEngine_UI_Text_c *pUVar8;
  BasicLableConfig_o *pBVar9;
  undefined8 uVar10;
  UnityEngine_UI_Text_o *pUVar11;
  MethodInfo *pMVar12;
  
  if (DAT_1826d5674 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5674 = '\x01';
  }
  pUVar11 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyToolPanel_ToolItme_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) &&
     (pSVar7 = (pIVar2->fields).itemName, pSVar5 != (System_Object_array *)0x0)) {
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
    if ((pLVar4 != (LanguageTools_o *)0x0) &&
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,pSVar7);
      pUVar11 = (__this->fields).desc;
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar2 = (item->fields).config;
      if ((pIVar2 != (ItemToolConfig_o *)0x0) &&
         (pSVar7 = (pIVar2->fields).itemInfo, pSVar5 != (System_Object_array *)0x0)) {
        if ((pSVar7 != (System_String_o *)0x0) &&
           (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
        if ((pLVar4 != (LanguageTools_o *)0x0) &&
           (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
           pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,pSVar7);
          (__this->fields).curselectItem = item;
          pIVar2 = (item->fields).config;
          if (pIVar2 != (ItemToolConfig_o *)0x0) {
            iVar1 = (pIVar2->fields).itemType;
            if ((iVar1 == 10) || (iVar1 == 0x14)) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar3->fields).m_DataManager,
                 __this_00 != (FrameWork_DataManager_o *)0x0)) {
                pBVar9 = FrameWork_DataManager__GetBasicLabelConfig
                                   (__this_00,(pIVar2->fields).itemSkill,(MethodInfo *)0x0);
                pUVar11 = (__this->fields).toolLabelText;
                if (pBVar9 == (BasicLableConfig_o *)0x0) {
                  if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                    pUVar8 = pUVar11->klass;
                    pMVar12 = (pUVar8->vtable)._75_set_text.method;
                    goto LAB_181cd9fa3;
                  }
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pSVar7 = (pBVar9->fields).LableInfo;
                  if (pSVar5 != (System_Object_array *)0x0) {
                    if ((pSVar7 != (System_String_o *)0x0) &&
                       (lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class),
                       lVar6 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if ((int)pSVar5->max_length == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
                    if ((pLVar4 != (LanguageTools_o *)0x0) &&
                       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
                       pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
                      (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                (pUVar11,pSVar7,(pUVar11->klass->vtable)._75_set_text.method);
                      return;
                    }
                  }
                }
              }
            }
            else {
              pUVar11 = (__this->fields).toolLabelText;
              if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                pUVar8 = pUVar11->klass;
                pMVar12 = (pUVar8->vtable)._75_set_text.method;
LAB_181cd9fa3:
                (*(pUVar8->vtable)._75_set_text.methodPtr)(pUVar11,STR__270fd88,pMVar12);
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


// ==== PublicMyBag$$.ctor @ 181cda130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag___ctor(PublicMyBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d568f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ac94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d568f = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyToolPanel_ToolItme>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PublicMyBag.<>c__DisplayClass12_0$$<Init>b__0 @ 181cda1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag_<>c__DisplayClass12_0__<Init>b__0
               (PublicMyBag___c__DisplayClass12_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  PublicMyBag_o *__this_01;
  
  if (DAT_1826d569b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d569b = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (PublicMyBag_o *)0x0) {
      PublicMyBag__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PublicMyBag.<>c__DisplayClass13_0$$<OnWillShowPanel>b__0 @ 181cda2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag_<>c__DisplayClass13_0__<OnWillShowPanel>b__0
               (PublicMyBag___c__DisplayClass13_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  PublicMyBag_o *pPVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a6 = '\x01';
  }
  pPVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pPVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pPVar2 = (__this->fields).__4__this;
  if (pPVar2 != (PublicMyBag_o *)0x0) {
    pSVar3 = (pPVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_181cda404:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pPVar2 = (__this->fields).__4__this;
        if (pPVar2 != (PublicMyBag_o *)0x0) {
          pSVar3 = (pPVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_181cda404;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
               (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar7;
              }
              (*DAT_1826cdea0)(pUVar5,1);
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


// ==== PublicMyBag.<>c__DisplayClass14_0$$<AddItem>b__0 @ 181cda430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag_<>c__DisplayClass14_0__<AddItem>b__0
               (PublicMyBag___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  BuyToolPanel_ToolItme_o *pBVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56df = '\x01';
  }
  pBVar1 = (__this->fields).temp;
  if ((pBVar1 == (BuyToolPanel_ToolItme_o *)0x0) ||
     (pUVar2 = (pBVar1->fields).go, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cbf40 = pcVar3;
  }
  uVar4 = (*DAT_1826cbf40)(pUVar2);
  lVar5 = DG_Tweening_ShortcutExtensions__DOScale(uVar4,DAT_182365f50,DAT_182365d78,0);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar5 + 0xb4) = 0x1b;
    *(undefined8 *)(lVar5 + 0xb8) = 0;
  }
  return;
}


// ==== PublicMyBag.<>c__DisplayClass14_1$$<AddItem>b__1 @ 181cda540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag_<>c__DisplayClass14_1__<AddItem>b__1
               (PublicMyBag___c__DisplayClass14_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  PublicMyBag_o *pPVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b4 = '\x01';
  }
  pPVar2 = (__this->fields).__4__this;
  if (pPVar2 != (PublicMyBag_o *)0x0) {
    pSVar3 = (pPVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).tempindex;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).go, pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        uVar7 = (*DAT_1826cbf40)(pUVar5);
        lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar7,DAT_182365f50,DAT_182365d78,0);
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar8 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar8 + 0xb8) = 0;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PublicMyBag.<>c__DisplayClass14_2$$<AddItem>b__2 @ 181cda680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PublicMyBag_<>c__DisplayClass14_2__<AddItem>b__2
               (PublicMyBag___c__DisplayClass14_2_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  PublicMyBag___c__DisplayClass14_1_o *pPVar2;
  PublicMyBag_o *pPVar3;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56db = '\x01';
  }
  pPVar2 = (__this->fields).CS___8__locals1;
  if (pPVar2 != (PublicMyBag___c__DisplayClass14_1_o *)0x0) {
    pPVar3 = (pPVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pPVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pPVar2 = (__this->fields).CS___8__locals1;
    if ((pPVar2 != (PublicMyBag___c__DisplayClass14_1_o *)0x0) &&
       (pPVar3 = (pPVar2->fields).__4__this, pPVar3 != (PublicMyBag_o *)0x0)) {
      pSVar4 = (pPVar3->fields).toolsItemlist;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181cda807:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
           (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pPVar2 = (__this->fields).CS___8__locals1;
          if ((pPVar2 != (PublicMyBag___c__DisplayClass14_1_o *)0x0) &&
             (pPVar3 = (pPVar2->fields).__4__this, pPVar3 != (PublicMyBag_o *)0x0)) {
            pSVar4 = (pPVar3->fields).toolsItemlist;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181cda807;
              pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
              if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
                 (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdea0 = pcVar8;
                }
                (*DAT_1826cdea0)(pUVar6,1);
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


