// ==== ClothesStallBuy.<ReadySprite>d__12$$MoveNext @ 180016770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy_<ReadySprite>d__12__MoveNext
               (ClothesStallBuy__ReadySprite_d__12_o *__this,MethodInfo *method)

{
  FUN_1806c39d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ClothesStallBuy$$OnInit @ 1806c1480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__OnInit(ClothesStallBuy_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *pSVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 *puVar5;
  ClothesStallBuy_StallBuyClothItem_o *pCVar6;
  ClothesStallBuy_StallBuyClothItem_array *pCVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  int iVar10;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  code *pcVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  UnityEngine_GameObject_o *obj;
  longlong *plVar18;
  int iVar19;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ClothesStallBuy_o *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1826c4118 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11634 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4118 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).clothesItemList;
  if (pSVar3 != (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)0x0) {
    iVar19 = (pSVar3->fields)._size;
    if (0 < iVar19) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar19,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar4 = (__this->fields).tishiText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR_____2732b30,(((pars->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pars->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pars->m_Items[0] = STR_____2732b30;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar12 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        uVar13 = System_String__Concat(pSVar12,STR__30_26deb50,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar13);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar14 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar14;
          }
          lVar11 = (*DAT_1826cdc30)(__this);
          if (lVar11 != 0) {
            lVar11 = UnityEngine_Transform__Find(lVar11,STR_Clothes_26dec78);
            iVar19 = 0;
            if (lVar11 != 0) {
              while( true ) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar14 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ca918 = pcVar14;
                }
                iVar10 = (*DAT_1826ca918)(lVar11);
                if (iVar10 <= iVar19) break;
                lVar15 = FUN_18011e230(ClothesStallBuy_<>c__DisplayClass11_0_TypeInfo);
                if (lVar15 == 0) goto LAB_1806c1af5;
                *(ClothesStallBuy_o **)(lVar15 + 0x18) = __this;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar14 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cac48 = pcVar14;
                }
                lVar16 = (*DAT_1826cac48)(lVar11,iVar19);
                lVar17 = FUN_18011e230(ClothesStallBuy_StallBuyClothItem_TypeInfo);
                *(longlong *)(lVar15 + 0x10) = lVar17;
                if ((lVar16 == 0) ||
                   (uVar13 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar16,Method_UnityEngine_Component_GetComponent<Toggle>__),
                   lVar17 == 0)) goto LAB_1806c1af5;
                *(undefined8 *)(lVar17 + 0x10) = uVar13;
                lVar17 = *(longlong *)(lVar15 + 0x10);
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar14 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cda70 = pcVar14;
                }
                uVar13 = (*DAT_1826cda70)(lVar16);
                if (lVar17 == 0) goto LAB_1806c1af5;
                *(undefined8 *)(lVar17 + 0x18) = uVar13;
                lVar17 = *(longlong *)(lVar15 + 0x10);
                lVar16 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888);
                if ((lVar16 == 0) ||
                   (uVar13 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__),
                   lVar17 == 0)) goto LAB_1806c1af5;
                *(undefined8 *)(lVar17 + 0x20) = uVar13;
                if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                   (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x18), lVar16 == 0))
                goto LAB_1806c1af5;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar14 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cbf40 = pcVar14;
                }
                lVar16 = (*DAT_1826cbf40)(lVar16);
                if ((lVar16 == 0) || (lVar16 = UnityEngine_Transform__Find(lVar16), lVar16 == 0))
                goto LAB_1806c1af5;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar14 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cda70 = pcVar14;
                }
                obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
                Extension__SetVisable(obj,false,(MethodInfo *)0x0);
                if (*(longlong *)(lVar15 + 0x10) == 0) goto LAB_1806c1af5;
                *(undefined4 *)(*(longlong *)(lVar15 + 0x10) + 0x28) = 0;
                if (*(longlong *)(lVar15 + 0x10) == 0) goto LAB_1806c1af5;
                *(undefined8 *)(*(longlong *)(lVar15 + 0x10) + 0x30) = 0;
                if (((*(longlong *)(lVar15 + 0x10) == 0) ||
                    (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x10), lVar16 == 0)) ||
                   (lVar16 = *(longlong *)(lVar16 + 0x110), lVar16 == 0)) goto LAB_1806c1af5;
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
                if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                   (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x10), lVar16 == 0))
                goto LAB_1806c1af5;
                lVar16 = *(longlong *)(lVar16 + 0x110);
                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                puVar5 = Method_ClothesStallBuy_<>c__DisplayClass11_0_<OnInit>b__1__;
                *(undefined8 *)(lVar17 + 0x10) =
                     *Method_ClothesStallBuy_<>c__DisplayClass11_0_<OnInit>b__1__;
                *(undefined8 **)(lVar17 + 0x28) = puVar5;
                *(longlong *)(lVar17 + 0x20) = lVar15;
                if (lVar16 == 0) goto LAB_1806c1af5;
                puVar5 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                           0xc0);
                uVar13 = (*(code *)*puVar5)(lVar17,puVar5);
                UnityEngine_Events_UnityEventBase__AddCall(lVar16,uVar13);
                pSVar3 = (__this->fields).clothesItemList;
                pCVar6 = *(ClothesStallBuy_StallBuyClothItem_o **)(lVar15 + 0x10);
                if ((pSVar3 == (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o
                                *)0x0) ||
                   (pCVar7 = (pSVar3->fields)._items,
                   pCVar7 == (ClothesStallBuy_StallBuyClothItem_array *)0x0)) goto LAB_1806c1af5;
                iVar10 = (pSVar3->fields)._size;
                if (iVar10 == (int)pCVar7->max_length) {
                  (*(code *)**(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (
                                  Method_System_Collections_Generic_List<ClothesStallBuy_StallBuyClothItem>_Add__
                                  + 0x18) + 0xc0) + 0x60))(pSVar3,iVar10 + 1);
                }
                pCVar7 = (pSVar3->fields)._items;
                uVar2 = (pSVar3->fields)._size;
                (pSVar3->fields)._size = uVar2 + 1;
                if (pCVar7 == (ClothesStallBuy_StallBuyClothItem_array *)0x0) goto LAB_1806c1af5;
                if ((uint)pCVar7->max_length <= uVar2) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pCVar7->m_Items[(int)uVar2] = pCVar6;
                piVar1 = &(pSVar3->fields)._version;
                *piVar1 = *piVar1 + 1;
                iVar19 = iVar19 + 1;
              }
              if (DAT_1826c414c == '\0') {
                local_88 = (longlong *)0x0;
                uStack_80 = 0;
                uStack_78 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11640 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11644 + DAT_1826bf490),
                              &local_88);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c414c = '\x01';
              }
              local_64 = 0;
              local_38 = 0;
              uStack_30 = 0;
              local_40 = __this;
              lVar11 = System_Threading_Thread__get_CurrentThread(0);
              if (lVar11 != 0) {
                if (((*(longlong *)(lVar11 + 0x40) != 0) &&
                    (plVar18 = *(longlong **)(*(longlong *)(lVar11 + 0x40) + 0x18),
                    plVar18 != (longlong *)0x0)) ||
                   (plVar18 = (longlong *)
                              System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                   plVar18 != (longlong *)0x0)) {
                  (**(code **)(*plVar18 + 400))(plVar18,*(undefined8 *)(*plVar18 + 0x198));
                }
                uStack_80 = 0;
                uStack_78 = 0;
                uStack_70 = 0;
                local_88._0_4_ = SUB84(plVar18,0);
                local_88._4_4_ = (undefined4)((ulonglong)plVar18 >> 0x20);
                local_60 = (undefined4)local_88;
                uStack_5c = local_88._4_4_;
                uStack_58 = 0;
                uStack_54 = 0;
                local_50 = 0;
                uStack_4c = 0;
                uStack_48 = 0;
                uStack_44 = 0;
                local_68 = 0xffffffff;
                local_88 = plVar18;
                FUN_180c1d320(&local_88,&local_68,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ClothesStallBuy_<ReadySprite>d__12>__
                             );
                pUVar8 = (__this->fields).buyBtn;
                if ((pUVar8 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar9 = (pUVar8->fields).m_OnClick,
                   pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                  pUVar8 = (__this->fields).buyBtn;
                  if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar9 = (pUVar8->fields).m_OnClick;
                    lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar5 = Method_ClothesStallBuy_<OnInit>b__11_0__;
                    *(undefined8 *)(lVar11 + 0x10) = *Method_ClothesStallBuy_<OnInit>b__11_0__;
                    *(undefined8 **)(lVar11 + 0x28) = puVar5;
                    *(ClothesStallBuy_o **)(lVar11 + 0x20) = __this;
                    if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar11,0);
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
LAB_1806c1af5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallBuy$$ReadySprite @ 1806c1bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__ReadySprite(ClothesStallBuy_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ClothesStallBuy_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c414c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11644 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c414c = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806c1c6f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806c1c6f:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1d320(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ClothesStallBuy_<ReadySprite>d__12>__
               );
  return;
}


// ==== ClothesStallBuy$$SetToggleValue @ 1806c1cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__SetToggleValue
               (ClothesStallBuy_o *__this,ClothesStallBuy_StallBuyClothItem_o *item,
               MethodInfo *method)

{
  int configid;
  ItemChothesConfig_o *pIVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  BasicLableConfig_o *pBVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  
  if (DAT_1826c414f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11654 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c414f = '\x01';
  }
  if (item == (ClothesStallBuy_StallBuyClothItem_o *)0x0) goto LAB_1806c2068;
  pIVar1 = (item->fields).config;
  if (pIVar1 == (ItemChothesConfig_o *)0x0) {
    return;
  }
  configid = (pIVar1->fields).itemLable;
  if (configid == 0) {
    pUVar2 = (__this->fields).ClothesPropertiesText;
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806c2068;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
    if (lVar5 == 0) goto LAB_1806c2068;
    uVar10 = 0;
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar3->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1806c2068;
    pBVar6 = FrameWork_DataManager__GetClothesProtesConfig(__this_00,configid,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).ClothesPropertiesText;
    if (pBVar6 == (BasicLableConfig_o *)0x0) {
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806c2068;
      lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar2,0);
      if (lVar5 == 0) goto LAB_1806c2068;
      uVar10 = 0;
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar9 = (pBVar6->fields).LableInfo;
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_1806c2068;
      if ((pSVar9 != (System_String_o *)0x0) &&
         (lVar5 = FUN_18011e180(pSVar9,(((pSVar8->obj).klass)->_1).element_class), lVar5 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar8->m_Items[0] = (Il2CppObject *)pSVar9;
      if ((pLVar7 == (LanguageTools_o *)0x0) ||
         (pSVar9 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
         pUVar2 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806c2068;
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar9);
      pUVar2 = (__this->fields).ClothesPropertiesText;
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806c2068;
      lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar2,0);
      if (lVar5 == 0) goto LAB_1806c2068;
      uVar10 = 1;
    }
  }
  UnityEngine_GameObject__SetActive(lVar5,uVar10);
  pUVar2 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar1 = (item->fields).config;
  if ((pIVar1 != (ItemChothesConfig_o *)0x0) &&
     (pSVar9 = (pIVar1->fields).itemName, pSVar8 != (System_Object_array *)0x0)) {
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar5 = FUN_18011e180(pSVar9,(((pSVar8->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar9;
    if ((pLVar7 != (LanguageTools_o *)0x0) &&
       (pSVar9 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar9);
      pUVar2 = (__this->fields).desc;
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar1 = (item->fields).config;
      if ((pIVar1 != (ItemChothesConfig_o *)0x0) &&
         (pSVar9 = (pIVar1->fields).itemInfo, pSVar8 != (System_Object_array *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar9,(((pSVar8->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar8->m_Items[0] = (Il2CppObject *)pSVar9;
        if ((pLVar7 != (LanguageTools_o *)0x0) &&
           (pSVar9 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,pSVar9,(pUVar2->klass->vtable)._75_set_text.method);
          (__this->fields).curselectItem = item;
          return;
        }
      }
    }
  }
LAB_1806c2068:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallBuy$$SetClothesInfo @ 1806c20e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__SetClothesInfo
               (ClothesStallBuy_o *__this,ClothesStallBuy_StallBuyClothItem_o *item,
               MethodInfo *method)

{
  ItemChothesConfig_o *pIVar1;
  void *pvVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this_00;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar8;
  System_String_o *name;
  System_Action_Sprite__o *action;
  bool isShow;
  undefined4 local_res20 [2];
  
  if (DAT_1826c4104 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1164c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4104 = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(ClothesStallBuy_<>c__DisplayClass14_0_TypeInfo);
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar5[1].klass = (Il2CppClass *)__this;
    pIVar5[1].monitor = item;
    if ((item != (ClothesStallBuy_StallBuyClothItem_o *)0x0) &&
       (pIVar1 = (item->fields).config, pIVar1 != (ItemChothesConfig_o *)0x0)) {
      (item->fields).itemid = (pIVar1->fields).itemID;
      pvVar2 = pIVar5[1].monitor;
      if ((pvVar2 != (void *)0x0) && (*(longlong *)((longlong)pvVar2 + 0x30) != 0)) {
        lVar7 = *(longlong *)((longlong)pvVar2 + 0x18);
        if (*(int *)(*(longlong *)((longlong)pvVar2 + 0x30) + 0x2c) == 0) {
          if (lVar7 == 0) goto LAB_1806c2394;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(lVar7);
          if (lVar7 == 0) goto LAB_1806c2394;
          lVar7 = UnityEngine_Transform__Find(lVar7);
          if (lVar7 == 0) goto LAB_1806c2394;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
          isShow = false;
        }
        else {
          if (lVar7 == 0) goto LAB_1806c2394;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(lVar7);
          if (lVar7 == 0) goto LAB_1806c2394;
          lVar7 = UnityEngine_Transform__Find(lVar7,STR_Items_SeniorPic_26ded10);
          if (lVar7 == 0) goto LAB_1806c2394;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
          isShow = true;
        }
        Extension__SetVisable(obj,isShow,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_ResTools;
          if (pIVar5[1].monitor != (void *)0x0) {
            local_res20[0] = *(undefined4 *)((longlong)pIVar5[1].monitor + 0x28);
            uVar8 = FUN_18011de60(int_TypeInfo,local_res20);
            name = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar8,0);
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar4 = Method_ClothesStallBuy_<>c__DisplayClass14_0_<SetClothesInfo>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_ClothesStallBuy_<>c__DisplayClass14_0_<SetClothesInfo>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar4;
            (action->fields).super.super.m_target = pIVar5;
            if (__this_00 != (ResTools_o *)0x0) {
              ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806c2394:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallBuy$$OnWillShowPanel @ 1806c23e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__OnWillShowPanel(ClothesStallBuy_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_UI_Button_o *pUVar7;
  undefined8 uVar8;
  code *pcVar9;
  longlong lVar10;
  System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *pSVar11;
  uint uVar12;
  float fVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c40da == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1163c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40da = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).desc;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).curPlayerMoney;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
        fVar13 = (pPVar4->fields)._money;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar13 = Tools__FloatToN2(fVar13,(MethodInfo *)0x0);
        uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar8 = System_Number__FormatSingle(fVar13,0,uVar8,0);
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
          (__this->fields).isUpdateRandom = true;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar9;
          }
          lVar10 = (*DAT_1826cdc30)(__this);
          if (lVar10 != 0) {
            lVar10 = UnityEngine_Transform__Find(lVar10,STR_Clothes_26dec78,0);
            if ((lVar10 != 0) &&
               (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar10,Method_UnityEngine_Component_GetComponent<ToggleGroup>__)
               , lVar10 != 0)) {
              *(undefined1 *)(lVar10 + 0x18) = 1;
              pSVar11 = (__this->fields).clothesItemList;
              if (pSVar11 !=
                  (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)0x0) {
                lVar10 = 0x20;
                while ((int)uVar12 < (pSVar11->fields)._size) {
                  if (pSVar11 ==
                      (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)0x0)
                  goto LAB_1806c26f4;
                  if ((uint)(pSVar11->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar5 = *(longlong *)
                           ((longlong)((pSVar11->fields)._items)->m_Items + lVar10 + -0x20);
                  if ((lVar5 == 0) || (lVar5 = *(longlong *)(lVar5 + 0x10), lVar5 == 0))
                  goto LAB_1806c26f4;
                  UnityEngine_UI_Toggle__Set(lVar5,0,1,0);
                  uVar12 = uVar12 + 1;
                  lVar10 = lVar10 + 8;
                  pSVar11 = (__this->fields).clothesItemList;
                  if (pSVar11 ==
                      (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)0x0)
                  goto LAB_1806c26f4;
                }
                pUVar6 = (__this->fields).DetailsObj;
                if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826ccce0 = pcVar9;
                  }
                  (*DAT_1826ccce0)(pUVar6,0);
                  pUVar7 = (__this->fields).buyBtn;
                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar9 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cda70 = pcVar9;
                    }
                    lVar10 = (*DAT_1826cda70)(pUVar7);
                    if (lVar10 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar9 == (code *)0x0) {
                          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826ccce0 = pcVar9;
                      }
                    /* WARNING: Could not recover jumptable at 0x0001806c26da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*DAT_1826ccce0)(lVar10,0);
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
LAB_1806c26f4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallBuy$$HidePanel @ 1806c2750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__HidePanel(ClothesStallBuy_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1162c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ce = '\x01';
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
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x60,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallBuy$$ShowPanel @ 1806c28c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__ShowPanel
               (ClothesStallBuy_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_DataManager_o *pFVar3;
  void *pvVar4;
  longlong lVar5;
  undefined8 *puVar6;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  Il2CppClass *pIVar11;
  System_Action_o *pCallback;
  undefined8 uVar12;
  uint uVar13;
  undefined1 local_res20 [8];
  
  uVar13 = 0;
  if (DAT_1826c40b5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1165c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b5 = '\x01';
  }
  pIVar8 = (Il2CppObject *)FUN_18011e230(ClothesStallBuy_<>c__DisplayClass18_0_TypeInfo);
  if (pIVar8 != (Il2CppObject *)0x0) {
    pIVar8[1].klass = (Il2CppClass *)__this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res20[0] = 1;
      pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar9 != (Il2CppObject *)0x0) {
          lVar10 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class);
          if (lVar10 == 0) {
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
        pParam->m_Items[0] = pIVar9;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
            pIVar8[1].monitor = (pFVar3->fields).itemChothesConfigList;
            setting = (System_Collections_Generic_Dictionary_int__double__o *)
                      FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
            if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
              (**(code **)**(undefined8 **)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ +
                              0x18) + 0xc0))(setting,0);
              lVar10 = 0x20;
              while( true ) {
                pvVar4 = pIVar8[1].monitor;
                if (pvVar4 == (void *)0x0) break;
                if ((int)*(uint *)((longlong)pvVar4 + 0x18) <= (int)uVar13) {
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(Tools_TypeInfo,uVar13);
                  }
                  pIVar11 = (Il2CppClass *)Tools__getRandNumList(setting,3,(MethodInfo *)0x0);
                  pIVar8[2].klass = pIVar11;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                    __this_01 = (pFVar2->fields).m_CoroutineManager;
                    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                    piVar7 = Method_ClothesStallBuy_<>c__DisplayClass18_0_<ShowPanel>b__0__;
                    (pCallback->fields).super.super.method_ptr =
                         *Method_ClothesStallBuy_<>c__DisplayClass18_0_<ShowPanel>b__0__;
                    (pCallback->fields).super.super.method = (intptr_t)piVar7;
                    (pCallback->fields).super.super.m_target = pIVar8;
                    if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                      FrameWork_CoroutineManager__CallDelay
                                (__this_01,DAT_182366168,pCallback,(MethodInfo *)0x0);
                      return;
                    }
                  }
                  break;
                }
                if (*(uint *)((longlong)pvVar4 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                lVar5 = *(longlong *)(lVar10 + *(longlong *)((longlong)pvVar4 + 0x10));
                if (lVar5 == 0) break;
                iVar1 = *(int *)(lVar5 + 0x30);
                if (iVar1 != 0) {
                  puVar6 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar6)(setting,uVar13,(double)iVar1,2,puVar6);
                }
                uVar13 = uVar13 + 1;
                lVar10 = lVar10 + 8;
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


// ==== ClothesStallBuy$$Update @ 1806c2bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__Update(ClothesStallBuy_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_Sprite__o *pSVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *pSVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c40d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1166c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d0 = '\x01';
  }
  if ((__this->fields).isUpdateRandom != false) {
    if (DAT_1826cb3f0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_frameCount()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::get_frameCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb3f0 = pcVar6;
    }
    iVar4 = (*DAT_1826cb3f0)();
    if (iVar4 == (iVar4 / 10) * 10) {
      pSVar2 = (__this->fields).randomSprite;
      if (pSVar2 != (System_Collections_Generic_List_Sprite__o *)0x0) {
        if ((pSVar2->fields)._size < 1) {
          return;
        }
        pSVar7 = (__this->fields).clothesItemList;
        if (pSVar7 != (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)0x0) {
          lVar10 = 0x20;
          do {
            if ((pSVar7->fields)._size <= (int)uVar9) {
              return;
            }
            pSVar2 = (__this->fields).randomSprite;
            if (pSVar2 == (System_Collections_Generic_List_Sprite__o *)0x0) break;
            iVar1 = (pSVar2->fields)._size;
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cef00 = pcVar6;
            }
            uVar5 = (*DAT_1826cef00)(0,iVar1);
            pSVar7 = (__this->fields).clothesItemList;
            if (pSVar7 == (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)
                          0x0) break;
            if ((uint)(pSVar7->fields)._size <= uVar9) {
LAB_1806c2d63:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar3 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar10 + -0x20);
            if (lVar3 == 0) break;
            lVar3 = *(longlong *)(lVar3 + 0x20);
            pSVar2 = (__this->fields).randomSprite;
            if (pSVar2 == (System_Collections_Generic_List_Sprite__o *)0x0) break;
            if ((uint)(pSVar2->fields)._size <= uVar5) goto LAB_1806c2d63;
            if (lVar3 == 0) break;
            UnityEngine_UI_Image__set_sprite(lVar3,((pSVar2->fields)._items)->m_Items[(int)uVar5],0)
            ;
            uVar9 = uVar9 + 1;
            lVar10 = lVar10 + 8;
            pSVar7 = (__this->fields).clothesItemList;
          } while (pSVar7 != (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *
                             )0x0);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== ClothesStallBuy$$.ctor @ 1806c2da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy___ctor(ClothesStallBuy_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *pSVar1;
  System_Collections_Generic_List_Sprite__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40f7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f7 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)
           FUN_18011e230(System_Collections_Generic_List<ClothesStallBuy_StallBuyClothItem>_TypeInfo
                        );
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,
             Method_System_Collections_Generic_List<ClothesStallBuy_StallBuyClothItem>__ctor__);
  (__this->fields).clothesItemList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_Sprite__o *)
           FUN_18011e230(System_Collections_Generic_List<Sprite>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<Sprite>__ctor__);
  (__this->fields).randomSprite = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ClothesStallBuy$$<OnInit>b__11_0 @ 1806c2e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy__<OnInit>b__11_0(ClothesStallBuy_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  ClothesStallBuy_StallBuyClothItem_o *pCVar4;
  ItemChothesConfig_o *pIVar5;
  FrameWork_UIManager_o *pFVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_Dictionary_int__string__o *pSVar8;
  PlayerConf_o *pPVar9;
  undefined8 *puVar10;
  FrameWork_AudioManager_o *__this_00;
  int32_t iVar11;
  int iVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  System_Object_array *pars;
  System_String_o *pSVar18;
  undefined8 uVar19;
  undefined4 local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c413c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11664 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c413c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pPVar3 = (pFVar2->fields).GetPlayerDataSystem;
    pCVar4 = (__this->fields).curselectItem;
    if ((pCVar4 != (ClothesStallBuy_StallBuyClothItem_o *)0x0) &&
       ((pIVar5 = (pCVar4->fields).config, pIVar5 != (ItemChothesConfig_o *)0x0 &&
        (pPVar3 != (PlayerDataSystem_o *)0x0)))) {
      iVar11 = PlayerDataSystem__AddCloth
                         (pPVar3,(pIVar5->fields).itemID,true,0x1e,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar6,0x60,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (iVar11 == -1) {
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar6 = (pFVar1->fields).m_UIManager;
            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR________26ddf48 != (Il2CppObject *)0x0) &&
                 (lVar15 = FUN_18011e180(STR________26ddf48,(((pars->obj).klass)->_1).element_class)
                 , lVar15 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)pars->max_length == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pars->m_Items[0] = STR________26ddf48;
              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                 (pSVar18 = LanguageTools__GetLanguage(pLVar13,pars,(MethodInfo *)0x0),
                 pSVar14 != (System_Object_array *)0x0)) {
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar18,(((pSVar14->obj).klass)->_1).element_class),
                   lVar15 == 0)) {
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((int)pSVar14->max_length == 0) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar14->m_Items[0] = (Il2CppObject *)pSVar18;
                if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(pFVar6,0xc,true,pSVar14,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
        else if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar1->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0
                 )) && ((pPVar7 = (pPVar3->fields).model, pPVar7 != (PlayerDataModel_o *)0x0 &&
                        (pSVar8 = (pPVar7->fields).GameRecordDic,
                        pSVar8 != (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
          iVar12 = (*(code *)**(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (
                                   Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                   + 0x18) + 0xc0) + 0x88))(pSVar8,5);
          if (iVar12 < 0) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if (pSVar14 == (System_Object_array *)0x0) goto LAB_1806c33aa;
            if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(STR__0___1___2706d98,
                                       (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)pSVar14->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar14->m_Items[0] = STR__0___1___2706d98;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar9 = (pFVar2->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
            goto LAB_1806c33aa;
            local_res18[0] = FUN_18149a4a0(&(pPVar9->fields).NowTime,2);
            pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((uint)pSVar14->max_length < 2) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar14->m_Items[1] = pIVar16;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar9 = (pFVar2->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
            goto LAB_1806c33aa;
            local_res18[0] = FUN_18149a4a0(&(pPVar9->fields).NowTime,3);
            pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((uint)pSVar14->max_length < 3) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar14->m_Items[2] = pIVar16;
            if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1806c33aa;
            pSVar17 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
            pSVar18 = STR__270fd88;
            if (pSVar17 != (System_String_o *)0x0) {
              pSVar18 = pSVar17;
            }
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar2 = (pFVar1->fields).m_PlayerManager,
                 pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)
                ) || ((pPVar7 = (pPVar3->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
                      (pSVar8 = (pPVar7->fields).GameRecordDic,
                      pSVar8 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
            goto LAB_1806c33aa;
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18)
                         + 0xc0) + 0x90);
            (*(code *)*puVar10)(pSVar8,5,pSVar18,
                                CONCAT71((int7)((ulonglong)
                                                *(longlong *)
                                                 (
                                                 Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                                 + 0x18) >> 8),2),puVar10);
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar1->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
    }
  }
LAB_1806c33aa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallBuy.<>c__DisplayClass11_0$$<OnInit>b__1 @ 1806c3440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy_<>c__DisplayClass11_0__<OnInit>b__1
               (ClothesStallBuy___c__DisplayClass11_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ClothesStallBuy_o *__this_01;
  
  if (DAT_1826c40bc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5186c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40bc = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (ClothesStallBuy_o *)0x0) {
      ClothesStallBuy__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallBuy.<>c__DisplayClass14_0$$<SetClothesInfo>b__0 @ 1806c3510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy_<>c__DisplayClass14_0__<SetClothesInfo>b__0
               (ClothesStallBuy___c__DisplayClass14_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  ClothesStallBuy_o *pCVar1;
  ClothesStallBuy_StallBuyClothItem_o *pCVar2;
  UnityEngine_UI_Image_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c4 = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pCVar1,0,0);
  if (cVar4 == '\0') {
    pCVar2 = (__this->fields).item;
    if ((pCVar2 == (ClothesStallBuy_StallBuyClothItem_o *)0x0) ||
       (pUVar3 = (pCVar2->fields).icon, pUVar3 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar3,s,0);
  }
  return;
}


// ==== ClothesStallBuy.<>c__DisplayClass18_0$$<ShowPanel>b__0 @ 1806c35f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallBuy_<>c__DisplayClass18_0__<ShowPanel>b__0
               (ClothesStallBuy___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  ClothesStallBuy_o *pCVar2;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar3;
  System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *pSVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  ClothesStallBuy_StallBuyClothItem_o *pCVar7;
  UnityEngine_UI_Toggle_o *pUVar8;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  code *pcVar11;
  undefined8 uVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar14 = 0;
  if (DAT_1826c412c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c412c = '\x01';
  }
  pCVar2 = (__this->fields).__4__this;
  if (pCVar2 != (ClothesStallBuy_o *)0x0) {
    (pCVar2->fields).isUpdateRandom = false;
    pSVar13 = (__this->fields).randomclot;
    if (pSVar13 != (System_Collections_Generic_List_int__o *)0x0) {
      lVar15 = 0x20;
      lVar16 = 0x20;
      while ((int)uVar14 < (pSVar13->fields)._size) {
        pSVar3 = (__this->fields).clothconfiglist;
        if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1806c3979;
        if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_1806c397f;
        uVar1 = *(uint *)((longlong)((pSVar13->fields)._items)->m_Items + lVar16 + -0x20);
        if (pSVar3 == (System_Collections_Generic_List_ItemChothesConfig__o *)0x0)
        goto LAB_1806c3979;
        if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_1806c397f;
        pCVar2 = (__this->fields).__4__this;
        if ((pCVar2 == (ClothesStallBuy_o *)0x0) ||
           (pSVar4 = (pCVar2->fields).clothesItemList,
           pSVar4 == (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)0x0))
        goto LAB_1806c3979;
        if ((uint)(pSVar4->fields)._size <= uVar14) goto LAB_1806c397f;
        lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar15 + -0x20);
        if (lVar5 == 0) goto LAB_1806c3979;
        *(ItemChothesConfig_o **)(lVar5 + 0x30) = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
        pCVar2 = (__this->fields).__4__this;
        if ((pCVar2 == (ClothesStallBuy_o *)0x0) ||
           (pSVar4 = (pCVar2->fields).clothesItemList,
           pSVar4 == (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)0x0))
        goto LAB_1806c3979;
        if ((uint)(pSVar4->fields)._size <= uVar14) goto LAB_1806c397f;
        ClothesStallBuy__SetClothesInfo
                  (pCVar2,*(ClothesStallBuy_StallBuyClothItem_o **)
                           ((longlong)((pSVar4->fields)._items)->m_Items + lVar15 + -0x20),
                   (MethodInfo *)0x0);
        uVar14 = uVar14 + 1;
        lVar16 = lVar16 + 4;
        lVar15 = lVar15 + 8;
        pSVar13 = (__this->fields).randomclot;
        if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1806c3979;
      }
      pCVar2 = (__this->fields).__4__this;
      if ((pCVar2 != (ClothesStallBuy_o *)0x0) &&
         (pUVar6 = (pCVar2->fields).DetailsObj, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(pUVar6,1);
        pCVar2 = (__this->fields).__4__this;
        if (pCVar2 != (ClothesStallBuy_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          lVar15 = (*DAT_1826cdc30)(pCVar2);
          if (lVar15 != 0) {
            lVar15 = UnityEngine_Transform__Find(lVar15,STR_Clothes_26dec78,0);
            if ((lVar15 != 0) &&
               (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar15,Method_UnityEngine_Component_GetComponent<ToggleGroup>__)
               , lVar15 != 0)) {
              *(undefined1 *)(lVar15 + 0x18) = 0;
              pCVar2 = (__this->fields).__4__this;
              if ((pCVar2 != (ClothesStallBuy_o *)0x0) &&
                 (pSVar4 = (pCVar2->fields).clothesItemList,
                 pSVar4 != (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o *)
                           0x0)) {
                if ((pSVar4->fields)._size == 0) {
LAB_1806c397f:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pCVar7 = ((pSVar4->fields)._items)->m_Items[0];
                if ((pCVar7 != (ClothesStallBuy_StallBuyClothItem_o *)0x0) &&
                   (pUVar8 = (pCVar7->fields).to, pUVar8 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  UnityEngine_UI_Toggle__Set(pUVar8,1,1,0);
                  pCVar2 = (__this->fields).__4__this;
                  if ((pCVar2 != (ClothesStallBuy_o *)0x0) &&
                     (pSVar4 = (pCVar2->fields).clothesItemList,
                     pSVar4 != (System_Collections_Generic_List_ClothesStallBuy_StallBuyClothItem__o
                                *)0x0)) {
                    if ((pSVar4->fields)._size == 0) goto LAB_1806c397f;
                    pCVar7 = ((pSVar4->fields)._items)->m_Items[0];
                    if (((pCVar7 != (ClothesStallBuy_StallBuyClothItem_o *)0x0) &&
                        (pUVar8 = (pCVar7->fields).to, pUVar8 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                       (pUVar9 = (pUVar8->fields).onValueChanged,
                       pUVar9 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEvent<bool>__Invoke
                                (pUVar9,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                      pCVar2 = (__this->fields).__4__this;
                      if ((pCVar2 != (ClothesStallBuy_o *)0x0) &&
                         (pUVar10 = (pCVar2->fields).buyBtn,
                         pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar11 == (code *)0x0) {
                            uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826cda70 = pcVar11;
                        }
                        lVar15 = (*DAT_1826cda70)(pUVar10);
                        if (lVar15 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar11 == (code *)0x0) {
                              uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar12,0);
                            }
                            DAT_1826ccce0 = pcVar11;
                          }
                    /* WARNING: Could not recover jumptable at 0x0001806c395f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*DAT_1826ccce0)(lVar15,1);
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
LAB_1806c3979:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


