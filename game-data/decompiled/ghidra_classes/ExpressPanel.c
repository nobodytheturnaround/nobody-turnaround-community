// ==== ExpressPanel$$UpdateBagItem @ 1808cadf0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__UpdateBagItem(ExpressPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar4;
  BagPanel_ItemBgInfo_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Sprite_o *pUVar7;
  ResTools_o *__this_00;
  bool bVar8;
  intptr_t *piVar9;
  char cVar10;
  code *pcVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  System_Action_Sprite__o *action;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  undefined8 uVar16;
  undefined8 uVar17;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar18;
  longlong *plVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  longlong *plVar23;
  longlong lVar24;
  undefined4 local_res8 [2];
  longlong local_res18;
  
  uVar22 = 0;
  if (DAT_1826c4cc0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc0 = '\x01';
  }
  uVar21 = 0;
  pSVar18 = (__this->fields).itemBgInfos;
  if (pSVar18 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
    local_res18 = 0x20;
    lVar24 = 0x20;
    while ((int)uVar21 < (pSVar18->fields)._size) {
      if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_1808cb421;
      if ((uint)(pSVar18->fields)._size <= uVar21) goto LAB_1808cb419;
      lVar13 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar24 + -0x20);
      if ((lVar13 == 0) || (lVar13 = *(longlong *)(lVar13 + 0x10), lVar13 == 0)) goto LAB_1808cb421;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar13,0);
      uVar21 = uVar21 + 1;
      lVar24 = lVar24 + 8;
      pSVar18 = (__this->fields).itemBgInfos;
      if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_1808cb421;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_KnapsackManager, pFVar3 != (FrameWork_knapsackManager_o *)0x0))
       && (pSVar4 = (pFVar3->fields).holdItemList,
          pSVar4 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)) {
      if ((pSVar4->fields)._size < 1) {
        return;
      }
      goto LAB_1808caf57;
    }
  }
LAB_1808cb421:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1808caf57:
  if ((pSVar4->fields)._size <= (int)uVar22) {
    return;
  }
  pIVar12 = (Il2CppObject *)FUN_18011e230(ExpressPanel_<>c__DisplayClass16_0_TypeInfo);
  if (pIVar12 == (Il2CppObject *)0x0) goto LAB_1808cb421;
  pIVar12[1].monitor = __this;
  *(uint *)&pIVar12[1].klass = uVar22;
  if ((uint)(pSVar4->fields)._size <= uVar22) {
LAB_1808cb419:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar24 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + local_res18 + -0x20);
  pSVar18 = (__this->fields).itemBgInfos;
  if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) goto LAB_1808cb421;
  if ((uint)(pSVar18->fields)._size <= uVar22) goto LAB_1808cb419;
  pBVar5 = ((pSVar18->fields)._items)->m_Items[(int)uVar22];
  if ((pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) ||
     (pUVar6 = (pBVar5->fields).itemimage, pUVar6 == (UnityEngine_UI_Image_o *)0x0))
  goto LAB_1808cb421;
  pUVar7 = (pUVar6->fields).m_Sprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(pUVar7,0);
  if (cVar10 == '\0') {
    pSVar18 = (__this->fields).itemBgInfos;
    if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
    goto LAB_1808cb421;
    if ((uint)(pSVar18->fields)._size <= *(uint *)&pIVar12[1].klass) goto LAB_1808cb419;
    pBVar5 = ((pSVar18->fields)._items)->m_Items[(int)*(uint *)&pIVar12[1].klass];
    if (((pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) ||
        (pUVar6 = (pBVar5->fields).itemimage, pUVar6 == (UnityEngine_UI_Image_o *)0x0)) ||
       ((pUVar7 = (pUVar6->fields).m_Sprite, pUVar7 == (UnityEngine_Sprite_o *)0x0 ||
        ((lVar13 = UnityEngine_Object__get_name(pUVar7,0), lVar24 == 0 ||
         (*(longlong *)(lVar24 + 0x18) == 0)))))) goto LAB_1808cb421;
    local_res8[0] = *(undefined4 *)(*(longlong *)(lVar24 + 0x18) + 0x10);
    uVar17 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar14 = System_String__Concat(STR_item__26f53d8,uVar17);
    if (lVar13 != lVar14) {
      if (((lVar13 != 0) && (lVar14 != 0)) &&
         (iVar20 = *(int *)(lVar13 + 0x10), iVar20 == *(int *)(lVar14 + 0x10))) {
        plVar19 = (longlong *)(lVar13 + 0x14);
        plVar23 = (longlong *)(lVar14 + 0x14);
        for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
          if (((*plVar19 != *plVar23) || (plVar19[1] != plVar23[1])) || (plVar19[2] != plVar23[2]))
          {
            bVar8 = false;
            goto LAB_1808cb138;
          }
          plVar19 = plVar19 + 3;
          plVar23 = plVar23 + 3;
        }
        if (0 < iVar20) {
          lVar13 = (longlong)plVar23 - (longlong)plVar19;
          do {
            if ((int)*plVar19 != *(int *)(lVar13 + (longlong)plVar19)) break;
            plVar19 = (longlong *)((longlong)plVar19 + 4);
            iVar20 = iVar20 + -2;
          } while (0 < iVar20);
        }
        bVar8 = iVar20 < 1;
LAB_1808cb138:
        if (bVar8) goto LAB_1808cb1e9;
      }
      goto LAB_1808cb140;
    }
  }
  else {
LAB_1808cb140:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (__this_00 = (pFVar2->fields).m_ResTools, lVar24 == 0)) ||
       (*(longlong *)(lVar24 + 0x18) == 0)) goto LAB_1808cb421;
    local_res8[0] = *(undefined4 *)(*(longlong *)(lVar24 + 0x18) + 0x10);
    uVar17 = FUN_18011de60(int_TypeInfo,local_res8);
    pSVar15 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar17,0);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar9 = Method_ExpressPanel_<>c__DisplayClass16_0_<UpdateBagItem>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_ExpressPanel_<>c__DisplayClass16_0_<UpdateBagItem>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar9;
    (action->fields).super.super.m_target = pIVar12;
    if (__this_00 == (ResTools_o *)0x0) goto LAB_1808cb421;
    ResTools__LoadSprite(__this_00,pSVar15,action,(MethodInfo *)0x0);
  }
LAB_1808cb1e9:
  pSVar18 = (__this->fields).itemBgInfos;
  if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) goto LAB_1808cb421;
  if ((uint)(pSVar18->fields)._size <= uVar22) goto LAB_1808cb419;
  lVar13 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + local_res18 + -0x20);
  if (lVar13 == 0) goto LAB_1808cb421;
  plVar19 = *(longlong **)(lVar13 + 0x20);
  local_res8[0] = *(undefined4 *)(lVar24 + 0x14);
  uVar17 = FUN_18011de60(float_TypeInfo,local_res8);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((*(longlong *)(lVar24 + 0x18) == 0) ||
     (pIVar12 = *(Il2CppObject **)(*(longlong *)(lVar24 + 0x18) + 0x28),
     pars == (System_Object_array *)0x0)) goto LAB_1808cb421;
  if ((pIVar12 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar12,(((pars->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  if ((int)pars->max_length == 0) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pars->m_Items[0] = pIVar12;
  if (__this_01 == (LanguageTools_o *)0x0) goto LAB_1808cb421;
  pSVar15 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
  uVar17 = System_String__Concat(uVar17,pSVar15,0);
  if (plVar19 == (longlong *)0x0) goto LAB_1808cb421;
  (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar17,*(undefined8 *)(*plVar19 + 0x5e8));
  uVar17 = STR_N2_2732170;
  pSVar18 = (__this->fields).itemBgInfos;
  if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) goto LAB_1808cb421;
  if ((uint)(pSVar18->fields)._size <= uVar22) goto LAB_1808cb419;
  lVar13 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + local_res18 + -0x20);
  if (lVar13 == 0) goto LAB_1808cb421;
  plVar19 = *(longlong **)(lVar13 + 0x28);
  uVar1 = *(undefined4 *)(lVar24 + 0x10);
  uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar17 = System_Number__FormatSingle(uVar1,uVar17,uVar16,0);
  uVar17 = System_String__Concat(uVar17,STR_kg_26f8bc0,0);
  if (plVar19 == (longlong *)0x0) goto LAB_1808cb421;
  (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar17);
  pSVar18 = (__this->fields).itemBgInfos;
  if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) goto LAB_1808cb421;
  if ((uint)(pSVar18->fields)._size <= uVar22) goto LAB_1808cb419;
  lVar13 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + local_res18 + -0x20);
  if (lVar13 == 0) goto LAB_1808cb421;
  *(longlong *)(lVar13 + 0x38) = lVar24;
  pSVar18 = (__this->fields).itemBgInfos;
  if (pSVar18 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) goto LAB_1808cb421;
  if ((uint)(pSVar18->fields)._size <= uVar22) goto LAB_1808cb419;
  lVar24 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + local_res18 + -0x20);
  if ((lVar24 == 0) || (*(longlong *)(lVar24 + 0x10) == 0)) goto LAB_1808cb421;
  UnityEngine_GameObject__SetActive();
  uVar22 = uVar22 + 1;
  local_res18 = local_res18 + 8;
  goto LAB_1808caf57;
}


// ==== ExpressPanel$$OnWillShowPanel @ 1808cb460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__OnWillShowPanel(ExpressPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  PlayerOrderData_o *__this_01;
  UnityEngine_UI_Image_o *pUVar6;
  code *pcVar7;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4cec == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cec = '\x01';
  }
  ExpressPanel__UpdateBagItem(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).WarningObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = 0;
      pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar8 != (Il2CppObject *)0x0) {
          lVar9 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class);
          if (lVar9 == 0) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pParam->m_Items[0] = pIVar8;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1390,pParam,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0))
             && ((pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0 &&
                 (__this_01 = (pPVar5->fields).OrderData, __this_01 != (PlayerOrderData_o *)0x0))))
          {
            PlayerOrderData__RmoveDeliveredOrder(__this_01,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 ((pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
                  (pPVar4 = (pFVar3->fields).GetPlayerDataSystem,
                  pPVar4 != (PlayerDataSystem_o *)0x0)))) &&
                (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) &&
               ((pPVar5->fields).ExpressStationData !=
                (System_Collections_Generic_List_OrderInfo__o *)0x0)) {
              ExpressPanel__UpdateStationData(__this,(MethodInfo *)0x0);
              pUVar6 = (__this->fields).estimateSlider;
              if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_fillAmount(pUVar6,0,0);
                (__this->fields).estimateWeight = 0.0;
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


// ==== ExpressPanel$$UpdateStationData @ 1808cb6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__UpdateStationData(ExpressPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  System_Collections_Generic_List_OrderInfo__o *pSVar10;
  OrderInfo_o *__this_00;
  UnityEngine_GameObject_o *pUVar11;
  ResTools_o *__this_01;
  undefined8 *puVar12;
  intptr_t *piVar13;
  int iVar14;
  code *pcVar15;
  longlong lVar16;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  void *pvVar19;
  Il2CppClass *pIVar20;
  ItemStallConfig_o *pIVar21;
  System_String_o *pSVar22;
  System_Action_Sprite__o *action;
  LanguageTools_o *pLVar23;
  System_Object_array *pSVar24;
  longlong *plVar25;
  longlong lVar26;
  uint uVar27;
  int32_t local_res18 [2];
  longlong local_res20;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c4ca4 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228e4 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca4 = '\x01';
  }
  pUVar3 = (__this->fields).stationScrollContent;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1808cc228;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ca918 = pcVar15;
  }
  iVar14 = (*DAT_1826ca918)(pUVar3);
  if (0 < iVar14) {
    pUVar3 = (__this->fields).stationScrollContent;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1808cc228;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar15 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ca918 = pcVar15;
    }
    iVar14 = (*DAT_1826ca918)(pUVar3);
    while (iVar14 = iVar14 + -1, 0 < iVar14) {
      pUVar3 = (__this->fields).stationScrollContent;
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1808cc228;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar15 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cac48 = pcVar15;
      }
      lVar16 = (*DAT_1826cac48)(pUVar3);
      if (lVar16 == 0) goto LAB_1808cc228;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar15 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar15;
      }
      uVar17 = (*DAT_1826cda70)(lVar16);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__DestroyImmediate(uVar17);
    }
    pUVar4 = (__this->fields).estimateSlider;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808cc228;
    UnityEngine_UI_Image__set_fillAmount(pUVar4,0,0);
    pSVar5 = (__this->fields).stateItemInfoList;
    if (pSVar5 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0)
    goto LAB_1808cc228;
    if (0 < (pSVar5->fields)._size) {
      System_Array__Clear((pSVar5->fields)._items,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (__this->fields).estimateWeight = 0.0;
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 != (PlayerDataSystem_o *)0x0)) &&
     ((pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0 &&
      (pSVar10 = (pPVar9->fields).ExpressStationData,
      pSVar10 != (System_Collections_Generic_List_OrderInfo__o *)0x0)))) {
    if ((pSVar10->fields)._size < 1) {
      return;
    }
    uVar27 = 0;
    lVar16 = 0x20;
    while (pSVar10 = (pPVar9->fields).ExpressStationData, local_res20 = lVar16,
          pSVar10 != (System_Collections_Generic_List_OrderInfo__o *)0x0) {
      if ((pSVar10->fields)._size <= (int)uVar27) {
        return;
      }
      pIVar18 = (Il2CppObject *)FUN_18011e230(ExpressPanel_<>c__DisplayClass18_0_TypeInfo);
      if (pIVar18 == (Il2CppObject *)0x0) break;
      pIVar18[2].klass = (Il2CppClass *)__this;
      pSVar10 = (pPVar9->fields).ExpressStationData;
      if (pSVar10 == (System_Collections_Generic_List_OrderInfo__o *)0x0) break;
      if ((uint)(pSVar10->fields)._size <= uVar27) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(OrderInfo_o **)((longlong)((pSVar10->fields)._items)->m_Items + lVar16 + -0x20);
      pvVar19 = (void *)FUN_18011e230(ExpressPanel_StateItemInfo_TypeInfo);
      pIVar18[1].monitor = pvVar19;
      if (pvVar19 == (void *)0x0) break;
      *(OrderInfo_o **)((longlong)pvVar19 + 0x20) = __this_00;
      pUVar11 = (__this->fields).itemObj;
      pUVar3 = (__this->fields).stationScrollContent;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar20 = (Il2CppClass *)
                UnityEngine_Object__Instantiate<object>
                          (pUVar11,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
      pIVar18[1].klass = pIVar20;
      if (pIVar20 == (Il2CppClass *)0x0) break;
      UnityEngine_GameObject__SetActive(pIVar20,1,0);
      if (pIVar18[1].monitor == (void *)0x0) break;
      *(Il2CppClass **)((longlong)pIVar18[1].monitor + 0x10) = pIVar18[1].klass;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
          (__this_01 = (pFVar6->fields).m_ResTools, __this_00 == (OrderInfo_o *)0x0)) ||
         (pIVar21 = OrderInfo__get_config(__this_00,(MethodInfo *)0x0),
         pIVar21 == (ItemStallConfig_o *)0x0)) break;
      local_res18[0] = (pIVar21->fields).itemID;
      uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
      pSVar22 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar17,0);
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar13 = Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__0__;
      (action->fields).super.super.method_ptr =
           *Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__0__;
      (action->fields).super.super.method = (intptr_t)piVar13;
      (action->fields).super.super.m_target = pIVar18;
      if (__this_01 == (ResTools_o *)0x0) break;
      ResTools__LoadSprite(__this_01,pSVar22,action,(MethodInfo *)0x0);
      pvVar19 = pIVar18[1].monitor;
      if (((pIVar18[1].klass == (Il2CppClass *)0x0) ||
          (lVar16 = UnityEngine_GameObject__get_transform(pIVar18[1].klass,0), lVar16 == 0)) ||
         ((lVar16 = UnityEngine_Transform__Find(lVar16,STR_number1_Text_2700dc0), lVar16 == 0 ||
          (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar16,Method_UnityEngine_Component_GetComponent<Text>__),
          pvVar19 == (void *)0x0)))) break;
      *(undefined8 *)((longlong)pvVar19 + 0x18) = uVar17;
      pvVar19 = pIVar18[1].monitor;
      if (pvVar19 == (void *)0x0) break;
      plVar25 = *(longlong **)((longlong)pvVar19 + 0x18);
      if (*(longlong *)((longlong)pvVar19 + 0x20) == 0) break;
      local_res18[0] = *(int32_t *)(*(longlong *)((longlong)pvVar19 + 0x20) + 0x28);
      uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      pIVar21 = OrderInfo__get_config(__this_00,(MethodInfo *)0x0);
      if ((pIVar21 == (ItemStallConfig_o *)0x0) ||
         (pSVar22 = (pIVar21->fields).itemUnit, pSVar24 == (System_Object_array *)0x0)) break;
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar22,(((pSVar24->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar24->m_Items[0] = (Il2CppObject *)pSVar22;
      if (pLVar23 == (LanguageTools_o *)0x0) break;
      pSVar22 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      uVar17 = System_String__Concat(uVar17,pSVar22,0);
      if (plVar25 == (longlong *)0x0) break;
      (**(code **)(*plVar25 + 0x5e0))(plVar25,uVar17,*(undefined8 *)(*plVar25 + 0x5e8));
      if ((((pIVar18[1].klass == (Il2CppClass *)0x0) ||
           (lVar16 = UnityEngine_GameObject__get_transform(pIVar18[1].klass,0), lVar16 == 0)) ||
          (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788,0), lVar16 == 0)) ||
         (plVar25 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar16,Method_UnityEngine_Component_GetComponent<Text>__),
         plVar25 == (longlong *)0x0)) break;
      (**(code **)(*plVar25 + 0x5e0))(plVar25,STR__270fd88);
      if (((pIVar18[1].klass == (Il2CppClass *)0x0) ||
          (lVar16 = UnityEngine_GameObject__get_transform(pIVar18[1].klass,0), lVar16 == 0)) ||
         (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Desc_27010a0), lVar16 == 0)) break;
      plVar25 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      pIVar21 = OrderInfo__get_config(__this_00,(MethodInfo *)0x0);
      if ((pIVar21 == (ItemStallConfig_o *)0x0) ||
         (pSVar22 = (pIVar21->fields).itemName, pSVar24 == (System_Object_array *)0x0)) break;
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar22,(((pSVar24->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar24->m_Items[0] = (Il2CppObject *)pSVar22;
      if ((pLVar23 == (LanguageTools_o *)0x0) ||
         (pSVar22 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0),
         plVar25 == (longlong *)0x0)) break;
      (**(code **)(*plVar25 + 0x5e0))(plVar25,pSVar22,*(undefined8 *)(*plVar25 + 0x5e8));
      if (pIVar18[1].monitor == (void *)0x0) break;
      *(undefined4 *)((longlong)pIVar18[1].monitor + 0x48) = 0;
      pvVar19 = pIVar18[1].monitor;
      if ((((pIVar18[1].klass == (Il2CppClass *)0x0) ||
           (lVar16 = UnityEngine_GameObject__get_transform(pIVar18[1].klass,0), lVar16 == 0)) ||
          (lVar16 = UnityEngine_Transform__Find(lVar16,STR_number_Text_26f93a0,0), lVar16 == 0)) ||
         (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar16,Method_UnityEngine_Component_GetComponent<InputField>__),
         pvVar19 == (void *)0x0)) break;
      *(undefined8 *)((longlong)pvVar19 + 0x28) = uVar17;
      pvVar19 = pIVar18[1].monitor;
      if (pvVar19 == (void *)0x0) break;
      lVar16 = *(longlong *)((longlong)pvVar19 + 0x28);
      uVar2 = *(undefined4 *)((longlong)pvVar19 + 0x48);
      uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar17 = System_Number__FormatInt32(uVar2,0,uVar17);
      if (lVar16 == 0) break;
      UnityEngine_UI_InputField__SetText(lVar16,uVar17,1);
      if (((pIVar18[1].monitor == (void *)0x0) ||
          (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x28), lVar16 == 0)) ||
         (lVar16 = *(longlong *)(lVar16 + 0x138), lVar16 == 0)) break;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
      if ((pIVar18[1].monitor == (void *)0x0) ||
         (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x28), lVar16 == 0)) break;
      lVar16 = *(longlong *)(lVar16 + 0x138);
      lVar26 = FUN_18011e230(UnityEngine_Events_UnityAction<string>_TypeInfo);
      puVar12 = Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__1__;
      *(undefined8 *)(lVar26 + 0x10) =
           *Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__1__;
      *(undefined8 **)(lVar26 + 0x28) = puVar12;
      *(Il2CppObject **)(lVar26 + 0x20) = pIVar18;
      if (lVar16 == 0) break;
      puVar12 = (undefined8 *)
                **(undefined8 **)
                  (*(longlong *)(Method_UnityEngine_Events_UnityEvent<string>_AddListener__ + 0x18)
                  + 0xc0);
      uVar17 = (*(code *)*puVar12)(lVar26,puVar12);
      UnityEngine_Events_UnityEventBase__AddCall(lVar16,uVar17,0);
      pvVar19 = pIVar18[1].monitor;
      if ((((pIVar18[1].klass == (Il2CppClass *)0x0) ||
           (lVar16 = UnityEngine_GameObject__get_transform(pIVar18[1].klass,0), lVar16 == 0)) ||
          (lVar16 = UnityEngine_Transform__Find(lVar16,STR_number_button1_26f8c88,0), lVar16 == 0))
         || (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar16,Method_UnityEngine_Component_GetComponent<Button>__),
            pvVar19 == (void *)0x0)) break;
      *(undefined8 *)((longlong)pvVar19 + 0x30) = uVar17;
      pvVar19 = pIVar18[1].monitor;
      if (((pIVar18[1].klass == (Il2CppClass *)0x0) ||
          (lVar16 = UnityEngine_GameObject__get_transform(pIVar18[1].klass,0), lVar16 == 0)) ||
         ((lVar16 = UnityEngine_Transform__Find(lVar16,STR_number_button1__1__26f9000,0),
          lVar16 == 0 ||
          (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar16,Method_UnityEngine_Component_GetComponent<Button>__),
          pvVar19 == (void *)0x0)))) break;
      *(undefined8 *)((longlong)pvVar19 + 0x38) = uVar17;
      pvVar19 = pIVar18[1].monitor;
      if ((((pIVar18[1].klass == (Il2CppClass *)0x0) ||
           (lVar16 = UnityEngine_GameObject__get_transform(pIVar18[1].klass,0), lVar16 == 0)) ||
          (lVar16 = UnityEngine_Transform__Find(lVar16,STR_number_button1__2__26f8db8,0),
          lVar16 == 0)) ||
         (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar16,Method_UnityEngine_Component_GetComponent<Button>__),
         pvVar19 == (void *)0x0)) break;
      *(undefined8 *)((longlong)pvVar19 + 0x40) = uVar17;
      if (((pIVar18[1].monitor == (void *)0x0) ||
          (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x40), lVar16 == 0)) ||
         (lVar16 = *(longlong *)(lVar16 + 0xf8), lVar16 == 0)) break;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
      if (((pIVar18[1].monitor == (void *)0x0) ||
          (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x40), lVar16 == 0)) ||
         (lVar16 = *(longlong *)(lVar16 + 0xf8), lVar16 == 0)) break;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
      if ((pIVar18[1].monitor == (void *)0x0) ||
         (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x40), lVar16 == 0)) break;
      lVar16 = *(longlong *)(lVar16 + 0xf8);
      lVar26 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar12 = Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__2__;
      *(undefined8 *)(lVar26 + 0x10) =
           *Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__2__;
      *(undefined8 **)(lVar26 + 0x28) = puVar12;
      *(Il2CppObject **)(lVar26 + 0x20) = pIVar18;
      if (lVar16 == 0) break;
      UnityEngine_Events_UnityEvent__AddListener(lVar16,lVar26,0);
      if (((pIVar18[1].monitor == (void *)0x0) ||
          (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x30), lVar16 == 0)) ||
         (lVar16 = *(longlong *)(lVar16 + 0xf8), lVar16 == 0)) break;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
      if ((pIVar18[1].monitor == (void *)0x0) ||
         (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x30), lVar16 == 0)) break;
      lVar16 = *(longlong *)(lVar16 + 0xf8);
      lVar26 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar12 = Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__3__;
      *(undefined8 *)(lVar26 + 0x10) =
           *Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__3__;
      *(undefined8 **)(lVar26 + 0x28) = puVar12;
      *(Il2CppObject **)(lVar26 + 0x20) = pIVar18;
      if (lVar16 == 0) break;
      UnityEngine_Events_UnityEvent__AddListener(lVar16,lVar26,0);
      if (((pIVar18[1].monitor == (void *)0x0) ||
          (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x38), lVar16 == 0)) ||
         (lVar16 = *(longlong *)(lVar16 + 0xf8), lVar16 == 0)) break;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
      if ((pIVar18[1].monitor == (void *)0x0) ||
         (lVar16 = *(longlong *)((longlong)pIVar18[1].monitor + 0x38), lVar16 == 0)) break;
      lVar16 = *(longlong *)(lVar16 + 0xf8);
      lVar26 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar12 = Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__4__;
      *(undefined8 *)(lVar26 + 0x10) =
           *Method_ExpressPanel_<>c__DisplayClass18_0_<UpdateStationData>b__4__;
      *(undefined8 **)(lVar26 + 0x28) = puVar12;
      *(Il2CppObject **)(lVar26 + 0x20) = pIVar18;
      if (lVar16 == 0) break;
      UnityEngine_Events_UnityEvent__AddListener(lVar16,lVar26,0);
      pSVar5 = (__this->fields).stateItemInfoList;
      if (pSVar5 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0) break;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar5,pIVar18[1].monitor,
                 Method_System_Collections_Generic_List<ExpressPanel_StateItemInfo>_Add__);
      uVar27 = uVar27 + 1;
      lVar16 = local_res20 + 8;
    }
  }
LAB_1808cc228:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel$$OnInit @ 1808cc2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__OnInit(ExpressPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar4;
  BagPanel_ItemBgInfo_o *pBVar5;
  BagPanel_ItemBgInfo_array *pBVar6;
  UnityEngine_UI_Text_o *pUVar7;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar10;
  Il2CppObject *pIVar11;
  intptr_t *piVar12;
  int iVar13;
  code *pcVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 uVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  int iVar21;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar21 = 0;
  if (DAT_1826c4d1f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d1f = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar14 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cdc30 = pcVar14;
  }
  lVar15 = (*DAT_1826cdc30)(__this);
  if ((lVar15 != 0) &&
     (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Scroll_View_Viewport_Content_2732a60,0),
     lVar15 != 0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(lVar15);
    if (lVar15 != 0) {
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826ca918 = pcVar14;
        }
        iVar13 = (*DAT_1826ca918)(lVar15);
        if (iVar13 <= iVar21) break;
        lVar16 = FUN_18011e230(ExpressPanel_<>c__DisplayClass19_0_TypeInfo);
        if (lVar16 == 0) goto LAB_1808cca3a;
        *(ExpressPanel_o **)(lVar16 + 0x18) = __this;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cac48 = pcVar14;
        }
        lVar17 = (*DAT_1826cac48)(lVar15,iVar21);
        lVar18 = FUN_18011e230(BagPanel_ItemBgInfo_TypeInfo);
        *(longlong *)(lVar16 + 0x10) = lVar18;
        if ((lVar17 == 0) ||
           (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0), lVar17 == 0))
        goto LAB_1808cca3a;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cda70 = pcVar14;
        }
        uVar19 = (*DAT_1826cda70)(lVar17);
        if (lVar18 == 0) goto LAB_1808cca3a;
        *(undefined8 *)(lVar18 + 0x10) = uVar19;
        lVar17 = *(longlong *)(lVar16 + 0x10);
        if ((lVar17 == 0) || (*(longlong *)(lVar17 + 0x10) == 0)) goto LAB_1808cca3a;
        uVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar17 + 0x10),
                            Method_UnityEngine_GameObject_GetComponent<Image>__);
        *(undefined8 *)(lVar17 + 0x18) = uVar19;
        lVar17 = *(longlong *)(lVar16 + 0x10);
        if ((lVar17 == 0) || (lVar18 = *(longlong *)(lVar17 + 0x10), lVar18 == 0))
        goto LAB_1808cca3a;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cbf40 = pcVar14;
        }
        lVar18 = (*DAT_1826cbf40)(lVar18);
        if ((lVar18 == 0) ||
           (lVar18 = UnityEngine_Transform__Find(lVar18,STR_Number_Text_26f93c0,0), lVar18 == 0))
        goto LAB_1808cca3a;
        uVar19 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
        *(undefined8 *)(lVar17 + 0x20) = uVar19;
        lVar17 = *(longlong *)(lVar16 + 0x10);
        if ((lVar17 == 0) || (lVar18 = *(longlong *)(lVar17 + 0x10), lVar18 == 0))
        goto LAB_1808cca3a;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cbf40 = pcVar14;
        }
        lVar18 = (*DAT_1826cbf40)(lVar18);
        if ((lVar18 == 0) ||
           (lVar18 = UnityEngine_Transform__Find(lVar18,STR_Weight_26f8680,0), lVar18 == 0))
        goto LAB_1808cca3a;
        uVar19 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
        *(undefined8 *)(lVar17 + 0x28) = uVar19;
        lVar17 = *(longlong *)(lVar16 + 0x10);
        if ((lVar17 == 0) || (*(longlong *)(lVar17 + 0x10) == 0)) goto LAB_1808cca3a;
        uVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar17 + 0x10),
                            Method_UnityEngine_GameObject_GetComponent<Toggle>__);
        *(undefined8 *)(lVar17 + 0x30) = uVar19;
        if (((*(longlong *)(lVar16 + 0x10) == 0) ||
            (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x30), lVar17 == 0)) ||
           (lVar17 = *(longlong *)(lVar17 + 0x110), lVar17 == 0)) goto LAB_1808cca3a;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar17,0);
        if ((*(longlong *)(lVar16 + 0x10) == 0) ||
           (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x30), lVar17 == 0))
        goto LAB_1808cca3a;
        lVar17 = *(longlong *)(lVar17 + 0x110);
        lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar3 = Method_ExpressPanel_<>c__DisplayClass19_0_<OnInit>b__3__;
        *(undefined8 *)(lVar18 + 0x10) = *Method_ExpressPanel_<>c__DisplayClass19_0_<OnInit>b__3__;
        *(undefined8 **)(lVar18 + 0x28) = puVar3;
        *(longlong *)(lVar18 + 0x20) = lVar16;
        if (lVar17 == 0) goto LAB_1808cca3a;
        puVar3 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                   0xc0);
        uVar19 = (*(code *)*puVar3)(lVar18,puVar3);
        UnityEngine_Events_UnityEventBase__AddCall(lVar17,uVar19);
        if ((*(longlong *)(lVar16 + 0x10) == 0) ||
           (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
        goto LAB_1808cca3a;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar17,0);
        pSVar4 = (__this->fields).itemBgInfos;
        pBVar5 = *(BagPanel_ItemBgInfo_o **)(lVar16 + 0x10);
        if ((pSVar4 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) ||
           (pBVar6 = (pSVar4->fields)._items, pBVar6 == (BagPanel_ItemBgInfo_array *)0x0))
        goto LAB_1808cca3a;
        iVar13 = (pSVar4->fields)._size;
        if (iVar13 == (int)pBVar6->max_length) {
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<BagPanel_ItemBgInfo>_Add__ + 0x18)
                        + 0xc0) + 0x60))(pSVar4,iVar13 + 1);
        }
        pBVar6 = (pSVar4->fields)._items;
        uVar2 = (pSVar4->fields)._size;
        (pSVar4->fields)._size = uVar2 + 1;
        if (pBVar6 == (BagPanel_ItemBgInfo_array *)0x0) goto LAB_1808cca3a;
        if ((uint)pBVar6->max_length <= uVar2) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pBVar6->m_Items[(int)uVar2] = pBVar5;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar21 = iVar21 + 1;
      }
      pUVar7 = (__this->fields).ChoiceTitle;
      if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                  (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
        pUVar7 = (__this->fields).ChoiceDetail;
        if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                    (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
          pUVar8 = (__this->fields).estimateSlider;
          if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_fillAmount(pUVar8,0,0);
            pUVar9 = (__this->fields).CloseBtn;
            if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar10 = (pUVar9->fields).m_OnClick;
              if ((((ExpressPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((ExpressPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pUVar20 = ExpressPanel_<>c_TypeInfo->static_fields->__9__19_0;
              if (pUVar20 == (UnityEngine_Events_UnityAction_o *)0x0) {
                if ((((ExpressPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((ExpressPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pIVar11 = (Il2CppObject *)ExpressPanel_<>c_TypeInfo->static_fields->__9;
                pUVar20 = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar12 = Method_ExpressPanel_<>c_<OnInit>b__19_0__;
                (pUVar20->fields).super.super.method_ptr =
                     *Method_ExpressPanel_<>c_<OnInit>b__19_0__;
                (pUVar20->fields).super.super.method = (intptr_t)piVar12;
                (pUVar20->fields).super.super.m_target = pIVar11;
                ExpressPanel_<>c_TypeInfo->static_fields->__9__19_0 = pUVar20;
              }
              if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar10,pUVar20,0);
                pUVar9 = (__this->fields).leftBtn;
                if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar10 = (pUVar9->fields).m_OnClick,
                   pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
                  pUVar9 = (__this->fields).leftBtn;
                  if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar10 = (pUVar9->fields).m_OnClick;
                    if ((((ExpressPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((ExpressPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pUVar20 = ExpressPanel_<>c_TypeInfo->static_fields->__9__19_1;
                    if (pUVar20 == (UnityEngine_Events_UnityAction_o *)0x0) {
                      if ((((ExpressPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((ExpressPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pIVar11 = (Il2CppObject *)ExpressPanel_<>c_TypeInfo->static_fields->__9;
                      pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar12 = Method_ExpressPanel_<>c_<OnInit>b__19_1__;
                      (pUVar20->fields).super.super.method_ptr =
                           *Method_ExpressPanel_<>c_<OnInit>b__19_1__;
                      (pUVar20->fields).super.super.method = (intptr_t)piVar12;
                      (pUVar20->fields).super.super.m_target = pIVar11;
                      ExpressPanel_<>c_TypeInfo->static_fields->__9__19_1 = pUVar20;
                    }
                    if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar10,pUVar20,0);
                      pUVar9 = (__this->fields).takegoodBtn;
                      if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar10 = (pUVar9->fields).m_OnClick,
                         pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
                        pUVar9 = (__this->fields).takegoodBtn;
                        if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar10 = (pUVar9->fields).m_OnClick;
                          lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar3 = Method_ExpressPanel_<OnInit>b__19_2__;
                          *(undefined8 *)(lVar15 + 0x10) = *Method_ExpressPanel_<OnInit>b__19_2__;
                          *(undefined8 **)(lVar15 + 0x28) = puVar3;
                          *(ExpressPanel_o **)(lVar15 + 0x20) = __this;
                          if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar10,lVar15,0);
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
LAB_1808cca3a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel$$EstimatedWeight @ 1808ccb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__EstimatedWeight(ExpressPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_knapsackManager_o *pFVar5;
  UnityEngine_UI_Text_o *pUVar6;
  Il2CppClass *pIVar7;
  Il2CppClass *pIVar8;
  void *pvVar9;
  UnityEngine_UI_Image_o *pUVar10;
  Il2CppObject *pIVar11;
  char cVar12;
  ItemStallConfig_o *pIVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  System_String_o *pSVar19;
  System_String_o *pSVar20;
  Il2CppObject *pIVar21;
  undefined8 uVar22;
  System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *pSVar23;
  uint uVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  float local_res8 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  System_Object_array *local_50;
  
  if (DAT_1826c4ce3 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22898 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce3 = '\x01';
  }
  fVar27 = 0.0;
  pSVar23 = (__this->fields).stateItemInfoList;
  if (pSVar23 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0)
  goto LAB_1808cd428;
  if (0 < (pSVar23->fields)._size) {
    uVar24 = 0;
    lVar25 = 0x20;
    while( true ) {
      if ((pSVar23->fields)._size <= (int)uVar24) goto LAB_1808ccc25;
      if (pSVar23 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0) break;
      if ((uint)(pSVar23->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar23->fields)._items)->m_Items + lVar25 + -0x20);
      if (lVar3 == 0) break;
      iVar1 = *(int *)(lVar3 + 0x48);
      if ((*(OrderInfo_o **)(lVar3 + 0x20) == (OrderInfo_o *)0x0) ||
         (pIVar13 = OrderInfo__get_config(*(OrderInfo_o **)(lVar3 + 0x20),(MethodInfo *)0x0),
         pIVar13 == (ItemStallConfig_o *)0x0)) break;
      fVar27 = fVar27 + (float)iVar1 * (pIVar13->fields).realWeight;
      uVar24 = uVar24 + 1;
      lVar25 = lVar25 + 8;
      pSVar23 = (__this->fields).stateItemInfoList;
      if (pSVar23 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0) break;
    }
    goto LAB_1808cd428;
  }
LAB_1808ccc25:
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 == (FrameWork_knapsackManager_o *)0x0))
  goto LAB_1808cd428;
  fVar27 = (pFVar5->fields)._curwight + fVar27;
  (__this->fields).estimateWeight = fVar27;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 == (FrameWork_knapsackManager_o *)0x0))
  goto LAB_1808cd428;
  fVar26 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar5,(MethodInfo *)0x0);
  fVar27 = fVar27 / fVar26;
  pUVar6 = (__this->fields).LoadTxt;
  if (DAT_182365f50 < fVar27) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar11 = STR____26f8960;
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808cd428;
    if (STR____26f8960 != (Il2CppObject *)0x0) {
      pIVar7 = (((pSVar15->obj).klass)->_1).element_class;
      pIVar8 = STR____26f8960->klass;
      cVar12 = FUN_180110520(pIVar7,pIVar8);
      if (cVar12 == '\0') {
        if (((pIVar8->_2).bitflags2 & 8) == 0) {
LAB_1808cd4a8:
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (((((((pIVar7->_2).flags & 0x20) == 0) &&
              (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2), cVar12 != '\x13')) &&
             (cVar12 != '\x1e')) ||
            ((pvVar9 = (pIVar7->_1).interopData, pvVar9 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar9 + 0x28) == 0)))) ||
           (lVar25 = FUN_180137c50(pIVar11), lVar25 == 0)) {
          pIVar21 = (Il2CppObject *)0x0;
          if (pIVar7 == DAT_1826be1d8) {
            pIVar21 = pIVar11;
          }
          if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1808cd4a8;
        }
      }
    }
    if ((int)pSVar15->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar15->m_Items[0] = STR____26f8960;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808cd428;
    pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    fVar26 = (__this->fields).estimateWeight;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8[0] = Tools__FloatToN2(fVar26,(MethodInfo *)0x0);
    uVar22 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar17 = STR__color_red__0_kg__color__2703268;
    if (DAT_1826cd70c == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd70c = '\x01';
    }
    if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(System_ParamsArray_TypeInfo);
    }
    local_50 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
    local_60 = 0;
    local_58 = 0;
    local_68 = uVar22;
    uVar17 = System_String__FormatHelper(0,uVar17,&local_68,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 == (FrameWork_knapsackManager_o *)0x0))
    goto LAB_1808cd428;
    fVar26 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar5,(MethodInfo *)0x0);
    local_res8[0] = Tools__FloatToN2(fVar26,(MethodInfo *)0x0);
    uVar18 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar22 = STR___0_kg_2703780;
    if (DAT_1826cd70c == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd70c = '\x01';
    }
    if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(System_ParamsArray_TypeInfo);
    }
    local_60 = 0;
    local_58 = 0;
    local_50 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
    local_68 = uVar18;
    uVar22 = System_String__FormatHelper(0,uVar22,&local_68,0);
    uVar17 = System_String__Concat(pSVar16,uVar17,uVar22,0);
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808cd428;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar11 = STR____26f8960;
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808cd428;
    if (STR____26f8960 != (Il2CppObject *)0x0) {
      pIVar7 = (((pSVar15->obj).klass)->_1).element_class;
      pIVar8 = STR____26f8960->klass;
      cVar12 = FUN_180110520(pIVar7,pIVar8);
      if (cVar12 == '\0') {
        if (((pIVar8->_2).bitflags2 & 8) == 0) {
LAB_1808cd436:
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((((((pIVar7->_2).flags & 0x20) == 0) &&
             (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2), cVar12 != '\x13')) &&
            (cVar12 != '\x1e')) ||
           (((pvVar9 = (pIVar7->_1).interopData, pvVar9 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar9 + 0x28) == 0)) ||
            (lVar25 = FUN_180137c50(pIVar11), lVar25 == 0)))) {
          pIVar21 = (Il2CppObject *)0x0;
          if (pIVar7 == DAT_1826be1d8) {
            pIVar21 = pIVar11;
          }
          if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1808cd436;
        }
      }
    }
    if ((int)pSVar15->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar15->m_Items[0] = STR____26f8960;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808cd428;
    pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    fVar26 = (__this->fields).estimateWeight;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8[0] = Tools__FloatToN2(fVar26,(MethodInfo *)0x0);
    uVar17 = FUN_18011de60(float_TypeInfo,local_res8);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 == (FrameWork_knapsackManager_o *)0x0))
    goto LAB_1808cd428;
    fVar26 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar5,(MethodInfo *)0x0);
    local_res8[0] = Tools__FloatToN2(fVar26,(MethodInfo *)0x0);
    uVar18 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar22 = STR___0_kg__1_kg_26f8de0;
    if (DAT_1826cd60d == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd60d = '\x01';
    }
    if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(System_ParamsArray_TypeInfo);
    }
    local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
    local_58 = 0;
    local_68 = uVar17;
    local_60 = uVar18;
    pSVar19 = (System_String_o *)System_String__FormatHelper(0,uVar22,&local_68,0);
    if (DAT_1826c7a10 == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if (pSVar16 == (System_String_o *)0x0) {
LAB_1808cd081:
      if ((pSVar19 == (System_String_o *)0x0) || ((pSVar19->fields).m_stringLength == 0)) {
        pSVar19 = string_TypeInfo->static_fields->Empty;
      }
    }
    else {
      iVar1 = (pSVar16->fields).m_stringLength;
      if (iVar1 == 0) goto LAB_1808cd081;
      if ((pSVar19 == (System_String_o *)0x0) ||
         (iVar2 = (pSVar19->fields).m_stringLength, iVar2 == 0)) {
        pSVar19 = pSVar16;
      }
      else {
        pSVar20 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        if (DAT_1826c7aad == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        cVar12 = DAT_1826c7aad;
        iVar2 = (pSVar16->fields).m_stringLength;
        if (pSVar20 == (System_String_o *)0x0) goto LAB_1808cd428;
        if ((pSVar20->fields).m_stringLength < iVar2) {
          uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar20->fields).m_firstChar,&(pSVar16->fields).m_firstChar,iVar2 * 2,0);
        if (cVar12 == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        iVar2 = (pSVar19->fields).m_stringLength;
        if ((pSVar20->fields).m_stringLength - iVar1 < iVar2) {
          uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar20->fields).m_firstChar + iVar1,&(pSVar19->fields).m_firstChar,iVar2 * 2,0
                  );
        pSVar19 = pSVar20;
      }
    }
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808cd428;
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,pSVar19,(pUVar6->klass->vtable)._75_set_text.method);
  }
  pUVar10 = (__this->fields).estimateSlider;
  if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar10,fVar27,0);
    return;
  }
LAB_1808cd428:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel$$HidePanel @ 1808cd4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__HidePanel(ExpressPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  longlong lVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_00;
  int iVar7;
  code *pcVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar10;
  uint uVar11;
  longlong lVar12;
  
  if (DAT_1826c4d02 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d02 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  uVar11 = 0;
  pSVar10 = (__this->fields).itemBgInfos;
  if (pSVar10 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
    lVar12 = 0x20;
    while ((int)uVar11 < (pSVar10->fields)._size) {
      if (pSVar10 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_1808cd7c6;
      if ((uint)(pSVar10->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
      if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x10), lVar2 == 0)) goto LAB_1808cd7c6;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(lVar2,0);
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      pSVar10 = (__this->fields).itemBgInfos;
      if (pSVar10 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_1808cd7c6;
    }
    pUVar3 = (__this->fields).stationScrollContent;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ca918 = pcVar8;
      }
      iVar7 = (*DAT_1826ca918)(pUVar3);
      if (iVar7 < 1) goto LAB_1808cd758;
      pUVar3 = (__this->fields).stationScrollContent;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ca918 = pcVar8;
        }
        iVar7 = (*DAT_1826ca918)(pUVar3);
        goto LAB_1808cd657;
      }
    }
  }
LAB_1808cd7c6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1808cd657:
  iVar7 = iVar7 + -1;
  if (iVar7 < 1) goto LAB_1808cd70a;
  pUVar3 = (__this->fields).stationScrollContent;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1808cd7c6;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar8;
  }
  lVar12 = (*DAT_1826cac48)(pUVar3);
  if (lVar12 == 0) goto LAB_1808cd7c6;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  uVar9 = (*DAT_1826cda70)(lVar12);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__DestroyImmediate(uVar9);
  goto LAB_1808cd657;
LAB_1808cd70a:
  pUVar4 = (__this->fields).estimateSlider;
  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar4,0,0);
    pSVar5 = (__this->fields).stateItemInfoList;
    if (pSVar5 != (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0) {
      iVar7 = (pSVar5->fields)._size;
      if (0 < iVar7) {
        System_Array__Clear((pSVar5->fields)._items,0,iVar7,0);
        (pSVar5->fields)._size = 0;
      }
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this->fields).estimateWeight = 0.0;
LAB_1808cd758:
      ExpressPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar6->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__UnloadPanel(__this_00,0x24,(MethodInfo *)0x0);
        return;
      }
    }
  }
  goto LAB_1808cd7c6;
}


// ==== ExpressPanel$$SetToggleValue @ 1808cd830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__SetToggleValue
               (ExpressPanel_o *__this,BagPanel_ItemBgInfo_o *info,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar2;
  ItemStallConfig_o *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c4d17 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d17 = '\x01';
  }
  pUVar1 = (__this->fields).ChoiceTitle;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((((info != (BagPanel_ItemBgInfo_o *)0x0) &&
       (pFVar2 = (info->fields).info, pFVar2 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0))
      && (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemStallConfig_o *)0x0)) &&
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
        if (((pFVar2 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0) &&
            (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemStallConfig_o *)0x0)) &&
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
                    /* WARNING: Could not recover jumptable at 0x0001808cda22. Too many branches */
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


// ==== ExpressPanel$$ShowPanel @ 1808cda70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__ShowPanel(ExpressPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_knapsackManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar5;
  BagPanel_ItemBgInfo_o *pBVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_UI_Toggle_o *pUVar8;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar9;
  char cVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  LanguageTools_o *__this_01;
  System_String_o *pSVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  UnityEngine_Color_o *pUVar18;
  code *pcVar19;
  float fVar20;
  float fVar21;
  float local_res10 [2];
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
  
  if (DAT_1826c4c96 == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c96 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = (float)((uint)local_res10[0] & 0xffffff00);
    pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0))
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
      pSVar11->m_Items[0] = pIVar12;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pSVar11,(MethodInfo *)0x0);
        ExpressPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).LoadTxt;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR____26f8960 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(STR____26f8960,(((pSVar11->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar11->m_Items[0] = STR____26f8960;
          if (__this_01 != (LanguageTools_o *)0x0) {
            pSVar14 = LanguageTools__GetLanguage(__this_01,pSVar11,(MethodInfo *)0x0);
            uVar15 = System_String__Concat(pSVar14,STR___0_kg__1_kg_26f8de0,0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar1->fields).m_KnapsackManager,
               pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
              local_res10[0] = (pFVar3->fields)._curwight;
              uVar16 = FUN_18011de60(float_TypeInfo,local_res10);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar3 = (pFVar1->fields).m_KnapsackManager,
                 pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
                local_res10[0] =
                     FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
                uVar17 = FUN_18011de60(float_TypeInfo,local_res10);
                local_68.r = 0.0;
                local_68.g = 0.0;
                local_68.b = 0.0;
                local_68.a = 0.0;
                local_58 = 0;
                uStack_50 = 0;
                FUN_181694f60(&local_68,uVar16,uVar17);
                local_48 = local_68.r;
                fStack_44 = local_68.g;
                fStack_40 = local_68.b;
                fStack_3c = local_68.a;
                local_38 = (undefined4)local_58;
                uStack_34 = local_58._4_4_;
                uStack_30 = (undefined4)uStack_50;
                uStack_2c = uStack_50._4_4_;
                uVar15 = System_String__FormatHelper(0,uVar15,&local_48,0);
                if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                            (pUVar2,uVar15,(pUVar2->klass->vtable)._75_set_text.method);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar3 = (pFVar1->fields).m_KnapsackManager,
                     pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
                    fVar21 = (pFVar3->fields)._curwight;
                    fVar20 = FrameWork_knapsackManager__get_CurMaxLoadBeading
                                       (pFVar3,(MethodInfo *)0x0);
                    fVar21 = fVar21 / fVar20;
                    pUVar4 = (__this->fields).LoadImage;
                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar21,0);
                      pUVar4 = (__this->fields).LoadImage;
                      pUVar18 = UnityEngine_Color__HSVToRGB
                                          ((UnityEngine_Color_o *)&local_68,
                                           (DAT_18236670c - fVar21 * DAT_18236670c) / DAT_1823667a8,
                                           DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                        local_68.r = (pUVar18->fields).r;
                        local_68.g = (pUVar18->fields).g;
                        local_68.b = (pUVar18->fields).b;
                        local_68.a = (pUVar18->fields).a;
                        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
                        pSVar5 = (__this->fields).itemBgInfos;
                        if (pSVar5 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
                        {
                          if ((pSVar5->fields)._size == 0) goto LAB_1808cdf5a;
                          pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                          if ((pBVar6 != (BagPanel_ItemBgInfo_o *)0x0) &&
                             (pUVar7 = (pBVar6->fields).item,
                             pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                            if (DAT_1826cc9b8 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                              if (pcVar19 == (code *)0x0) {
                                uVar15 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar15,0);
                              }
                              DAT_1826cc9b8 = pcVar19;
                            }
                            cVar10 = (*DAT_1826cc9b8)(pUVar7);
                            if (cVar10 == '\0') {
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
                              pSVar5 = (__this->fields).itemBgInfos;
                              if (pSVar5 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o
                                             *)0x0) {
                                if ((pSVar5->fields)._size == 0) {
LAB_1808cdf5a:
                    /* WARNING: Subroutine does not return */
                                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                }
                                pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                                if ((pBVar6 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                   (pUVar8 = (pBVar6->fields).to,
                                   pUVar8 != (UnityEngine_UI_Toggle_o *)0x0)) {
                                  UnityEngine_UI_Toggle__Set(pUVar8,1,1,0);
                                  pSVar5 = (__this->fields).itemBgInfos;
                                  if (pSVar5 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o
                                                 *)0x0) {
                                    if ((pSVar5->fields)._size == 0) goto LAB_1808cdf5a;
                                    pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                                    if (((pBVar6 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                        (pUVar8 = (pBVar6->fields).to,
                                        pUVar8 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                                       (pUVar9 = (pUVar8->fields).onValueChanged,
                                       pUVar9 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                      UnityEngine_Events_UnityEvent<bool>__Invoke
                                                (pUVar9,1,
                                                 Method_UnityEngine_Events_UnityEvent<bool>_Invoke__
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel$$UpdateCameraFieldOfView @ 1808cdfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__UpdateCameraFieldOfView
               (ExpressPanel_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c4ce7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce7 = '\x01';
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


// ==== ExpressPanel$$.ctor @ 1808ce0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel___ctor(ExpressPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar1;
  System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4caf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4caf = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BagPanel_ItemBgInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BagPanel_ItemBgInfo>__ctor__);
  (__this->fields).itemBgInfos = pSVar1;
  pSVar2 = (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<ExpressPanel_StateItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<ExpressPanel_StateItemInfo>__ctor__);
  (__this->fields).stateItemInfoList = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ExpressPanel$$<OnInit>b__19_2 @ 1808ce1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel__<OnInit>b__19_2(ExpressPanel_o *__this,MethodInfo *method)

{
  uint16_t *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_knapsackManager_o *pFVar6;
  UnityEngine_GameObject_o *pUVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar11;
  Il2CppClass *pIVar12;
  Il2CppClass *pIVar13;
  void *pvVar14;
  UnityEngine_UI_Image_o *pUVar15;
  bool bVar16;
  char cVar17;
  ItemStallConfig_o *pIVar18;
  code *pcVar19;
  undefined8 uVar20;
  LanguageTools_o *pLVar21;
  System_Object_array *pSVar22;
  longlong lVar23;
  System_String_o *pSVar24;
  NPCFriendShip_o *pNVar25;
  Il2CppObject *pIVar26;
  Il2CppObject *pIVar27;
  System_String_o *pSVar28;
  System_String_o *pSVar29;
  undefined8 uVar30;
  longlong *plVar31;
  UnityEngine_Color_o *pUVar32;
  System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *pSVar33;
  System_Collections_Generic_List_OrderInfo__o *pSVar34;
  uint uVar35;
  longlong lVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  ExpressPanel_o *local_res8;
  uint local_res18 [2];
  undefined8 local_res20;
  UnityEngine_Color_Fields local_78;
  undefined8 local_68;
  System_Object_array *local_60;
  
  local_res8 = __this;
  if (DAT_1826c4cdb == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cdb = '\x01';
  }
  fVar39 = 0.0;
  pSVar33 = (__this->fields).stateItemInfoList;
  if (pSVar33 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0)
  goto LAB_1808cef2c;
  if (0 < (pSVar33->fields)._size) {
    uVar35 = 0;
    lVar36 = 0x20;
    while( true ) {
      if ((pSVar33->fields)._size <= (int)uVar35) goto LAB_1808ce2e6;
      if (pSVar33 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0) break;
      if ((uint)(pSVar33->fields)._size <= uVar35) goto LAB_1808ceff0;
      lVar4 = *(longlong *)((longlong)((pSVar33->fields)._items)->m_Items + lVar36 + -0x20);
      if (lVar4 == 0) break;
      iVar2 = *(int *)(lVar4 + 0x48);
      if ((*(OrderInfo_o **)(lVar4 + 0x20) == (OrderInfo_o *)0x0) ||
         (pIVar18 = OrderInfo__get_config(*(OrderInfo_o **)(lVar4 + 0x20),(MethodInfo *)0x0),
         pIVar18 == (ItemStallConfig_o *)0x0)) break;
      fVar39 = fVar39 + (float)iVar2 * (pIVar18->fields).realWeight;
      uVar35 = uVar35 + 1;
      lVar36 = lVar36 + 8;
      pSVar33 = (__this->fields).stateItemInfoList;
      if (pSVar33 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0) break;
    }
    goto LAB_1808cef2c;
  }
LAB_1808ce2e6:
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar6 = (pFVar5->fields).m_KnapsackManager, pFVar6 == (FrameWork_knapsackManager_o *)0x0))
  goto LAB_1808cef2c;
  fVar38 = (pFVar6->fields)._curwight;
  fVar37 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar6,(MethodInfo *)0x0);
  pUVar7 = (__this->fields).WarningObj;
  if (fVar37 < fVar38 + fVar39) {
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar19 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar19;
      }
      (*DAT_1826ccce0)(pUVar7,1);
      return;
    }
    goto LAB_1808cef2c;
  }
  if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808cef2c;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar19 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cc9b8 = pcVar19;
  }
  cVar17 = (*DAT_1826cc9b8)(pUVar7);
  if (cVar17 != '\0') {
    pUVar7 = (__this->fields).WarningObj;
    if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808cef2c;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar19 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar19;
    }
    (*DAT_1826ccce0)(pUVar7);
  }
  pSVar33 = (__this->fields).stateItemInfoList;
  if (pSVar33 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0)
  goto LAB_1808cef2c;
  iVar2 = (pSVar33->fields)._size;
  if (0 < iVar2) {
    local_res18[0] = local_res18[0] & 0xffffff00;
    uVar35 = iVar2 - 1;
    if (-1 < (int)uVar35) {
      lVar36 = (longlong)(int)uVar35 * 8 + 0x20;
      do {
        pSVar33 = (__this->fields).stateItemInfoList;
        if (pSVar33 == (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0)
        goto LAB_1808cef2c;
        if ((uint)(pSVar33->fields)._size <= uVar35) goto LAB_1808ceff0;
        lVar4 = *(longlong *)((longlong)((pSVar33->fields)._items)->m_Items + lVar36 + -0x20);
        if (lVar4 == 0) goto LAB_1808cef2c;
        iVar2 = *(int *)(lVar4 + 0x48);
        if (0 < iVar2) {
          local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
          if ((*(OrderInfo_o **)(lVar4 + 0x20) == (OrderInfo_o *)0x0) ||
             (pIVar18 = OrderInfo__get_config(*(OrderInfo_o **)(lVar4 + 0x20),(MethodInfo *)0x0),
             pIVar18 == (ItemStallConfig_o *)0x0)) goto LAB_1808cef2c;
          fVar39 = (pIVar18->fields).realWeight;
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_1808cef2c;
          pFVar6 = (pFVar5->fields).m_KnapsackManager;
          if ((*(OrderInfo_o **)(lVar4 + 0x20) == (OrderInfo_o *)0x0) ||
             (pIVar18 = OrderInfo__get_config(*(OrderInfo_o **)(lVar4 + 0x20),(MethodInfo *)0x0),
             pFVar6 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_1808cef2c;
          FrameWork_knapsackManager__AddItem
                    (pFVar6,pIVar18,(float)*(int *)(lVar4 + 0x48),(float)iVar2 * fVar39,
                     (MethodInfo *)0x0);
          lVar23 = *(longlong *)(lVar4 + 0x20);
          if (lVar23 == 0) goto LAB_1808cef2c;
          *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) - *(int *)(lVar4 + 0x48);
          *(undefined4 *)(lVar4 + 0x48) = 0;
          lVar23 = *(longlong *)(lVar4 + 0x28);
          uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar20 = System_Number__FormatInt32(0,0,uVar20,0);
          if (lVar23 == 0) goto LAB_1808cef2c;
          UnityEngine_UI_InputField__SetText(lVar23,uVar20,1,0);
          plVar31 = *(longlong **)(lVar4 + 0x18);
          if (*(longlong *)(lVar4 + 0x20) == 0) goto LAB_1808cef2c;
          local_res20 = CONCAT44(local_res20._4_4_,
                                 *(undefined4 *)(*(longlong *)(lVar4 + 0x20) + 0x28));
          local_res20 = FUN_18011de60(int_TypeInfo,&local_res20);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
          if (((*(OrderInfo_o **)(lVar4 + 0x20) == (OrderInfo_o *)0x0) ||
              (pIVar18 = OrderInfo__get_config(*(OrderInfo_o **)(lVar4 + 0x20),(MethodInfo *)0x0),
              pIVar18 == (ItemStallConfig_o *)0x0)) ||
             (pSVar24 = (pIVar18->fields).itemUnit, pSVar22 == (System_Object_array *)0x0))
          goto LAB_1808cef2c;
          if ((pSVar24 != (System_String_o *)0x0) &&
             (lVar23 = FUN_18011e180(pSVar24,(((pSVar22->obj).klass)->_1).element_class),
             lVar23 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar22->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar22->m_Items[0] = (Il2CppObject *)pSVar24;
          if (pLVar21 == (LanguageTools_o *)0x0) goto LAB_1808cef2c;
          pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
          System_String__Concat(local_res20,pSVar24,0);
          if (plVar31 == (longlong *)0x0) goto LAB_1808cef2c;
          (**(code **)(*plVar31 + 0x5e0))(plVar31);
          __this = local_res8;
          if (*(longlong *)(lVar4 + 0x20) == 0) goto LAB_1808cef2c;
          if (*(int *)(*(longlong *)(lVar4 + 0x20) + 0x28) < 1) {
            if ((local_res8->fields).stateItemInfoList ==
                (System_Collections_Generic_List_ExpressPanel_StateItemInfo__o *)0x0)
            goto LAB_1808cef2c;
            System_Collections_Generic_List<SerieData>__RemoveAt();
            if (*(longlong *)(lVar4 + 0x20) == 0) goto LAB_1808cef2c;
            *(undefined4 *)(*(longlong *)(lVar4 + 0x20) + 0x28) = 0;
          }
        }
        lVar36 = lVar36 + -8;
        uVar35 = uVar35 - 1;
      } while (-1 < (int)uVar35);
      if ((char)local_res18[0] != '\0') {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar8 = (pFVar5->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0
               || (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0))))
        goto LAB_1808cef2c;
        if (((pPVar10->fields).isAddTihuonpcShip == false) &&
           ((pNVar25 = PlayerDataSystem__GetNPCShipInfo(pPVar9,0x7a44,(MethodInfo *)0x0),
            pNVar25 == (NPCFriendShip_o *)0x0 || ((pNVar25->fields).friendship < 0x3c)))) {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
             (((pFVar8 = (pFVar5->fields).m_PlayerManager,
               pFVar8 == (FrameWork_PlayerManager_o *)0x0 ||
               (pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0))
              || (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0))))
          goto LAB_1808cef2c;
          (pPVar10->fields).isAddTihuonpcShip = true;
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_1808cef2c;
          __this_00 = (pFVar5->fields).m_MessageManager;
          pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          local_res18[0] = 9;
          pIVar26 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar22 == (System_Object_array *)0x0) goto LAB_1808cef2c;
          if ((pIVar26 != (Il2CppObject *)0x0) &&
             (lVar36 = FUN_18011e180(pIVar26,(((pSVar22->obj).klass)->_1).element_class),
             lVar36 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar22->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar22->m_Items[0] = pIVar26;
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar26 = (Il2CppObject *)System_Number__FormatSingle();
          if ((pIVar26 != (Il2CppObject *)0x0) &&
             (lVar36 = FUN_18011e180(pIVar26,(((pSVar22->obj).klass)->_1).element_class),
             lVar36 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((uint)pSVar22->max_length < 2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar22->m_Items[1] = pIVar26;
          local_res18[0] = 0x7a44;
          pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar26 != (Il2CppObject *)0x0) &&
             (lVar36 = FUN_18011e180(pIVar26,(((pSVar22->obj).klass)->_1).element_class),
             lVar36 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((uint)pSVar22->max_length < 3) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar22->m_Items[2] = pIVar26;
          if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808cef2c;
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar22,(MethodInfo *)0x0);
        }
      }
    }
    ExpressPanel__UpdateBagItem(__this,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar5->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0 ||
        (pSVar34 = (pPVar10->fields).ExpressStationData,
        pSVar34 == (System_Collections_Generic_List_OrderInfo__o *)0x0)))) goto LAB_1808cef2c;
    iVar2 = (pSVar34->fields)._size;
    bVar16 = false;
    if ((0 < iVar2) && (uVar35 = iVar2 - 1, -1 < (int)uVar35)) {
      lVar36 = (longlong)(int)uVar35 * 8 + 0x20;
      do {
        if (pSVar34 == (System_Collections_Generic_List_OrderInfo__o *)0x0) goto LAB_1808cef2c;
        if ((uint)(pSVar34->fields)._size <= uVar35) {
LAB_1808ceff0:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((pSVar34->fields)._items)->m_Items + lVar36 + -0x20);
        if (lVar4 == 0) goto LAB_1808cef2c;
        if (*(int *)(lVar4 + 0x28) == 0) {
          bVar16 = true;
          System_Collections_Generic_List<SerieData>__RemoveAt();
          pSVar34 = (pPVar10->fields).ExpressStationData;
        }
        lVar36 = lVar36 + -8;
        uVar35 = uVar35 - 1;
      } while (-1 < (int)uVar35);
      if (bVar16) {
        ExpressPanel__UpdateStationData(__this,(MethodInfo *)0x0);
      }
    }
  }
  pUVar11 = (__this->fields).LoadTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar26 = STR____26f8960;
  if (pSVar22 == (System_Object_array *)0x0) goto LAB_1808cef2c;
  if (STR____26f8960 != (Il2CppObject *)0x0) {
    pIVar12 = (((pSVar22->obj).klass)->_1).element_class;
    pIVar13 = STR____26f8960->klass;
    cVar17 = FUN_180110520(pIVar12,pIVar13);
    if (cVar17 == '\0') {
      if (((pIVar13->_2).bitflags2 & 8) == 0) {
LAB_1808cefe0:
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((((((pIVar12->_2).flags & 0x20) == 0) &&
           (cVar17 = *(char *)((longlong)&(pIVar12->_1).byval_arg.bits + 2), cVar17 != '\x13')) &&
          (cVar17 != '\x1e')) ||
         (((pvVar14 = (pIVar12->_1).interopData, pvVar14 == (void *)0x0 ||
           (*(longlong *)((longlong)pvVar14 + 0x28) == 0)) ||
          (lVar36 = FUN_180137c50(pIVar26), lVar36 == 0)))) {
        pIVar27 = (Il2CppObject *)0x0;
        if (pIVar12 == DAT_1826be1d8) {
          pIVar27 = pIVar26;
        }
        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_1808cefe0;
      }
    }
  }
  if ((int)pSVar22->max_length == 0) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pSVar22->m_Items[0] = STR____26f8960;
  if (pLVar21 == (LanguageTools_o *)0x0) goto LAB_1808cef2c;
  pSVar28 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  pSVar24 = STR___0_kg__1_kg_26f8de0;
  if (DAT_1826c7a10 == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar28 == (System_String_o *)0x0) {
LAB_1808cebbd:
    if ((pSVar24 == (System_String_o *)0x0) || ((pSVar24->fields).m_stringLength == 0)) {
      pSVar24 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar2 = (pSVar28->fields).m_stringLength;
    if (iVar2 == 0) goto LAB_1808cebbd;
    if ((pSVar24 == (System_String_o *)0x0) ||
       (iVar3 = (pSVar24->fields).m_stringLength, iVar3 == 0)) {
      pSVar24 = pSVar28;
    }
    else {
      pSVar29 = (System_String_o *)FUN_180125890(iVar2 + iVar3);
      if (DAT_1826c7aad == '\0') {
        local_78.r = 0.0;
        local_78.g = 0.0;
        local_78.b = 0.0;
        local_78.a = 0.0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar17 = DAT_1826c7aad;
      iVar3 = (pSVar28->fields).m_stringLength;
      if (pSVar29 == (System_String_o *)0x0) goto LAB_1808cef2c;
      if ((pSVar29->fields).m_stringLength < iVar3) {
        uVar20 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar20,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,Method_System_String_FillStringChecked__);
      }
      puVar1 = &(pSVar29->fields).m_firstChar;
      System_Buffer__Memcpy(puVar1,&(pSVar28->fields).m_firstChar,iVar3 * 2,0);
      if (cVar17 == '\0') {
        local_78.r = 0.0;
        local_78.g = 0.0;
        local_78.b = 0.0;
        local_78.a = 0.0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar3 = (pSVar24->fields).m_stringLength;
      if ((pSVar29->fields).m_stringLength - iVar2 < iVar3) {
        uVar20 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar20,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy(puVar1 + iVar2,&(pSVar24->fields).m_firstChar,iVar3 * 2,0);
      pSVar24 = pSVar29;
      __this = local_res8;
    }
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar6 = (pFVar5->fields).m_KnapsackManager, pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
    local_res8 = (ExpressPanel_o *)CONCAT44(local_res8._4_4_,(pFVar6->fields)._curwight);
    uVar20 = FUN_18011de60(float_TypeInfo,&local_res8);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar6 = (pFVar5->fields).m_KnapsackManager, pFVar6 != (FrameWork_knapsackManager_o *)0x0))
    {
      fVar39 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar6,(MethodInfo *)0x0);
      local_res8 = (ExpressPanel_o *)CONCAT44(local_res8._4_4_,fVar39);
      uVar30 = FUN_18011de60(float_TypeInfo,&local_res8);
      if (DAT_1826cd60d == '\0') {
        local_78.r = 0.0;
        local_78.g = 0.0;
        local_78.b = 0.0;
        local_78.a = 0.0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cd60d = '\x01';
      }
      if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(System_ParamsArray_TypeInfo);
      }
      pSVar22 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
      if (DAT_1826c7ae1 == '\0') {
        local_78.r = 0.0;
        local_78.g = 0.0;
        local_78.b = 0.0;
        local_78.a = 0.0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7ae1 = '\x01';
      }
      if (pSVar24 == (System_String_o *)0x0) {
        uVar20 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
        System_ArgumentNullException___ctor(uVar20,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,Method_System_String_FormatHelper__);
      }
      if ((pSVar22 != (System_Object_array *)0x0) &&
         (lVar36 = System_Text_StringBuilderCache__Acquire
                             ((pSVar24->fields).m_stringLength + (int)pSVar22->max_length * 8,0),
         lVar36 != 0)) {
        local_68 = 0;
        local_78._0_8_ = uVar20;
        local_78._8_8_ = uVar30;
        local_60 = pSVar22;
        plVar31 = (longlong *)
                  System_Text_StringBuilder__AppendFormatHelper(lVar36,0,pSVar24,&local_78,0);
        if (plVar31 != (longlong *)0x0) {
          uVar20 = (**(code **)(*plVar31 + 0x160))(plVar31,*(undefined8 *)(*plVar31 + 0x168));
          System_Text_StringBuilderCache__Release(plVar31,0);
          if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                      (pUVar11,uVar20,(pUVar11->klass->vtable)._75_set_text.method);
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar6 = (pFVar5->fields).m_KnapsackManager,
               pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
              fVar39 = (pFVar6->fields)._curwight;
              fVar38 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar6,(MethodInfo *)0x0);
              fVar39 = fVar39 / fVar38;
              lVar36 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).LoadImage,fVar39);
              if ((lVar36 != 0) &&
                 ((*(char *)(lVar36 + 0xe8) != '\0' && (*(char *)(lVar36 + 0x100) == '\0')))) {
                *(undefined1 *)(lVar36 + 0x9c) = 1;
              }
              pUVar15 = (__this->fields).LoadImage;
              pUVar32 = UnityEngine_Color__HSVToRGB
                                  ((UnityEngine_Color_o *)&local_78,
                                   (DAT_18236670c - fVar39 * DAT_18236670c) / DAT_1823667a8,
                                   DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
              if (pUVar15 != (UnityEngine_UI_Image_o *)0x0) {
                local_78.r = (pUVar32->fields).r;
                local_78.g = (pUVar32->fields).g;
                local_78.b = (pUVar32->fields).b;
                local_78.a = (pUVar32->fields).a;
                (*(pUVar15->klass->vtable)._23_set_color.methodPtr)
                          (pUVar15,&local_78,(pUVar15->klass->vtable)._23_set_color.method);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1808cef2c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel.<>c$$.cctor @ 1808cf090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c___cctor(MethodInfo *method)

{
  ExpressPanel___c_o *pEVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cb4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb4 = '\x01';
  }
  pEVar1 = (ExpressPanel___c_o *)FUN_18011e230(ExpressPanel_<>c_TypeInfo);
  ExpressPanel_<>c_TypeInfo->static_fields->__9 = pEVar1;
  return;
}


// ==== ExpressPanel.<>c$$<OnInit>b__19_0 @ 1808cf110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__<OnInit>b__19_0(ExpressPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4cd1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x24,(MethodInfo *)0x0);
  return;
}


// ==== ExpressPanel.<>c$$<OnInit>b__19_1 @ 1808cf1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__<OnInit>b__19_1(ExpressPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4cbf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cbf = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x24,(MethodInfo *)0x0);
  return;
}


// ==== ExpressPanel.<>c__DisplayClass16_0$$<UpdateBagItem>b__0 @ 1808cf250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__DisplayClass16_0__<UpdateBagItem>b__0
               (ExpressPanel___c__DisplayClass16_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  ExpressPanel_o *pEVar2;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar3;
  BagPanel_ItemBgInfo_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cfc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cfc = '\x01';
  }
  pEVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pEVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pEVar2 = (__this->fields).__4__this;
  if (pEVar2 != (ExpressPanel_o *)0x0) {
    pSVar3 = (pEVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BagPanel_ItemBgInfo_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel.<>c__DisplayClass18_0$$<UpdateStationData>b__0 @ 1808cf350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__DisplayClass18_0__<UpdateStationData>b__0
               (ExpressPanel___c__DisplayClass18_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d15 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d15 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_Image_2705780,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel.<>c__DisplayClass18_0$$<UpdateStationData>b__1 @ 1808cf4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__DisplayClass18_0__<UpdateStationData>b__1
               (ExpressPanel___c__DisplayClass18_0_o *__this,System_String_o *str,MethodInfo *method
               )

{
  int iVar1;
  ExpressPanel_StateItemInfo_o *pEVar2;
  OrderInfo_o *pOVar3;
  UnityEngine_UI_InputField_o *pUVar4;
  ExpressPanel_o *__this_00;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  int local_res10 [2];
  
  local_res10[0] = 0;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar6 = System_Number__TryParseInt32(str,7,uVar5,local_res10,0);
  if (cVar6 == '\0') {
    return;
  }
  if (local_res10[0] < 0) {
    iVar7 = 0;
  }
  else {
    pEVar2 = (__this->fields).iteminfo;
    if ((pEVar2 == (ExpressPanel_StateItemInfo_o *)0x0) ||
       (pOVar3 = (pEVar2->fields).info, pOVar3 == (OrderInfo_o *)0x0)) goto LAB_1808cf56a;
    iVar1 = (pOVar3->fields).totalnum;
    iVar7 = local_res10[0];
    if (iVar1 < local_res10[0]) {
      iVar7 = iVar1;
    }
  }
  pEVar2 = (__this->fields).iteminfo;
  if (pEVar2 != (ExpressPanel_StateItemInfo_o *)0x0) {
    (pEVar2->fields).curNum = iVar7;
    pEVar2 = (__this->fields).iteminfo;
    if (pEVar2 != (ExpressPanel_StateItemInfo_o *)0x0) {
      pUVar4 = (pEVar2->fields).field;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(iVar7,0,uVar5,0);
      if (pUVar4 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar4,uVar5,1,0);
        __this_00 = (__this->fields).__4__this;
        if (__this_00 != (ExpressPanel_o *)0x0) {
          ExpressPanel__EstimatedWeight(__this_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1808cf56a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel.<>c__DisplayClass18_0$$<UpdateStationData>b__2 @ 1808cf570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__DisplayClass18_0__<UpdateStationData>b__2
               (ExpressPanel___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  ExpressPanel_StateItemInfo_o *pEVar2;
  OrderInfo_o *pOVar3;
  UnityEngine_UI_InputField_o *pUVar4;
  ExpressPanel_o *__this_00;
  undefined8 uVar5;
  
  pEVar2 = (__this->fields).iteminfo;
  if ((pEVar2 != (ExpressPanel_StateItemInfo_o *)0x0) &&
     (pOVar3 = (pEVar2->fields).info, pOVar3 != (OrderInfo_o *)0x0)) {
    (pEVar2->fields).curNum = (pOVar3->fields).totalnum;
    pEVar2 = (__this->fields).iteminfo;
    if (pEVar2 != (ExpressPanel_StateItemInfo_o *)0x0) {
      pUVar4 = (pEVar2->fields).field;
      iVar1 = (pEVar2->fields).curNum;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(iVar1,0,uVar5,0);
      if (pUVar4 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar4,uVar5,0,0);
        __this_00 = (__this->fields).__4__this;
        if (__this_00 != (ExpressPanel_o *)0x0) {
          ExpressPanel__EstimatedWeight(__this_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel.<>c__DisplayClass18_0$$<UpdateStationData>b__3 @ 1808cf600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__DisplayClass18_0__<UpdateStationData>b__3
               (ExpressPanel___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  ExpressPanel_StateItemInfo_o *pEVar3;
  UnityEngine_UI_InputField_o *pUVar4;
  ExpressPanel_o *__this_00;
  undefined8 uVar5;
  
  pEVar3 = (__this->fields).iteminfo;
  if (pEVar3 != (ExpressPanel_StateItemInfo_o *)0x0) {
    piVar1 = &(pEVar3->fields).curNum;
    *piVar1 = *piVar1 + -1;
    pEVar3 = (__this->fields).iteminfo;
    if (pEVar3 != (ExpressPanel_StateItemInfo_o *)0x0) {
      if ((pEVar3->fields).curNum < 0) {
        (pEVar3->fields).curNum = 0;
      }
      pEVar3 = (__this->fields).iteminfo;
      if (pEVar3 != (ExpressPanel_StateItemInfo_o *)0x0) {
        pUVar4 = (pEVar3->fields).field;
        iVar2 = (pEVar3->fields).curNum;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatInt32(iVar2,0,uVar5,0);
        if (pUVar4 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar4,uVar5,0,0);
          __this_00 = (__this->fields).__4__this;
          if (__this_00 != (ExpressPanel_o *)0x0) {
            ExpressPanel__EstimatedWeight(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel.<>c__DisplayClass18_0$$<UpdateStationData>b__4 @ 1808cf6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__DisplayClass18_0__<UpdateStationData>b__4
               (ExpressPanel___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t iVar3;
  ExpressPanel_StateItemInfo_o *pEVar4;
  OrderInfo_o *pOVar5;
  UnityEngine_UI_InputField_o *pUVar6;
  ExpressPanel_o *__this_00;
  undefined8 uVar7;
  
  pEVar4 = (__this->fields).iteminfo;
  if (pEVar4 != (ExpressPanel_StateItemInfo_o *)0x0) {
    piVar1 = &(pEVar4->fields).curNum;
    *piVar1 = *piVar1 + 1;
    pEVar4 = (__this->fields).iteminfo;
    if ((pEVar4 != (ExpressPanel_StateItemInfo_o *)0x0) &&
       (pOVar5 = (pEVar4->fields).info, pOVar5 != (OrderInfo_o *)0x0)) {
      iVar2 = (pOVar5->fields).totalnum;
      if (iVar2 < (pEVar4->fields).curNum) {
        (pEVar4->fields).curNum = iVar2;
      }
      pEVar4 = (__this->fields).iteminfo;
      if (pEVar4 != (ExpressPanel_StateItemInfo_o *)0x0) {
        pUVar6 = (pEVar4->fields).field;
        iVar3 = (pEVar4->fields).curNum;
        uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar7 = System_Number__FormatInt32(iVar3,0,uVar7,0);
        if (pUVar6 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar6,uVar7,0,0);
          __this_00 = (__this->fields).__4__this;
          if (__this_00 != (ExpressPanel_o *)0x0) {
            ExpressPanel__EstimatedWeight(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ExpressPanel.<>c__DisplayClass19_0$$<OnInit>b__3 @ 1808cf740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressPanel_<>c__DisplayClass19_0__<OnInit>b__3
               (ExpressPanel___c__DisplayClass19_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ExpressPanel_o *__this_01;
  
  if (DAT_1826c4cdd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cdd = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (ExpressPanel_o *)0x0) {
      ExpressPanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


