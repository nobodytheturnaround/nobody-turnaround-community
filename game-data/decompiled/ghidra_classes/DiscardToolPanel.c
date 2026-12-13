// ==== DiscardToolPanel$$OnInit @ 181d79120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel__OnInit
               (DiscardToolPanel_o *__this,ItemDiscardingPanel_o *_panel,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  undefined8 *puVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  BuyToolPanel_ToolItme_array *pBVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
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
  if (DAT_1826d59da == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b944 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59da = '\x01';
  }
  (__this->fields).DiscardingPanel = _panel;
  pSVar3 = (__this->fields).toolsItemlist;
  if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    iVar7 = (pSVar3->fields)._size;
    if (0 < iVar7) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar7,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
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
    if (lVar9 != 0) {
      lVar9 = UnityEngine_Transform__Find(lVar9,STR_Viewport_Content_26d6f40,0);
      if (lVar9 != 0) {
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
            if (iVar7 <= iVar15) {
              return;
            }
            lVar10 = FUN_18011e230(DiscardToolPanel_<>c__DisplayClass7_0_TypeInfo);
            if (lVar10 == 0) break;
            *(DiscardToolPanel_o **)(lVar10 + 0x18) = __this;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cac48 = pcVar8;
            }
            lVar11 = (*DAT_1826cac48)(lVar9,iVar15);
            lVar12 = FUN_18011e230(BuyToolPanel_ToolItme_TypeInfo);
            *(longlong *)(lVar10 + 0x10) = lVar12;
            if (lVar11 == 0) break;
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_2732888,0);
            if (lVar13 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Toggle>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x10) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_2732888,0);
            if (lVar13 == 0) break;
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
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x18) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_2732888,0);
            if (lVar13 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x20) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_price_Text_2733008,0);
            if (lVar13 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x28) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar11 = UnityEngine_Transform__Find(lVar11,STR_Items_Number_Text_2732fb0,0);
            if (lVar11 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x38) = uVar14;
            if ((*(longlong *)(lVar10 + 0x10) == 0) ||
               (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x18), lVar11 == 0)) break;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826ccce0 = pcVar8;
            }
            (*DAT_1826ccce0)(lVar11,0);
            if (((*(longlong *)(lVar10 + 0x10) == 0) ||
                (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) ||
               (lVar11 = *(longlong *)(lVar11 + 0x110), lVar11 == 0)) break;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar11,0);
            if ((*(longlong *)(lVar10 + 0x10) == 0) ||
               (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) break;
            lVar11 = *(longlong *)(lVar11 + 0x110);
            lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar4 = Method_DiscardToolPanel_<>c__DisplayClass7_0_<OnInit>b__0__;
            *(undefined8 *)(lVar12 + 0x10) =
                 *Method_DiscardToolPanel_<>c__DisplayClass7_0_<OnInit>b__0__;
            *(undefined8 **)(lVar12 + 0x28) = puVar4;
            *(longlong *)(lVar12 + 0x20) = lVar10;
            if (lVar11 == 0) break;
            puVar4 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar14 = (*(code *)*puVar4)(lVar12,puVar4);
            UnityEngine_Events_UnityEventBase__AddCall(lVar11,uVar14);
            pSVar3 = (__this->fields).toolsItemlist;
            pBVar5 = *(BuyToolPanel_ToolItme_o **)(lVar10 + 0x10);
            if ((pSVar3 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
               (pBVar6 = (pSVar3->fields)._items, pBVar6 == (BuyToolPanel_ToolItme_array *)0x0))
            break;
            iVar7 = (pSVar3->fields)._size;
            if (iVar7 == (int)pBVar6->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>_Add__ +
                              0x18) + 0xc0) + 0x60))(pSVar3,iVar7 + 1);
            }
            pBVar6 = (pSVar3->fields)._items;
            uVar2 = (pSVar3->fields)._size;
            (pSVar3->fields)._size = uVar2 + 1;
            if (pBVar6 == (BuyToolPanel_ToolItme_array *)0x0) break;
            if ((uint)pBVar6->max_length <= uVar2) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pBVar6->m_Items[(int)uVar2] = pBVar5;
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar15 = iVar15 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel$$UpdateToolPanel @ 181d79670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel__UpdateToolPanel
               (DiscardToolPanel_o *__this,BuyToolPanel_ToolItme_o *toolItme,MethodInfo *method)

{
  int iVar1;
  int32_t _maxnum;
  ItemToolConfig_o *pIVar2;
  ItemDiscardingPanel_o *pIVar3;
  UNoticePanel_o *__this_00;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Sprite_o *_s;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar6;
  intptr_t *piVar7;
  Il2CppClass *pIVar8;
  UnityEngine_Events_UnityAction_int__o *_action;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  
  if (DAT_1826d5974 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b964 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5974 = '\x01';
  }
  pIVar8 = (Il2CppClass *)FUN_18011e230(DiscardToolPanel_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar8 != (Il2CppClass *)0x0) {
    (pIVar8->_1).name = (char *)__this;
    (pIVar8->_1).namespaze = (char *)toolItme;
    if ((toolItme != (BuyToolPanel_ToolItme_o *)0x0) &&
       (pIVar2 = (toolItme->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) {
      iVar1 = (pIVar2->fields).itemType;
      if ((iVar1 == 10) || (iVar1 == 0x14)) {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar5->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR______26d7148 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR______26d7148,(((pars->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pars->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[0] = STR______26d7148;
            if ((__this_02 != (LanguageTools_o *)0x0) &&
               (pSVar10 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
               objs != (System_Object_array *)0x0)) {
              if ((pSVar10 != (System_String_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0
                 )) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)objs->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pSVar10;
              pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar6 = Method_DiscardToolPanel_<>c__DisplayClass8_0_<UpdateToolPanel>b__0__;
              pIVar11[1].klass =
                   (Il2CppClass *)
                   *Method_DiscardToolPanel_<>c__DisplayClass8_0_<UpdateToolPanel>b__0__;
              pIVar11[2].monitor = puVar6;
              pIVar11[2].klass = pIVar8;
              lVar9 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
              if (lVar9 == 0) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[1] = pIVar11;
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      else {
        pIVar3 = (__this->fields).DiscardingPanel;
        if (pIVar3 != (ItemDiscardingPanel_o *)0x0) {
          __this_00 = (pIVar3->fields).noticePanel;
          pUVar4 = (toolItme->fields).icon;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            _s = (pUVar4->fields).m_Sprite;
            _maxnum = (toolItme->fields).num;
            _action = (UnityEngine_Events_UnityAction_int__o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction<int>_TypeInfo);
            piVar7 = Method_DiscardToolPanel_<>c__DisplayClass8_0_<UpdateToolPanel>b__1__;
            (_action->fields).super.super.method_ptr =
                 *Method_DiscardToolPanel_<>c__DisplayClass8_0_<UpdateToolPanel>b__1__;
            (_action->fields).super.super.method = (intptr_t)piVar7;
            (_action->fields).super.super.m_target = (Il2CppObject *)pIVar8;
            if (__this_00 != (UNoticePanel_o *)0x0) {
              UNoticePanel__ShowPanel(__this_00,_s,_maxnum,_action,(MethodInfo *)0x0);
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


// ==== DiscardToolPanel$$OnWillShowPanel @ 181d79990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel__OnWillShowPanel(DiscardToolPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_ToolSaveData__o *pSVar5;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar6;
  FrameWork_DataManager_o *__this_00;
  BuyToolPanel_ToolItme_o *pBVar7;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_Sprite_o *pUVar9;
  ResTools_o *pRVar10;
  UnityEngine_GameObject_o *pUVar11;
  SmallFoodInfo_o *pSVar12;
  bool bVar13;
  intptr_t *piVar14;
  undefined8 *puVar15;
  char cVar16;
  int32_t iVar17;
  void *pvVar18;
  ItemToolConfig_o *pIVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  longlong lVar24;
  System_String_o *pSVar25;
  Il2CppObject *pIVar26;
  System_Action_Sprite__o *pSVar27;
  longlong *plVar28;
  longlong lVar29;
  longlong *plVar30;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar31;
  uint16_t *puVar32;
  int iVar33;
  FrameWork_ToolSaveData_o *pFVar34;
  uint uVar35;
  uint uVar36;
  longlong lVar37;
  uint16_t *puVar38;
  uint uVar39;
  UnityEngine_UI_Text_o *pUVar40;
  longlong lVar41;
  uint local_res8 [2];
  float local_res18 [2];
  longlong local_res20;
  
  if (DAT_1826d5976 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b948 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5976 = '\x01';
  }
  uVar35 = 0;
  pSVar31 = (__this->fields).toolsItemlist;
  if (pSVar31 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    lVar37 = 0x20;
    do {
      if ((pSVar31->fields)._size <= (int)uVar35) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 != (PlayerDataSystem_o *)0x0)) &&
           (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
          pSVar5 = (pPVar4->fields).holdToolList;
          pSVar6 = (pPVar4->fields).SmallFoodInfoList;
          uVar35 = 0;
          local_res8[0] = 0;
          if (pSVar5 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
            if ((pSVar5->fields)._size < 1) goto LAB_181d7a6bc;
            uVar36 = 0;
            uVar39 = 0;
            lVar37 = 0;
            lVar41 = 0;
            goto LAB_181d79af4;
          }
        }
        break;
      }
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
      if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
      lVar41 = *(longlong *)((longlong)((pSVar31->fields)._items)->m_Items + lVar37 + -0x20);
      if (lVar41 == 0) break;
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar41 + 0x18),false,(MethodInfo *)0x0);
      uVar35 = uVar35 + 1;
      lVar37 = lVar37 + 8;
      pSVar31 = (__this->fields).toolsItemlist;
    } while (pSVar31 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0);
  }
  goto LAB_181d7af30;
LAB_181d79af4:
  local_res20 = lVar37;
  if ((pSVar5->fields)._size <= (int)uVar39) goto LAB_181d7a6bc;
  pvVar18 = (void *)FUN_18011e230(DiscardToolPanel_<>c__DisplayClass9_0_TypeInfo);
  if (pvVar18 == (void *)0x0) goto LAB_181d7af30;
  *(DiscardToolPanel_o **)((longlong)pvVar18 + 0x18) = __this;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d7af30;
  __this_00 = (pFVar1->fields).m_DataManager;
  if ((uint)(pSVar5->fields)._size <= uVar39) goto LAB_181d7af28;
  pFVar34 = ((pSVar5->fields)._items)->m_Items[lVar37];
  if (((pFVar34 == (FrameWork_ToolSaveData_o *)0x0) || (__this_00 == (FrameWork_DataManager_o *)0x0)
      ) || (pIVar19 = FrameWork_DataManager__GetToolConfig
                                (__this_00,(pFVar34->fields).toolId,(MethodInfo *)0x0),
           pIVar19 == (ItemToolConfig_o *)0x0)) goto LAB_181d7af30;
  iVar33 = (pIVar19->fields).itemType;
  if (iVar33 == 10) {
    if ((uint)(pSVar5->fields)._size <= uVar39) goto LAB_181d7af28;
    pFVar34 = ((pSVar5->fields)._items)->m_Items[lVar37];
    if (((pFVar34 == (FrameWork_ToolSaveData_o *)0x0) ||
        (pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
        pFVar1 == (FrameWork_GameManager_o *)0x0)) ||
       ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
        ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
         (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))))))
    goto LAB_181d7af30;
    iVar17 = (pPVar4->fields)._toolid;
LAB_181d79c69:
    if ((pFVar34->fields).toolId != iVar17) goto LAB_181d79c72;
  }
  else {
    if (iVar33 == 0x14) {
      if (uVar39 < (uint)(pSVar5->fields)._size) {
        pFVar34 = ((pSVar5->fields)._items)->m_Items[lVar37];
        if ((((pFVar34 != (FrameWork_ToolSaveData_o *)0x0) &&
             (pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
             pFVar1 != (FrameWork_GameManager_o *)0x0)) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0
               && (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)))) {
          iVar17 = (pPVar4->fields)._phoneid;
          goto LAB_181d79c69;
        }
        goto LAB_181d7af30;
      }
      goto LAB_181d7af28;
    }
LAB_181d79c72:
    if ((pIVar19->fields).itemID != 5000) {
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
      (pBVar7->fields).config = pIVar19;
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
      (pBVar7->fields).itemid = (pIVar19->fields).itemID;
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if (((uint)(pSVar31->fields)._size <= uVar36) ||
         (pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41],
         (uint)(pSVar5->fields)._size <= uVar39)) goto LAB_181d7af28;
      pFVar34 = ((pSVar5->fields)._items)->m_Items[lVar37];
      if ((pFVar34 == (FrameWork_ToolSaveData_o *)0x0) || (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0)
         ) goto LAB_181d7af30;
      (pBVar7->fields).durabilityValue = (pFVar34->fields).Durability;
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
      (pBVar7->fields).isDrag = true;
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if (((uint)(pSVar31->fields)._size <= uVar36) ||
         (pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41],
         (uint)(pSVar5->fields)._size <= uVar39)) goto LAB_181d7af28;
      pFVar34 = ((pSVar5->fields)._items)->m_Items[lVar37];
      if ((pFVar34 == (FrameWork_ToolSaveData_o *)0x0) || (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0)
         ) goto LAB_181d7af30;
      (pBVar7->fields).num = (pFVar34->fields).num;
      iVar33 = (pIVar19->fields).itemType;
      if ((iVar33 == 0x1e) || (iVar33 == 0x32)) {
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
        pUVar40 = (pBVar7->fields).Durability;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_181d7af30;
        if ((STR____27327f8 != (Il2CppObject *)0x0) &&
           (lVar37 = FUN_18011e180(STR____27327f8,(((pSVar21->obj).klass)->_1).element_class),
           lVar37 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar21->m_Items[0] = STR____27327f8;
        if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181d7af30;
        pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        if ((uint)(pSVar5->fields)._size <= uVar39) goto LAB_181d7af28;
        pFVar34 = ((pSVar5->fields)._items)->m_Items[local_res20];
        if (pFVar34 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_181d7af30;
        local_res18[0] = (float)(pFVar34->fields).num;
        uVar23 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar23 = System_String__Format(STR__0_D2__2732790,uVar23,0);
        uVar23 = System_String__Concat(pSVar22,STR___26dba48,uVar23,0);
LAB_181d7a0ca:
        if (pUVar40 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d7af30;
        (*(pUVar40->klass->vtable)._75_set_text.methodPtr)
                  (pUVar40,uVar23,(pUVar40->klass->vtable)._75_set_text.method);
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar40 = (pBVar7->fields).Durability, pUVar40 == (UnityEngine_UI_Text_o *)0x0)) ||
            (lVar37 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar40,0),
            lVar37 == 0)) ||
           ((lVar37 = UnityEngine_Transform__GetParent(lVar37,0), lVar37 == 0 ||
            (lVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar37,0), lVar24 == 0)))) goto LAB_181d7af30;
        uVar23 = 1;
        lVar37 = local_res20;
      }
      else {
        pSVar31 = (__this->fields).toolsItemlist;
        if (iVar33 != 0x14) {
          if (pSVar31 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if (uVar36 < (uint)(pSVar31->fields)._size) {
              pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
              if (pBVar7 != (BuyToolPanel_ToolItme_o *)0x0) {
                pUVar40 = (pBVar7->fields).Durability;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar21 != (System_Object_array *)0x0) {
                  if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
                     (lVar37 = FUN_18011e180(STR_____2732b30,
                                             (((pSVar21->obj).klass)->_1).element_class),
                     lVar37 == 0)) {
                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar23,0);
                  }
                  if ((int)pSVar21->max_length == 0) {
                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar23,0);
                  }
                  pSVar21->m_Items[0] = STR_____2732b30;
                  if (pLVar20 != (LanguageTools_o *)0x0) {
                    pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
                    if (uVar39 < (uint)(pSVar5->fields)._size) {
                      pFVar34 = ((pSVar5->fields)._items)->m_Items[local_res20];
                      if (pFVar34 != (FrameWork_ToolSaveData_o *)0x0) {
                        local_res18[0] = (pFVar34->fields).Durability;
                        uVar23 = FUN_18011de60(float_TypeInfo,local_res18);
                        uVar23 = System_String__Concat(pSVar22,STR___26dba48,uVar23,0);
                        goto LAB_181d7a0ca;
                      }
                      goto LAB_181d7af30;
                    }
                    goto LAB_181d7af28;
                  }
                }
              }
              goto LAB_181d7af30;
            }
            goto LAB_181d7af28;
          }
          goto LAB_181d7af30;
        }
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar40 = (pBVar7->fields).Durability, pUVar40 == (UnityEngine_UI_Text_o *)0x0))
        goto LAB_181d7af30;
        (*(pUVar40->klass->vtable)._75_set_text.methodPtr)
                  (pUVar40,string_TypeInfo->static_fields->Empty,
                   (pUVar40->klass->vtable)._75_set_text.method);
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar40 = (pBVar7->fields).Durability, pUVar40 == (UnityEngine_UI_Text_o *)0x0)) ||
            (lVar24 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar40,0),
            lVar24 == 0)) ||
           ((lVar24 = UnityEngine_Transform__GetParent(lVar24,0), lVar24 == 0 ||
            (lVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar24,0), lVar24 == 0)))) goto LAB_181d7af30;
        uVar23 = 0;
      }
      UnityEngine_GameObject__SetActive(lVar24,uVar23,0);
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
         (pUVar40 = (pBVar7->fields).price, pUVar40 == (UnityEngine_UI_Text_o *)0x0))
      goto LAB_181d7af30;
      (*(pUVar40->klass->vtable)._75_set_text.methodPtr)
                (pUVar40,STR__270fd88,(pUVar40->klass->vtable)._75_set_text.method);
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if ((((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar40 = (pBVar7->fields).price, pUVar40 == (UnityEngine_UI_Text_o *)0x0)) ||
          (lVar24 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar40,0),
          lVar24 == 0)) ||
         ((lVar24 = UnityEngine_Transform__GetParent(lVar24,0), lVar24 == 0 ||
          (lVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar24,0), lVar24 == 0)))) goto LAB_181d7af30;
      UnityEngine_GameObject__SetActive(lVar24,0,0);
      if ((uint)(pSVar5->fields)._size <= uVar39) goto LAB_181d7af28;
      pFVar34 = ((pSVar5->fields)._items)->m_Items[lVar37];
      if (pFVar34 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_181d7af30;
      local_res18[0] = (float)(pFVar34->fields).toolId;
      uVar23 = FUN_18011de60(int_TypeInfo,local_res18);
      pSVar22 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar23,0);
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
      pUVar8 = (pBVar7->fields).icon;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar16 = UnityEngine_Object__op_Inequality(pUVar8,0,0);
      if (cVar16 != '\0') {
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if (((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
            (pUVar8 = (pBVar7->fields).icon, pUVar8 == (UnityEngine_UI_Image_o *)0x0)) ||
           (pUVar9 = (pUVar8->fields).m_Sprite, pUVar9 == (UnityEngine_Sprite_o *)0x0))
        goto LAB_181d7af30;
        pSVar25 = (System_String_o *)UnityEngine_Object__get_name(pUVar9,0);
        if (pSVar25 != pSVar22) {
          if (((pSVar25 != (System_String_o *)0x0) && (pSVar22 != (System_String_o *)0x0)) &&
             (iVar33 = (pSVar25->fields).m_stringLength, iVar33 == (pSVar22->fields).m_stringLength)
             ) {
            puVar32 = &(pSVar25->fields).m_firstChar;
            puVar38 = &(pSVar22->fields).m_firstChar;
            for (; 0xb < iVar33; iVar33 = iVar33 + -0xc) {
              if (((*(longlong *)puVar32 != *(longlong *)puVar38) ||
                  (*(longlong *)(puVar32 + 4) != *(longlong *)(puVar38 + 4))) ||
                 (*(longlong *)(puVar32 + 8) != *(longlong *)(puVar38 + 8))) {
                bVar13 = false;
                goto LAB_181d7a3c8;
              }
              puVar32 = puVar32 + 0xc;
              puVar38 = puVar38 + 0xc;
            }
            if (0 < iVar33) {
              lVar37 = (longlong)puVar38 - (longlong)puVar32;
              do {
                if (*(int *)puVar32 != *(int *)(lVar37 + (longlong)puVar32)) break;
                puVar32 = puVar32 + 2;
                iVar33 = iVar33 + -2;
              } while (0 < iVar33);
            }
            bVar13 = iVar33 < 1;
LAB_181d7a3c8:
            if (bVar13) goto LAB_181d7a48e;
          }
          pIVar26 = (Il2CppObject *)FUN_18011e230(DiscardToolPanel_<>c__DisplayClass9_1_TypeInfo);
          if (pIVar26 == (Il2CppObject *)0x0) goto LAB_181d7af30;
          pIVar26[1].monitor = pvVar18;
          *(uint *)&pIVar26[1].klass = uVar36;
          pSVar31 = (__this->fields).toolsItemlist;
          if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_181d7af30;
          if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
          pBVar7 = ((pSVar31->fields)._items)->m_Items[(int)uVar36];
          if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar8 = (pBVar7->fields).icon, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
          goto LAB_181d7af30;
          UnityEngine_Behaviour__set_enabled(pUVar8,0,0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d7af30;
          pRVar10 = (pFVar1->fields).m_ResTools;
          pSVar27 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar14 = Method_DiscardToolPanel_<>c__DisplayClass9_1_<OnWillShowPanel>b__0__;
          (pSVar27->fields).super.super.method_ptr =
               *Method_DiscardToolPanel_<>c__DisplayClass9_1_<OnWillShowPanel>b__0__;
          (pSVar27->fields).super.super.method = (intptr_t)piVar14;
          (pSVar27->fields).super.super.m_target = pIVar26;
          if (pRVar10 == (ResTools_o *)0x0) goto LAB_181d7af30;
          ResTools__LoadSprite(pRVar10,pSVar22,pSVar27,(MethodInfo *)0x0);
        }
      }
LAB_181d7a48e:
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
         (pUVar11 = (pBVar7->fields).go, pUVar11 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_181d7af30;
      uVar23 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar11,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar16 = UnityEngine_Object__op_Equality(uVar23,0,0);
      if (cVar16 != '\0') {
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar11 = (pBVar7->fields).go, pUVar11 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_181d7af30;
        UnityEngine_GameObject__AddComponent<object>
                  (pUVar11,Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
      }
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if (((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
          (pUVar11 = (pBVar7->fields).go, pUVar11 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar11,
                              Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
         lVar37 == 0)) goto LAB_181d7af30;
      *(undefined8 *)(lVar37 + 0x28) = 0;
      *(uint *)((longlong)pvVar18 + 0x10) = uVar36;
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if (((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
          (pUVar11 = (pBVar7->fields).go, pUVar11 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar11,
                              Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
         lVar37 == 0)) goto LAB_181d7af30;
      uVar23 = *(undefined8 *)(lVar37 + 0x28);
      lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar15 = Method_DiscardToolPanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__1__;
      *(undefined8 *)(lVar24 + 0x10) =
           *Method_DiscardToolPanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__1__;
      *(undefined8 **)(lVar24 + 0x28) = puVar15;
      *(void **)(lVar24 + 0x20) = pvVar18;
      plVar28 = (longlong *)System_Delegate__Combine(uVar23,lVar24);
      plVar30 = plVar28;
      if (plVar28 != (longlong *)0x0) {
        plVar30 = (longlong *)0x0;
        if ((UnityEngine_Events_UnityAction_c *)*plVar28 == UnityEngine_Events_UnityAction_TypeInfo)
        {
          plVar30 = plVar28;
        }
        if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar37 + 0x28) = plVar30;
      pSVar31 = (__this->fields).toolsItemlist;
      if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7af30;
      if ((uint)(pSVar31->fields)._size <= uVar36) goto LAB_181d7af28;
      pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
      if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
         ((pBVar7->fields).go == (UnityEngine_GameObject_o *)0x0)) goto LAB_181d7af30;
      UnityEngine_GameObject__SetActive();
      uVar35 = local_res8[0] + 1;
      uVar36 = uVar36 + 1;
      lVar41 = lVar41 + 1;
      lVar37 = local_res20;
      local_res8[0] = uVar35;
    }
  }
  uVar39 = uVar39 + 1;
  lVar37 = lVar37 + 1;
  goto LAB_181d79af4;
LAB_181d7a6bc:
  if (pSVar6 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0) {
    if (0 < (pSVar6->fields)._size) {
      lVar41 = (longlong)(int)uVar35;
      lVar37 = 0;
      for (uVar36 = 0; (int)uVar36 < (pSVar6->fields)._size; uVar36 = uVar36 + 1) {
        local_res20 = lVar37;
        pvVar18 = (void *)FUN_18011e230(DiscardToolPanel_<>c__DisplayClass9_2_TypeInfo);
        if (pvVar18 == (void *)0x0) goto LAB_181d7af30;
        *(DiscardToolPanel_o **)((longlong)pvVar18 + 0x18) = __this;
        if ((uint)(pSVar6->fields)._size <= uVar36) {
LAB_181d7af28:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pSVar12 = ((pSVar6->fields)._items)->m_Items[lVar37];
        if (pSVar12 == (SmallFoodInfo_o *)0x0) goto LAB_181d7af30;
        pIVar19 = SmallFoodInfo__get_config(pSVar12,(MethodInfo *)0x0);
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
        (pBVar7->fields).config = pIVar19;
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((pIVar19 == (ItemToolConfig_o *)0x0) || (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0))
        goto LAB_181d7af30;
        (pBVar7->fields).itemid = (pIVar19->fields).itemID;
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
        pUVar40 = (pBVar7->fields).Durability;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_181d7af30;
        if ((STR____27327f8 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(STR____27327f8,(((pSVar21->obj).klass)->_1).element_class),
           lVar24 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar21->m_Items[0] = STR____27327f8;
        if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181d7af30;
        pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        if ((uint)(pSVar6->fields)._size <= uVar36) goto LAB_181d7af28;
        pSVar12 = ((pSVar6->fields)._items)->m_Items[lVar37];
        if (pSVar12 == (SmallFoodInfo_o *)0x0) goto LAB_181d7af30;
        local_res18[0] = (float)(pSVar12->fields).num;
        uVar23 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar23 = System_String__Format(STR__0_D2__2732790,uVar23,0);
        uVar23 = System_String__Concat(pSVar22,STR___26dba48,uVar23,0);
        if (pUVar40 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d7af30;
        (*(pUVar40->klass->vtable)._75_set_text.methodPtr)
                  (pUVar40,uVar23,(pUVar40->klass->vtable)._75_set_text.method);
        uVar35 = local_res8[0];
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        lVar24 = (longlong)(int)local_res8[0];
        if ((uint)(pSVar31->fields)._size <= local_res8[0]) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar40 = (pBVar7->fields).Durability, pUVar40 == (UnityEngine_UI_Text_o *)0x0)) ||
            (lVar29 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar40,0),
            lVar29 == 0)) ||
           ((lVar29 = UnityEngine_Transform__GetParent(lVar29,0), lVar29 == 0 ||
            (lVar29 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar29,0), lVar29 == 0)))) goto LAB_181d7af30;
        UnityEngine_GameObject__SetActive(lVar29,1,0);
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
        (pBVar7->fields).isDrag = true;
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if (((uint)(pSVar31->fields)._size <= uVar35) ||
           (pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41],
           (uint)(pSVar6->fields)._size <= uVar36)) goto LAB_181d7af28;
        pSVar12 = ((pSVar6->fields)._items)->m_Items[lVar37];
        if ((pSVar12 == (SmallFoodInfo_o *)0x0) || (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0))
        goto LAB_181d7af30;
        (pBVar7->fields).num = (pSVar12->fields).num;
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar40 = (pBVar7->fields).price, pUVar40 == (UnityEngine_UI_Text_o *)0x0))
        goto LAB_181d7af30;
        (*(pUVar40->klass->vtable)._75_set_text.methodPtr)
                  (pUVar40,STR__270fd88,(pUVar40->klass->vtable)._75_set_text.method);
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if ((((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
             ((pBVar7->fields).price == (UnityEngine_UI_Text_o *)0x0)) ||
            (lVar29 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(),
            lVar29 == 0)) ||
           ((lVar29 = UnityEngine_Transform__GetParent(lVar29), lVar29 == 0 ||
            (lVar29 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar29), lVar29 == 0)))) goto LAB_181d7af30;
        UnityEngine_GameObject__SetActive(lVar29,0,0);
        if ((uint)(pSVar6->fields)._size <= uVar36) goto LAB_181d7af28;
        pSVar12 = ((pSVar6->fields)._items)->m_Items[lVar37];
        if ((pSVar12 == (SmallFoodInfo_o *)0x0) ||
           (pIVar19 = SmallFoodInfo__get_config(pSVar12,(MethodInfo *)0x0),
           pIVar19 == (ItemToolConfig_o *)0x0)) goto LAB_181d7af30;
        local_res8[0] = (pIVar19->fields).itemID;
        uVar23 = FUN_18011de60(int_TypeInfo,local_res8);
        pSVar22 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar23,0);
        pSVar31 = (__this->fields).toolsItemlist;
        if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7af30;
        if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
        pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
        if (pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7af30;
        pUVar8 = (pBVar7->fields).icon;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar16 = UnityEngine_Object__op_Inequality(pUVar8,0,0);
        if (cVar16 != '\0') {
          pSVar31 = (__this->fields).toolsItemlist;
          if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_181d7af30;
          if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
          pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar41];
          if (((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
              (pUVar8 = (pBVar7->fields).icon, pUVar8 == (UnityEngine_UI_Image_o *)0x0)) ||
             (pUVar9 = (pUVar8->fields).m_Sprite, pUVar9 == (UnityEngine_Sprite_o *)0x0))
          goto LAB_181d7af30;
          pSVar25 = (System_String_o *)UnityEngine_Object__get_name(pUVar9,0);
          if (pSVar25 != pSVar22) {
            if (((pSVar25 != (System_String_o *)0x0) && (pSVar22 != (System_String_o *)0x0)) &&
               (iVar33 = (pSVar25->fields).m_stringLength,
               iVar33 == (pSVar22->fields).m_stringLength)) {
              puVar32 = &(pSVar25->fields).m_firstChar;
              puVar38 = &(pSVar22->fields).m_firstChar;
              for (; 0xb < iVar33; iVar33 = iVar33 + -0xc) {
                if (((*(longlong *)puVar32 != *(longlong *)puVar38) ||
                    (*(longlong *)(puVar32 + 4) != *(longlong *)(puVar38 + 4))) ||
                   (*(longlong *)(puVar32 + 8) != *(longlong *)(puVar38 + 8))) {
                  bVar13 = false;
                  goto LAB_181d7ac28;
                }
                puVar32 = puVar32 + 0xc;
                puVar38 = puVar38 + 0xc;
              }
              if (0 < iVar33) {
                lVar37 = (longlong)puVar38 - (longlong)puVar32;
                do {
                  if (*(int *)puVar32 != *(int *)((longlong)puVar32 + lVar37)) break;
                  puVar32 = puVar32 + 2;
                  iVar33 = iVar33 + -2;
                } while (0 < iVar33);
              }
              bVar13 = iVar33 < 1;
LAB_181d7ac28:
              if (bVar13) goto LAB_181d7aced;
            }
            pIVar26 = (Il2CppObject *)FUN_18011e230(DiscardToolPanel_<>c__DisplayClass9_3_TypeInfo);
            if (pIVar26 == (Il2CppObject *)0x0) goto LAB_181d7af30;
            pIVar26[1].monitor = pvVar18;
            *(uint *)&pIVar26[1].klass = uVar35;
            pSVar31 = (__this->fields).toolsItemlist;
            if (pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
            goto LAB_181d7af30;
            if ((uint)(pSVar31->fields)._size <= uVar35) goto LAB_181d7af28;
            pBVar7 = ((pSVar31->fields)._items)->m_Items[lVar24];
            if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
               (pUVar8 = (pBVar7->fields).icon, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
            goto LAB_181d7af30;
            UnityEngine_Behaviour__set_enabled(pUVar8,0,0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d7af30;
            pRVar10 = (pFVar1->fields).m_ResTools;
            pSVar27 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar14 = Method_DiscardToolPanel_<>c__DisplayClass9_3_<OnWillShowPanel>b__2__;
            (pSVar27->fields).super.super.method_ptr =
                 *Method_DiscardToolPanel_<>c__DisplayClass9_3_<OnWillShowPanel>b__2__;
            (pSVar27->fields).super.super.method = (intptr_t)piVar14;
            (pSVar27->fields).super.super.m_target = pIVar26;
            if (pRVar10 == (ResTools_o *)0x0) goto LAB_181d7af30;
            ResTools__LoadSprite(pRVar10,pSVar22,pSVar27,(MethodInfo *)0x0);
          }
        }
LAB_181d7aced:
        pSVar31 = (__this->fields).toolsItemlist;
        if (((pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
            (lVar37 = FUN_180002a10(pSVar31,uVar35), lVar37 == 0)) ||
           (*(longlong *)(lVar37 + 0x18) == 0)) goto LAB_181d7af30;
        uVar23 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar37 + 0x18),
                            Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar16 = UnityEngine_Object__op_Equality(uVar23,0,0);
        if (cVar16 != '\0') {
          pSVar31 = (__this->fields).toolsItemlist;
          if (((pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
              (lVar37 = FUN_180002a10(pSVar31,uVar35), lVar37 == 0)) ||
             (*(longlong *)(lVar37 + 0x18) == 0)) goto LAB_181d7af30;
          UnityEngine_GameObject__AddComponent<object>
                    (*(longlong *)(lVar37 + 0x18),
                     Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
        }
        pSVar31 = (__this->fields).toolsItemlist;
        if ((((pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
             (lVar37 = FUN_180002a10(pSVar31,uVar35), lVar37 == 0)) ||
            (*(longlong *)(lVar37 + 0x18) == 0)) ||
           (lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                               (*(longlong *)(lVar37 + 0x18),
                                Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
           lVar37 == 0)) goto LAB_181d7af30;
        *(undefined8 *)(lVar37 + 0x28) = 0;
        pSVar31 = (__this->fields).toolsItemlist;
        if (((pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
            (lVar37 = FUN_180002a10(pSVar31,uVar35), lVar37 == 0)) ||
           ((*(longlong *)(lVar37 + 0x18) == 0 ||
            (lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(lVar37 + 0x18),
                                 Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
            lVar37 == 0)))) goto LAB_181d7af30;
        *(undefined8 *)(lVar37 + 0x28) = 0;
        *(uint *)((longlong)pvVar18 + 0x10) = uVar35;
        pSVar31 = (__this->fields).toolsItemlist;
        if (((pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
            (lVar37 = FUN_180002a10(pSVar31,uVar35), lVar37 == 0)) ||
           ((*(longlong *)(lVar37 + 0x18) == 0 ||
            (lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(lVar37 + 0x18),
                                 Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
            lVar37 == 0)))) goto LAB_181d7af30;
        uVar23 = *(undefined8 *)(lVar37 + 0x28);
        lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar15 = Method_DiscardToolPanel_<>c__DisplayClass9_2_<OnWillShowPanel>b__3__;
        *(undefined8 *)(lVar24 + 0x10) =
             *Method_DiscardToolPanel_<>c__DisplayClass9_2_<OnWillShowPanel>b__3__;
        *(undefined8 **)(lVar24 + 0x28) = puVar15;
        *(void **)(lVar24 + 0x20) = pvVar18;
        plVar28 = (longlong *)System_Delegate__Combine(uVar23,lVar24);
        plVar30 = (longlong *)0x0;
        if (plVar28 != (longlong *)0x0) {
          if ((UnityEngine_Events_UnityAction_c *)*plVar28 ==
              UnityEngine_Events_UnityAction_TypeInfo) {
            plVar30 = plVar28;
          }
          if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90();
          }
        }
        *(longlong **)(lVar37 + 0x28) = plVar30;
        pSVar31 = (__this->fields).toolsItemlist;
        if (((pSVar31 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
            (lVar37 = FUN_180002a10(pSVar31,uVar35), lVar37 == 0)) ||
           (*(longlong *)(lVar37 + 0x18) == 0)) goto LAB_181d7af30;
        UnityEngine_GameObject__SetActive();
        uVar35 = uVar35 + 1;
        lVar41 = lVar41 + 1;
        lVar37 = local_res20 + 1;
        local_res8[0] = uVar35;
      }
    }
    return;
  }
LAB_181d7af30:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel$$HidePanel @ 181d7afb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel__HidePanel(DiscardToolPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d59ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b93c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ce = '\x01';
  }
  pSVar4 = (__this->fields).toolsItemlist;
  if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    lVar6 = 0x20;
    while ((int)uVar5 < (pSVar4->fields)._size) {
      if (pSVar4 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7b13b;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_181d7b13b;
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
      pSVar4 = (__this->fields).toolsItemlist;
      if (pSVar4 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7b13b;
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
                    /* WARNING: Could not recover jumptable at 0x000181d7b121. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar6,0);
      return;
    }
  }
LAB_181d7b13b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel$$ShowPanel @ 181d7b180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel__ShowPanel(DiscardToolPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  BuyToolPanel_ToolItme_o *pBVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  
  if (DAT_1826d59d7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b958 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d7 = '\x01';
  }
  DiscardToolPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).weightBarObj,false,(MethodInfo *)0x0);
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
    (*DAT_1826ccce0)(lVar9,1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(__this);
    if (lVar9 != 0) {
      plVar10 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar9,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x440))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x448));
        (**(code **)(*plVar10 + 0x440))(plVar10,DAT_182365f50,1,*(undefined8 *)(*plVar10 + 0x448));
        pSVar1 = (__this->fields).toolsItemlist;
        if (pSVar1 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
          if ((pSVar1->fields)._size == 0) goto LAB_181d7b427;
          pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
          if ((pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) &&
             (pUVar3 = (pBVar2->fields).go, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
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
                    /* WARNING: Could not recover jumptable at 0x000181d7b3a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                            (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
                  return;
                }
              }
            }
            else {
              pSVar1 = (__this->fields).toolsItemlist;
              if (pSVar1 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                if ((pSVar1->fields)._size == 0) {
LAB_181d7b427:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
                if ((pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) &&
                   (pUVar5 = (pBVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  UnityEngine_UI_Toggle__Set(pUVar5,1,1,0);
                  pSVar1 = (__this->fields).toolsItemlist;
                  if (pSVar1 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                    if ((pSVar1->fields)._size == 0) goto LAB_181d7b427;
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel$$SetToggleValue @ 181d7b4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel__SetToggleValue
               (DiscardToolPanel_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

{
  ItemToolConfig_o *pIVar1;
  System_String_o *pSVar2;
  UnityEngine_UI_Text_o *pUVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826d59db == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b954 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59db = '\x01';
  }
  if ((item != (BuyToolPanel_ToolItme_o *)0x0) &&
     (pIVar1 = (item->fields).config, pIVar1 != (ItemToolConfig_o *)0x0)) {
    pSVar7 = (pIVar1->fields).itemName;
    pSVar2 = (pIVar1->fields).itemInfo;
    pUVar3 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 != (System_Object_array *)0x0) {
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
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar7);
          pUVar3 = (__this->fields).desc;
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar5 != (System_Object_array *)0x0) {
            if (pSVar2 != (System_String_o *)0x0) {
              lVar6 = FUN_18011e180(pSVar2,(((pSVar5->obj).klass)->_1).element_class);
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
            pSVar5->m_Items[0] = (Il2CppObject *)pSVar2;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                          (pUVar3,pSVar7,(pUVar3->klass->vtable)._75_set_text.method);
                (__this->fields).curselectItem = item;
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


// ==== DiscardToolPanel$$.ctor @ 181d7b6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel___ctor(DiscardToolPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d597e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b96c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d597e = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyToolPanel_ToolItme>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DiscardToolPanel.<>c__DisplayClass7_0$$<OnInit>b__0 @ 181d7b770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel_<>c__DisplayClass7_0__<OnInit>b__0
               (DiscardToolPanel___c__DisplayClass7_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  DiscardToolPanel_o *__this_01;
  
  if (DAT_1826d599a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d599a = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (DiscardToolPanel_o *)0x0) {
      DiscardToolPanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel.<>c__DisplayClass8_0$$<UpdateToolPanel>b__0 @ 181d7b840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel_<>c__DisplayClass8_0__<UpdateToolPanel>b__0
               (DiscardToolPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardToolPanel_o *pDVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_array *pBVar4;
  longlong lVar5;
  BuyToolPanel_ToolItme_o *pBVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_UI_Text_o *pUVar10;
  ItemDiscardingPanel_o *pIVar11;
  UnityEngine_AudioSource_o *pUVar12;
  UnityEngine_UI_Toggle_o *pUVar13;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar14;
  char cVar15;
  code *pcVar16;
  undefined8 uVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar18 = 0;
  if (DAT_1826d5a05 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a05 = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardToolPanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).toolsItemlist;
    lVar19 = 0x20;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
LAB_181d7b8c6:
      uVar1 = (pSVar3->fields)._size;
      if ((int)uVar1 <= (int)uVar18) goto LAB_181d7ba41;
      if (pSVar3 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_181d7bb3b;
      if (uVar1 <= uVar18) {
LAB_181d7bb33:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = (pSVar3->fields)._items;
      lVar5 = *(longlong *)((longlong)pBVar4->m_Items + lVar19 + -0x20);
      if (lVar5 == 0) goto LAB_181d7bb3b;
      if (*(longlong *)(lVar5 + 0x40) != 0) {
        pBVar6 = (__this->fields).toolItme;
        if (pBVar6 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7bb3b;
        if (*(int *)(lVar5 + 0x30) == (pBVar6->fields).itemid) {
          pBVar6 = pBVar4->m_Items[(int)uVar18];
          if (pBVar6 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7bb3b;
          Extension__SetVisable((pBVar6->fields).go,false,(MethodInfo *)0x0);
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar8 = (pFVar7->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_181d7bb3b;
          __this_00 = (pFVar8->fields).GetPlayerDataSystem;
          pBVar6 = (__this->fields).toolItme;
          if ((pBVar6 == (BuyToolPanel_ToolItme_o *)0x0) || (__this_00 == (PlayerDataSystem_o *)0x0)
             ) goto LAB_181d7bb3b;
          PlayerDataSystem__RemoveTools(__this_00,(pBVar6->fields).itemid,1,(MethodInfo *)0x0);
          pDVar2 = (__this->fields).__4__this;
          if ((pDVar2 == (DiscardToolPanel_o *)0x0) ||
             (pSVar3 = (pDVar2->fields).toolsItemlist,
             pSVar3 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0))
          goto LAB_181d7bb3b;
          if ((pSVar3->fields)._size != 0) {
            pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
            if ((pBVar6 == (BuyToolPanel_ToolItme_o *)0x0) ||
               (pUVar9 = (pBVar6->fields).go, pUVar9 == (UnityEngine_GameObject_o *)0x0))
            goto LAB_181d7bb3b;
            cVar15 = UnityEngine_GameObject__get_activeSelf(pUVar9,0);
            pDVar2 = (__this->fields).__4__this;
            if (cVar15 == '\0') {
              if ((pDVar2 == (DiscardToolPanel_o *)0x0) ||
                 (pUVar10 = (pDVar2->fields).title, pUVar10 == (UnityEngine_UI_Text_o *)0x0))
              goto LAB_181d7bb3b;
              (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                        (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
              pDVar2 = (__this->fields).__4__this;
              if ((pDVar2 == (DiscardToolPanel_o *)0x0) ||
                 (pUVar10 = (pDVar2->fields).desc, pUVar10 == (UnityEngine_UI_Text_o *)0x0))
              goto LAB_181d7bb3b;
              (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                        (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
              goto LAB_181d7ba41;
            }
            if ((pDVar2 == (DiscardToolPanel_o *)0x0) ||
               (pSVar3 = (pDVar2->fields).toolsItemlist,
               pSVar3 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0))
            goto LAB_181d7bb3b;
            if ((pSVar3->fields)._size != 0) {
              pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
              if ((pBVar6 == (BuyToolPanel_ToolItme_o *)0x0) ||
                 (pUVar13 = (pBVar6->fields).to, pUVar13 == (UnityEngine_UI_Toggle_o *)0x0))
              goto LAB_181d7bb3b;
              UnityEngine_UI_Toggle__Set(pUVar13,1,1,0);
              pDVar2 = (__this->fields).__4__this;
              if ((pDVar2 == (DiscardToolPanel_o *)0x0) ||
                 (pSVar3 = (pDVar2->fields).toolsItemlist,
                 pSVar3 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0))
              goto LAB_181d7bb3b;
              if ((pSVar3->fields)._size == 0) goto LAB_181d7bb33;
              pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
              if (((pBVar6 == (BuyToolPanel_ToolItme_o *)0x0) ||
                  (pUVar13 = (pBVar6->fields).to, pUVar13 == (UnityEngine_UI_Toggle_o *)0x0)) ||
                 (pUVar14 = (pUVar13->fields).onValueChanged,
                 pUVar14 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_181d7bb3b;
              UnityEngine_Events_UnityEvent<bool>__Invoke
                        (pUVar14,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
              goto LAB_181d7ba41;
            }
          }
          goto LAB_181d7bb33;
        }
      }
      uVar18 = uVar18 + 1;
      lVar19 = lVar19 + 8;
      goto LAB_181d7b8c6;
    }
  }
  goto LAB_181d7bb3b;
LAB_181d7ba41:
  pDVar2 = (__this->fields).__4__this;
  if (((pDVar2 != (DiscardToolPanel_o *)0x0) &&
      (pIVar11 = (pDVar2->fields).DiscardingPanel, pIVar11 != (ItemDiscardingPanel_o *)0x0)) &&
     (pUVar12 = (pIVar11->fields).audio, pUVar12 != (UnityEngine_AudioSource_o *)0x0)) {
    if (DAT_1826d4260 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar17 = FUN_180116240(
                              "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826d4260 = pcVar16;
    }
                    /* WARNING: Could not recover jumptable at 0x000181d7baa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826d4260)(pUVar12,0);
    return;
  }
LAB_181d7bb3b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel.<>c__DisplayClass8_0$$<UpdateToolPanel>b__1 @ 181d7bb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel_<>c__DisplayClass8_0__<UpdateToolPanel>b__1
               (DiscardToolPanel___c__DisplayClass8_0_o *__this,int32_t a,MethodInfo *method)

{
  uint uVar1;
  BuyToolPanel_ToolItme_o *pBVar2;
  ItemToolConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  DiscardToolPanel_o *pDVar7;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar8;
  BuyToolPanel_ToolItme_array *pBVar9;
  longlong lVar10;
  UnityEngine_UI_Text_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_UI_Toggle_o *pUVar13;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar14;
  char cVar15;
  int iVar16;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar17;
  undefined8 uVar18;
  uint uVar19;
  longlong lVar20;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar19 = 0;
  if (DAT_1826d5987 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5987 = '\x01';
  }
  pBVar2 = (__this->fields).toolItme;
  if ((pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) &&
     (pIVar3 = (pBVar2->fields).config, pIVar3 != (ItemToolConfig_o *)0x0)) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pIVar3->fields).itemType == 0x32) {
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
      goto LAB_181d7bf9e;
      iVar16 = PlayerDataSystem__RemoveTools(pPVar6,(pBVar2->fields).itemid,a,(MethodInfo *)0x0);
    }
    else {
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
      goto LAB_181d7bf9e;
      iVar16 = PlayerDataSystem__RemoveFood(pPVar6,(pBVar2->fields).itemid,a,(MethodInfo *)0x0);
    }
    pDVar7 = (__this->fields).__4__this;
    if (pDVar7 != (DiscardToolPanel_o *)0x0) {
      pSVar8 = (pDVar7->fields).toolsItemlist;
      lVar20 = 0x20;
      if (pSVar8 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
LAB_181d7bc93:
        uVar1 = (pSVar8->fields)._size;
        if ((int)uVar1 <= (int)uVar19) {
          return;
        }
        if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_181d7bf9e;
        if (uVar1 <= uVar19) {
LAB_181d7bf96:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar9 = (pSVar8->fields)._items;
        lVar10 = *(longlong *)((longlong)pBVar9->m_Items + lVar20 + -0x20);
        if (lVar10 == 0) goto LAB_181d7bf9e;
        if (*(longlong *)(lVar10 + 0x40) != 0) {
          pBVar2 = (__this->fields).toolItme;
          if (pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7bf9e;
          if (*(int *)(lVar10 + 0x30) == (pBVar2->fields).itemid) {
            if (iVar16 == 0) {
              pBVar2 = pBVar9->m_Items[(int)uVar19];
              if (pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_181d7bf9e;
              Extension__SetVisable((pBVar2->fields).go,false,(MethodInfo *)0x0);
              pDVar7 = (__this->fields).__4__this;
              if ((pDVar7 == (DiscardToolPanel_o *)0x0) ||
                 (pSVar8 = (pDVar7->fields).toolsItemlist,
                 pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0))
              goto LAB_181d7bf9e;
              if ((pSVar8->fields)._size != 0) {
                pBVar2 = ((pSVar8->fields)._items)->m_Items[0];
                if ((pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) ||
                   (pUVar12 = (pBVar2->fields).go, pUVar12 == (UnityEngine_GameObject_o *)0x0))
                goto LAB_181d7bf9e;
                cVar15 = UnityEngine_GameObject__get_activeSelf(pUVar12,0);
                pDVar7 = (__this->fields).__4__this;
                if (cVar15 == '\0') {
                  if ((pDVar7 != (DiscardToolPanel_o *)0x0) &&
                     (pUVar11 = (pDVar7->fields).title, pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                              (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
                    pDVar7 = (__this->fields).__4__this;
                    if ((pDVar7 != (DiscardToolPanel_o *)0x0) &&
                       (pUVar11 = (pDVar7->fields).desc, pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
                      (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
                      return;
                    }
                  }
                  goto LAB_181d7bf9e;
                }
                if ((pDVar7 == (DiscardToolPanel_o *)0x0) ||
                   (pSVar8 = (pDVar7->fields).toolsItemlist,
                   pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0))
                goto LAB_181d7bf9e;
                if ((pSVar8->fields)._size == 0) goto LAB_181d7bf96;
                pBVar2 = ((pSVar8->fields)._items)->m_Items[0];
                if ((pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) ||
                   (pUVar13 = (pBVar2->fields).to, pUVar13 == (UnityEngine_UI_Toggle_o *)0x0))
                goto LAB_181d7bf9e;
                UnityEngine_UI_Toggle__Set(pUVar13,1,1,0);
                pDVar7 = (__this->fields).__4__this;
                if ((pDVar7 == (DiscardToolPanel_o *)0x0) ||
                   (pSVar8 = (pDVar7->fields).toolsItemlist,
                   pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0))
                goto LAB_181d7bf9e;
                if ((pSVar8->fields)._size != 0) {
                  pBVar2 = ((pSVar8->fields)._items)->m_Items[0];
                  if (((pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) &&
                      (pUVar13 = (pBVar2->fields).to, pUVar13 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                     (pUVar14 = (pUVar13->fields).onValueChanged,
                     pUVar14 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEvent<bool>__Invoke
                              (pUVar14,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                    return;
                  }
                  goto LAB_181d7bf9e;
                }
              }
            }
            else {
              (pBVar2->fields).num = iVar16;
              pDVar7 = (__this->fields).__4__this;
              if ((pDVar7 == (DiscardToolPanel_o *)0x0) ||
                 (pSVar8 = (pDVar7->fields).toolsItemlist,
                 pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0))
              goto LAB_181d7bf9e;
              if (uVar19 < (uint)(pSVar8->fields)._size) {
                pBVar2 = ((pSVar8->fields)._items)->m_Items[(int)uVar19];
                if (pBVar2 != (BuyToolPanel_ToolItme_o *)0x0) {
                  pUVar11 = (pBVar2->fields).Durability;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars != (System_Object_array *)0x0) {
                    if ((STR____27327f8 != (Il2CppObject *)0x0) &&
                       (lVar20 = FUN_18011e180(STR____27327f8,
                                               (((pars->obj).klass)->_1).element_class), lVar20 == 0
                       )) {
                      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    if ((int)pars->max_length == 0) {
                      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    pars->m_Items[0] = STR____27327f8;
                    if (__this_00 != (LanguageTools_o *)0x0) {
                      pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                      local_res8[0] = iVar16;
                      uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar18 = System_String__Format(STR__0_D2__2732790,uVar18,0);
                      uVar18 = System_String__Concat(pSVar17,STR___26dba48,uVar18,0);
                      if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar11,uVar18,(pUVar11->klass->vtable)._75_set_text.method);
                        return;
                      }
                    }
                  }
                }
                goto LAB_181d7bf9e;
              }
            }
            goto LAB_181d7bf96;
          }
        }
        uVar19 = uVar19 + 1;
        lVar20 = lVar20 + 8;
        goto LAB_181d7bc93;
      }
    }
  }
LAB_181d7bf9e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel.<>c__DisplayClass9_0$$<OnWillShowPanel>b__1 @ 181d7bfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel_<>c__DisplayClass9_0__<OnWillShowPanel>b__1
               (DiscardToolPanel___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardToolPanel_o *pDVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *toolItme;
  ItemDiscardingPanel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e4 = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardToolPanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).indextemp;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      toolItme = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (toolItme != (BuyToolPanel_ToolItme_o *)0x0) {
        if ((toolItme->fields).isDrag == false) {
          return;
        }
        __this_00 = (pDVar2->fields).DiscardingPanel;
        if (__this_00 != (ItemDiscardingPanel_o *)0x0) {
          ItemDiscardingPanel__OnDragItem(__this_00,toolItme,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel.<>c__DisplayClass9_1$$<OnWillShowPanel>b__0 @ 181d7c090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel_<>c__DisplayClass9_1__<OnWillShowPanel>b__0
               (DiscardToolPanel___c__DisplayClass9_1_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  DiscardToolPanel___c__DisplayClass9_0_o *pDVar2;
  DiscardToolPanel_o *pDVar3;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d2 = '\x01';
  }
  pDVar2 = (__this->fields).CS___8__locals1;
  if (pDVar2 != (DiscardToolPanel___c__DisplayClass9_0_o *)0x0) {
    pDVar3 = (pDVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pDVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pDVar2 = (__this->fields).CS___8__locals1;
    if ((pDVar2 != (DiscardToolPanel___c__DisplayClass9_0_o *)0x0) &&
       (pDVar3 = (pDVar2->fields).__4__this, pDVar3 != (DiscardToolPanel_o *)0x0)) {
      pSVar4 = (pDVar3->fields).toolsItemlist;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181d7c217:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
           (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pDVar2 = (__this->fields).CS___8__locals1;
          if ((pDVar2 != (DiscardToolPanel___c__DisplayClass9_0_o *)0x0) &&
             (pDVar3 = (pDVar2->fields).__4__this, pDVar3 != (DiscardToolPanel_o *)0x0)) {
            pSVar4 = (pDVar3->fields).toolsItemlist;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181d7c217;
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


// ==== DiscardToolPanel.<>c__DisplayClass9_2$$<OnWillShowPanel>b__3 @ 181d7c240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel_<>c__DisplayClass9_2__<OnWillShowPanel>b__3
               (DiscardToolPanel___c__DisplayClass9_2_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardToolPanel_o *pDVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *toolItme;
  ItemDiscardingPanel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a01 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a01 = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardToolPanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).indextemp;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      toolItme = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (toolItme != (BuyToolPanel_ToolItme_o *)0x0) {
        if ((toolItme->fields).isDrag == false) {
          return;
        }
        __this_00 = (pDVar2->fields).DiscardingPanel;
        if (__this_00 != (ItemDiscardingPanel_o *)0x0) {
          ItemDiscardingPanel__OnDragItem(__this_00,toolItme,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardToolPanel.<>c__DisplayClass9_3$$<OnWillShowPanel>b__2 @ 181d7c300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardToolPanel_<>c__DisplayClass9_3__<OnWillShowPanel>b__2
               (DiscardToolPanel___c__DisplayClass9_3_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  DiscardToolPanel___c__DisplayClass9_2_o *pDVar2;
  DiscardToolPanel_o *pDVar3;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ca = '\x01';
  }
  pDVar2 = (__this->fields).CS___8__locals2;
  if (pDVar2 != (DiscardToolPanel___c__DisplayClass9_2_o *)0x0) {
    pDVar3 = (pDVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pDVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pDVar2 = (__this->fields).CS___8__locals2;
    if ((pDVar2 != (DiscardToolPanel___c__DisplayClass9_2_o *)0x0) &&
       (pDVar3 = (pDVar2->fields).__4__this, pDVar3 != (DiscardToolPanel_o *)0x0)) {
      pSVar4 = (pDVar3->fields).toolsItemlist;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181d7c487:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
           (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pDVar2 = (__this->fields).CS___8__locals2;
          if ((pDVar2 != (DiscardToolPanel___c__DisplayClass9_2_o *)0x0) &&
             (pDVar3 = (pDVar2->fields).__4__this, pDVar3 != (DiscardToolPanel_o *)0x0)) {
            pSVar4 = (pDVar3->fields).toolsItemlist;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181d7c487;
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


