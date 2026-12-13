// ==== DiscardBagPanel$$OnInit @ 181d74010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel__OnInit
               (DiscardBagPanel_o *__this,ItemDiscardingPanel_o *_panel,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar4;
  BagPanel_ItemBgInfo_o *pBVar5;
  BagPanel_ItemBgInfo_array *pBVar6;
  UnityEngine_UI_Text_o *pUVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar15 = 0;
  if (DAT_1826d59d9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d9 = '\x01';
  }
  (__this->fields).DiscardingPanel = _panel;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar10 = (*DAT_1826cdc30)(__this);
  if ((lVar10 != 0) &&
     (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Viewport_Content_26d6f40,0), lVar10 != 0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar9;
    }
    lVar10 = (*DAT_1826cdc30)(lVar10);
    if (lVar10 != 0) {
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ca918 = pcVar9;
        }
        iVar8 = (*DAT_1826ca918)(lVar10);
        if (iVar8 <= iVar15) break;
        lVar11 = FUN_18011e230(DiscardBagPanel_<>c__DisplayClass7_0_TypeInfo);
        if (lVar11 == 0) goto LAB_181d74532;
        *(DiscardBagPanel_o **)(lVar11 + 0x18) = __this;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cac48 = pcVar9;
        }
        lVar12 = (*DAT_1826cac48)(lVar10,iVar15);
        lVar13 = FUN_18011e230(BagPanel_ItemBgInfo_TypeInfo);
        *(longlong *)(lVar11 + 0x10) = lVar13;
        if ((lVar12 == 0) ||
           (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Items_2732888,0), lVar12 == 0))
        goto LAB_181d74532;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        uVar14 = (*DAT_1826cda70)(lVar12);
        if (lVar13 == 0) goto LAB_181d74532;
        *(undefined8 *)(lVar13 + 0x10) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (*(longlong *)(lVar12 + 0x10) == 0)) goto LAB_181d74532;
        uVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar12 + 0x10),
                            Method_UnityEngine_GameObject_GetComponent<Image>__);
        *(undefined8 *)(lVar12 + 0x18) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (lVar13 = *(longlong *)(lVar12 + 0x10), lVar13 == 0))
        goto LAB_181d74532;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar13 = (*DAT_1826cbf40)(lVar13);
        if ((lVar13 == 0) ||
           (lVar13 = UnityEngine_Transform__Find(lVar13,STR_Number_Text_26f93c0,0), lVar13 == 0))
        goto LAB_181d74532;
        uVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
        *(undefined8 *)(lVar12 + 0x20) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (lVar13 = *(longlong *)(lVar12 + 0x10), lVar13 == 0))
        goto LAB_181d74532;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar13 = (*DAT_1826cbf40)(lVar13);
        if ((lVar13 == 0) ||
           (lVar13 = UnityEngine_Transform__Find(lVar13,STR_Weight_26f8680,0), lVar13 == 0))
        goto LAB_181d74532;
        uVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
        *(undefined8 *)(lVar12 + 0x28) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (*(longlong *)(lVar12 + 0x10) == 0)) goto LAB_181d74532;
        uVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar12 + 0x10),
                            Method_UnityEngine_GameObject_GetComponent<Toggle>__);
        *(undefined8 *)(lVar12 + 0x30) = uVar14;
        if (((*(longlong *)(lVar11 + 0x10) == 0) ||
            (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0)) ||
           (lVar12 = *(longlong *)(lVar12 + 0x110), lVar12 == 0)) goto LAB_181d74532;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar12,0);
        if ((*(longlong *)(lVar11 + 0x10) == 0) ||
           (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0))
        goto LAB_181d74532;
        lVar12 = *(longlong *)(lVar12 + 0x110);
        lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar3 = Method_DiscardBagPanel_<>c__DisplayClass7_0_<OnInit>b__0__;
        *(undefined8 *)(lVar13 + 0x10) = *Method_DiscardBagPanel_<>c__DisplayClass7_0_<OnInit>b__0__
        ;
        *(undefined8 **)(lVar13 + 0x28) = puVar3;
        *(longlong *)(lVar13 + 0x20) = lVar11;
        if (lVar12 == 0) goto LAB_181d74532;
        puVar3 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                   0xc0);
        uVar14 = (*(code *)*puVar3)(lVar13,puVar3);
        UnityEngine_Events_UnityEventBase__AddCall(lVar12,uVar14);
        if ((*(longlong *)(lVar11 + 0x10) == 0) ||
           (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x10), lVar12 == 0))
        goto LAB_181d74532;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ccce0 = pcVar9;
        }
        (*DAT_1826ccce0)(lVar12,0);
        pSVar4 = (__this->fields).itemBgInfos;
        pBVar5 = *(BagPanel_ItemBgInfo_o **)(lVar11 + 0x10);
        if ((pSVar4 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) ||
           (pBVar6 = (pSVar4->fields)._items, pBVar6 == (BagPanel_ItemBgInfo_array *)0x0))
        goto LAB_181d74532;
        iVar8 = (pSVar4->fields)._size;
        if (iVar8 == (int)pBVar6->max_length) {
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<BagPanel_ItemBgInfo>_Add__ + 0x18)
                        + 0xc0) + 0x60))(pSVar4,iVar8 + 1);
        }
        pBVar6 = (pSVar4->fields)._items;
        uVar2 = (pSVar4->fields)._size;
        (pSVar4->fields)._size = uVar2 + 1;
        if (pBVar6 == (BagPanel_ItemBgInfo_array *)0x0) goto LAB_181d74532;
        if ((uint)pBVar6->max_length <= uVar2) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pBVar6->m_Items[(int)uVar2] = pBVar5;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar15 = iVar15 + 1;
      }
      pUVar7 = (__this->fields).ChoiceTitle;
      if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                  (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
        pUVar7 = (__this->fields).ChoiceDetail;
        if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d7451b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                    (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_181d74532:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardBagPanel$$UpdateBagPanel @ 181d745f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel__UpdateBagPanel
               (DiscardBagPanel_o *__this,BagPanel_ItemBgInfo_o *itemBgInfo,MethodInfo *method)

{
  float fVar1;
  ItemDiscardingPanel_o *pIVar2;
  UNoticePanel_o *__this_00;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Sprite_o *_s;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar4;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Events_UnityAction_int__o *_action;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d59d6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d6 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(DiscardBagPanel_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)itemBgInfo;
    pIVar6[1].monitor = __this;
    pIVar2 = (__this->fields).DiscardingPanel;
    if (((pIVar2 != (ItemDiscardingPanel_o *)0x0) &&
        (__this_00 = (pIVar2->fields).noticePanel, itemBgInfo != (BagPanel_ItemBgInfo_o *)0x0)) &&
       (pUVar3 = (itemBgInfo->fields).itemimage, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      _s = (pUVar3->fields).m_Sprite;
      pFVar4 = (itemBgInfo->fields).info;
      if (pFVar4 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0) {
        fVar1 = (pFVar4->fields).num;
        _action = (UnityEngine_Events_UnityAction_int__o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction<int>_TypeInfo);
        piVar5 = Method_DiscardBagPanel_<>c__DisplayClass8_0_<UpdateBagPanel>b__0__;
        (_action->fields).super.super.method_ptr =
             *Method_DiscardBagPanel_<>c__DisplayClass8_0_<UpdateBagPanel>b__0__;
        (_action->fields).super.super.method = (intptr_t)piVar5;
        (_action->fields).super.super.m_target = pIVar6;
        if (__this_00 != (UNoticePanel_o *)0x0) {
          UNoticePanel__ShowPanel(__this_00,_s,(int)fVar1,_action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardBagPanel$$OnWillShowPanel @ 181d74730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel__OnWillShowPanel(DiscardBagPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar4;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar5;
  BagPanel_ItemBgInfo_o *pBVar6;
  UnityEngine_UI_Image_o *pUVar7;
  ResTools_o *__this_00;
  intptr_t *piVar8;
  undefined8 *puVar9;
  char cVar10;
  Il2CppObject *pIVar11;
  code *pcVar12;
  undefined8 uVar13;
  System_String_o *pSVar14;
  System_Action_Sprite__o *action;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong lVar20;
  uint uVar21;
  float fVar22;
  undefined8 local_res18;
  Il2CppObject *local_res20;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  if (DAT_1826d59e0 == '\0') {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8cc + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e0 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_KnapsackManager, pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).holdItemList;
    if (pSVar4 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
      if (0 < (pSVar4->fields)._size) {
        lVar20 = 0x20;
        for (uVar21 = 0; (int)uVar21 < (pSVar4->fields)._size; uVar21 = uVar21 + 1) {
          pIVar11 = (Il2CppObject *)FUN_18011e230(DiscardBagPanel_<>c__DisplayClass9_0_TypeInfo);
          local_res20 = pIVar11;
          if (pIVar11 == (Il2CppObject *)0x0) goto LAB_181d74e41;
          pIVar11[1].monitor = __this;
          *(uint *)&pIVar11[1].klass = uVar21;
          if ((uint)(pSVar4->fields)._size <= uVar21) {
LAB_181d74e84:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar17 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar20 + -0x20);
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          pBVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar21];
          if ((pBVar6 == (BagPanel_ItemBgInfo_o *)0x0) ||
             (pUVar7 = (pBVar6->fields).itemimage, pUVar7 == (UnityEngine_UI_Image_o *)0x0))
          goto LAB_181d74e41;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdea0 = pcVar12;
          }
          (*DAT_1826cdea0)(pUVar7,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (__this_00 = (pFVar2->fields).m_ResTools, lVar17 == 0)) ||
             (*(longlong *)(lVar17 + 0x18) == 0)) goto LAB_181d74e41;
          local_res18 = CONCAT44(local_res18._4_4_,
                                 *(undefined4 *)(*(longlong *)(lVar17 + 0x18) + 0x10));
          uVar13 = FUN_18011de60(int_TypeInfo,&local_res18);
          pSVar14 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar13,0);
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar8 = Method_DiscardBagPanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__0__;
          (action->fields).super.super.method_ptr =
               *Method_DiscardBagPanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__0__;
          (action->fields).super.super.method = (intptr_t)piVar8;
          (action->fields).super.super.m_target = pIVar11;
          if (__this_00 == (ResTools_o *)0x0) goto LAB_181d74e41;
          ResTools__LoadSprite(__this_00,pSVar14,action,(MethodInfo *)0x0);
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar15 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar15 == 0) goto LAB_181d74e41;
          plVar19 = *(longlong **)(lVar15 + 0x20);
          local_res18 = CONCAT44(local_res18._4_4_,*(undefined4 *)(lVar17 + 0x14));
          local_res18 = FUN_18011de60(float_TypeInfo,&local_res18);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((*(longlong *)(lVar17 + 0x18) == 0) ||
             (pIVar11 = *(Il2CppObject **)(*(longlong *)(lVar17 + 0x18) + 0x28),
             pars == (System_Object_array *)0x0)) goto LAB_181d74e41;
          if (pIVar11 != (Il2CppObject *)0x0) {
            lVar15 = FUN_18011e180(pIVar11,(((pars->obj).klass)->_1).element_class);
            if (lVar15 == 0) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
          }
          if ((int)pars->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[0] = pIVar11;
          if (__this_01 == (LanguageTools_o *)0x0) goto LAB_181d74e41;
          pSVar14 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
          uVar13 = System_String__Concat(local_res18,pSVar14,0);
          if (plVar19 == (longlong *)0x0) goto LAB_181d74e41;
          (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar13,*(undefined8 *)(*plVar19 + 0x5e8));
          uVar13 = STR_N2_2732170;
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar15 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar15 == 0) goto LAB_181d74e41;
          plVar19 = *(longlong **)(lVar15 + 0x28);
          uVar1 = *(undefined4 *)(lVar17 + 0x10);
          uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar13 = System_Number__FormatSingle(uVar1,uVar13,uVar16,0);
          uVar13 = System_String__Concat(uVar13,STR_kg_26f8bc0,0);
          if (plVar19 == (longlong *)0x0) goto LAB_181d74e41;
          (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar13,*(undefined8 *)(*plVar19 + 0x5e8));
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar15 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar15 == 0) goto LAB_181d74e41;
          *(longlong *)(lVar15 + 0x38) = lVar17;
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar15 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if ((lVar15 == 0) || (lVar15 = *(longlong *)(lVar15 + 0x10), lVar15 == 0))
          goto LAB_181d74e41;
          UnityEngine_GameObject__SetActive(lVar15,1,0);
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar15 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar15 == 0) goto LAB_181d74e41;
          plVar19 = *(longlong **)(lVar15 + 0x28);
          fVar22 = *(float *)(lVar17 + 0x10);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar22 = Tools__FloatToN2(fVar22,(MethodInfo *)0x0);
          local_res18 = CONCAT44(local_res18._4_4_,fVar22);
          uVar13 = FUN_18011de60(float_TypeInfo,&local_res18);
          uVar13 = System_String__Concat(uVar13,STR_kg_26f8bc0,0);
          if (plVar19 == (longlong *)0x0) goto LAB_181d74e41;
          (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar13,*(undefined8 *)(*plVar19 + 0x5e8));
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar15 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar15 == 0) goto LAB_181d74e41;
          *(longlong *)(lVar15 + 0x38) = lVar17;
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar17 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x10), lVar17 == 0))
          goto LAB_181d74e41;
          UnityEngine_GameObject__SetActive(lVar17,1,0);
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar17 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x10), lVar17 == 0))
          goto LAB_181d74e41;
          uVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar17,
                              Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar10 = UnityEngine_Object__op_Equality(uVar13,0,0);
          if (cVar10 != '\0') {
            pSVar5 = (__this->fields).itemBgInfos;
            if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
            goto LAB_181d74e41;
            if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
            lVar17 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
            if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x10), lVar17 == 0))
            goto LAB_181d74e41;
            UnityEngine_GameObject__AddComponent<object>
                      (lVar17,Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
          }
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar17 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x10), lVar17 == 0))
          goto LAB_181d74e41;
          lVar17 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar17,
                              Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
          pIVar11 = local_res20;
          if (lVar17 == 0) goto LAB_181d74e41;
          *(undefined8 *)(lVar17 + 0x28) = 0;
          *(uint *)((longlong)&local_res20[1].klass + 4) = uVar21;
          pSVar5 = (__this->fields).itemBgInfos;
          if (pSVar5 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d74e41;
          if ((uint)(pSVar5->fields)._size <= uVar21) goto LAB_181d74e84;
          lVar17 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar20 + -0x20);
          if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x10), lVar17 == 0))
          goto LAB_181d74e41;
          lVar17 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar17,
                              Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
          if (lVar17 == 0) goto LAB_181d74e41;
          uVar13 = *(undefined8 *)(lVar17 + 0x28);
          lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar9 = Method_DiscardBagPanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__1__;
          *(undefined8 *)(lVar15 + 0x10) =
               *Method_DiscardBagPanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__1__;
          *(undefined8 **)(lVar15 + 0x28) = puVar9;
          *(Il2CppObject **)(lVar15 + 0x20) = pIVar11;
          plVar18 = (longlong *)System_Delegate__Combine(uVar13,lVar15);
          plVar19 = (longlong *)0x0;
          if (plVar18 != (longlong *)0x0) {
            if ((UnityEngine_Events_UnityAction_c *)*plVar18 ==
                UnityEngine_Events_UnityAction_TypeInfo) {
              plVar19 = plVar18;
            }
            if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          *(longlong **)(lVar17 + 0x28) = plVar19;
          lVar20 = lVar20 + 8;
        }
      }
      return;
    }
  }
LAB_181d74e41:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardBagPanel$$HidePanel @ 181d74e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel__HidePanel(DiscardBagPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d59cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59cc = '\x01';
  }
  pSVar4 = (__this->fields).itemBgInfos;
  if (pSVar4 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
    lVar6 = 0x20;
    while ((int)uVar5 < (pSVar4->fields)._size) {
      if (pSVar4 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_181d7501b;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x10), lVar1 == 0)) goto LAB_181d7501b;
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
      if (pSVar4 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_181d7501b;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar6 = (*DAT_1826cda70)(__this);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d75001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar6,0);
      return;
    }
  }
LAB_181d7501b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardBagPanel$$RefreshWeight @ 181d75060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel__RefreshWeight(DiscardBagPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  UnityEngine_Color_o *pUVar10;
  float fVar11;
  float fVar12;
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
  
  if (DAT_1826d59c5 == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c5 = '\x01';
  }
  pUVar1 = (__this->fields).LoadTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____26f8960 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR____26f8960,(((pars->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pars->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[0] = STR____26f8960;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_KnapsackManager, pFVar3 != (FrameWork_knapsackManager_o *)0x0)
         ) {
        local_res8[0] = (pFVar3->fields)._curwight;
        uVar8 = FUN_18011de60(float_TypeInfo,local_res8);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_KnapsackManager,
           pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
          local_res8[0] = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0)
          ;
          uVar9 = FUN_18011de60(float_TypeInfo,local_res8);
          uVar5 = STR___0_kg__1_kg_26f8de0;
          local_68.r = 0.0;
          local_68.g = 0.0;
          local_68.b = 0.0;
          local_68.a = 0.0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181694f60(&local_68,uVar8,uVar9);
          local_48 = local_68.r;
          fStack_44 = local_68.g;
          fStack_40 = local_68.b;
          fStack_3c = local_68.a;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar5,&local_48,0);
          uVar8 = System_String__Concat(pSVar7,uVar8,0);
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_KnapsackManager,
               pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
              fVar12 = (pFVar3->fields)._curwight;
              fVar11 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
              fVar12 = fVar12 / fVar11;
              pUVar4 = (__this->fields).LoadImage;
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar12,0);
                pUVar4 = (__this->fields).LoadImage;
                pUVar10 = UnityEngine_Color__HSVToRGB
                                    ((UnityEngine_Color_o *)&local_68,
                                     (DAT_18236670c - fVar12 * DAT_18236670c) / DAT_1823667a8,
                                     DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                  local_68.r = (pUVar10->fields).r;
                  local_68.g = (pUVar10->fields).g;
                  local_68.b = (pUVar10->fields).b;
                  local_68.a = (pUVar10->fields).a;
                  (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                            (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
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


// ==== DiscardBagPanel$$ShowPanel @ 181d75390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel__ShowPanel(DiscardBagPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar5;
  BagPanel_ItemBgInfo_o *pBVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_UI_Toggle_o *pUVar8;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar9;
  undefined8 uVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  longlong *plVar14;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  UnityEngine_Color_o *pUVar18;
  float fVar19;
  float fVar20;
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
  
  if (DAT_1826d5a04 == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8e0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a04 = '\x01';
  }
  DiscardBagPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).weightBarObj,true,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(__this);
  if (lVar13 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(lVar13,1);
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
    if (plVar14 != (longlong *)0x0) {
      (**(code **)(*plVar14 + 0x440))(plVar14,0,0,*(undefined8 *)(*plVar14 + 0x448));
      (**(code **)(*plVar14 + 0x440))(plVar14,DAT_182365f50,1,*(undefined8 *)(*plVar14 + 0x448));
      pUVar1 = (__this->fields).LoadTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____26f8960 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR____26f8960,(((pars->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if ((int)pars->max_length == 0) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pars->m_Items[0] = STR____26f8960;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar15 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_KnapsackManager,
             pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
            local_res8[0] = (pFVar3->fields)._curwight;
            uVar16 = FUN_18011de60(float_TypeInfo,local_res8);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_KnapsackManager,
               pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
              local_res8[0] =
                   FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
              uVar17 = FUN_18011de60(float_TypeInfo,local_res8);
              uVar10 = STR___0_kg__1_kg_26f8de0;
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
              uVar16 = System_String__FormatHelper(0,uVar10,&local_48,0);
              uVar16 = System_String__Concat(pSVar15,uVar16,0);
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,uVar16,(pUVar1->klass->vtable)._75_set_text.method);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar2->fields).m_KnapsackManager,
                   pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
                  fVar20 = (pFVar3->fields)._curwight;
                  fVar19 = FrameWork_knapsackManager__get_CurMaxLoadBeading
                                     (pFVar3,(MethodInfo *)0x0);
                  fVar20 = fVar20 / fVar19;
                  pUVar4 = (__this->fields).LoadImage;
                  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                    UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar20,0);
                    pUVar4 = (__this->fields).LoadImage;
                    pUVar18 = UnityEngine_Color__HSVToRGB
                                        ((UnityEngine_Color_o *)&local_68,
                                         (DAT_18236670c - fVar20 * DAT_18236670c) / DAT_1823667a8,
                                         DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                      local_68.r = (pUVar18->fields).r;
                      local_68.g = (pUVar18->fields).g;
                      local_68.b = (pUVar18->fields).b;
                      local_68.a = (pUVar18->fields).a;
                      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
                      pSVar5 = (__this->fields).itemBgInfos;
                      if (pSVar5 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
                        if ((pSVar5->fields)._size == 0) goto LAB_181d7588f;
                        pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                        if ((pBVar6 != (BagPanel_ItemBgInfo_o *)0x0) &&
                           (pUVar7 = (pBVar6->fields).item,
                           pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                          if (DAT_1826cc9b8 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                            if (pcVar12 == (code *)0x0) {
                              uVar16 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826cc9b8 = pcVar12;
                          }
                          cVar11 = (*DAT_1826cc9b8)(pUVar7);
                          if (cVar11 == '\0') {
                            pUVar1 = (__this->fields).ChoiceTitle;
                            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar1,STR__270fd88,
                                         (pUVar1->klass->vtable)._75_set_text.method);
                              pUVar1 = (__this->fields).ChoiceDetail;
                              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar1,STR__270fd88,
                                           (pUVar1->klass->vtable)._75_set_text.method);
                                return;
                              }
                            }
                          }
                          else {
                            pSVar5 = (__this->fields).itemBgInfos;
                            if (pSVar5 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)
                                          0x0) {
                              if ((pSVar5->fields)._size == 0) {
LAB_181d7588f:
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
                                  if ((pSVar5->fields)._size == 0) goto LAB_181d7588f;
                                  pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                                  if (((pBVar6 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                      (pUVar8 = (pBVar6->fields).to,
                                      pUVar8 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                                     (pUVar9 = (pUVar8->fields).onValueChanged,
                                     pUVar9 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEvent<bool>__Invoke
                                              (pUVar9,1,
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardBagPanel$$SetToggleValue @ 181d75910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel__SetToggleValue
               (DiscardBagPanel_o *__this,BagPanel_ItemBgInfo_o *info,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar2;
  ItemStallConfig_o *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826d59ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ee = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x000181d75b02. Too many branches */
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


// ==== DiscardBagPanel$$.ctor @ 181d75b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel___ctor(DiscardBagPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59bf = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BagPanel_ItemBgInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BagPanel_ItemBgInfo>__ctor__);
  (__this->fields).itemBgInfos = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DiscardBagPanel.<>c__DisplayClass7_0$$<OnInit>b__0 @ 181d75bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel_<>c__DisplayClass7_0__<OnInit>b__0
               (DiscardBagPanel___c__DisplayClass7_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  DiscardBagPanel_o *__this_01;
  
  if (DAT_1826d599b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d599b = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (DiscardBagPanel_o *)0x0) {
      DiscardBagPanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardBagPanel.<>c__DisplayClass8_0$$<UpdateBagPanel>b__0 @ 181d75cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel_<>c__DisplayClass8_0__<UpdateBagPanel>b__0
               (DiscardBagPanel___c__DisplayClass8_0_o *__this,int32_t a,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  int itemid;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_knapsackManager_o *pFVar4;
  BagPanel_ItemBgInfo_o *pBVar5;
  ItemStallConfig_o *pIVar6;
  DiscardBagPanel_o *pDVar7;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar8;
  longlong lVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_UI_Toggle_o *pUVar12;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar13;
  char cVar14;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar15;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  longlong lVar20;
  undefined8 local_res20;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar19 = 0;
  if (DAT_1826d59b1 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52df4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b1 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    pFVar4 = (pFVar3->fields).m_KnapsackManager;
    pBVar5 = (__this->fields).itemBgInfo;
    if ((((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
         (pFVar15 = (pBVar5->fields).info,
         pFVar15 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0)) &&
        (pIVar6 = (pFVar15->fields).config, pIVar6 != (ItemStallConfig_o *)0x0)) &&
       (pFVar4 != (FrameWork_knapsackManager_o *)0x0)) {
      FrameWork_knapsackManager__RemoveItem
                (pFVar4,(pIVar6->fields).itemID,(float)a,(MethodInfo *)0x0);
      pDVar7 = (__this->fields).__4__this;
      if (pDVar7 != (DiscardBagPanel_o *)0x0) {
        pSVar8 = (pDVar7->fields).itemBgInfos;
        lVar20 = 0x20;
        if (pSVar8 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
LAB_181d75dc1:
          uVar2 = (pSVar8->fields)._size;
          if ((int)uVar2 <= (int)uVar19) goto LAB_181d76076;
          if (pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
          goto LAB_181d76238;
          if (uVar2 <= uVar19) {
LAB_181d76230:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar9 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar9 == 0) goto LAB_181d76238;
          lVar9 = *(longlong *)(lVar9 + 0x38);
          if (lVar9 != 0) {
            lVar9 = *(longlong *)(lVar9 + 0x18);
            if (((lVar9 == 0) ||
                (pBVar5 = (__this->fields).itemBgInfo, pBVar5 == (BagPanel_ItemBgInfo_o *)0x0)) ||
               ((pFVar15 = (pBVar5->fields).info,
                pFVar15 == (FrameWork_knapsackManager_StallItemInfo_o *)0x0 ||
                (pIVar6 = (pFVar15->fields).config, pIVar6 == (ItemStallConfig_o *)0x0))))
            goto LAB_181d76238;
            itemid = (pIVar6->fields).itemID;
            if (*(int *)(lVar9 + 0x10) == itemid) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar4 = (pFVar3->fields).m_KnapsackManager,
                 pFVar4 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_181d76238;
              pFVar15 = FrameWork_knapsackManager__GetItemInfo(pFVar4,itemid,(MethodInfo *)0x0);
              pDVar7 = (__this->fields).__4__this;
              if (pFVar15 == (FrameWork_knapsackManager_StallItemInfo_o *)0x0) {
                if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                   (pSVar8 = (pDVar7->fields).itemBgInfos,
                   pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0))
                goto LAB_181d76238;
                if (uVar19 < (uint)(pSVar8->fields)._size) {
                  pBVar5 = ((pSVar8->fields)._items)->m_Items[(int)uVar19];
                  if (pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) goto LAB_181d76238;
                  Extension__SetVisable((pBVar5->fields).item,false,(MethodInfo *)0x0);
                  pDVar7 = (__this->fields).__4__this;
                  if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                     (pSVar8 = (pDVar7->fields).itemBgInfos,
                     pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0))
                  goto LAB_181d76238;
                  if ((pSVar8->fields)._size != 0) {
                    pBVar5 = ((pSVar8->fields)._items)->m_Items[0];
                    if ((pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) ||
                       (pUVar11 = (pBVar5->fields).item, pUVar11 == (UnityEngine_GameObject_o *)0x0)
                       ) goto LAB_181d76238;
                    cVar14 = UnityEngine_GameObject__get_activeSelf(pUVar11,0);
                    pDVar7 = (__this->fields).__4__this;
                    if (cVar14 == '\0') {
                      if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                         (pUVar10 = (pDVar7->fields).ChoiceTitle,
                         pUVar10 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181d76238;
                      (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                                (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
                      pDVar7 = (__this->fields).__4__this;
                      if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                         (pUVar10 = (pDVar7->fields).ChoiceDetail,
                         pUVar10 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181d76238;
                      (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                                (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
                      goto LAB_181d76076;
                    }
                    if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                       (pSVar8 = (pDVar7->fields).itemBgInfos,
                       pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0))
                    goto LAB_181d76238;
                    if ((pSVar8->fields)._size != 0) {
                      pBVar5 = ((pSVar8->fields)._items)->m_Items[0];
                      if ((pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) ||
                         (pUVar12 = (pBVar5->fields).to, pUVar12 == (UnityEngine_UI_Toggle_o *)0x0))
                      goto LAB_181d76238;
                      UnityEngine_UI_Toggle__Set(pUVar12,1,1,0);
                      pDVar7 = (__this->fields).__4__this;
                      if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                         (pSVar8 = (pDVar7->fields).itemBgInfos,
                         pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0))
                      goto LAB_181d76238;
                      if ((pSVar8->fields)._size != 0) {
                        pBVar5 = ((pSVar8->fields)._items)->m_Items[0];
                        if (((pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) ||
                            (pUVar12 = (pBVar5->fields).to,
                            pUVar12 == (UnityEngine_UI_Toggle_o *)0x0)) ||
                           (pUVar13 = (pUVar12->fields).onValueChanged,
                           pUVar13 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0))
                        goto LAB_181d76238;
                        UnityEngine_Events_UnityEvent<bool>__Invoke
                                  (pUVar13,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                        goto LAB_181d76076;
                      }
                    }
                  }
                }
              }
              else {
                if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                   (pSVar8 = (pDVar7->fields).itemBgInfos,
                   pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0))
                goto LAB_181d76238;
                if (uVar19 < (uint)(pSVar8->fields)._size) {
                  pBVar5 = ((pSVar8->fields)._items)->m_Items[(int)uVar19];
                  if (pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) goto LAB_181d76238;
                  pUVar10 = (pBVar5->fields).numTxt;
                  local_res20 = CONCAT44(local_res20._4_4_,(pFVar15->fields).num);
                  local_res20 = FUN_18011de60(float_TypeInfo,&local_res20);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar6 = (pFVar15->fields).config;
                  if ((pIVar6 == (ItemStallConfig_o *)0x0) ||
                     (pSVar16 = (pIVar6->fields).itemUnit, pars == (System_Object_array *)0x0))
                  goto LAB_181d76238;
                  if (pSVar16 != (System_String_o *)0x0) {
                    lVar20 = FUN_18011e180(pSVar16,(((pars->obj).klass)->_1).element_class);
                    if (lVar20 == 0) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                  }
                  if ((int)pars->max_length == 0) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pars->m_Items[0] = (Il2CppObject *)pSVar16;
                  if (__this_00 == (LanguageTools_o *)0x0) goto LAB_181d76238;
                  pSVar16 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                  uVar17 = System_String__Concat(local_res20,pSVar16,0);
                  if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d76238;
                  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                            (pUVar10,uVar17,(pUVar10->klass->vtable)._75_set_text.method);
                  uVar17 = STR_N2_2732170;
                  pDVar7 = (__this->fields).__4__this;
                  if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                     (pSVar8 = (pDVar7->fields).itemBgInfos,
                     pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0))
                  goto LAB_181d76238;
                  if (uVar19 < (uint)(pSVar8->fields)._size) {
                    pBVar5 = ((pSVar8->fields)._items)->m_Items[(int)uVar19];
                    if (pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) goto LAB_181d76238;
                    pUVar10 = (pBVar5->fields).weightTxt;
                    fVar1 = (pFVar15->fields).weight;
                    uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar17 = System_Number__FormatSingle(fVar1,uVar17,uVar18,0);
                    uVar17 = System_String__Concat(uVar17,STR_kg_26f8bc0,0);
                    if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d76238;
                    (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                              (pUVar10,uVar17,(pUVar10->klass->vtable)._75_set_text.method);
                    pDVar7 = (__this->fields).__4__this;
                    if ((pDVar7 == (DiscardBagPanel_o *)0x0) ||
                       (pSVar8 = (pDVar7->fields).itemBgInfos,
                       pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0))
                    goto LAB_181d76238;
                    if ((uint)(pSVar8->fields)._size <= uVar19) goto LAB_181d76230;
                    pBVar5 = ((pSVar8->fields)._items)->m_Items[(int)uVar19];
                    if (pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) goto LAB_181d76238;
                    (pBVar5->fields).info = pFVar15;
                    goto LAB_181d76076;
                  }
                }
              }
              goto LAB_181d76230;
            }
          }
          uVar19 = uVar19 + 1;
          lVar20 = lVar20 + 8;
          goto LAB_181d75dc1;
        }
      }
    }
  }
  goto LAB_181d76238;
LAB_181d76076:
  pDVar7 = (__this->fields).__4__this;
  if (pDVar7 != (DiscardBagPanel_o *)0x0) {
    DiscardBagPanel__RefreshWeight(pDVar7,(MethodInfo *)0x0);
    return;
  }
LAB_181d76238:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardBagPanel.<>c__DisplayClass9_0$$<OnWillShowPanel>b__0 @ 181d76260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel_<>c__DisplayClass9_0__<OnWillShowPanel>b__0
               (DiscardBagPanel___c__DisplayClass9_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  DiscardBagPanel_o *pDVar2;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar3;
  BagPanel_ItemBgInfo_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59a1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a1 = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pDVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardBagPanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_181d763c4:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BagPanel_ItemBgInfo_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
        pDVar2 = (__this->fields).__4__this;
        if (pDVar2 != (DiscardBagPanel_o *)0x0) {
          pSVar3 = (pDVar2->fields).itemBgInfos;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_181d763c4;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BagPanel_ItemBgInfo_o *)0x0) &&
               (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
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


// ==== DiscardBagPanel.<>c__DisplayClass9_0$$<OnWillShowPanel>b__1 @ 181d763f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardBagPanel_<>c__DisplayClass9_0__<OnWillShowPanel>b__1
               (DiscardBagPanel___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardBagPanel_o *pDVar2;
  ItemDiscardingPanel_o *__this_00;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar3;
  
  if (DAT_1826d59ae == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ae = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardBagPanel_o *)0x0) {
    __this_00 = (pDVar2->fields).DiscardingPanel;
    pSVar3 = (pDVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).indextemp;
    if (pSVar3 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 != (ItemDiscardingPanel_o *)0x0) {
        ItemDiscardingPanel__OnDragItemBag
                  (__this_00,((pSVar3->fields)._items)->m_Items[(int)uVar1],(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


