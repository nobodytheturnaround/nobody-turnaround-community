// ==== ShoppongPanel$$Start @ 181d5e3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__Start(ShoppongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this_00;
  undefined8 *puVar5;
  intptr_t *piVar6;
  code *pcVar7;
  longlong lVar8;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c1 = '\x01';
  }
  pUVar1 = (__this->fields).redDotObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar2 = (__this->fields).shopBtn;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
      pUVar2 = (__this->fields).orderBtn;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pUVar2 = (__this->fields).shopBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar3 = (pUVar2->fields).m_OnClick;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_ShoppongPanel_<Start>b__12_0__;
          *(undefined8 *)(lVar8 + 0x10) = *Method_ShoppongPanel_<Start>b__12_0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar5;
          *(ShoppongPanel_o **)(lVar8 + 0x20) = __this;
          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar8,0);
            pUVar2 = (__this->fields).orderBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar3 = (pUVar2->fields).m_OnClick;
              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_ShoppongPanel_<Start>b__12_1__;
              *(undefined8 *)(lVar8 + 0x10) = *Method_ShoppongPanel_<Start>b__12_1__;
              *(undefined8 **)(lVar8 + 0x28) = puVar5;
              *(ShoppongPanel_o **)(lVar8 + 0x20) = __this;
              if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar8,0);
                pUVar2 = (__this->fields).returnBtn;
                if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar3 = (pUVar2->fields).m_OnClick,
                   pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                  pUVar2 = (__this->fields).returnBtn;
                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar3 = (pUVar2->fields).m_OnClick;
                    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar5 = Method_ShoppongPanel_<Start>b__12_2__;
                    *(undefined8 *)(lVar8 + 0x10) = *Method_ShoppongPanel_<Start>b__12_2__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar5;
                    *(ShoppongPanel_o **)(lVar8 + 0x20) = __this;
                    if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar8,0);
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                        __this_00 = (pFVar4->fields).m_MessageManager;
                        pCallback = (FrameWork_MessageCallback_o *)
                                    FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                        piVar6 = Method_ShoppongPanel_NoticeAddOrder__;
                        (pCallback->fields).super.super.method_ptr =
                             *Method_ShoppongPanel_NoticeAddOrder__;
                        (pCallback->fields).super.super.method = (intptr_t)piVar6;
                        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__AddHandler
                                    (__this_00,0xfac,pCallback,(MethodInfo *)0x0);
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


// ==== ShoppongPanel$$OnDestroy @ 181d5e620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__OnDestroy(ShoppongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5950 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5950 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_MessageManager, __this_00 != (FrameWork_MessageManager_o *)0x0)
     ) {
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_ShoppongPanel_NoticeAddOrder__;
    (pCallback->fields).super.super.method_ptr = *Method_ShoppongPanel_NoticeAddOrder__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    FrameWork_MessageManager__RemoveHandler(__this_00,0xfac,pCallback,(MethodInfo *)0x0);
  }
  return;
}


// ==== ShoppongPanel$$Show @ 181d5e6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__Show(ShoppongPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  ResTools_o *__this_00;
  Il2CppObject *pIVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  UnityEngine_UI_Button_o *pUVar9;
  intptr_t *piVar10;
  undefined8 *puVar11;
  char cVar12;
  Il2CppObject *pIVar13;
  Il2CppClass *pIVar14;
  undefined8 uVar15;
  System_String_o *pSVar16;
  System_Action_Sprite__o *action;
  longlong lVar17;
  longlong *plVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  code *pcVar22;
  undefined4 local_res18 [2];
  undefined4 *local_res20;
  undefined4 local_a8 [6];
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  void *pvStack_50;
  undefined8 local_48;
  
  if (DAT_1826d58cd == '\0') {
    local_90 = (System_Collections_Generic_Dictionary_int__ItemStallConfig__o *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435c4 + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58cd = '\x01';
  }
  local_res20 = local_a8;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).ItemStallConfigDic,
     pSVar4 != (System_Collections_Generic_Dictionary_int__ItemStallConfig__o *)0x0)) {
    local_70 = 2;
    uStack_88 = (ulonglong)(uint)(pSVar4->fields).version;
    uStack_60 = uStack_88;
    local_58 = 0;
    pvStack_50 = (void *)0x0;
    local_48 = 2;
    local_90 = pSVar4;
    local_68 = pSVar4;
    while( true ) {
      cVar12 = FUN_180c828a0(&local_68,
                             Method_System_Collections_Generic_Dictionary_Enumerator<int,_ItemStallConfig>_MoveNext__
                            );
      if (cVar12 == '\0') break;
      pIVar13 = (Il2CppObject *)FUN_18011e230(ShoppongPanel_<>c__DisplayClass14_0_TypeInfo);
      if (pIVar13 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar13[2].klass = (Il2CppClass *)__this;
      pIVar13[1].monitor = pvStack_50;
      if (pvStack_50 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)((longlong)pvStack_50 + 0x20) != 4) {
        pUVar5 = (__this->fields).ShopItemObj;
        pUVar6 = (__this->fields).shopparent;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar14 = (Il2CppClass *)
                  UnityEngine_Object__Instantiate<object>
                            (pUVar5,pUVar6,Method_UnityEngine_Object_Instantiate<GameObject>__);
        pIVar13[1].klass = pIVar14;
        if (pIVar14 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(pIVar14,1,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar2->fields).m_ResTools;
        if (pIVar13[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res18[0] = *(undefined4 *)((longlong)pIVar13[1].monitor + 0x10);
        uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
        pSVar16 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar15,0);
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar10 = Method_ShoppongPanel_<>c__DisplayClass14_0_<Show>b__0__;
        (action->fields).super.super.method_ptr =
             *Method_ShoppongPanel_<>c__DisplayClass14_0_<Show>b__0__;
        (action->fields).super.super.method = (intptr_t)piVar10;
        (action->fields).super.super.m_target = pIVar13;
        if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ResTools__LoadSprite(__this_00,pSVar16,action,(MethodInfo *)0x0);
        if (pIVar13[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_GameObject__get_transform(pIVar13[1].klass,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Transform__Find(lVar17,STR_name_270a400);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pIVar13[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pIVar7 = *(Il2CppObject **)((longlong)pIVar13[1].monitor + 0x18);
        if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pIVar7 != (Il2CppObject *)0x0) {
          lVar17 = FUN_18011e180(pIVar7,(((pSVar20->obj).klass)->_1).element_class);
          if (lVar17 == 0) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
        }
        if ((int)pSVar20->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar20->m_Items[0] = pIVar7;
        if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        if (pIVar13[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res18[0] = *(undefined4 *)((longlong)pIVar13[1].monitor + 0x38);
        uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar15 = System_String__Concat(pSVar16,STR__x_27182d0,uVar15,0);
        if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar15,*(undefined8 *)(*plVar18 + 0x5e8));
        if (pIVar13[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_GameObject__get_transform(pIVar13[1].klass,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Transform__Find(lVar17,STR_tradeprice_271a038,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
        if (pIVar13[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar1 = *(undefined4 *)((longlong)pIVar13[1].monitor + 0x3c);
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar15 = System_Number__FormatInt32(uVar1,0,uVar15,0);
        uVar15 = System_String__Concat(uVar15,STR___size_32_00__size__2734930,0);
        if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar15);
        if (pIVar13[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_GameObject__get_transform(pIVar13[1].klass,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Transform__Find(lVar17,STR_sellprice_2718800);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
        if (pIVar13[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res18[0] = *(undefined4 *)((longlong)pIVar13[1].monitor + 0x34);
        uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pIVar13[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pIVar7 = *(Il2CppObject **)((longlong)pIVar13[1].monitor + 0x28);
        if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pIVar7 != (Il2CppObject *)0x0) {
          lVar17 = FUN_18011e180(pIVar7,(((pSVar20->obj).klass)->_1).element_class);
          if (lVar17 == 0) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
        }
        if ((int)pSVar20->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar20->m_Items[0] = pIVar7;
        if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        uVar15 = System_String__Format(STR__0___1__26f5b98,uVar15,pSVar16,0);
        if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar15,*(undefined8 *)(*plVar18 + 0x5e8));
        if (pIVar13[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_GameObject__get_transform(pIVar13[1].klass,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Transform__Find(lVar17,STR_byBtn_2736dc8,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar17,Method_UnityEngine_Component_GetComponent<Button>__);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar17 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar17 + 0xf8),0);
        if (pIVar13[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_GameObject__get_transform(pIVar13[1].klass,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Transform__Find(lVar17,STR_byBtn_2736dc8,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar17,Method_UnityEngine_Component_GetComponent<Button>__);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = *(longlong *)(lVar17 + 0xf8);
        lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar11 = Method_ShoppongPanel_<>c__DisplayClass14_0_<Show>b__1__;
        *(undefined8 *)(lVar21 + 0x10) = *Method_ShoppongPanel_<>c__DisplayClass14_0_<Show>b__1__;
        *(undefined8 **)(lVar21 + 0x28) = puVar11;
        *(Il2CppObject **)(lVar21 + 0x20) = pIVar13;
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent__AddListener(lVar17,lVar21,0);
        pSVar8 = (__this->fields).shopgolist;
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar8,pIVar13[1].klass);
      }
    }
    *local_res20 = 0x20e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar22 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar22;
    }
    lVar17 = (*DAT_1826cda70)(__this);
    if (lVar17 != 0) {
      UnityEngine_GameObject__SetActive(lVar17,1,0);
      pUVar5 = (__this->fields).shoplistObj;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,1,0);
        pUVar5 = (__this->fields).myshopobj;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,0,0);
          pUVar9 = (__this->fields).shopBtn;
          if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar22 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cdc30 = pcVar22;
            }
            lVar17 = (*DAT_1826cdc30)(pUVar9);
            if (lVar17 != 0) {
              lVar17 = UnityEngine_Transform__Find(lVar17,STR_Image_2704190,0);
              if (lVar17 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar22 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cda70 = pcVar22;
                }
                lVar17 = (*DAT_1826cda70)(lVar17);
                if (lVar17 != 0) {
                  UnityEngine_GameObject__SetActive(lVar17,1,0);
                  pUVar9 = (__this->fields).orderBtn;
                  if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar22 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cdc30 = pcVar22;
                    }
                    lVar17 = (*DAT_1826cdc30)(pUVar9);
                    if (lVar17 != 0) {
                      lVar17 = UnityEngine_Transform__Find(lVar17,STR_Image_2704190,0);
                      if (lVar17 != 0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar22 == (code *)0x0) {
                            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar15,0);
                          }
                          DAT_1826cda70 = pcVar22;
                        }
                        lVar17 = (*DAT_1826cda70)(lVar17);
                        if (lVar17 != 0) {
                          UnityEngine_GameObject__SetActive(lVar17,0,0);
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


// ==== ShoppongPanel$$Hide @ 181d5f0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__Hide(ShoppongPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  OrderPanel_o *pOVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d592c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d592c = '\x01';
  }
  pOVar3 = (__this->fields).order;
  if (pOVar3 != (OrderPanel_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pOVar3);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,0);
      pSVar4 = (__this->fields).shopgolist;
      if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        if (0 < iVar2) {
          uVar8 = iVar2 - 1;
          if (-1 < (int)uVar8) {
            lVar6 = (longlong)(int)uVar8 * 8 + 0x20;
            do {
              pSVar4 = (__this->fields).shopgolist;
              if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
              goto LAB_181d5f2dc;
              if ((uint)(pSVar4->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              uVar7 = *(undefined8 *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(uVar7,0);
              lVar6 = lVar6 + -8;
              uVar8 = uVar8 - 1;
            } while (-1 < (int)uVar8);
          }
          pSVar4 = (__this->fields).shopgolist;
          if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d5f2dc;
          iVar2 = (pSVar4->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
            (pSVar4->fields)._size = 0;
          }
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(__this);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
                    /* WARNING: Could not recover jumptable at 0x000181d5f2c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar6,0);
          return;
        }
      }
    }
  }
LAB_181d5f2dc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShoppongPanel$$NoticeAddOrder @ 181d5f330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__NoticeAddOrder
               (ShoppongPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  byte bVar1;
  OrderInfo_o *pOVar2;
  bool bVar3;
  undefined8 uVar4;
  OrderInfo_o *info;
  
  if (DAT_1826d58dd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58dd = '\x01';
  }
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((int)pars->max_length == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pOVar2 = (OrderInfo_o *)pars->m_Items[0];
  info = (OrderInfo_o *)0x0;
  if (pOVar2 != (OrderInfo_o *)0x0) {
    bVar1 = (OrderInfo_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pOVar2->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pOVar2->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)OrderInfo_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      info = pOVar2;
    }
  }
  ShoppongPanel__AddOrder(__this,info,(MethodInfo *)0x0);
  return;
}


// ==== ShoppongPanel$$AddOrder @ 181d5f420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__AddOrder(ShoppongPanel_o *__this,OrderInfo_o *info,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  ResTools_o *__this_01;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  code *pcVar9;
  Il2CppClass *pIVar10;
  ItemStallConfig_o *pIVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  System_Action_Sprite__o *action;
  longlong *plVar14;
  longlong *plVar15;
  LanguageTools_o *pLVar16;
  longlong lVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_UI_Text_o *pUVar19;
  float local_res20 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5911 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5911 = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(ShoppongPanel_<>c__DisplayClass18_0_TypeInfo);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = (float)CONCAT31(local_res20[0]._1_3_,1);
    pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1390,pSVar6,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).redDotObj;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(pUVar3,1);
          pUVar3 = (__this->fields).MyShopItemObj;
          pUVar18 = (__this->fields).mylistparent;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar10 = (Il2CppClass *)
                    UnityEngine_Object__Instantiate<object>
                              (pUVar3,pUVar18,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (pIVar5[1].klass = pIVar10, pIVar10 != (Il2CppClass *)0x0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(pIVar10);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (__this_01 = (pFVar2->fields).m_ResTools, info != (OrderInfo_o *)0x0)) &&
               (pIVar11 = OrderInfo__get_config(info,(MethodInfo *)0x0),
               pIVar11 != (ItemStallConfig_o *)0x0)) {
              local_res20[0] = (float)(pIVar11->fields).itemID;
              uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
              pSVar13 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar12,0);
              action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
              piVar4 = Method_ShoppongPanel_<>c__DisplayClass18_0_<AddOrder>b__0__;
              (action->fields).super.super.method_ptr =
                   *Method_ShoppongPanel_<>c__DisplayClass18_0_<AddOrder>b__0__;
              (action->fields).super.super.method = (intptr_t)piVar4;
              (action->fields).super.super.m_target = pIVar5;
              if (__this_01 != (ResTools_o *)0x0) {
                ResTools__LoadSprite(__this_01,pSVar13,action,(MethodInfo *)0x0);
                pIVar10 = pIVar5[1].klass;
                if (pIVar10 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar9 == (code *)0x0) {
                      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cbf40 = pcVar9;
                  }
                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                  if ((lVar8 != 0) &&
                     (lVar8 = UnityEngine_Transform__Find(lVar8,STR_number_27141f8), lVar8 != 0)) {
                    plVar14 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar6 != (System_Object_array *)0x0) {
                      if ((STR____27327f8 != (Il2CppObject *)0x0) &&
                         (lVar8 = FUN_18011e180(STR____27327f8,
                                                (((pSVar6->obj).klass)->_1).element_class),
                         lVar8 == 0)) {
                        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      if ((int)pSVar6->max_length == 0) {
                        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      pSVar6->m_Items[0] = STR____27327f8;
                      if ((pLVar16 != (LanguageTools_o *)0x0) &&
                         (pSVar13 = LanguageTools__GetLanguage(pLVar16,pSVar6,(MethodInfo *)0x0),
                         plVar15 != (longlong *)0x0)) {
                        if ((pSVar13 != (System_String_o *)0x0) &&
                           (lVar8 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar15 + 0x40)),
                           lVar8 == 0)) {
                          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if ((int)plVar15[3] == 0) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        plVar15[4] = (longlong)pSVar13;
                        if ((STR____26f54a0 != 0) &&
                           (lVar8 = FUN_18011e180(STR____26f54a0,*(undefined8 *)(*plVar15 + 0x40)),
                           lVar8 == 0)) {
                          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if (*(uint *)(plVar15 + 3) < 2) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        plVar15[5] = STR____26f54a0;
                        local_res20[0] = (float)(info->fields).jianshu;
                        lVar8 = FUN_18011de60(int_TypeInfo,local_res20);
                        if ((lVar8 != 0) &&
                           (lVar17 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar15 + 0x40)),
                           lVar17 == 0)) {
                          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if (*(uint *)(plVar15 + 3) < 3) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        plVar15[6] = lVar8;
                        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar6 != (System_Object_array *)0x0) {
                          if ((STR____2718028 != (Il2CppObject *)0x0) &&
                             (lVar8 = FUN_18011e180(STR____2718028,
                                                    (((pSVar6->obj).klass)->_1).element_class),
                             lVar8 == 0)) {
                            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar12,0);
                          }
                          if ((int)pSVar6->max_length == 0) {
                            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar12,0);
                          }
                          pSVar6->m_Items[0] = STR____2718028;
                          if (pLVar16 != (LanguageTools_o *)0x0) {
                            pSVar13 = LanguageTools__GetLanguage(pLVar16,pSVar6,(MethodInfo *)0x0);
                            if ((pSVar13 != (System_String_o *)0x0) &&
                               (lVar8 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar15 + 0x40)),
                               lVar8 == 0)) {
                              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar12,0);
                            }
                            if (*(uint *)(plVar15 + 3) < 4) {
                              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar12,0);
                            }
                            plVar15[7] = (longlong)pSVar13;
                            uVar12 = System_String__Concat(plVar15,0);
                            if (plVar14 != (longlong *)0x0) {
                              (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar12);
                              pIVar10 = pIVar5[1].klass;
                              if (pIVar10 != (Il2CppClass *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar9 == (code *)0x0) {
                                    uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar12,0);
                                  }
                                  DAT_1826cbf40 = pcVar9;
                                }
                                lVar8 = (*DAT_1826cbf40)(pIVar10);
                                if ((lVar8 != 0) &&
                                   (lVar8 = UnityEngine_Transform__Find(lVar8,STR_name_270a400),
                                   lVar8 != 0)) {
                                  plVar14 = (longlong *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                  ;
                                  pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                                  pIVar11 = OrderInfo__get_config(info,(MethodInfo *)0x0);
                                  if ((pIVar11 != (ItemStallConfig_o *)0x0) &&
                                     (pSVar13 = (pIVar11->fields).itemName,
                                     pSVar6 != (System_Object_array *)0x0)) {
                                    if ((pSVar13 != (System_String_o *)0x0) &&
                                       (lVar8 = FUN_18011e180(pSVar13,(((pSVar6->obj).klass)->_1).
                                                                      element_class), lVar8 == 0)) {
                                      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar12,0);
                                    }
                                    if ((int)pSVar6->max_length == 0) {
                                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar12,0);
                                    }
                                    pSVar6->m_Items[0] = (Il2CppObject *)pSVar13;
                                    if (pLVar16 != (LanguageTools_o *)0x0) {
                                      pSVar13 = LanguageTools__GetLanguage
                                                          (pLVar16,pSVar6,(MethodInfo *)0x0);
                                      pIVar11 = OrderInfo__get_config(info,(MethodInfo *)0x0);
                                      if (pIVar11 != (ItemStallConfig_o *)0x0) {
                                        local_res20[0] = (float)(pIVar11->fields).itemBoxful;
                                        uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
                                        uVar12 = System_String__Concat
                                                           (pSVar13,STR__x_27182d0,uVar12,0);
                                        if (plVar14 != (longlong *)0x0) {
                                          (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar12);
                                          pIVar10 = pIVar5[1].klass;
                                          if (pIVar10 != (Il2CppClass *)0x0) {
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar9 == (code *)0x0) {
                                                uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar12,0);
                                              }
                                              DAT_1826cbf40 = pcVar9;
                                            }
                                            lVar8 = (*DAT_1826cbf40)(pIVar10);
                                            if ((lVar8 != 0) &&
                                               (lVar8 = UnityEngine_Transform__Find
                                                                  (lVar8,STR_get_2735cc8),
                                               lVar8 != 0)) {
                                              plVar14 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              plVar15 = (longlong *)
                                                        FUN_18010dcc0(object___TypeInfo,4);
                                              pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar6 = (System_Object_array *)
                                                       FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar6 != (System_Object_array *)0x0) {
                                                if ((STR____2729500 != (Il2CppObject *)0x0) &&
                                                   (lVar8 = FUN_18011e180(STR____2729500,
                                                                          (((pSVar6->obj).klass)->_1
                                                                          ).element_class),
                                                   lVar8 == 0)) {
                                                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar12,0);
                                                }
                                                if ((int)pSVar6->max_length == 0) {
                                                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar12,0);
                                                }
                                                pSVar6->m_Items[0] = STR____2729500;
                                                if ((pLVar16 != (LanguageTools_o *)0x0) &&
                                                   (pSVar13 = LanguageTools__GetLanguage
                                                                        (pLVar16,pSVar6,
                                                                         (MethodInfo *)0x0),
                                                   plVar15 != (longlong *)0x0)) {
                                                  if ((pSVar13 != (System_String_o *)0x0) &&
                                                     (lVar8 = FUN_18011e180(pSVar13,*(undefined8 *)
                                                                                     (*plVar15 +
                                                                                     0x40)),
                                                     lVar8 == 0)) {
                                                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  if ((int)plVar15[3] == 0) {
                                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  plVar15[4] = (longlong)pSVar13;
                                                  if ((STR____size_24____size__size_32__2730670 != 0
                                                      ) && (lVar8 = FUN_18011e180(
                                                  STR____size_24____size__size_32__2730670,
                                                  *(undefined8 *)(*plVar15 + 0x40)), lVar8 == 0)) {
                                                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  if (*(uint *)(plVar15 + 3) < 2) {
                                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  plVar15[5] = 
                                                  STR____size_24____size__size_32__2730670;
                                                  local_res20[0] = (info->fields).totalPrice;
                                                  lVar8 = FUN_18011de60(float_TypeInfo,local_res20);
                                                  if ((lVar8 != 0) &&
                                                     (lVar17 = FUN_18011e180(lVar8,*(undefined8 *)
                                                                                    (*plVar15 + 0x40
                                                                                    )), lVar17 == 0)
                                                     ) {
                                                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  if (*(uint *)(plVar15 + 3) < 3) {
                                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  plVar15[6] = lVar8;
                                                  if ((STR___size__size_24__00__size__2719d80 != 0)
                                                     && (lVar8 = FUN_18011e180(
                                                  STR___size__size_24__00__size__2719d80,
                                                  *(undefined8 *)(*plVar15 + 0x40)), lVar8 == 0)) {
                                                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  if (*(uint *)(plVar15 + 3) < 4) {
                                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  plVar15[7] = 
                                                  STR___size__size_24__00__size__2719d80;
                                                  uVar12 = System_String__Concat(plVar15,0);
                                                  if (plVar14 != (longlong *)0x0) {
                                                    (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar12);
                                                    iVar1 = (info->fields).day;
                                                    if (iVar1 == 1) {
                                                      pIVar10 = pIVar5[1].klass;
                                                      if (pIVar10 != (Il2CppClass *)0x0) {
                                                        if (DAT_1826cbf40 == (code *)0x0) {
                                                          pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 != 0) &&
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,STR_cancelBtn_2722128
                                                                        ), lVar8 != 0)) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cda70 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cda70)(lVar8);
                                                  if (lVar8 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar9;
                                                  }
                                                  (*DAT_1826ccce0)(lVar8,0);
                                                  pIVar10 = pIVar5[1].klass;
                                                  if (pIVar10 != (Il2CppClass *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 != 0) &&
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,
                                                  STR_Text__yfh__26dc7d8), lVar8 != 0)) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cda70 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cda70)(lVar8);
                                                  if (lVar8 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar9;
                                                  }
                                                  (*DAT_1826ccce0)(lVar8,1);
                                                  pIVar10 = pIVar5[1].klass;
                                                  if (pIVar10 != (Il2CppClass *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 != 0) &&
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,
                                                  STR_Text__ysd__272d400), lVar8 != 0)) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cda70 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cda70)(lVar8);
                                                  if (lVar8 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar9;
                                                  }
                                                  (*DAT_1826ccce0)(lVar8,0);
                                                  pIVar10 = pIVar5[1].klass;
                                                  if ((info->fields).totalday == 2) {
                                                    if (pIVar10 == (Il2CppClass *)0x0)
                                                    goto LAB_181d607d9;
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 == 0) ||
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,
                                                  STR_Text__yfh__26dc7d8), lVar8 == 0))
                                                  goto LAB_181d607d9;
                                                  lVar8 = UnityEngine_Transform__GetChild(lVar8,0);
                                                  if (DAT_1826c4cea == '\0') {
                                                    local_48 = 0;
                                                    local_40 = 0;
                                                    local_38 = 0;
                                                    FUN_18011c660(*(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x23288 + DAT_1826bf490),
                                                                  *(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x2328c + DAT_1826bf490));
                                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                    DAT_1826c4cea = '\x01';
                                                  }
                                                  if (lVar8 == 0) goto LAB_181d607d9;
                                                  plVar14 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar16 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar6 = (System_Object_array *)
                                                           FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar6 == (System_Object_array *)0x0)
                                                  goto LAB_181d607d9;
                                                  if ((STR________2716970 != (Il2CppObject *)0x0) &&
                                                     (lVar8 = FUN_18011e180(STR________2716970,
                                                                            (((pSVar6->obj).klass)->
                                                                            _1).element_class),
                                                     lVar8 == 0)) {
                                                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  pIVar7 = STR________2716970;
                                                  if ((int)pSVar6->max_length == 0) {
                                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  }
                                                  else {
                                                    if (pIVar10 == (Il2CppClass *)0x0)
                                                    goto LAB_181d607d9;
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 == 0) ||
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,
                                                  STR_Text__yfh__26dc7d8), lVar8 == 0))
                                                  goto LAB_181d607d9;
                                                  lVar8 = UnityEngine_Transform__GetChild(lVar8,0);
                                                  if (DAT_1826c4cea == '\0') {
                                                    local_48 = 0;
                                                    local_40 = 0;
                                                    local_38 = 0;
                                                    FUN_18011c660(*(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x23288 + DAT_1826bf490),
                                                                  *(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x2328c + DAT_1826bf490));
                                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                    DAT_1826c4cea = '\x01';
                                                  }
                                                  if (lVar8 == 0) goto LAB_181d607d9;
                                                  plVar14 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar16 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar6 = (System_Object_array *)
                                                           FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar6 == (System_Object_array *)0x0)
                                                  goto LAB_181d607d9;
                                                  if ((STR________2725638 != (Il2CppObject *)0x0) &&
                                                     (lVar8 = FUN_18011e180(STR________2725638,
                                                                            (((pSVar6->obj).klass)->
                                                                            _1).element_class),
                                                     lVar8 == 0)) {
                                                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  pIVar7 = STR________2725638;
                                                  if ((int)pSVar6->max_length == 0) {
                                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  }
                                                  pSVar6->m_Items[0] = pIVar7;
                                                  if ((pLVar16 != (LanguageTools_o *)0x0) &&
                                                     (pSVar13 = LanguageTools__GetLanguage
                                                                          (pLVar16,pSVar6,
                                                                           (MethodInfo *)0x0),
                                                     plVar14 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar14 + 0x5e0))
                                                              (plVar14,pSVar13,
                                                               *(undefined8 *)(*plVar14 + 0x5e8));
                                                    pIVar10 = pIVar5[1].klass;
                                                    if (pIVar10 != (Il2CppClass *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((((lVar8 != 0) &&
                                                       (lVar8 = UnityEngine_Transform__Find
                                                                          (lVar8,
                                                  STR_cancelBtn_2722128,0), lVar8 != 0)) &&
                                                  (lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar8 != 0)) &&
                                                  (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar8 + 0xf8),0);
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
                                                  else {
                                                    if ((info->fields).totalday == 2) {
                                                      pIVar10 = pIVar5[1].klass;
                                                      if (pIVar10 == (Il2CppClass *)0x0)
                                                      goto LAB_181d607d9;
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 == 0) ||
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,STR_cancelBtn_2722128
                                                                         ,0), lVar8 == 0))
                                                  goto LAB_181d607d9;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cda70 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cda70)(lVar8);
                                                  if (lVar8 == 0) goto LAB_181d607d9;
                                                  UnityEngine_GameObject__SetActive(lVar8,0,0);
                                                  pIVar10 = pIVar5[1].klass;
                                                  if (pIVar10 == (Il2CppClass *)0x0)
                                                  goto LAB_181d607d9;
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 == 0) ||
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,
                                                  STR_Text__yfh__26dc7d8,0), lVar8 == 0))
                                                  goto LAB_181d607d9;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cda70 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cda70)(lVar8);
                                                  if (lVar8 == 0) goto LAB_181d607d9;
                                                  UnityEngine_GameObject__SetActive(lVar8,0,0);
                                                  pIVar10 = pIVar5[1].klass;
                                                  if (pIVar10 == (Il2CppClass *)0x0)
                                                  goto LAB_181d607d9;
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pIVar10);
                                                  if ((lVar8 == 0) ||
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,
                                                  STR_Text__ysd__272d400,0), lVar8 == 0))
                                                  goto LAB_181d607d9;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cda70 = pcVar9;
                                                  }
                                                  lVar8 = (*DAT_1826cda70)(lVar8);
                                                  }
                                                  else {
                                                    pIVar10 = pIVar5[1].klass;
                                                    if (iVar1 == 2) {
                                                      if ((((pIVar10 != (Il2CppClass *)0x0) &&
                                                           (lVar8 = 
                                                  UnityEngine_GameObject__get_transform(pIVar10,0),
                                                  lVar8 != 0)) &&
                                                  (lVar8 = UnityEngine_Transform__Find
                                                                     (lVar8,STR_cancelBtn_2722128),
                                                  lVar8 != 0)) &&
                                                  (lVar8 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar8,0), lVar8 != 0)) {
                                                    UnityEngine_GameObject__SetActive(lVar8,0);
                                                    if (((pIVar5[1].klass != (Il2CppClass *)0x0) &&
                                                        (lVar8 = 
                                                  UnityEngine_GameObject__get_transform
                                                            (pIVar5[1].klass,0), lVar8 != 0)) &&
                                                  ((lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,STR_Text__yfh__26dc7d8)
                                                   , lVar8 != 0 &&
                                                   (lVar8 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar8,0), lVar8 != 0)))) {
                                                    UnityEngine_GameObject__SetActive(lVar8,1);
                                                    if (((pIVar5[1].klass != (Il2CppClass *)0x0) &&
                                                        (lVar8 = 
                                                  UnityEngine_GameObject__get_transform
                                                            (pIVar5[1].klass,0), lVar8 != 0)) &&
                                                  ((lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,STR_Text__ysd__272d400)
                                                   , lVar8 != 0 &&
                                                   (lVar8 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar8,0), lVar8 != 0)))) {
                                                    UnityEngine_GameObject__SetActive(lVar8,0);
                                                    if (((pIVar5[1].klass != (Il2CppClass *)0x0) &&
                                                        (lVar8 = 
                                                  UnityEngine_GameObject__get_transform
                                                            (pIVar5[1].klass,0), lVar8 != 0)) &&
                                                  (lVar8 = UnityEngine_Transform__Find(lVar8),
                                                  lVar8 != 0)) {
                                                    pUVar18 = (UnityEngine_Transform_o *)
                                                              UnityEngine_Transform__GetChild(lVar8)
                                                    ;
                                                    pUVar19 = Extension__Text(pUVar18,(MethodInfo *)
                                                                                      0x0);
                                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pLVar16 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar6 = (System_Object_array *)
                                                             FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar6 != (System_Object_array *)0x0) {
                                                      if ((STR________2716970 != (Il2CppObject *)0x0
                                                          ) && (lVar8 = FUN_18011e180(
                                                  STR________2716970,
                                                  (((pSVar6->obj).klass)->_1).element_class),
                                                  lVar8 == 0)) {
                                                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  if ((int)pSVar6->max_length == 0) {
                                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar12,0);
                                                  }
                                                  pSVar6->m_Items[0] = STR________2716970;
                                                  if ((pLVar16 != (LanguageTools_o *)0x0) &&
                                                     (pSVar13 = LanguageTools__GetLanguage
                                                                          (pLVar16,pSVar6,
                                                                           (MethodInfo *)0x0),
                                                     pUVar19 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar19->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar19,pSVar13,
                                                                 (pUVar19->klass->vtable).
                                                                 _75_set_text.method);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_181d607d9;
                                                  }
                                                  if ((((pIVar10 == (Il2CppClass *)0x0) ||
                                                       (lVar8 = 
                                                  UnityEngine_GameObject__get_transform(pIVar10,0),
                                                  lVar8 == 0)) ||
                                                  (lVar8 = UnityEngine_Transform__Find
                                                                     (lVar8,STR_cancelBtn_2722128,0)
                                                  , lVar8 == 0)) ||
                                                  (lVar8 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar8,0), lVar8 == 0))
                                                  goto LAB_181d607d9;
                                                  UnityEngine_GameObject__SetActive(lVar8,0,0);
                                                  if (((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                                                      (lVar8 = UnityEngine_GameObject__get_transform
                                                                         (pIVar5[1].klass,0),
                                                      lVar8 == 0)) ||
                                                     ((lVar8 = UnityEngine_Transform__Find
                                                                         (lVar8,
                                                  STR_Text__yfh__26dc7d8,0), lVar8 == 0 ||
                                                  (lVar8 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar8,0), lVar8 == 0))))
                                                  goto LAB_181d607d9;
                                                  UnityEngine_GameObject__SetActive(lVar8,0,0);
                                                  if (((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                                                      (lVar8 = UnityEngine_GameObject__get_transform
                                                                         (pIVar5[1].klass,0),
                                                      lVar8 == 0)) ||
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,
                                                  STR_Text__ysd__272d400,0), lVar8 == 0))
                                                  goto LAB_181d607d9;
                                                  lVar8 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar8,0);
                                                  }
                                                  if (lVar8 != 0) {
                                                    UnityEngine_GameObject__SetActive(lVar8,1,0);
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
LAB_181d607d9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShoppongPanel$$UpdatePlayerOrderList @ 181d60bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__UpdatePlayerOrderList(ShoppongPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  PlayerOrderData_o *pPVar7;
  System_Collections_Generic_List_OrderInfo__o *pSVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  
  uVar13 = 0;
  if (DAT_1826d594d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d594d = '\x01';
  }
  pUVar2 = (__this->fields).mylistparent;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ca918 = pcVar10;
    }
    iVar9 = (*DAT_1826ca918)(pUVar2);
    if (0 < iVar9) {
      pUVar2 = (__this->fields).mylistparent;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d60e06;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ca918 = pcVar10;
      }
      iVar9 = (*DAT_1826ca918)(pUVar2);
      while (iVar9 = iVar9 + -1, 0 < iVar9) {
        pUVar2 = (__this->fields).mylistparent;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d60e06;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(pUVar2);
        if (lVar11 == 0) goto LAB_181d60e06;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        uVar12 = (*DAT_1826cda70)(lVar11);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__DestroyImmediate(uVar12);
      }
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
        ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
         (pPVar7 = (pPVar6->fields).OrderData, pPVar7 != (PlayerOrderData_o *)0x0)))) &&
       (pSVar8 = (pPVar7->fields).orderInfoList,
       pSVar8 != (System_Collections_Generic_List_OrderInfo__o *)0x0)) {
      if (0 < (pSVar8->fields)._size) {
        lVar11 = 0x20;
        for (; uVar1 = (pSVar8->fields)._size, (int)uVar13 < (int)uVar1; uVar13 = uVar13 + 1) {
          if (uVar1 <= uVar13) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          ShoppongPanel__AddOrder
                    (__this,*(OrderInfo_o **)
                             ((longlong)((pSVar8->fields)._items)->m_Items + lVar11 + -0x20),
                     (MethodInfo *)0x0);
          lVar11 = lVar11 + 8;
        }
      }
      return;
    }
  }
LAB_181d60e06:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShoppongPanel$$InitShopList @ 181d60e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__InitShopList(ShoppongPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isInit = true;
  ShoppongPanel__UpdatePlayerOrderList(__this,(MethodInfo *)0x0);
  return;
}


// ==== ShoppongPanel$$.ctor @ 181d60e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel___ctor(ShoppongPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5900 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5900 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).shopgolist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ShoppongPanel$$<Start>b__12_0 @ 181d60f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__<Start>b__12_0(ShoppongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5926 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5926 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).shoplistObj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      pUVar2 = (__this->fields).myshopobj;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(pUVar2,0);
        pUVar3 = (__this->fields).shopBtn;
        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(pUVar3);
          if (lVar5 != 0) {
            lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190,0);
            if (lVar5 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar5 = (*DAT_1826cda70)(lVar5);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar5,1);
                pUVar3 = (__this->fields).orderBtn;
                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cdc30 = pcVar4;
                  }
                  lVar5 = (*DAT_1826cdc30)(pUVar3);
                  if (lVar5 != 0) {
                    lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190,0);
                    if (lVar5 != 0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cda70 = pcVar4;
                      }
                      lVar5 = (*DAT_1826cda70)(lVar5);
                      if (lVar5 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar4 == (code *)0x0) {
                            uVar6 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826ccce0 = pcVar4;
                        }
                    /* WARNING: Could not recover jumptable at 0x000181d611c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*DAT_1826ccce0)(lVar5,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShoppongPanel$$<Start>b__12_1 @ 181d61290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__<Start>b__12_1(ShoppongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 local_res18 [8];
  
  if (DAT_1826d5927 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5927 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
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
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1390,pParam,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).redDotObj;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(pUVar2,0);
            pUVar2 = (__this->fields).shoplistObj;
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar6;
              }
              (*DAT_1826ccce0)(pUVar2,0);
              pUVar2 = (__this->fields).myshopobj;
              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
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
                (*DAT_1826ccce0)(pUVar2,1);
                pUVar3 = (__this->fields).shopBtn;
                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdc30 = pcVar6;
                  }
                  lVar5 = (*DAT_1826cdc30)(pUVar3);
                  if (lVar5 != 0) {
                    lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190,0);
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
                        (*DAT_1826ccce0)(lVar5,0);
                        pUVar3 = (__this->fields).orderBtn;
                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar6 == (code *)0x0) {
                              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826cdc30 = pcVar6;
                          }
                          lVar5 = (*DAT_1826cdc30)(pUVar3);
                          if (lVar5 != 0) {
                            lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190,0);
                            if (lVar5 != 0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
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
                    /* WARNING: Could not recover jumptable at 0x000181d61620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*DAT_1826ccce0)(lVar5,1);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShoppongPanel$$<Start>b__12_2 @ 181d61720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel__<Start>b__12_2(ShoppongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826d5925 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x435e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5925 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  ShoppongPanel__Hide(__this,(MethodInfo *)0x0);
  return;
}


// ==== ShoppongPanel.<>c__DisplayClass14_0$$<Show>b__0 @ 181d617d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel_<>c__DisplayClass14_0__<Show>b__0
               (ShoppongPanel___c__DisplayClass14_0_o *__this,UnityEngine_Sprite_o *o,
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
  
  if (DAT_1826d590c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d590c = '\x01';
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
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_wImage_2729928,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShoppongPanel.<>c__DisplayClass14_0$$<Show>b__1 @ 181d61920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel_<>c__DisplayClass14_0__<Show>b__1
               (ShoppongPanel___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ShoppongPanel_o *pSVar2;
  OrderPanel_o *__this_01;
  
  if (DAT_1826d590a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d590a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).__4__this;
    if ((pSVar2 != (ShoppongPanel_o *)0x0) &&
       (__this_01 = (pSVar2->fields).order, __this_01 != (OrderPanel_o *)0x0)) {
      OrderPanel__Show(__this_01,(__this->fields).ic,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShoppongPanel.<>c__DisplayClass18_0$$<AddOrder>b__0 @ 181d619e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShoppongPanel_<>c__DisplayClass18_0__<AddOrder>b__0
               (ShoppongPanel___c__DisplayClass18_0_o *__this,UnityEngine_Sprite_o *o,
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
  
  if (DAT_1826d5959 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5959 = '\x01';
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
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_wImage_2729928,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


