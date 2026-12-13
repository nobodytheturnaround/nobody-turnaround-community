// ==== BuyHousePanel$$OnInit @ 180ad02d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel__OnInit(BuyHousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd890 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59dd = '\x01';
  }
  lVar6 = FUN_18011e230(BuyHousePanel_<>c__DisplayClass17_0_TypeInfo);
  if (lVar6 != 0) {
    *(BuyHousePanel_o **)(lVar6 + 0x10) = __this;
    FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      *(HomeSystem_o **)(lVar6 + 0x18) = (pFVar2->fields).GetHomeSystem;
      pUVar3 = (__this->fields).exitBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_BuyHousePanel_OnEsc__;
        *(undefined8 *)(lVar7 + 0x10) = *Method_BuyHousePanel_OnEsc__;
        *(undefined8 **)(lVar7 + 0x28) = puVar5;
        *(BuyHousePanel_o **)(lVar7 + 0x20) = __this;
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
          pUVar3 = (__this->fields).loanBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar4 = (pUVar3->fields).m_OnClick;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_BuyHousePanel_<>c__DisplayClass17_0_<OnInit>b__0__;
            *(undefined8 *)(lVar7 + 0x10) =
                 *Method_BuyHousePanel_<>c__DisplayClass17_0_<OnInit>b__0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar5;
            *(longlong *)(lVar7 + 0x20) = lVar6;
            if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
              pUVar3 = (__this->fields).buyBtn;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar4 = (pUVar3->fields).m_OnClick;
                lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_BuyHousePanel_<>c__DisplayClass17_0_<OnInit>b__1__;
                *(undefined8 *)(lVar7 + 0x10) =
                     *Method_BuyHousePanel_<>c__DisplayClass17_0_<OnInit>b__1__;
                *(undefined8 **)(lVar7 + 0x28) = puVar5;
                *(longlong *)(lVar7 + 0x20) = lVar6;
                if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
                  return;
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


// ==== BuyHousePanel$$HidePanel @ 180ad0490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel__HidePanel(BuyHousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c5a3a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd880 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a3a = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xc2,(MethodInfo *)0x0);
  return;
}


// ==== BuyHousePanel$$ShowPanel @ 180ad0540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel__ShowPanel(BuyHousePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__NightLabelConfig__o *pSVar8;
  System_Collections_Generic_Dictionary_int__HouseConfig__o *pSVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  Il2CppObject *pIVar12;
  System_Collections_Generic_List_Transform__o *pSVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  code *pcVar19;
  longlong *plVar20;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar21;
  NightLabelConfig_o *cfg;
  System_Int32_array *pSVar22;
  uint uVar23;
  undefined4 local_res8 [2];
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar23 = 0;
  if (DAT_1826c5a36 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd898 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd89c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a36 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).moneyText;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
    fVar1 = (pPVar6->fields)._money;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar15 = System_Number__FormatSingle(fVar1,0,uVar15,0);
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,uVar15,(pUVar3->klass->vtable)._75_set_text.method);
      pSVar22 = (__this->fields)._houseIds;
      if (pSVar22 != (System_Int32_array *)0x0) {
        while ((int)uVar23 < (int)pSVar22->max_length) {
          lVar16 = FUN_18011e230(BuyHousePanel_<>c__DisplayClass20_0_TypeInfo);
          if (lVar16 == 0) goto LAB_180ad0b3d;
          *(BuyHousePanel_o **)(lVar16 + 0x20) = __this;
          pSVar22 = (__this->fields)._houseIds;
          if (pSVar22 == (System_Int32_array *)0x0) goto LAB_180ad0b3d;
          if ((uint)pSVar22->max_length <= uVar23) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          iVar2 = pSVar22->m_Items[(int)uVar23];
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0))
             || (pSVar8 = (pFVar7->fields).nightLabelConfigDic,
                pSVar8 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0))
          goto LAB_180ad0b3d;
          uVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar8,iVar2,
                              Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                             );
          *(undefined8 *)(lVar16 + 0x18) = uVar15;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0))
             || (pSVar9 = (pFVar7->fields).HouseConfigDic,
                pSVar9 == (System_Collections_Generic_Dictionary_int__HouseConfig__o *)0x0))
          goto LAB_180ad0b3d;
          lVar17 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar9,iVar2,
                              Method_System_Collections_Generic_Dictionary<int,_HouseConfig>_get_Item__
                             );
          pUVar10 = (__this->fields).preItem;
          pUVar11 = (__this->fields).content;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar18 = UnityEngine_Object__Instantiate<object>
                             (pUVar10,pUVar11,Method_UnityEngine_Object_Instantiate<Transform>__);
          *(longlong *)(lVar16 + 0x10) = lVar18;
          if ((lVar18 == 0) ||
             (lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar18,0), lVar18 == 0)) goto LAB_180ad0b3d;
          UnityEngine_GameObject__SetActive(lVar18,1,0);
          lVar18 = *(longlong *)(lVar16 + 0x10);
          uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar15 = System_Number__FormatInt32(iVar2,0,uVar15,0);
          if (lVar18 == 0) goto LAB_180ad0b3d;
          UnityEngine_Object__set_name(lVar18,uVar15);
          lVar18 = *(longlong *)(lVar16 + 0x10);
          pUVar10 = (__this->fields).preItem;
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180ad0b3d;
          local_68 = 0;
          local_60 = 0;
          if (DAT_1826cb208 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar19 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cb208 = pcVar19;
          }
          (*DAT_1826cb208)(pUVar10,&local_68);
          if (lVar18 == 0) goto LAB_180ad0b3d;
          local_58 = local_68;
          local_50 = CONCAT44(local_50._4_4_,local_60);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar19 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cae70 = pcVar19;
          }
          (*DAT_1826cae70)(lVar18,&local_58);
          if ((*(longlong *)(lVar16 + 0x10) == 0) ||
             (lVar18 = UnityEngine_Transform__Find
                                 (*(longlong *)(lVar16 + 0x10),STR_NameText_2726b20), lVar18 == 0))
          goto LAB_180ad0b3d;
          plVar20 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((*(longlong *)(lVar16 + 0x18) == 0) ||
             (pIVar12 = *(Il2CppObject **)(*(longlong *)(lVar16 + 0x18) + 0x18),
             pars == (System_Object_array *)0x0)) goto LAB_180ad0b3d;
          if ((pIVar12 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(pIVar12,(((pars->obj).klass)->_1).element_class), lVar18 == 0))
          {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pars->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pars->m_Items[0] = pIVar12;
          if ((__this_00 == (LanguageTools_o *)0x0) ||
             (pSVar21 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar20 == (longlong *)0x0)) goto LAB_180ad0b3d;
          (**(code **)(*plVar20 + 0x5e0))(plVar20,pSVar21,*(undefined8 *)(*plVar20 + 0x5e8));
          if ((*(longlong *)(lVar16 + 0x10) == 0) ||
             ((lVar18 = UnityEngine_Transform__Find
                                  (*(longlong *)(lVar16 + 0x10),STR_Money_2726918,0), lVar18 == 0 ||
              (plVar20 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar18,Method_UnityEngine_Component_GetComponent<Text>__),
              lVar17 == 0)))) goto LAB_180ad0b3d;
          local_res8[0] = *(undefined4 *)(lVar17 + 0x14);
          uVar15 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar15 = System_String__Concat(STR___27360b0,uVar15,0);
          if (plVar20 == (longlong *)0x0) goto LAB_180ad0b3d;
          (**(code **)(*plVar20 + 0x5e0))(plVar20,uVar15,*(undefined8 *)(*plVar20 + 0x5e8));
          pSVar13 = (__this->fields)._itemList;
          if (pSVar13 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_180ad0b3d;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar13,*(undefined8 *)(lVar16 + 0x10),
                     Method_System_Collections_Generic_List<Transform>_Add__);
          if ((*(longlong *)(lVar16 + 0x10) == 0) ||
             (lVar17 = UnityEngine_Component__GetComponent<Renderer>
                                 (*(longlong *)(lVar16 + 0x10),
                                  Method_UnityEngine_Component_GetComponent<Button>__), lVar17 == 0)
             ) goto LAB_180ad0b3d;
          lVar17 = *(longlong *)(lVar17 + 0xf8);
          lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar14 = Method_BuyHousePanel_<>c__DisplayClass20_0_<ShowPanel>b__0__;
          *(undefined8 *)(lVar18 + 0x10) =
               *Method_BuyHousePanel_<>c__DisplayClass20_0_<ShowPanel>b__0__;
          *(undefined8 **)(lVar18 + 0x28) = puVar14;
          *(longlong *)(lVar18 + 0x20) = lVar16;
          if (lVar17 == 0) goto LAB_180ad0b3d;
          UnityEngine_Events_UnityEvent__AddListener(lVar17,lVar18,0);
          uVar23 = uVar23 + 1;
          pSVar22 = (__this->fields)._houseIds;
          if (pSVar22 == (System_Int32_array *)0x0) goto LAB_180ad0b3d;
        }
        pSVar13 = (__this->fields)._itemList;
        if (pSVar13 != (System_Collections_Generic_List_Transform__o *)0x0) {
          if ((pSVar13->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pUVar10 = ((pSVar13->fields)._items)->m_Items[0];
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0))
             && (pSVar8 = (pFVar7->fields).nightLabelConfigDic, pSVar22 != (System_Int32_array *)0x0
                )) {
            if ((int)pSVar22->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if (pSVar8 != (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0) {
              cfg = (NightLabelConfig_o *)
                    System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar8,pSVar22->m_Items[0],
                               Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                              );
              BuyHousePanel__ClickItem(__this,pUVar10,cfg,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180ad0b3d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyHousePanel$$ClickItem @ 180ad0bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel__ClickItem
               (BuyHousePanel_o *__this,UnityEngine_Transform_o *clickItem,NightLabelConfig_o *cfg,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *__this_00;
  UnityEngine_UI_Button_o *pUVar5;
  System_Collections_Generic_List_Transform__o *pSVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__HouseConfig__o *pSVar8;
  UnityEngine_UI_Text_o *pUVar9;
  UnityEngine_UI_Image_o *pUVar10;
  System_Collections_Generic_List_Sprite__o *pSVar11;
  NightLabelConfig_o *pNVar12;
  bool bVar13;
  char cVar14;
  code *pcVar15;
  longlong lVar16;
  HouseConfig_o *pHVar17;
  System_String_o *pSVar18;
  System_String_o *pSVar19;
  System_String_o *pSVar20;
  LanguageTools_o *pLVar21;
  System_Object_array *pSVar22;
  undefined8 uVar23;
  uint uVar24;
  BuyHousePanel_o *local_res8;
  UnityEngine_Transform_o *local_res10;
  NightLabelConfig_o *local_res18;
  System_Collections_Generic_List_Transform__o *local_50;
  longlong lStack_48;
  longlong local_40;
  
  uVar24 = 0;
  local_res8 = __this;
  local_res10 = clickItem;
  local_res18 = cfg;
  if (DAT_1826c5a4c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd878 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a4c = '\x01';
  }
  (__this->fields)._curNightCfg = cfg;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar4->fields).GetHomeSystem, __this_00 != (HomeSystem_o *)0x0)) {
    bVar13 = HomeSystem__isOwneHouse(__this_00,(NightLabel_o *)0x0,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).loanBtn;
    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar15 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cda70 = pcVar15;
      }
      lVar16 = (*DAT_1826cda70)(pUVar5);
      if (lVar16 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar15 == (code *)0x0) {
            uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar23,0);
          }
          DAT_1826ccce0 = pcVar15;
        }
        (*DAT_1826ccce0)(lVar16,!bVar13);
        pUVar5 = (__this->fields).buyBtn;
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar15 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826cda70 = pcVar15;
          }
          lVar16 = (*DAT_1826cda70)(pUVar5);
          if (lVar16 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar15 == (code *)0x0) {
                uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar23,0);
              }
              DAT_1826ccce0 = pcVar15;
            }
            (*DAT_1826ccce0)(lVar16,!bVar13);
            pSVar6 = (__this->fields)._itemList;
            if (pSVar6 != (System_Collections_Generic_List_Transform__o *)0x0) {
              lStack_48 = (ulonglong)(uint)(pSVar6->fields)._version << 0x20;
              local_40 = 0;
              local_50 = pSVar6;
              while (cVar14 = FUN_180c27ae0(&local_50,
                                            Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                           ), cVar14 != '\0') {
                if (local_40 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                   (local_40,Method_UnityEngine_Component_GetComponent<Image>__);
                if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                UnityEngine_UI_Image__set_sprite(lVar16,(__this->fields).spNomal,0);
              }
              if ((clickItem != (UnityEngine_Transform_o *)0x0) &&
                 (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                     (clickItem,Method_UnityEngine_Component_GetComponent<Image>__),
                 lVar16 != 0)) {
                UnityEngine_UI_Image__set_sprite(lVar16,(__this->fields).spSelect,0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                    ((pFVar7 = (pFVar3->fields).m_DataManager,
                     pFVar7 != (FrameWork_DataManager_o *)0x0 &&
                     (pSVar8 = (pFVar7->fields).HouseConfigDic, cfg != (NightLabelConfig_o *)0x0))))
                   && (pSVar8 != (System_Collections_Generic_Dictionary_int__HouseConfig__o *)0x0))
                {
                  pHVar17 = (HouseConfig_o *)
                            System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar8,(cfg->fields).sleepLableId,
                                       Method_System_Collections_Generic_Dictionary<int,_HouseConfig>_get_Item__
                                      );
                  (__this->fields)._curHouseCfg = pHVar17;
                  pUVar9 = (__this->fields).sellMoneyText;
                  if (pHVar17 != (HouseConfig_o *)0x0) {
                    local_res8 = (BuyHousePanel_o *)
                                 CONCAT44(local_res8._4_4_,(pHVar17->fields).houseValue);
                    pSVar18 = (System_String_o *)FUN_18011de60(int_TypeInfo,&local_res8);
                    pSVar19 = STR___27360b0;
                    if (DAT_1826c7a7d == '\0') {
                      local_50 = (System_Collections_Generic_List_Transform__o *)0x0;
                      lStack_48 = 0;
                      local_40 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac +
                                     DAT_1826bf490),&local_50);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c7a7d = '\x01';
                    }
                    if (pSVar19 == (System_String_o *)0x0) {
                      pSVar19 = string_TypeInfo->static_fields->Empty;
                    }
                    if (pSVar18 == (System_String_o *)0x0) {
                      pSVar18 = string_TypeInfo->static_fields->Empty;
                    }
                    if ((pSVar19 != (System_String_o *)0x0) &&
                       (pSVar19 = (System_String_o *)
                                  (*(pSVar19->klass->vtable)._3_ToString.methodPtr)
                                            (pSVar19,(pSVar19->klass->vtable)._3_ToString.method),
                       pSVar18 != (System_String_o *)0x0)) {
                      pSVar18 = (System_String_o *)
                                (*(pSVar18->klass->vtable)._3_ToString.methodPtr)
                                          (pSVar18,(pSVar18->klass->vtable)._3_ToString.method);
                      if (DAT_1826c7a10 == '\0') {
                        local_50 = (System_Collections_Generic_List_Transform__o *)0x0;
                        lStack_48 = 0;
                        local_40 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                       DAT_1826bf490),&local_50);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7a10 = '\x01';
                      }
                      if ((pSVar19 == (System_String_o *)0x0) ||
                         (iVar1 = (pSVar19->fields).m_stringLength, iVar1 == 0)) {
                        if ((pSVar18 == (System_String_o *)0x0) ||
                           ((pSVar18->fields).m_stringLength == 0)) {
                          pSVar18 = string_TypeInfo->static_fields->Empty;
                        }
                      }
                      else if ((pSVar18 == (System_String_o *)0x0) ||
                              (iVar2 = (pSVar18->fields).m_stringLength, iVar2 == 0)) {
                        pSVar18 = pSVar19;
                      }
                      else {
                        pSVar20 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
                        System_String__FillStringChecked(pSVar20,0,pSVar19,0);
                        System_String__FillStringChecked(pSVar20,iVar1,pSVar18,0);
                        pSVar18 = pSVar20;
                      }
                      if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,pSVar18);
                        pUVar9 = (__this->fields).areaText;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pSVar19 = (pHVar17->fields).houseArea;
                        if (pSVar22 != (System_Object_array *)0x0) {
                          if ((pSVar19 != (System_String_o *)0x0) &&
                             (lVar16 = FUN_18011e180(pSVar19,(((pSVar22->obj).klass)->_1).
                                                             element_class), lVar16 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if ((int)pSVar22->max_length == 0) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          pSVar22->m_Items[0] = (Il2CppObject *)pSVar19;
                          if ((pLVar21 != (LanguageTools_o *)0x0) &&
                             (pSVar19 = LanguageTools__GetLanguage
                                                  (pLVar21,pSVar22,(MethodInfo *)0x0),
                             pUVar9 != (UnityEngine_UI_Text_o *)0x0)) {
                            (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,pSVar19);
                            pUVar9 = (__this->fields).desText;
                            pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pNVar12 = local_res18;
                            pSVar19 = (local_res18->fields).sleepDesc;
                            if (pSVar22 != (System_Object_array *)0x0) {
                              if ((pSVar19 != (System_String_o *)0x0) &&
                                 (lVar16 = FUN_18011e180(pSVar19,(((pSVar22->obj).klass)->_1).
                                                                 element_class), lVar16 == 0)) {
                                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar23,0);
                              }
                              if ((int)pSVar22->max_length == 0) {
                                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar23,0);
                              }
                              pSVar22->m_Items[0] = (Il2CppObject *)pSVar19;
                              if ((pLVar21 != (LanguageTools_o *)0x0) &&
                                 (pSVar19 = LanguageTools__GetLanguage
                                                      (pLVar21,pSVar22,(MethodInfo *)0x0),
                                 pUVar9 != (UnityEngine_UI_Text_o *)0x0)) {
                                (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar9,pSVar19,
                                           (pUVar9->klass->vtable)._75_set_text.method);
                                iVar1 = (pNVar12->fields).sleepLableId;
                                if ((iVar1 != 0x191) && (iVar1 == 0x192)) {
                                  uVar24 = 1;
                                }
                                pUVar10 = (__this->fields).houseImage;
                                pSVar11 = (__this->fields).houseSps;
                                if (pSVar11 != (System_Collections_Generic_List_Sprite__o *)0x0) {
                                  if ((uint)(pSVar11->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
                                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                  }
                                  if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
                                    UnityEngine_UI_Image__set_sprite
                                              (pUVar10,((pSVar11->fields)._items)->m_Items[uVar24],0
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyHousePanel$$OnEsc @ 180ad1310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel__OnEsc(BuyHousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c59b8 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd888 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd88c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xc2,(MethodInfo *)0x0);
  return;
}


// ==== BuyHousePanel$$.ctor @ 180ad13b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel___ctor(BuyHousePanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  System_Int32_array *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd8a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd8a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a4f = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_Transform__o *)
           FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<Transform>__ctor__);
  (__this->fields)._itemList = pSVar2;
  pSVar3 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,2);
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar3->max_length;
  if (uVar1 == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar3->m_Items[0] = 0x191;
  if (uVar1 < 2) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar3->m_Items[1] = 0x192;
  (__this->fields)._houseIds = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BuyHousePanel.<>c__DisplayClass17_0$$<OnInit>b__0 @ 180ad14c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel_<>c__DisplayClass17_0__<OnInit>b__0
               (BuyHousePanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  BuyHousePanel_o *pBVar1;
  HomeSystem_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  FrameWork_TaskManager_o *__this_01;
  HouseConfig_o *pHVar4;
  bool bVar5;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c59db == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59db = '\x01';
  }
  pBVar1 = (__this->fields).__4__this;
  if (pBVar1 != (BuyHousePanel_o *)0x0) {
    if ((pBVar1->fields)._curNightCfg == (NightLabelConfig_o *)0x0) {
      return;
    }
    __this_00 = (__this->fields).homeSystem;
    if (__this_00 != (HomeSystem_o *)0x0) {
      bVar5 = HomeSystem__IsHaveLoanTask(__this_00,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (bVar5) {
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar2->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR_____________________2727cb8 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR_____________________2727cb8,
                                      (((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pars->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pars->m_Items[0] = STR_____________________2727cb8;
            if ((__this_02 != (LanguageTools_o *)0x0) &&
               (pSVar7 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
               objs != (System_Object_array *)0x0)) {
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0)
                 ) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)objs->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pSVar7;
              if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(pFVar3,0xc,true,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      else if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar3,0xc2,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar2->fields).m_TaskManager;
          pBVar1 = (__this->fields).__4__this;
          if (((pBVar1 != (BuyHousePanel_o *)0x0) &&
              (pHVar4 = (pBVar1->fields)._curHouseCfg, pHVar4 != (HouseConfig_o *)0x0)) &&
             (__this_01 != (FrameWork_TaskManager_o *)0x0)) {
            FrameWork_TaskManager__AddTaskToList
                      (__this_01,(pHVar4->fields).questid1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyHousePanel.<>c__DisplayClass17_0$$<OnInit>b__1 @ 180ad1760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel_<>c__DisplayClass17_0__<OnInit>b__1
               (BuyHousePanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  BuyHousePanel_o *pBVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  HouseConfig_o *pHVar7;
  HomeSystem_o *__this_00;
  NightEventSystem_o *__this_01;
  NightLabelConfig_o *pNVar8;
  FrameWork_MessageManager_o *__this_02;
  bool bVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  FrameWork_UIManager_o *pFVar17;
  float fVar18;
  undefined4 local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a11 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a11 = '\x01';
  }
  pBVar3 = (__this->fields).__4__this;
  if (pBVar3 == (BuyHousePanel_o *)0x0) goto LAB_180ad1c24;
  if ((pBVar3->fields)._curNightCfg != (NightLabelConfig_o *)0x0) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) ||
       (pHVar7 = (pBVar3->fields)._curHouseCfg, pHVar7 == (HouseConfig_o *)0x0)) goto LAB_180ad1c24;
    fVar18 = (float)(pHVar7->fields).houseValue;
    pfVar1 = &(pPVar6->fields)._money;
    if (*pfVar1 <= fVar18 && fVar18 != *pfVar1) {
      pFVar17 = (pFVar4->fields).m_UIManager;
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_180ad1c24;
      if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR________2706ae8,(((pSVar15->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar15->m_Items[0] = STR________2706ae8;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pSVar10 == (System_Object_array *)0x0)) goto LAB_180ad1c24;
      if ((pSVar16 != (System_String_o *)0x0) &&
         (lVar12 = FUN_18011e180(pSVar16,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
    }
    else {
      __this_00 = (__this->fields).homeSystem;
      if (__this_00 == (HomeSystem_o *)0x0) goto LAB_180ad1c24;
      bVar9 = HomeSystem__IsHaveLoanTask(__this_00,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (!bVar9) {
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
        {
          __this_01 = (pFVar5->fields).nightSystem;
          pBVar3 = (__this->fields).__4__this;
          if ((pBVar3 != (BuyHousePanel_o *)0x0) &&
             ((pNVar8 = (pBVar3->fields)._curNightCfg, pNVar8 != (NightLabelConfig_o *)0x0 &&
              (__this_01 != (NightEventSystem_o *)0x0)))) {
            NightEventSystem__AddNightLabel
                      (__this_01,(pNVar8->fields).sleepLableId,0,-1,false,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              __this_02 = (pFVar4->fields).m_MessageManager;
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res8[0] = 0;
              pIVar11 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
              if (pSVar10 != (System_Object_array *)0x0) {
                if ((pIVar11 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if ((int)pSVar10->max_length == 0) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pSVar10->m_Items[0] = pIVar11;
                pBVar3 = (__this->fields).__4__this;
                if ((pBVar3 != (BuyHousePanel_o *)0x0) &&
                   (pHVar7 = (pBVar3->fields)._curHouseCfg, pHVar7 != (HouseConfig_o *)0x0)) {
                  iVar2 = (pHVar7->fields).houseValue;
                  uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  pIVar11 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar13);
                  if ((pIVar11 != (Il2CppObject *)0x0) &&
                     (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                     lVar12 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((uint)pSVar10->max_length < 2) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pSVar10->m_Items[1] = pIVar11;
                  if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_02,0xbb9,pSVar10,(MethodInfo *)0x0);
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar17 = (pFVar4->fields).m_UIManager,
                       pFVar17 != (FrameWork_UIManager_o *)0x0)) {
                      FrameWork_UIManager__ExitPanel(pFVar17,0xc2,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_180ad1c24;
      }
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_180ad1c24;
      pFVar17 = (pFVar4->fields).m_UIManager;
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_180ad1c24;
      if ((STR_____________________2727cb8 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR_____________________2727cb8,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar15->m_Items[0] = STR_____________________2727cb8;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pSVar10 == (System_Object_array *)0x0)) goto LAB_180ad1c24;
      if ((pSVar16 != (System_String_o *)0x0) &&
         (lVar12 = FUN_18011e180(pSVar16,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
    }
    pSVar10->m_Items[0] = (Il2CppObject *)pSVar16;
    if (pFVar17 == (FrameWork_UIManager_o *)0x0) {
LAB_180ad1c24:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar17,0xc,true,pSVar10,(MethodInfo *)0x0);
  }
  return;
}


// ==== BuyHousePanel.<>c__DisplayClass20_0$$<ShowPanel>b__0 @ 180ad1cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyHousePanel_<>c__DisplayClass20_0__<ShowPanel>b__0
               (BuyHousePanel___c__DisplayClass20_0_o *__this,MethodInfo *method)

{
  BuyHousePanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (BuyHousePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BuyHousePanel__ClickItem(__this_00,(__this->fields).clone,(__this->fields).cfg,(MethodInfo *)0x0);
  return;
}


