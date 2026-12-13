// ==== BingXiangPanelNew$$OnInit @ 1806e9540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__OnInit(BingXiangPanelNew_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  HomeSystem_o *pHVar3;
  HomeModel_o *__this_00;
  UnityEngine_UI_Text_o *pUVar4;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  undefined8 *puVar8;
  char cVar9;
  int32_t iVar10;
  System_Collections_Generic_List_BingXiangItem__o *pSVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  Il2CppObject *pIVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  uint uVar19;
  undefined4 uVar20;
  longlong lVar21;
  undefined4 local_res8 [2];
  
  if (DAT_1826c41c7 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcaa0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c7 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  uVar19 = 0;
  pSVar11 = (__this->fields).bingXiangItems;
  if (pSVar11 != (System_Collections_Generic_List_BingXiangItem__o *)0x0) {
    lVar21 = 0x20;
    while ((int)uVar19 < (pSVar11->fields)._size) {
      lVar12 = FUN_18011e230(BingXiangPanelNew_<>c__DisplayClass14_0_TypeInfo);
      if (lVar12 == 0) goto LAB_1806e996c;
      *(BingXiangPanelNew_o **)(lVar12 + 0x18) = __this;
      *(uint *)(lVar12 + 0x10) = uVar19;
      pSVar11 = (__this->fields).bingXiangItems;
      if (pSVar11 == (System_Collections_Generic_List_BingXiangItem__o *)0x0) goto LAB_1806e996c;
      if ((uint)(pSVar11->fields)._size <= uVar19) {
LAB_1806e9972:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar13 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar21 + -0x20);
      if (((lVar13 == 0) ||
          (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar13,Method_UnityEngine_Component_GetComponent<Button>__),
          lVar13 == 0)) || (*(longlong *)(lVar13 + 0xf8) == 0)) goto LAB_1806e996c;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar13 + 0xf8),0);
      pSVar11 = (__this->fields).bingXiangItems;
      if (pSVar11 == (System_Collections_Generic_List_BingXiangItem__o *)0x0) goto LAB_1806e996c;
      if ((uint)(pSVar11->fields)._size <= uVar19) goto LAB_1806e9972;
      lVar13 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar21 + -0x20);
      if ((lVar13 == 0) ||
         (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar13,Method_UnityEngine_Component_GetComponent<Button>__),
         lVar13 == 0)) goto LAB_1806e996c;
      lVar13 = *(longlong *)(lVar13 + 0xf8);
      lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar8 = Method_BingXiangPanelNew_<>c__DisplayClass14_0_<OnInit>b__0__;
      *(undefined8 *)(lVar14 + 0x10) =
           *Method_BingXiangPanelNew_<>c__DisplayClass14_0_<OnInit>b__0__;
      *(undefined8 **)(lVar14 + 0x28) = puVar8;
      *(longlong *)(lVar14 + 0x20) = lVar12;
      if (lVar13 == 0) goto LAB_1806e996c;
      UnityEngine_Events_UnityEvent__AddListener(lVar13);
      pSVar11 = (__this->fields).bingXiangItems;
      if (pSVar11 == (System_Collections_Generic_List_BingXiangItem__o *)0x0) goto LAB_1806e996c;
      if ((uint)(pSVar11->fields)._size <= uVar19) goto LAB_1806e9972;
      lVar12 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar21 + -0x20);
      if (lVar12 == 0) goto LAB_1806e996c;
      *(SpriteLoader_o **)(lVar12 + 0x38) = (__this->fields).spriteLoader;
      uVar19 = uVar19 + 1;
      lVar21 = lVar21 + 8;
      pSVar11 = (__this->fields).bingXiangItems;
      if (pSVar11 == (System_Collections_Generic_List_BingXiangItem__o *)0x0) goto LAB_1806e996c;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pHVar3 = (pFVar2->fields).GetHomeSystem, pHVar3 != (HomeSystem_o *)0x0 &&
        (__this_00 = (pHVar3->fields).model, __this_00 != (HomeModel_o *)0x0)))) {
      iVar10 = HomeModel__GetBingXiangLevel(__this_00,(MethodInfo *)0x0);
      if (iVar10 == 1) {
        uVar20 = 0xfffffffd;
      }
      else if (iVar10 == 2) {
        uVar20 = 0xfffffffe;
      }
      else {
        uVar20 = 0xfffffffc;
        if (iVar10 == 3) {
          uVar20 = 0xffffffff;
        }
      }
      pUVar4 = (__this->fields).bxInfo;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      pIVar16 = STR_________0___26d8e38;
      if (pars != (System_Object_array *)0x0) {
        if (STR_________0___26d8e38 != (Il2CppObject *)0x0) {
          pIVar5 = (((pars->obj).klass)->_1).element_class;
          pIVar6 = STR_________0___26d8e38->klass;
          cVar9 = FUN_180110520(pIVar5,pIVar6);
          if (cVar9 == '\0') {
            if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806e997a:
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                  (cVar9 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2), cVar9 != '\x13'))
                 && (cVar9 != '\x1e')) ||
                ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
               (lVar21 = FUN_180137c50(pIVar16), lVar21 == 0)) {
              pIVar15 = (Il2CppObject *)0x0;
              if (pIVar5 == DAT_1826be1d8) {
                pIVar15 = pIVar16;
              }
              if (pIVar15 == (Il2CppObject *)0x0) goto LAB_1806e997a;
            }
          }
        }
        if ((int)pars->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pars->m_Items[0] = STR_________0___26d8e38;
        local_res8[0] = uVar20;
        pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if (pIVar16 != (Il2CppObject *)0x0) {
          pIVar5 = (((pars->obj).klass)->_1).element_class;
          pIVar6 = pIVar16->klass;
          cVar9 = FUN_180110520(pIVar5,pIVar6);
          if (cVar9 == '\0') {
            if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806e999a:
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                 (cVar9 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2), cVar9 != '\x13'))
                && (cVar9 != '\x1e')) ||
               (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                (lVar21 = FUN_180137c50(pIVar16), lVar21 == 0)))) {
              pIVar15 = (Il2CppObject *)0x0;
              if (pIVar5 == DAT_1826be1d8) {
                pIVar15 = pIVar16;
              }
              if (pIVar15 == (Il2CppObject *)0x0) goto LAB_1806e999a;
            }
          }
        }
        if ((uint)pars->max_length < 2) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pars->m_Items[1] = pIVar16;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar17 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001806e9955. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,pSVar17,(pUVar4->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_1806e996c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanelNew$$OnFoodSelect @ 1806e99b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__OnFoodSelect(BingXiangPanelNew_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_BingXiangItem__o *pSVar1;
  BingXiangItem_o *pBVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41ee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ee = '\x01';
  }
  pSVar1 = (__this->fields).bingXiangItems;
  if (pSVar1 != (System_Collections_Generic_List_BingXiangItem__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)idx) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pBVar2 = ((pSVar1->fields)._items)->m_Items[idx];
    if (pBVar2 != (BingXiangItem_o *)0x0) {
      if ((pBVar2->fields).food != (CookFood_o *)0x0) {
        (__this->fields).index = idx;
        BingXiangPanelNew__RefreshFoodList(__this,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanelNew$$HidePanel @ 1806e9a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__HidePanel(BingXiangPanelNew_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  SpriteLoader_o *__this_01;
  
  if (DAT_1826c4223 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca80 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4223 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_00,0xd1,(MethodInfo *)0x0);
    __this_01 = (__this->fields).spriteLoader;
    if (__this_01 != (SpriteLoader_o *)0x0) {
      SpriteLoader__UnLoad(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanelNew$$ShowPanel @ 1806e9b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__ShowPanel
               (BingXiangPanelNew_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (DAT_1826c41d2 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcab8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcabc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d2 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).btnEat;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).btnEat;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_BingXiangPanelNew_OnEat__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_BingXiangPanelNew_OnEat__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(BingXiangPanelNew_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).btnEsc;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar2 = (pUVar1->fields).m_OnClick;
          lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_BingXiangPanelNew_OnEsc__;
          *(undefined8 *)(lVar4 + 0x10) = *Method_BingXiangPanelNew_OnEsc__;
          *(undefined8 **)(lVar4 + 0x28) = puVar3;
          *(BingXiangPanelNew_o **)(lVar4 + 0x20) = __this;
          if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
            pUVar1 = (__this->fields).btnTakeOut;
            if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar2 = (pUVar1->fields).m_OnClick,
               pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
              pUVar1 = (__this->fields).btnTakeOut;
              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar2 = (pUVar1->fields).m_OnClick;
                lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar3 = Method_BingXiangPanelNew_OnTakeOut__;
                *(undefined8 *)(lVar4 + 0x10) = *Method_BingXiangPanelNew_OnTakeOut__;
                *(undefined8 **)(lVar4 + 0x28) = puVar3;
                *(BingXiangPanelNew_o **)(lVar4 + 0x20) = __this;
                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                  (__this->fields).index = 0;
                  BingXiangPanelNew__RefreshFoodList(__this,(MethodInfo *)0x0);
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


// ==== BingXiangPanelNew$$RefreshFoodList @ 1806e9d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__RefreshFoodList(BingXiangPanelNew_o *__this,MethodInfo *method)

{
  uint16_t *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  HomeSystem_o *pHVar7;
  HomeModel_o *pHVar8;
  CookInfo_o *pCVar9;
  System_Collections_Generic_List_CookFood__o *pSVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_UI_Button_o *pUVar12;
  UnityEngine_UI_Image_o *pUVar13;
  SpriteLoader_o *__this_00;
  UnityEngine_UI_Text_o *pUVar14;
  Il2CppClass *pIVar15;
  Il2CppClass *pIVar16;
  void *pvVar17;
  Il2CppObject *pIVar18;
  char cVar19;
  code *pcVar20;
  System_String_o *pSVar21;
  System_String_o *pSVar22;
  System_String_o *pSVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  Il2CppObject *pIVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  System_Collections_Generic_List_BingXiangItem__o *pSVar31;
  BingXiangItem_o *pBVar32;
  uint uVar33;
  longlong lVar34;
  CookFood_o *pCVar35;
  int local_res18 [2];
  CookFood_o *local_res20;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c41a7 == '\0') {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcab0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcab4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41a7 = '\x01';
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
      pHVar7 = (pFVar6->fields).GetHomeSystem;
      if (pHVar7 != (HomeSystem_o *)0x0) {
        pHVar8 = (pHVar7->fields).model;
        if (pHVar8 != (HomeModel_o *)0x0) {
          pCVar9 = (pHVar8->fields).cookInfo;
          if (pCVar9 != (CookInfo_o *)0x0) {
            pSVar10 = (pCVar9->fields).foodList;
            uVar33 = 0;
            pSVar31 = (__this->fields).bingXiangItems;
            if (pSVar31 != (System_Collections_Generic_List_BingXiangItem__o *)0x0) {
              lVar34 = 0x20;
              do {
                if ((pSVar31->fields)._size <= (int)uVar33) {
                  if (pSVar10 == (System_Collections_Generic_List_CookFood__o *)0x0) break;
                  iVar3 = (pSVar10->fields)._size;
                  if (iVar3 < 1) {
LAB_1806eabcf:
                    pUVar12 = (__this->fields).btnEat;
                    if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                      UnityEngine_UI_Selectable__set_interactable(pUVar12,0,0);
                      pUVar13 = (__this->fields).foodIcon;
                      if (pUVar13 != (UnityEngine_UI_Image_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar20 == (code *)0x0) {
                            uVar30 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar30,0);
                          }
                          DAT_1826cda70 = pcVar20;
                        }
                        lVar34 = (*DAT_1826cda70)(pUVar13);
                        if (lVar34 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar20 == (code *)0x0) {
                              uVar30 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar30,0);
                            }
                            DAT_1826ccce0 = pcVar20;
                          }
                          (*DAT_1826ccce0)(lVar34,0);
                          pUVar14 = (__this->fields).foodName;
                          if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar14,STR__270fd88,
                                       (pUVar14->klass->vtable)._75_set_text.method);
                            pUVar14 = (__this->fields).hungerText;
                            if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar14,STR__270fd88,
                                         (pUVar14->klass->vtable)._75_set_text.method);
                              pUVar14 = (__this->fields).satisfyText;
                              if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar14,STR__270fd88,
                                           (pUVar14->klass->vtable)._75_set_text.method);
                                pUVar14 = (__this->fields).expireDateText;
                                if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar14,STR__270fd88,
                                             (pUVar14->klass->vtable)._75_set_text.method);
                                  pUVar11 = (__this->fields).temp1;
                                  if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826ccce0 == (code *)0x0) {
                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      if (pcVar20 == (code *)0x0) {
                                        uVar30 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar30,0);
                                      }
                                      DAT_1826ccce0 = pcVar20;
                                    }
                                    (*DAT_1826ccce0)(pUVar11,0);
                                    pUVar11 = (__this->fields).temp2;
                                    if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar20 == (code *)0x0) {
                                          uVar30 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar30,0);
                                        }
                                        DAT_1826ccce0 = pcVar20;
                                      }
                                      (*DAT_1826ccce0)(pUVar11,0);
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
                    break;
                  }
                  uVar33 = (__this->fields).index;
                  if (iVar3 + -1 < (int)uVar33) {
                    (__this->fields).index = 0;
                    uVar33 = 0;
                  }
                  if ((uint)(pSVar10->fields)._size <= uVar33) goto LAB_1806eaf37;
                  pCVar35 = ((pSVar10->fields)._items)->m_Items[(int)uVar33];
                  local_res20 = pCVar35;
                  if (pCVar35 == (CookFood_o *)0x0) goto LAB_1806eabcf;
                  pUVar11 = (__this->fields).temp1;
                  if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar20 == (code *)0x0) {
                      uVar30 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar30,0);
                    }
                    DAT_1826ccce0 = pcVar20;
                  }
                  (*DAT_1826ccce0)(pUVar11,1);
                  pUVar11 = (__this->fields).temp2;
                  if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar20 == (code *)0x0) {
                      uVar30 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar30,0);
                    }
                    DAT_1826ccce0 = pcVar20;
                  }
                  (*DAT_1826ccce0)(pUVar11,1);
                  pUVar12 = (__this->fields).btnEat;
                  if (pUVar12 == (UnityEngine_UI_Button_o *)0x0) break;
                  UnityEngine_UI_Selectable__set_interactable(pUVar12,1,0);
                  pUVar13 = (__this->fields).foodIcon;
                  if (pUVar13 == (UnityEngine_UI_Image_o *)0x0) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar20 == (code *)0x0) {
                      uVar30 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar30,0);
                    }
                    DAT_1826cda70 = pcVar20;
                  }
                  lVar34 = (*DAT_1826cda70)(pUVar13);
                  if (lVar34 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar20 == (code *)0x0) {
                      uVar30 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar30,0);
                    }
                    DAT_1826ccce0 = pcVar20;
                  }
                  (*DAT_1826ccce0)(lVar34,1);
                  iVar3 = (pCVar35->fields).id;
                  __this_00 = (__this->fields).spriteLoader;
                  pUVar13 = (__this->fields).foodIcon;
                  if (iVar3 == -1) {
                    if (__this_00 == (SpriteLoader_o *)0x0) break;
                    SpriteLoader__LoadSprite
                              (__this_00,pUVar13,STR_cooKID_35000_26de938,(MethodInfo *)0x0);
                  }
                  else {
                    local_res18[0] = iVar3;
                    pSVar21 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
                    pSVar22 = STR_cooKID__26d6948;
                    if (DAT_1826c7a7d == '\0') {
                      local_80 = 0;
                      uStack_78 = 0;
                      local_70 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac +
                                     DAT_1826bf490),&local_80);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c7a7d = '\x01';
                    }
                    if (pSVar22 == (System_String_o *)0x0) {
                      pSVar22 = string_TypeInfo->static_fields->Empty;
                    }
                    if (pSVar21 == (System_String_o *)0x0) {
                      pSVar21 = string_TypeInfo->static_fields->Empty;
                    }
                    if ((pSVar22 == (System_String_o *)0x0) ||
                       (pSVar22 = (System_String_o *)
                                  (*(pSVar22->klass->vtable)._3_ToString.methodPtr)
                                            (pSVar22,(pSVar22->klass->vtable)._3_ToString.method),
                       pSVar21 == (System_String_o *)0x0)) break;
                    pSVar21 = (System_String_o *)
                              (*(pSVar21->klass->vtable)._3_ToString.methodPtr)(pSVar21);
                    if (DAT_1826c7a10 == '\0') {
                      local_80 = 0;
                      uStack_78 = 0;
                      local_70 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                     DAT_1826bf490),&local_80);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c7a10 = '\x01';
                    }
                    if (pSVar22 == (System_String_o *)0x0) {
LAB_1806ea28f:
                      if ((pSVar21 == (System_String_o *)0x0) ||
                         ((pSVar21->fields).m_stringLength == 0)) {
                        pSVar21 = string_TypeInfo->static_fields->Empty;
                      }
                    }
                    else {
                      iVar3 = (pSVar22->fields).m_stringLength;
                      if (iVar3 == 0) goto LAB_1806ea28f;
                      if ((pSVar21 == (System_String_o *)0x0) ||
                         (iVar4 = (pSVar21->fields).m_stringLength, iVar4 == 0)) {
                        pSVar21 = pSVar22;
                      }
                      else {
                        pSVar23 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
                        if (DAT_1826c7aad == '\0') {
                          local_80 = 0;
                          uStack_78 = 0;
                          local_70 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                         DAT_1826bf490),&local_80);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c7aad = '\x01';
                        }
                        cVar19 = DAT_1826c7aad;
                        iVar4 = (pSVar22->fields).m_stringLength;
                        if (pSVar23 == (System_String_o *)0x0) break;
                        if ((pSVar23->fields).m_stringLength < iVar4) {
                          uVar30 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                          System_IndexOutOfRangeException___ctor(uVar30,0);
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar30,Method_System_String_FillStringChecked__);
                        }
                        System_Buffer__Memcpy
                                  (&(pSVar23->fields).m_firstChar,&(pSVar22->fields).m_firstChar,
                                   iVar4 * 2);
                        if (cVar19 == '\0') {
                          local_80 = 0;
                          uStack_78 = 0;
                          local_70 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                         DAT_1826bf490),&local_80);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c7aad = '\x01';
                        }
                        iVar4 = (pSVar21->fields).m_stringLength;
                        if ((pSVar23->fields).m_stringLength - iVar3 < iVar4) {
                          uVar30 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                          System_IndexOutOfRangeException___ctor(uVar30,0);
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar30,Method_System_String_FillStringChecked__);
                        }
                        System_Buffer__Memcpy
                                  (&(pSVar23->fields).m_firstChar + iVar3,
                                   &(pSVar21->fields).m_firstChar,iVar4 * 2);
                        pSVar21 = pSVar23;
                      }
                    }
                    if (__this_00 == (SpriteLoader_o *)0x0) break;
                    SpriteLoader__LoadSprite(__this_00,pUVar13,pSVar21,(MethodInfo *)0x0);
                    pCVar35 = local_res20;
                  }
                  pUVar14 = (__this->fields).foodName;
                  if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) break;
                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                            (pUVar14,(pCVar35->fields).extraName);
                  pUVar14 = (__this->fields).hungerText;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar18 = STR_____2713bf0;
                  if (pSVar25 == (System_Object_array *)0x0) break;
                  if (STR_____2713bf0 != (Il2CppObject *)0x0) {
                    pIVar15 = (((pSVar25->obj).klass)->_1).element_class;
                    pIVar16 = STR_____2713bf0->klass;
                    cVar19 = FUN_180110520(pIVar15,pIVar16);
                    if (cVar19 == '\0') {
                      if (((pIVar16->_2).bitflags2 & 8) == 0) {
LAB_1806eae33:
                        uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,0);
                      }
                      if (((((((pIVar15->_2).flags & 0x20) == 0) &&
                            (cVar19 = *(char *)((longlong)&(pIVar15->_1).byval_arg.bits + 2),
                            cVar19 != '\x13')) && (cVar19 != '\x1e')) ||
                          ((pvVar17 = (pIVar15->_1).interopData, pvVar17 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar17 + 0x28) == 0)))) ||
                         (lVar34 = FUN_180137c50(pIVar18), lVar34 == 0)) {
                        pIVar26 = (Il2CppObject *)0x0;
                        if (pIVar15 == DAT_1826be1d8) {
                          pIVar26 = pIVar18;
                        }
                        if (pIVar26 == (Il2CppObject *)0x0) goto LAB_1806eae33;
                      }
                    }
                    pCVar35 = local_res20;
                  }
                  if ((int)pSVar25->max_length == 0) {
                    uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar30,0);
                  }
                  pSVar25->m_Items[0] = STR_____2713bf0;
                  if (pLVar24 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                  local_res18[0] = (pCVar35->fields).satiety;
                  pSVar21 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
                  if (DAT_1826c7a7d == '\0') {
                    local_80 = 0;
                    uStack_78 = 0;
                    local_70 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac +
                                   DAT_1826bf490),&local_80);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c7a7d = '\x01';
                  }
                  if (pSVar22 == (System_String_o *)0x0) {
                    pSVar22 = string_TypeInfo->static_fields->Empty;
                  }
                  if (pSVar21 == (System_String_o *)0x0) {
                    pSVar21 = string_TypeInfo->static_fields->Empty;
                  }
                  if ((pSVar22 == (System_String_o *)0x0) ||
                     (pSVar22 = (System_String_o *)
                                (*(pSVar22->klass->vtable)._3_ToString.methodPtr)
                                          (pSVar22,(pSVar22->klass->vtable)._3_ToString.method),
                     pSVar21 == (System_String_o *)0x0)) break;
                  pSVar21 = (System_String_o *)
                            (*(pSVar21->klass->vtable)._3_ToString.methodPtr)(pSVar21);
                  if (DAT_1826c7a10 == '\0') {
                    local_80 = 0;
                    uStack_78 = 0;
                    local_70 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                   DAT_1826bf490),&local_80);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c7a10 = '\x01';
                  }
                  if (pSVar22 == (System_String_o *)0x0) {
LAB_1806ea685:
                    if ((pSVar21 == (System_String_o *)0x0) ||
                       ((pSVar21->fields).m_stringLength == 0)) {
                      pSVar21 = string_TypeInfo->static_fields->Empty;
                    }
                  }
                  else {
                    iVar3 = (pSVar22->fields).m_stringLength;
                    if (iVar3 == 0) goto LAB_1806ea685;
                    if ((pSVar21 == (System_String_o *)0x0) ||
                       (iVar4 = (pSVar21->fields).m_stringLength, iVar4 == 0)) {
                      pSVar21 = pSVar22;
                    }
                    else {
                      pSVar23 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
                      if (DAT_1826c7aad == '\0') {
                        local_80 = 0;
                        uStack_78 = 0;
                        local_70 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_80);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      cVar19 = DAT_1826c7aad;
                      iVar4 = (pSVar22->fields).m_stringLength;
                      if (pSVar23 == (System_String_o *)0x0) break;
                      if ((pSVar23->fields).m_stringLength < iVar4) {
                        uVar30 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar30,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,Method_System_String_FillStringChecked__);
                      }
                      puVar1 = &(pSVar23->fields).m_firstChar;
                      System_Buffer__Memcpy(puVar1,&(pSVar22->fields).m_firstChar,iVar4 * 2,0);
                      if (cVar19 == '\0') {
                        local_80 = 0;
                        uStack_78 = 0;
                        local_70 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_80);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      iVar4 = (pSVar21->fields).m_stringLength;
                      if ((pSVar23->fields).m_stringLength - iVar3 < iVar4) {
                        uVar30 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar30,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,Method_System_String_FillStringChecked__);
                      }
                      System_Buffer__Memcpy
                                (puVar1 + iVar3,&(pSVar21->fields).m_firstChar,iVar4 * 2,0);
                      pSVar21 = pSVar23;
                    }
                  }
                  if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) break;
                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14,pSVar21);
                  pUVar14 = (__this->fields).satisfyText;
                  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar18 = STR_______2710080;
                  if (pSVar25 == (System_Object_array *)0x0) break;
                  if (STR_______2710080 != (Il2CppObject *)0x0) {
                    pIVar15 = (((pSVar25->obj).klass)->_1).element_class;
                    pIVar16 = STR_______2710080->klass;
                    cVar19 = FUN_180110520(pIVar15,pIVar16);
                    if (cVar19 == '\0') {
                      if (((pIVar16->_2).bitflags2 & 8) == 0) {
LAB_1806eaea5:
                        uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,0);
                      }
                      if ((((((pIVar15->_2).flags & 0x20) == 0) &&
                           (cVar19 = *(char *)((longlong)&(pIVar15->_1).byval_arg.bits + 2),
                           cVar19 != '\x13')) && (cVar19 != '\x1e')) ||
                         (((pvVar17 = (pIVar15->_1).interopData, pvVar17 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar17 + 0x28) == 0)) ||
                          (lVar34 = FUN_180137c50(pIVar18), lVar34 == 0)))) {
                        pIVar26 = (Il2CppObject *)0x0;
                        if (pIVar15 == DAT_1826be1d8) {
                          pIVar26 = pIVar18;
                        }
                        if (pIVar26 == (Il2CppObject *)0x0) goto LAB_1806eaea5;
                      }
                    }
                  }
                  if ((int)pSVar25->max_length == 0) {
                    uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar30,0);
                  }
                  pSVar25->m_Items[0] = STR_______2710080;
                  if (pLVar24 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                  pCVar35 = local_res20;
                  local_res18[0] = (local_res20->fields).gratification;
                  pSVar21 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
                  if (DAT_1826c7a7d == '\0') {
                    local_80 = 0;
                    uStack_78 = 0;
                    local_70 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac +
                                   DAT_1826bf490),&local_80);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c7a7d = '\x01';
                  }
                  if (pSVar22 == (System_String_o *)0x0) {
                    pSVar22 = string_TypeInfo->static_fields->Empty;
                  }
                  if (pSVar21 == (System_String_o *)0x0) {
                    pSVar21 = string_TypeInfo->static_fields->Empty;
                  }
                  if ((pSVar22 == (System_String_o *)0x0) ||
                     (pSVar22 = (System_String_o *)
                                (*(pSVar22->klass->vtable)._3_ToString.methodPtr)
                                          (pSVar22,(pSVar22->klass->vtable)._3_ToString.method),
                     pSVar21 == (System_String_o *)0x0)) break;
                  pSVar21 = (System_String_o *)
                            (*(pSVar21->klass->vtable)._3_ToString.methodPtr)(pSVar21);
                  if (DAT_1826c7a10 == '\0') {
                    local_80 = 0;
                    uStack_78 = 0;
                    local_70 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                   DAT_1826bf490),&local_80);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c7a10 = '\x01';
                  }
                  if (pSVar22 == (System_String_o *)0x0) {
LAB_1806eaa13:
                    if ((pSVar21 == (System_String_o *)0x0) ||
                       ((pSVar21->fields).m_stringLength == 0)) {
                      pSVar21 = string_TypeInfo->static_fields->Empty;
                    }
                  }
                  else {
                    iVar3 = (pSVar22->fields).m_stringLength;
                    if (iVar3 == 0) goto LAB_1806eaa13;
                    if ((pSVar21 == (System_String_o *)0x0) ||
                       (iVar4 = (pSVar21->fields).m_stringLength, iVar4 == 0)) {
                      pSVar21 = pSVar22;
                    }
                    else {
                      pSVar23 = (System_String_o *)FUN_180125890(iVar3 + iVar4);
                      if (DAT_1826c7aad == '\0') {
                        local_80 = 0;
                        uStack_78 = 0;
                        local_70 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_80);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      cVar19 = DAT_1826c7aad;
                      iVar4 = (pSVar22->fields).m_stringLength;
                      if (pSVar23 == (System_String_o *)0x0) break;
                      if ((pSVar23->fields).m_stringLength < iVar4) {
                        uVar30 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar30,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,Method_System_String_FillStringChecked__);
                      }
                      System_Buffer__Memcpy
                                (&(pSVar23->fields).m_firstChar,&(pSVar22->fields).m_firstChar,
                                 iVar4 * 2,0);
                      if (cVar19 == '\0') {
                        local_80 = 0;
                        uStack_78 = 0;
                        local_70 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_80);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      iVar4 = (pSVar21->fields).m_stringLength;
                      if ((pSVar23->fields).m_stringLength - iVar3 < iVar4) {
                        uVar30 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar30,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,Method_System_String_FillStringChecked__);
                      }
                      System_Buffer__Memcpy
                                (&(pSVar23->fields).m_firstChar + iVar3,
                                 &(pSVar21->fields).m_firstChar,iVar4 * 2,0);
                      pSVar21 = pSVar23;
                      pCVar35 = local_res20;
                    }
                  }
                  if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14,pSVar21);
                    iVar3 = (pCVar35->fields).freshDays;
                    uVar30 = STR__color__9C2D2D__26d9930;
                    if ((0 < iVar3) && (uVar30 = STR__color__D46D0B__26d98d0, 5 < iVar3)) {
                      uVar30 = STR__color__45B024__2703510;
                    }
                    pUVar14 = (__this->fields).expireDateText;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar25 != (System_Object_array *)0x0) {
                      if ((STR_____26d8eb0 != (Il2CppObject *)0x0) &&
                         (lVar34 = FUN_18011e180(STR_____26d8eb0,
                                                 (((pSVar25->obj).klass)->_1).element_class),
                         lVar34 == 0)) {
                        uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,0);
                      }
                      if ((int)pSVar25->max_length == 0) {
                        uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar30,0);
                      }
                      pSVar25->m_Items[0] = STR_____26d8eb0;
                      if (pLVar24 != (LanguageTools_o *)0x0) {
                        pSVar22 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                        local_res18[0] = (pCVar35->fields).freshDays;
                        uVar27 = FUN_18011de60(int_TypeInfo,local_res18);
                        local_res18[0] = 10;
                        uVar28 = FUN_18011de60(int_TypeInfo,local_res18);
                        uVar29 = STR__0___1___color__26d9058;
                        local_80 = 0;
                        uStack_78 = 0;
                        local_70 = 0;
                        uStack_68 = 0;
                        FUN_181694f60(&local_80,uVar27,uVar28);
                        local_58 = (undefined4)local_80;
                        uStack_54 = local_80._4_4_;
                        uStack_50 = (undefined4)uStack_78;
                        uStack_4c = uStack_78._4_4_;
                        local_48 = (undefined4)local_70;
                        uStack_44 = local_70._4_4_;
                        uStack_40 = (undefined4)uStack_68;
                        uStack_3c = uStack_68._4_4_;
                        uVar29 = System_String__FormatHelper(0,uVar29,&local_58,0);
                        uVar30 = System_String__Concat(uVar30,pSVar22,uVar29,0);
                        if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar14,uVar30,(pUVar14->klass->vtable)._75_set_text.method);
                          return;
                        }
                      }
                    }
                  }
                  break;
                }
                if (pSVar10 == (System_Collections_Generic_List_CookFood__o *)0x0) break;
                uVar2 = (pSVar10->fields)._size;
                if (pSVar31 == (System_Collections_Generic_List_BingXiangItem__o *)0x0) break;
                if ((int)uVar33 < (int)uVar2) {
                  if (((uint)(pSVar31->fields)._size <= uVar33) ||
                     (pBVar32 = *(BingXiangItem_o **)
                                 ((longlong)((pSVar31->fields)._items)->m_Items + lVar34 + -0x20),
                     uVar2 <= uVar33)) goto LAB_1806eaf37;
                  if (pBVar32 == (BingXiangItem_o *)0x0) break;
                  (pBVar32->fields).food =
                       *(CookFood_o **)
                        ((longlong)((pSVar10->fields)._items)->m_Items + lVar34 + -0x20);
                }
                else {
                  if ((uint)(pSVar31->fields)._size <= uVar33) goto LAB_1806eaf37;
                  pBVar32 = *(BingXiangItem_o **)
                             ((longlong)((pSVar31->fields)._items)->m_Items + lVar34 + -0x20);
                  if (pBVar32 == (BingXiangItem_o *)0x0) break;
                  (pBVar32->fields).food = (CookFood_o *)0x0;
                }
                BingXiangItem__ShowData(pBVar32,(MethodInfo *)0x0);
                pSVar31 = (__this->fields).bingXiangItems;
                if (pSVar31 == (System_Collections_Generic_List_BingXiangItem__o *)0x0) break;
                if ((uint)(pSVar31->fields)._size <= uVar33) {
LAB_1806eaf37:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pBVar32 = *(BingXiangItem_o **)
                           ((longlong)((pSVar31->fields)._items)->m_Items + lVar34 + -0x20);
                if (pBVar32 == (BingXiangItem_o *)0x0) break;
                BingXiangItem__OnSelected
                          (pBVar32,uVar33 == (__this->fields).index,(MethodInfo *)0x0);
                uVar33 = uVar33 + 1;
                lVar34 = lVar34 + 8;
                pSVar31 = (__this->fields).bingXiangItems;
              } while (pSVar31 != (System_Collections_Generic_List_BingXiangItem__o *)0x0);
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanelNew$$OnEat @ 1806eaf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__OnEat(BingXiangPanelNew_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  int32_t iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  HomeSystem_o *pHVar6;
  HomeModel_o *pHVar7;
  CookInfo_o *pCVar8;
  System_Collections_Generic_List_CookFood__o *pSVar9;
  CookFood_o *pCVar10;
  FrameWork_MessageManager_o *pFVar11;
  undefined8 *puVar12;
  FrameWork_UIManager_o *__this_00;
  BuffSystem_o *__this_01;
  int iVar13;
  System_Object_array *pSVar14;
  Il2CppObject *pIVar15;
  longlong lVar16;
  undefined8 uVar17;
  TransitionPanel_o *pTVar18;
  longlong *plVar19;
  LanguageTools_o *__this_02;
  System_String_o *pSVar20;
  longlong lVar21;
  undefined4 local_res18 [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4225 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca8c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4225 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 == (HomeSystem_o *)0x0)) ||
     (((pHVar7 = (pHVar6->fields).model, pHVar7 == (HomeModel_o *)0x0 ||
       (pCVar8 = (pHVar7->fields).cookInfo, pCVar8 == (CookInfo_o *)0x0)) ||
      (pSVar9 = (pCVar8->fields).foodList,
      pSVar9 == (System_Collections_Generic_List_CookFood__o *)0x0)))) {
LAB_1806eb483:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (__this->fields).index;
  uVar1 = (pSVar9->fields)._size;
  if ((int)uVar2 < (int)uVar1) {
    if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pCVar10 = ((pSVar9->fields)._items)->m_Items[(int)uVar2];
    if (pCVar10 != (CookFood_o *)0x0) {
      pFVar11 = (pFVar4->fields).m_MessageManager;
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 0xb;
      pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
      if (pSVar14 != (System_Object_array *)0x0) {
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar14->m_Items[0] = pIVar15;
        iVar3 = (pCVar10->fields).gratification;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar15 = (Il2CppObject *)System_Number__FormatInt32(iVar3,0,uVar17);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)pSVar14->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar14->m_Items[1] = pIVar15;
        if (pFVar11 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0xbb9,pSVar14,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            pFVar11 = (pFVar4->fields).m_MessageManager;
            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res18[0] = 1;
            pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
            if (pSVar14 != (System_Object_array *)0x0) {
              if ((pIVar15 != (Il2CppObject *)0x0) &&
                 (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)pSVar14->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar14->m_Items[0] = pIVar15;
              iVar3 = (pCVar10->fields).satiety;
              uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar15 = (Il2CppObject *)System_Number__FormatInt32(iVar3,0,uVar17);
              if ((pIVar15 != (Il2CppObject *)0x0) &&
                 (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((uint)pSVar14->max_length < 2) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar14->m_Items[1] = pIVar15;
              if (pFVar11 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar11,0xbb9,pSVar14,(MethodInfo *)0x0);
                lVar16 = Method_System_Collections_Generic_List<CookFood>_Remove__;
                puVar12 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_List<CookFood>_Remove__ + 0x18) +
                             0xc0) + 0x110);
                iVar13 = (*(code *)*puVar12)(pSVar9,pCVar10,puVar12);
                if (-1 < iVar13) {
                  puVar12 = *(undefined8 **)
                             (*(longlong *)(*(longlong *)(lVar16 + 0x18) + 0xc0) + 0x120);
                  (*(code *)*puVar12)(pSVar9,iVar13,puVar12);
                }
                (__this->fields).index = 0;
                BingXiangPanelNew__RefreshFoodList(__this,(MethodInfo *)0x0);
                if (0 < (pCVar10->fields).freshDays) {
                  return;
                }
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_00 = (pFVar4->fields).m_UIManager,
                   __this_00 != (FrameWork_UIManager_o *)0x0)) {
                  pTVar18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__)
                  ;
                  plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar14 != (System_Object_array *)0x0) {
                    if ((STR______________26d9568 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(STR______________26d9568,
                                               (((pSVar14->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if ((int)pSVar14->max_length == 0) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    pSVar14->m_Items[0] = STR______________26d9568;
                    if ((__this_02 != (LanguageTools_o *)0x0) &&
                       (pSVar20 = LanguageTools__GetLanguage(__this_02,pSVar14,(MethodInfo *)0x0),
                       plVar19 != (longlong *)0x0)) {
                      if ((pSVar20 != (System_String_o *)0x0) &&
                         (lVar16 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar19 + 0x40)),
                         lVar16 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if ((int)plVar19[3] == 0) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      plVar19[4] = (longlong)pSVar20;
                      local_res18[0] = 2;
                      lVar16 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar16 != 0) &&
                         (lVar21 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar19 + 0x40)),
                         lVar21 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if (*(uint *)(plVar19 + 3) < 2) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      plVar19[5] = lVar16;
                      if (pTVar18 != (TransitionPanel_o *)0x0) {
                        (*(pTVar18->klass->vtable)._10_ShowPanel.methodPtr)
                                  (pTVar18,plVar19,(pTVar18->klass->vtable)._10_ShowPanel.method);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                            (pFVar5 = (pFVar4->fields).m_PlayerManager,
                            pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                           (__this_01 = (pFVar5->fields).PlayerBuffSystem,
                           __this_01 != (BuffSystem_o *)0x0)) {
                          BuffSystem__AddNewDebuff(__this_01,0x2a,true,(MethodInfo *)0x0);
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
      goto LAB_1806eb483;
    }
  }
  return;
}


// ==== BingXiangPanelNew$$OnTakeOut @ 1806eb570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__OnTakeOut(BingXiangPanelNew_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *pHVar5;
  HomeModel_o *pHVar6;
  CookInfo_o *pCVar7;
  System_Collections_Generic_List_CookFood__o *pSVar8;
  CookFood_o *cf;
  PlayerDataSystem_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  bool bVar9;
  int iVar10;
  System_Object_array *objs;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  
  if (DAT_1826c41b1 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcaa8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcaac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b1 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pHVar5 = (pFVar4->fields).GetHomeSystem, pHVar5 == (HomeSystem_o *)0x0)) ||
      ((pHVar6 = (pHVar5->fields).model, pHVar6 == (HomeModel_o *)0x0 ||
       (pCVar7 = (pHVar6->fields).cookInfo, pCVar7 == (CookInfo_o *)0x0)))) ||
     (pSVar8 = (pCVar7->fields).foodList,
     pSVar8 == (System_Collections_Generic_List_CookFood__o *)0x0)) {
LAB_1806eb84f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (__this->fields).index;
  uVar1 = (pSVar8->fields)._size;
  if ((int)uVar2 < (int)uVar1) {
    if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    cf = ((pSVar8->fields)._items)->m_Items[(int)uVar2];
    if (cf != (CookFood_o *)0x0) {
      __this_00 = (pFVar4->fields).GetPlayerDataSystem;
      if (__this_00 != (PlayerDataSystem_o *)0x0) {
        bVar9 = PlayerDataSystem__AddBoxLunch(__this_00,cf,(MethodInfo *)0x0);
        lVar11 = Method_System_Collections_Generic_List<CookFood>_Remove__;
        if (bVar9) {
          iVar10 = (*(code *)**(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (Method_System_Collections_Generic_List<CookFood>_Remove__ + 0x18
                                   ) + 0xc0) + 0x110))(pSVar8);
          if (-1 < iVar10) {
            (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0) + 0x120))
                      (pSVar8);
          }
          (__this->fields).index = 0;
          BingXiangPanelNew__RefreshFoodList(__this,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar3->fields).m_AudioManager,
             __this_01 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_01,STR_UI_OpenBag_26d5bf8,(MethodInfo *)0x0);
            return;
          }
        }
        else {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar3->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR________26d9020 != (Il2CppObject *)0x0) &&
                 (lVar11 = FUN_18011e180(STR________26d9020,(((pars->obj).klass)->_1).element_class)
                 , lVar11 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)pars->max_length == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pars->m_Items[0] = STR________26d9020;
              if ((__this_03 != (LanguageTools_o *)0x0) &&
                 (pSVar12 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
                 objs != (System_Object_array *)0x0)) {
                if ((pSVar12 != (System_String_o *)0x0) &&
                   (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class),
                   lVar11 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                objs->m_Items[0] = (Il2CppObject *)pSVar12;
                if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_02,0xc,true,objs,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_1806eb84f;
    }
  }
  return;
}


// ==== BingXiangPanelNew$$OnEsc @ 1806eb8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew__OnEsc(BingXiangPanelNew_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c41eb == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41eb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xd1,(MethodInfo *)0x0);
  return;
}


// ==== BingXiangPanelNew$$.ctor @ 1806eb940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew___ctor(BingXiangPanelNew_o *__this,MethodInfo *method)

{
  SpriteLoader_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4216 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcac0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcac4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4216 = '\x01';
  }
  __this_00 = (SpriteLoader_o *)FUN_18011e230(SpriteLoader_TypeInfo);
  SpriteLoader___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).spriteLoader = __this_00;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BingXiangPanelNew.<>c__DisplayClass14_0$$<OnInit>b__0 @ 1806eb9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanelNew_<>c__DisplayClass14_0__<OnInit>b__0
               (BingXiangPanelNew___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  BingXiangPanelNew_o *__this_00;
  System_Collections_Generic_List_BingXiangItem__o *pSVar2;
  BingXiangItem_o *pBVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  __this_00 = (__this->fields).__4__this;
  uVar1 = (__this->fields).idx;
  if (__this_00 != (BingXiangPanelNew_o *)0x0) {
    if (DAT_1826c41ee == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca98 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca9c + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c41ee = '\x01';
    }
    pSVar2 = (__this_00->fields).bingXiangItems;
    if (pSVar2 != (System_Collections_Generic_List_BingXiangItem__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar1];
      if (pBVar3 != (BingXiangItem_o *)0x0) {
        if ((pBVar3->fields).food != (CookFood_o *)0x0) {
          (__this_00->fields).index = uVar1;
          BingXiangPanelNew__RefreshFoodList(__this_00,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


