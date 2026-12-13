// ==== DiscardGarbagePanel$$OnInit @ 181d764a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel__OnInit
               (DiscardGarbagePanel_o *__this,ItemDiscardingPanel_o *_panel,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar4;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar5;
  BagGarbagePanel_ItemGarbageInfo_array *pBVar6;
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
  if (DAT_1826d59c2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b904 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c2 = '\x01';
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
        lVar11 = FUN_18011e230(DiscardGarbagePanel_<>c__DisplayClass7_0_TypeInfo);
        if (lVar11 == 0) goto LAB_181d769c2;
        *(DiscardGarbagePanel_o **)(lVar11 + 0x18) = __this;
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
        lVar13 = FUN_18011e230(BagGarbagePanel_ItemGarbageInfo_TypeInfo);
        *(longlong *)(lVar11 + 0x10) = lVar13;
        if ((lVar12 == 0) ||
           (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Items_2732888,0), lVar12 == 0))
        goto LAB_181d769c2;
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
        if (lVar13 == 0) goto LAB_181d769c2;
        *(undefined8 *)(lVar13 + 0x10) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (*(longlong *)(lVar12 + 0x10) == 0)) goto LAB_181d769c2;
        uVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar12 + 0x10),
                            Method_UnityEngine_GameObject_GetComponent<Image>__);
        *(undefined8 *)(lVar12 + 0x18) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (lVar13 = *(longlong *)(lVar12 + 0x10), lVar13 == 0))
        goto LAB_181d769c2;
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
        goto LAB_181d769c2;
        uVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
        *(undefined8 *)(lVar12 + 0x20) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (lVar13 = *(longlong *)(lVar12 + 0x10), lVar13 == 0))
        goto LAB_181d769c2;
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
        goto LAB_181d769c2;
        uVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
        *(undefined8 *)(lVar12 + 0x28) = uVar14;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar12 == 0) || (*(longlong *)(lVar12 + 0x10) == 0)) goto LAB_181d769c2;
        uVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar12 + 0x10),
                            Method_UnityEngine_GameObject_GetComponent<Toggle>__);
        *(undefined8 *)(lVar12 + 0x30) = uVar14;
        if (((*(longlong *)(lVar11 + 0x10) == 0) ||
            (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0)) ||
           (lVar12 = *(longlong *)(lVar12 + 0x110), lVar12 == 0)) goto LAB_181d769c2;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar12,0);
        if ((*(longlong *)(lVar11 + 0x10) == 0) ||
           (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0))
        goto LAB_181d769c2;
        lVar12 = *(longlong *)(lVar12 + 0x110);
        lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar3 = Method_DiscardGarbagePanel_<>c__DisplayClass7_0_<OnInit>b__0__;
        *(undefined8 *)(lVar13 + 0x10) =
             *Method_DiscardGarbagePanel_<>c__DisplayClass7_0_<OnInit>b__0__;
        *(undefined8 **)(lVar13 + 0x28) = puVar3;
        *(longlong *)(lVar13 + 0x20) = lVar11;
        if (lVar12 == 0) goto LAB_181d769c2;
        puVar3 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                   0xc0);
        uVar14 = (*(code *)*puVar3)(lVar13,puVar3);
        UnityEngine_Events_UnityEventBase__AddCall(lVar12,uVar14);
        if ((*(longlong *)(lVar11 + 0x10) == 0) ||
           (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x10), lVar12 == 0))
        goto LAB_181d769c2;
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
        pBVar5 = *(BagGarbagePanel_ItemGarbageInfo_o **)(lVar11 + 0x10);
        if ((pSVar4 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) ||
           (pBVar6 = (pSVar4->fields)._items, pBVar6 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0
           )) goto LAB_181d769c2;
        iVar8 = (pSVar4->fields)._size;
        if (iVar8 == (int)pBVar6->max_length) {
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_Add__
                          + 0x18) + 0xc0) + 0x60))(pSVar4,iVar8 + 1);
        }
        pBVar6 = (pSVar4->fields)._items;
        uVar2 = (pSVar4->fields)._size;
        (pSVar4->fields)._size = uVar2 + 1;
        if (pBVar6 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0) goto LAB_181d769c2;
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
                    /* WARNING: Could not recover jumptable at 0x000181d769ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                    (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_181d769c2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardGarbagePanel$$RefreshWeight @ 181d76a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel__RefreshWeight(DiscardGarbagePanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826d59cf == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b914 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59cf = '\x01';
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
        fVar11 = (pFVar3->fields)._curwight;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res8[0] = Tools__FloatToN2(fVar11,(MethodInfo *)0x0);
        uVar8 = FUN_18011de60(float_TypeInfo,local_res8);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_KnapsackManager,
           pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
          fVar11 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
          local_res8[0] = Tools__FloatToN2(fVar11,(MethodInfo *)0x0);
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
              fVar11 = (pFVar3->fields)._curwight;
              fVar12 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
              fVar11 = fVar11 / fVar12;
              pUVar4 = (__this->fields).LoadImage;
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar11,0);
                pUVar4 = (__this->fields).LoadImage;
                pUVar10 = UnityEngine_Color__HSVToRGB
                                    ((UnityEngine_Color_o *)&local_68,
                                     (DAT_18236670c - fVar11 * DAT_18236670c) / DAT_1823667a8,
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


// ==== DiscardGarbagePanel$$UpdateGarbagePanel @ 181d76de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel__UpdateGarbagePanel
               (DiscardGarbagePanel_o *__this,BagGarbagePanel_ItemGarbageInfo_o *garbageInfo,
               MethodInfo *method)

{
  float fVar1;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar2;
  ItemGarbageConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  ItemDiscardingPanel_o *pIVar5;
  UNoticePanel_o *__this_01;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Sprite_o *_s;
  bool bVar7;
  intptr_t *piVar8;
  undefined8 *puVar9;
  Il2CppClass *pIVar10;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  UnityEngine_Events_UnityAction_int__o *_action;
  undefined8 uVar13;
  uint16_t *puVar14;
  int iVar15;
  uint16_t *puVar16;
  longlong lVar17;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d59e8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b92c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e8 = '\x01';
  }
  pIVar10 = (Il2CppClass *)FUN_18011e230(DiscardGarbagePanel_<>c__DisplayClass9_0_TypeInfo);
  if (pIVar10 == (Il2CppClass *)0x0) goto LAB_181d77147;
  (pIVar10->_1).name = (char *)garbageInfo;
  (pIVar10->_1).namespaze = (char *)__this;
  if (((garbageInfo == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
      (pFVar2 = (garbageInfo->fields).info, pFVar2 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0
      )) || (pIVar3 = (pFVar2->fields).config, pIVar3 == (ItemGarbageConfig_o *)0x0))
  goto LAB_181d77147;
  pSVar11 = (pIVar3->fields).itemUnit;
  if (pSVar11 == STR___26f55b8) {
LAB_181d770d0:
    pIVar5 = (__this->fields).DiscardingPanel;
    if (pIVar5 != (ItemDiscardingPanel_o *)0x0) {
      __this_01 = (pIVar5->fields).noticePanel;
      pUVar6 = (garbageInfo->fields).itemimage;
      if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
        _s = (pUVar6->fields).m_Sprite;
        fVar1 = (pFVar2->fields).num;
        _action = (UnityEngine_Events_UnityAction_int__o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction<int>_TypeInfo);
        piVar8 = Method_DiscardGarbagePanel_<>c__DisplayClass9_0_<UpdateGarbagePanel>b__0__;
        (_action->fields).super.super.method_ptr =
             *Method_DiscardGarbagePanel_<>c__DisplayClass9_0_<UpdateGarbagePanel>b__0__;
        (_action->fields).super.super.method = (intptr_t)piVar8;
        (_action->fields).super.super.m_target = (Il2CppObject *)pIVar10;
        if (__this_01 != (UNoticePanel_o *)0x0) {
          UNoticePanel__ShowPanel(__this_01,_s,(int)fVar1,_action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (((pSVar11 != (System_String_o *)0x0) && (STR___26f55b8 != (System_String_o *)0x0)) &&
       (iVar15 = (pSVar11->fields).m_stringLength, iVar15 == (STR___26f55b8->fields).m_stringLength)
       ) {
      puVar14 = &(pSVar11->fields).m_firstChar;
      puVar16 = &(STR___26f55b8->fields).m_firstChar;
      for (; 0xb < iVar15; iVar15 = iVar15 + -0xc) {
        if (((*(longlong *)puVar14 != *(longlong *)puVar16) ||
            (*(longlong *)(puVar14 + 4) != *(longlong *)(puVar16 + 4))) ||
           (*(longlong *)(puVar14 + 8) != *(longlong *)(puVar16 + 8))) {
          bVar7 = false;
          goto LAB_181d76f38;
        }
        puVar14 = puVar14 + 0xc;
        puVar16 = puVar16 + 0xc;
      }
      if (0 < iVar15) {
        lVar17 = (longlong)puVar16 - (longlong)puVar14;
        do {
          if (*(int *)puVar14 != *(int *)(lVar17 + (longlong)puVar14)) break;
          puVar14 = puVar14 + 2;
          iVar15 = iVar15 + -2;
        } while (0 < iVar15);
      }
      bVar7 = iVar15 < 1;
LAB_181d76f38:
      if (bVar7) goto LAB_181d770d0;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar4->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR______26d7148 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(STR______26d7148,(((pars->obj).klass)->_1).element_class),
           lVar17 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pars->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pars->m_Items[0] = STR______26d7148;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar11 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar17 == 0))
          {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)objs->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar11;
          pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar9 = Method_DiscardGarbagePanel_<>c__DisplayClass9_0_<UpdateGarbagePanel>b__1__;
          pIVar12[1].klass =
               (Il2CppClass *)
               *Method_DiscardGarbagePanel_<>c__DisplayClass9_0_<UpdateGarbagePanel>b__1__;
          pIVar12[2].monitor = puVar9;
          pIVar12[2].klass = pIVar10;
          lVar17 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
          if (lVar17 == 0) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          objs->m_Items[1] = pIVar12;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_181d77147:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardGarbagePanel$$OnWillShowPanel @ 181d771a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel__OnWillShowPanel(DiscardGarbagePanel_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar4;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar5;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar6;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar7;
  UnityEngine_UI_Image_o *pUVar8;
  ResTools_o *__this_00;
  ItemGarbageConfig_o *pIVar9;
  UnityEngine_GameObject_o *pUVar10;
  bool bVar11;
  intptr_t *piVar12;
  undefined8 *puVar13;
  char cVar14;
  Il2CppObject *pIVar15;
  code *pcVar16;
  undefined8 uVar17;
  System_String_o *pSVar18;
  System_Action_Sprite__o *action;
  undefined8 uVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  longlong lVar22;
  longlong *plVar23;
  longlong *plVar24;
  uint16_t *puVar25;
  int iVar26;
  uint uVar27;
  uint16_t *puVar28;
  longlong lVar29;
  UnityEngine_UI_Text_o *pUVar30;
  longlong lVar31;
  float local_res18 [2];
  FrameWork_knapsackManager_GarbageInfo_o *local_res20;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826d5973 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b90c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5973 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_KnapsackManager;
    if (pFVar3 != (FrameWork_knapsackManager_o *)0x0) {
      pSVar4 = (pFVar3->fields).holdItemGarbageList;
      if (pSVar4 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
        if (0 < (pSVar4->fields)._size) {
          lVar31 = 0;
          for (uVar27 = 0; (int)uVar27 < (pSVar4->fields)._size; uVar27 = uVar27 + 1) {
            pIVar15 = (Il2CppObject *)
                      FUN_18011e230(DiscardGarbagePanel_<>c__DisplayClass10_0_TypeInfo);
            if (pIVar15 == (Il2CppObject *)0x0) goto LAB_181d779ad;
            pIVar15[1].monitor = __this;
            *(uint *)&pIVar15[1].klass = uVar27;
            if ((uint)(pSVar4->fields)._size <= uVar27) goto LAB_181d77a10;
            pFVar5 = ((pSVar4->fields)._items)->m_Items[lVar31];
            pSVar6 = (__this->fields).itemBgInfos;
            local_res20 = pFVar5;
            if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_181d779ad;
            if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
            pBVar7 = ((pSVar6->fields)._items)->m_Items[(int)uVar27];
            if ((pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
               (pUVar8 = (pBVar7->fields).itemimage, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
            goto LAB_181d779ad;
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar16 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cdea0 = pcVar16;
            }
            (*DAT_1826cdea0)(pUVar8,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (__this_00 = (pFVar2->fields).m_ResTools,
                pFVar5 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0)) ||
               (pIVar9 = (pFVar5->fields).config, pIVar9 == (ItemGarbageConfig_o *)0x0))
            goto LAB_181d779ad;
            local_res18[0] = (float)(pIVar9->fields).itemID;
            uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
            pSVar18 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar17,0);
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar12 = Method_DiscardGarbagePanel_<>c__DisplayClass10_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_DiscardGarbagePanel_<>c__DisplayClass10_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar12;
            (action->fields).super.super.m_target = pIVar15;
            if (__this_00 == (ResTools_o *)0x0) goto LAB_181d779ad;
            ResTools__LoadSprite(__this_00,pSVar18,action,(MethodInfo *)0x0);
            uVar17 = STR_N0_2720948;
            pIVar9 = (pFVar5->fields).config;
            if (pIVar9 == (ItemGarbageConfig_o *)0x0) goto LAB_181d779ad;
            pSVar18 = (pIVar9->fields).itemUnit;
            if (pSVar18 == STR____271fe50) {
LAB_181d7756d:
              pSVar6 = (__this->fields).itemBgInfos;
              if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
                            0x0) goto LAB_181d779ad;
              if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
              pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
              if (pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d779ad;
              pUVar30 = (pBVar7->fields).numTxt;
              fVar1 = (pFVar5->fields).num;
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_res18[0] = Tools__FloatToN2(fVar1,(MethodInfo *)0x0);
              uVar17 = FUN_18011de60(float_TypeInfo,local_res18);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pIVar9 = (local_res20->fields).config;
              if ((pIVar9 == (ItemGarbageConfig_o *)0x0) ||
                 (pSVar18 = (pIVar9->fields).itemUnit, pSVar21 == (System_Object_array *)0x0))
              goto LAB_181d779ad;
              if ((pSVar18 != (System_String_o *)0x0) &&
                 (lVar29 = FUN_18011e180(pSVar18,(((pSVar21->obj).klass)->_1).element_class),
                 lVar29 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)pSVar21->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar21->m_Items[0] = (Il2CppObject *)pSVar18;
              if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181d779ad;
              pSVar18 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
              uVar17 = System_String__Concat(uVar17,pSVar18,0);
            }
            else {
              if (((pSVar18 != (System_String_o *)0x0) && (STR____271fe50 != (System_String_o *)0x0)
                  ) && (iVar26 = (pSVar18->fields).m_stringLength,
                       iVar26 == (STR____271fe50->fields).m_stringLength)) {
                puVar25 = &(pSVar18->fields).m_firstChar;
                puVar28 = &(STR____271fe50->fields).m_firstChar;
                for (; 0xb < iVar26; iVar26 = iVar26 + -0xc) {
                  if (((*(longlong *)puVar25 != *(longlong *)puVar28) ||
                      (*(longlong *)(puVar25 + 4) != *(longlong *)(puVar28 + 4))) ||
                     (*(longlong *)(puVar25 + 8) != *(longlong *)(puVar28 + 8))) {
                    bVar11 = false;
                    goto LAB_181d77458;
                  }
                  puVar25 = puVar25 + 0xc;
                  puVar28 = puVar28 + 0xc;
                }
                if (0 < iVar26) {
                  lVar29 = (longlong)puVar28 - (longlong)puVar25;
                  do {
                    if (*(int *)puVar25 != *(int *)((longlong)puVar25 + lVar29)) break;
                    puVar25 = puVar25 + 2;
                    iVar26 = iVar26 + -2;
                  } while (0 < iVar26);
                }
                bVar11 = iVar26 < 1;
LAB_181d77458:
                if (bVar11) goto LAB_181d7756d;
              }
              pSVar6 = (__this->fields).itemBgInfos;
              if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
                            0x0) goto LAB_181d779ad;
              if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
              pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
              if (pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d779ad;
              pUVar30 = (pBVar7->fields).numTxt;
              fVar1 = (pFVar5->fields).num;
              uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar17 = System_Number__FormatSingle(fVar1,uVar17,uVar19,0);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pIVar9 = (local_res20->fields).config;
              if ((pIVar9 == (ItemGarbageConfig_o *)0x0) ||
                 (pSVar18 = (pIVar9->fields).itemUnit, pSVar21 == (System_Object_array *)0x0))
              goto LAB_181d779ad;
              if ((pSVar18 != (System_String_o *)0x0) &&
                 (lVar29 = FUN_18011e180(pSVar18,(((pSVar21->obj).klass)->_1).element_class),
                 lVar29 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)pSVar21->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar21->m_Items[0] = (Il2CppObject *)pSVar18;
              if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181d779ad;
              pSVar18 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
              uVar17 = System_String__Concat(uVar17,pSVar18,0);
            }
            if (pUVar30 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d779ad;
            (*(pUVar30->klass->vtable)._75_set_text.methodPtr)
                      (pUVar30,uVar17,(pUVar30->klass->vtable)._75_set_text.method);
            pFVar5 = local_res20;
            pSVar6 = (__this->fields).itemBgInfos;
            if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_181d779ad;
            if ((uint)(pSVar6->fields)._size <= uVar27) {
LAB_181d77a10:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
            if (pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d779ad;
            pUVar30 = (pBVar7->fields).weightTxt;
            fVar1 = (local_res20->fields)._weight;
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res18[0] = Tools__FloatToN2(fVar1,(MethodInfo *)0x0);
            uVar17 = FUN_18011de60(float_TypeInfo,local_res18);
            uVar17 = System_String__Concat(uVar17,STR_kg_26f8bc0,0);
            if (pUVar30 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d779ad;
            (*(pUVar30->klass->vtable)._75_set_text.methodPtr)
                      (pUVar30,uVar17,(pUVar30->klass->vtable)._75_set_text.method);
            pSVar6 = (__this->fields).itemBgInfos;
            if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_181d779ad;
            if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
            pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
            if (pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d779ad;
            (pBVar7->fields).info = pFVar5;
            pSVar6 = (__this->fields).itemBgInfos;
            if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_181d779ad;
            if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
            pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
            if ((pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
               (pUVar10 = (pBVar7->fields).item, pUVar10 == (UnityEngine_GameObject_o *)0x0))
            goto LAB_181d779ad;
            UnityEngine_GameObject__SetActive(pUVar10,1,0);
            pSVar6 = (__this->fields).itemBgInfos;
            if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_181d779ad;
            if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
            pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
            if ((pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
               (pUVar10 = (pBVar7->fields).item, pUVar10 == (UnityEngine_GameObject_o *)0x0))
            goto LAB_181d779ad;
            uVar17 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar10,
                                Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar14 = UnityEngine_Object__op_Equality(uVar17,0,0);
            if (cVar14 != '\0') {
              pSVar6 = (__this->fields).itemBgInfos;
              if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
                            0x0) goto LAB_181d779ad;
              if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
              pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
              if ((pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                 (pUVar10 = (pBVar7->fields).item, pUVar10 == (UnityEngine_GameObject_o *)0x0))
              goto LAB_181d779ad;
              UnityEngine_GameObject__AddComponent<object>
                        (pUVar10,Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
            }
            pSVar6 = (__this->fields).itemBgInfos;
            if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_181d779ad;
            if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
            pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
            if (((pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                (pUVar10 = (pBVar7->fields).item, pUVar10 == (UnityEngine_GameObject_o *)0x0)) ||
               (lVar29 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar10,
                                    Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__
                                   ), lVar29 == 0)) goto LAB_181d779ad;
            *(undefined8 *)(lVar29 + 0x28) = 0;
            *(uint *)((longlong)&pIVar15[1].klass + 4) = uVar27;
            pSVar6 = (__this->fields).itemBgInfos;
            if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_181d779ad;
            if ((uint)(pSVar6->fields)._size <= uVar27) goto LAB_181d77a10;
            pBVar7 = ((pSVar6->fields)._items)->m_Items[lVar31];
            if (((pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                (pUVar10 = (pBVar7->fields).item, pUVar10 == (UnityEngine_GameObject_o *)0x0)) ||
               (lVar29 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar10,
                                    Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__
                                   ), lVar29 == 0)) goto LAB_181d779ad;
            uVar17 = *(undefined8 *)(lVar29 + 0x28);
            lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar13 = Method_DiscardGarbagePanel_<>c__DisplayClass10_0_<OnWillShowPanel>b__1__;
            *(undefined8 *)(lVar22 + 0x10) =
                 *Method_DiscardGarbagePanel_<>c__DisplayClass10_0_<OnWillShowPanel>b__1__;
            *(undefined8 **)(lVar22 + 0x28) = puVar13;
            *(Il2CppObject **)(lVar22 + 0x20) = pIVar15;
            plVar23 = (longlong *)System_Delegate__Combine(uVar17,lVar22);
            plVar24 = (longlong *)0x0;
            if (plVar23 != (longlong *)0x0) {
              if ((UnityEngine_Events_UnityAction_c *)*plVar23 ==
                  UnityEngine_Events_UnityAction_TypeInfo) {
                plVar24 = plVar23;
              }
              if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90();
              }
            }
            *(longlong **)(lVar29 + 0x28) = plVar24;
            lVar31 = lVar31 + 1;
          }
        }
        return;
      }
    }
  }
LAB_181d779ad:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardGarbagePanel$$HidePanel @ 181d77a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel__HidePanel(DiscardGarbagePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5997 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5997 = '\x01';
  }
  pSVar4 = (__this->fields).itemBgInfos;
  if (pSVar4 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
    lVar6 = 0x20;
    while ((int)uVar5 < (pSVar4->fields)._size) {
      if (pSVar4 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_181d77bab;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x10), lVar1 == 0)) goto LAB_181d77bab;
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
      goto LAB_181d77bab;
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
                    /* WARNING: Could not recover jumptable at 0x000181d77b91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar6,0);
      return;
    }
  }
LAB_181d77bab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardGarbagePanel$$ShowPanel @ 181d77bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel__ShowPanel(DiscardGarbagePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar5;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar6;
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
  
  if (DAT_1826d59d0 == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b920 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d0 = '\x01';
  }
  DiscardGarbagePanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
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
            fVar19 = (pFVar3->fields)._curwight;
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res8[0] = Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
            uVar16 = FUN_18011de60(float_TypeInfo,local_res8);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_KnapsackManager,
               pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
              fVar19 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
              local_res8[0] = Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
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
                  fVar19 = (pFVar3->fields)._curwight;
                  fVar20 = FrameWork_knapsackManager__get_CurMaxLoadBeading
                                     (pFVar3,(MethodInfo *)0x0);
                  fVar19 = fVar19 / fVar20;
                  pUVar4 = (__this->fields).LoadImage;
                  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                    UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar19,0);
                    pUVar4 = (__this->fields).LoadImage;
                    pUVar18 = UnityEngine_Color__HSVToRGB
                                        ((UnityEngine_Color_o *)&local_68,
                                         (DAT_18236670c - fVar19 * DAT_18236670c) / DAT_1823667a8,
                                         DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                      local_68.r = (pUVar18->fields).r;
                      local_68.g = (pUVar18->fields).g;
                      local_68.b = (pUVar18->fields).b;
                      local_68.a = (pUVar18->fields).a;
                      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
                      pSVar5 = (__this->fields).itemBgInfos;
                      if (pSVar5 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                     *)0x0) {
                        if ((pSVar5->fields)._size == 0) goto LAB_181d7811e;
                        pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                        if ((pBVar6 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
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
                            if (pSVar5 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                           *)0x0) {
                              if ((pSVar5->fields)._size == 0) {
LAB_181d7811e:
                    /* WARNING: Subroutine does not return */
                                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                              }
                              pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                              if ((pBVar6 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
                                 (pUVar8 = (pBVar6->fields).to,
                                 pUVar8 != (UnityEngine_UI_Toggle_o *)0x0)) {
                                UnityEngine_UI_Toggle__Set(pUVar8,1,1,0);
                                pSVar5 = (__this->fields).itemBgInfos;
                                if (pSVar5 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                               *)0x0) {
                                  if ((pSVar5->fields)._size == 0) goto LAB_181d7811e;
                                  pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                                  if (((pBVar6 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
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


// ==== DiscardGarbagePanel$$SetToggleValue @ 181d781a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel__SetToggleValue
               (DiscardGarbagePanel_o *__this,BagGarbagePanel_ItemGarbageInfo_o *info,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar2;
  ItemGarbageConfig_o *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826d59bd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b91c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59bd = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x000181d78392. Too many branches */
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


// ==== DiscardGarbagePanel$$.ctor @ 181d783e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel___ctor(DiscardGarbagePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b934 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c9 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>__ctor__)
  ;
  (__this->fields).itemBgInfos = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DiscardGarbagePanel.<>c__DisplayClass10_0$$<OnWillShowPanel>b__0 @ 181d78480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel_<>c__DisplayClass10_0__<OnWillShowPanel>b__0
               (DiscardGarbagePanel___c__DisplayClass10_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  DiscardGarbagePanel_o *pDVar2;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar3;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5984 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5984 = '\x01';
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
  if (pDVar2 != (DiscardGarbagePanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_181d785e4:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
        pDVar2 = (__this->fields).__4__this;
        if (pDVar2 != (DiscardGarbagePanel_o *)0x0) {
          pSVar3 = (pDVar2->fields).itemBgInfos;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_181d785e4;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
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


// ==== DiscardGarbagePanel.<>c__DisplayClass10_0$$<OnWillShowPanel>b__1 @ 181d78610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel_<>c__DisplayClass10_0__<OnWillShowPanel>b__1
               (DiscardGarbagePanel___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardGarbagePanel_o *pDVar2;
  ItemDiscardingPanel_o *__this_00;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar3;
  
  if (DAT_1826d598f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5172c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d598f = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardGarbagePanel_o *)0x0) {
    __this_00 = (pDVar2->fields).DiscardingPanel;
    pSVar3 = (pDVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).indextemp;
    if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 != (ItemDiscardingPanel_o *)0x0) {
        ItemDiscardingPanel__OnDragGarbage
                  (__this_00,((pSVar3->fields)._items)->m_Items[(int)uVar1],(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardGarbagePanel.<>c__DisplayClass7_0$$<OnInit>b__0 @ 181d786c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel_<>c__DisplayClass7_0__<OnInit>b__0
               (DiscardGarbagePanel___c__DisplayClass7_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  DiscardGarbagePanel_o *__this_01;
  
  if (DAT_1826d5978 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5978 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (DiscardGarbagePanel_o *)0x0) {
      DiscardGarbagePanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardGarbagePanel.<>c__DisplayClass9_0$$<UpdateGarbagePanel>b__0 @ 181d78790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel_<>c__DisplayClass9_0__<UpdateGarbagePanel>b__0
               (DiscardGarbagePanel___c__DisplayClass9_0_o *__this,int32_t a,MethodInfo *method)

{
  uint uVar1;
  int itemid;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar4;
  ItemGarbageConfig_o *pIVar5;
  DiscardGarbagePanel_o *pDVar6;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar7;
  longlong lVar8;
  UnityEngine_UI_Text_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_UI_Toggle_o *pUVar11;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar12;
  char cVar13;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar14;
  undefined8 uVar15;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar16;
  undefined8 uVar17;
  uint uVar18;
  longlong lVar19;
  float fVar20;
  undefined8 local_res20;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar18 = 0;
  if (DAT_1826d59b8 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f7c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b8 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_KnapsackManager;
    pBVar4 = (__this->fields).garbageInfo;
    if ((((pBVar4 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
         (pFVar14 = (pBVar4->fields).info, pFVar14 != (FrameWork_knapsackManager_GarbageInfo_o *)0x0
         )) && (pIVar5 = (pFVar14->fields).config, pIVar5 != (ItemGarbageConfig_o *)0x0)) &&
       (pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
      FrameWork_knapsackManager__RemoveGarbage
                (pFVar3,(pIVar5->fields).itemID,(float)a,(MethodInfo *)0x0);
      pDVar6 = (__this->fields).__4__this;
      if (pDVar6 != (DiscardGarbagePanel_o *)0x0) {
        pSVar7 = (pDVar6->fields).itemBgInfos;
        lVar19 = 0x20;
        if (pSVar7 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
LAB_181d78891:
          uVar1 = (pSVar7->fields)._size;
          if ((int)uVar1 <= (int)uVar18) goto LAB_181d78b70;
          if (pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
          goto LAB_181d78d32;
          if (uVar1 <= uVar18) {
LAB_181d78d2a:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar19 + -0x20);
          if (lVar8 == 0) goto LAB_181d78d32;
          lVar8 = *(longlong *)(lVar8 + 0x38);
          if (lVar8 != 0) {
            lVar8 = *(longlong *)(lVar8 + 0x18);
            if (((lVar8 == 0) ||
                (pBVar4 = (__this->fields).garbageInfo,
                pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0)) ||
               ((pFVar14 = (pBVar4->fields).info,
                pFVar14 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0 ||
                (pIVar5 = (pFVar14->fields).config, pIVar5 == (ItemGarbageConfig_o *)0x0))))
            goto LAB_181d78d32;
            itemid = (pIVar5->fields).itemID;
            if (*(int *)(lVar8 + 0x10) == itemid) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar3 = (pFVar2->fields).m_KnapsackManager,
                 pFVar3 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_181d78d32;
              pFVar14 = FrameWork_knapsackManager__GetGarbageInfo(pFVar3,itemid,(MethodInfo *)0x0);
              uVar17 = STR_N0_2720948;
              pDVar6 = (__this->fields).__4__this;
              if (pFVar14 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0) {
                if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                   (pSVar7 = (pDVar6->fields).itemBgInfos,
                   pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
                             0x0)) goto LAB_181d78d32;
                if (uVar18 < (uint)(pSVar7->fields)._size) {
                  pBVar4 = ((pSVar7->fields)._items)->m_Items[(int)uVar18];
                  if (pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d78d32;
                  Extension__SetVisable((pBVar4->fields).item,false,(MethodInfo *)0x0);
                  pDVar6 = (__this->fields).__4__this;
                  if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                     (pSVar7 = (pDVar6->fields).itemBgInfos,
                     pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *
                               )0x0)) goto LAB_181d78d32;
                  if ((pSVar7->fields)._size != 0) {
                    pBVar4 = ((pSVar7->fields)._items)->m_Items[0];
                    if ((pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                       (pUVar10 = (pBVar4->fields).item, pUVar10 == (UnityEngine_GameObject_o *)0x0)
                       ) goto LAB_181d78d32;
                    cVar13 = UnityEngine_GameObject__get_activeSelf(pUVar10,0);
                    pDVar6 = (__this->fields).__4__this;
                    if (cVar13 == '\0') {
                      if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                         (pUVar9 = (pDVar6->fields).ChoiceTitle,
                         pUVar9 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181d78d32;
                      (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
                      pDVar6 = (__this->fields).__4__this;
                      if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                         (pUVar9 = (pDVar6->fields).ChoiceDetail,
                         pUVar9 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181d78d32;
                      (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
                      goto LAB_181d78b70;
                    }
                    if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                       (pSVar7 = (pDVar6->fields).itemBgInfos,
                       pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                  *)0x0)) goto LAB_181d78d32;
                    if ((pSVar7->fields)._size != 0) {
                      pBVar4 = ((pSVar7->fields)._items)->m_Items[0];
                      if ((pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                         (pUVar11 = (pBVar4->fields).to, pUVar11 == (UnityEngine_UI_Toggle_o *)0x0))
                      goto LAB_181d78d32;
                      UnityEngine_UI_Toggle__Set(pUVar11,1,1,0);
                      pDVar6 = (__this->fields).__4__this;
                      if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                         (pSVar7 = (pDVar6->fields).itemBgInfos,
                         pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                    *)0x0)) goto LAB_181d78d32;
                      if ((pSVar7->fields)._size != 0) {
                        pBVar4 = ((pSVar7->fields)._items)->m_Items[0];
                        if (((pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                            (pUVar11 = (pBVar4->fields).to,
                            pUVar11 == (UnityEngine_UI_Toggle_o *)0x0)) ||
                           (pUVar12 = (pUVar11->fields).onValueChanged,
                           pUVar12 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0))
                        goto LAB_181d78d32;
                        UnityEngine_Events_UnityEvent<bool>__Invoke
                                  (pUVar12,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                        goto LAB_181d78b70;
                      }
                    }
                  }
                }
              }
              else {
                if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                   (pSVar7 = (pDVar6->fields).itemBgInfos,
                   pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
                             0x0)) goto LAB_181d78d32;
                if (uVar18 < (uint)(pSVar7->fields)._size) {
                  pBVar4 = ((pSVar7->fields)._items)->m_Items[(int)uVar18];
                  if (pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d78d32;
                  pUVar9 = (pBVar4->fields).numTxt;
                  fVar20 = (pFVar14->fields).num;
                  uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  local_res20 = System_Number__FormatSingle(fVar20,uVar17,uVar15,0);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar5 = (pFVar14->fields).config;
                  if ((pIVar5 == (ItemGarbageConfig_o *)0x0) ||
                     (pSVar16 = (pIVar5->fields).itemUnit, pars == (System_Object_array *)0x0))
                  goto LAB_181d78d32;
                  if (pSVar16 != (System_String_o *)0x0) {
                    lVar19 = FUN_18011e180(pSVar16,(((pars->obj).klass)->_1).element_class);
                    if (lVar19 == 0) {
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
                  if (__this_00 == (LanguageTools_o *)0x0) goto LAB_181d78d32;
                  pSVar16 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                  uVar17 = System_String__Concat(local_res20,pSVar16,0);
                  if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d78d32;
                  (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                            (pUVar9,uVar17,(pUVar9->klass->vtable)._75_set_text.method);
                  pDVar6 = (__this->fields).__4__this;
                  if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                     (pSVar7 = (pDVar6->fields).itemBgInfos,
                     pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *
                               )0x0)) goto LAB_181d78d32;
                  if (uVar18 < (uint)(pSVar7->fields)._size) {
                    pBVar4 = ((pSVar7->fields)._items)->m_Items[(int)uVar18];
                    if (pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d78d32;
                    pUVar9 = (pBVar4->fields).weightTxt;
                    fVar20 = (pFVar14->fields)._weight;
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    fVar20 = Tools__FloatToN2(fVar20,(MethodInfo *)0x0);
                    local_res20 = CONCAT44(local_res20._4_4_,fVar20);
                    uVar17 = FUN_18011de60(float_TypeInfo,&local_res20);
                    uVar17 = System_String__Concat(uVar17,STR_kg_26f8bc0,0);
                    if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d78d32;
                    (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                              (pUVar9,uVar17,(pUVar9->klass->vtable)._75_set_text.method);
                    pDVar6 = (__this->fields).__4__this;
                    if ((pDVar6 == (DiscardGarbagePanel_o *)0x0) ||
                       (pSVar7 = (pDVar6->fields).itemBgInfos,
                       pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                  *)0x0)) goto LAB_181d78d32;
                    if ((uint)(pSVar7->fields)._size <= uVar18) goto LAB_181d78d2a;
                    pBVar4 = ((pSVar7->fields)._items)->m_Items[(int)uVar18];
                    if (pBVar4 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d78d32;
                    (pBVar4->fields).info = pFVar14;
                    goto LAB_181d78b70;
                  }
                }
              }
              goto LAB_181d78d2a;
            }
          }
          uVar18 = uVar18 + 1;
          lVar19 = lVar19 + 8;
          goto LAB_181d78891;
        }
      }
    }
  }
  goto LAB_181d78d32;
LAB_181d78b70:
  pDVar6 = (__this->fields).__4__this;
  if (pDVar6 != (DiscardGarbagePanel_o *)0x0) {
    DiscardGarbagePanel__RefreshWeight(pDVar6,(MethodInfo *)0x0);
    return;
  }
LAB_181d78d32:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardGarbagePanel.<>c__DisplayClass9_0$$<UpdateGarbagePanel>b__1 @ 181d78d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardGarbagePanel_<>c__DisplayClass9_0__<UpdateGarbagePanel>b__1
               (DiscardGarbagePanel___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardGarbagePanel_o *pDVar2;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar3;
  BagGarbagePanel_ItemGarbageInfo_array *pBVar4;
  longlong lVar5;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar6;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar7;
  ItemGarbageConfig_o *pIVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_knapsackManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_UI_Text_o *pUVar11;
  ItemDiscardingPanel_o *pIVar12;
  UnityEngine_AudioSource_o *pUVar13;
  UnityEngine_UI_Toggle_o *pUVar14;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar15;
  char cVar16;
  code *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  longlong lVar20;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar19 = 0;
  if (DAT_1826d59f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f6 = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardGarbagePanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).itemBgInfos;
    lVar20 = 0x20;
    if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
LAB_181d78df1:
      uVar1 = (pSVar3->fields)._size;
      if ((int)uVar1 <= (int)uVar19) goto LAB_181d78fe4;
      if (pSVar3 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_181d790f6;
      if (uVar1 <= uVar19) {
LAB_181d790ee:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = (pSVar3->fields)._items;
      lVar5 = *(longlong *)((longlong)pBVar4->m_Items + lVar20 + -0x20);
      if (lVar5 == 0) goto LAB_181d790f6;
      lVar5 = *(longlong *)(lVar5 + 0x38);
      if (lVar5 != 0) {
        lVar5 = *(longlong *)(lVar5 + 0x18);
        if ((((lVar5 == 0) ||
             (pBVar6 = (__this->fields).garbageInfo,
             pBVar6 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0)) ||
            (pFVar7 = (pBVar6->fields).info,
            pFVar7 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0)) ||
           (pIVar8 = (pFVar7->fields).config, pIVar8 == (ItemGarbageConfig_o *)0x0))
        goto LAB_181d790f6;
        if (*(int *)(lVar5 + 0x10) == (pIVar8->fields).itemID) {
          pBVar6 = pBVar4->m_Items[(int)uVar19];
          if (pBVar6 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) goto LAB_181d790f6;
          Extension__SetVisable((pBVar6->fields).item,false,(MethodInfo *)0x0);
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) goto LAB_181d790f6;
          __this_00 = (pFVar9->fields).m_KnapsackManager;
          pDVar2 = (__this->fields).__4__this;
          if ((pDVar2 == (DiscardGarbagePanel_o *)0x0) ||
             (pSVar3 = (pDVar2->fields).itemBgInfos,
             pSVar3 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0))
          goto LAB_181d790f6;
          if (uVar19 < (uint)(pSVar3->fields)._size) {
            pBVar6 = ((pSVar3->fields)._items)->m_Items[(int)uVar19];
            if (((pBVar6 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                (pFVar7 = (pBVar6->fields).info,
                pFVar7 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0)) ||
               ((pIVar8 = (pFVar7->fields).config, pIVar8 == (ItemGarbageConfig_o *)0x0 ||
                (((pBVar6 = (__this->fields).garbageInfo,
                  pBVar6 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0 ||
                  (pFVar7 = (pBVar6->fields).info,
                  pFVar7 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0)) ||
                 (__this_00 == (FrameWork_knapsackManager_o *)0x0)))))) goto LAB_181d790f6;
            FrameWork_knapsackManager__RemoveGarbage
                      (__this_00,(pIVar8->fields).itemID,(pFVar7->fields).num,(MethodInfo *)0x0);
            pDVar2 = (__this->fields).__4__this;
            if ((pDVar2 == (DiscardGarbagePanel_o *)0x0) ||
               (pSVar3 = (pDVar2->fields).itemBgInfos,
               pSVar3 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0))
            goto LAB_181d790f6;
            if ((pSVar3->fields)._size != 0) {
              pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
              if ((pBVar6 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                 (pUVar10 = (pBVar6->fields).item, pUVar10 == (UnityEngine_GameObject_o *)0x0))
              goto LAB_181d790f6;
              cVar16 = UnityEngine_GameObject__get_activeSelf(pUVar10,0);
              pDVar2 = (__this->fields).__4__this;
              if (cVar16 == '\0') {
                if ((pDVar2 == (DiscardGarbagePanel_o *)0x0) ||
                   (pUVar11 = (pDVar2->fields).ChoiceTitle, pUVar11 == (UnityEngine_UI_Text_o *)0x0)
                   ) goto LAB_181d790f6;
                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                          (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
                pDVar2 = (__this->fields).__4__this;
                if ((pDVar2 == (DiscardGarbagePanel_o *)0x0) ||
                   (pUVar11 = (pDVar2->fields).ChoiceDetail, pUVar11 == (UnityEngine_UI_Text_o *)0x0
                   )) goto LAB_181d790f6;
                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                          (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
                goto LAB_181d78fe4;
              }
              if ((pDVar2 == (DiscardGarbagePanel_o *)0x0) ||
                 (pSVar3 = (pDVar2->fields).itemBgInfos,
                 pSVar3 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0
                 )) goto LAB_181d790f6;
              if ((pSVar3->fields)._size != 0) {
                pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
                if ((pBVar6 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                   (pUVar14 = (pBVar6->fields).to, pUVar14 == (UnityEngine_UI_Toggle_o *)0x0))
                goto LAB_181d790f6;
                UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
                pDVar2 = (__this->fields).__4__this;
                if ((pDVar2 == (DiscardGarbagePanel_o *)0x0) ||
                   (pSVar3 = (pDVar2->fields).itemBgInfos,
                   pSVar3 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
                             0x0)) goto LAB_181d790f6;
                if ((pSVar3->fields)._size == 0) goto LAB_181d790ee;
                pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
                if (((pBVar6 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
                    (pUVar14 = (pBVar6->fields).to, pUVar14 == (UnityEngine_UI_Toggle_o *)0x0)) ||
                   (pUVar15 = (pUVar14->fields).onValueChanged,
                   pUVar15 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_181d790f6;
                UnityEngine_Events_UnityEvent<bool>__Invoke
                          (pUVar15,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                goto LAB_181d78fe4;
              }
            }
          }
          goto LAB_181d790ee;
        }
      }
      uVar19 = uVar19 + 1;
      lVar20 = lVar20 + 8;
      goto LAB_181d78df1;
    }
  }
  goto LAB_181d790f6;
LAB_181d78fe4:
  pDVar2 = (__this->fields).__4__this;
  if (((pDVar2 != (DiscardGarbagePanel_o *)0x0) &&
      (pIVar12 = (pDVar2->fields).DiscardingPanel, pIVar12 != (ItemDiscardingPanel_o *)0x0)) &&
     (pUVar13 = (pIVar12->fields).audio, pUVar13 != (UnityEngine_AudioSource_o *)0x0)) {
    if (DAT_1826d4260 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0(
                                     "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                     );
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240(
                              "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d4260 = pcVar17;
    }
    (*DAT_1826d4260)(pUVar13);
    pDVar2 = (__this->fields).__4__this;
    if (pDVar2 != (DiscardGarbagePanel_o *)0x0) {
      DiscardGarbagePanel__RefreshWeight(pDVar2,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181d790f6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


