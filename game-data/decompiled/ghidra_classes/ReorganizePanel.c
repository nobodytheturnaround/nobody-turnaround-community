// ==== ReorganizePanel$$OnInit @ 18055e730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReorganizePanel__OnInit(ReorganizePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  undefined8 *puVar4;
  ReorganizePanelViewCom_o *pRVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38a7 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  pRVar5 = (ReorganizePanelViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields)._viewCom = pRVar5;
  if (pRVar5 != (ReorganizePanelViewCom_o *)0x0) {
    pUVar6 = ReorganizePanelViewCom__get_UDCancel_Button(pRVar5,(MethodInfo *)0x0);
    if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
       ((pUVar6->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners();
      pRVar5 = (__this->fields)._viewCom;
      if (pRVar5 != (ReorganizePanelViewCom_o *)0x0) {
        pUVar6 = ReorganizePanelViewCom__get_UDCancel_Button(pRVar5,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar1 = (pUVar6->fields).m_OnClick;
          if ((((ReorganizePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((ReorganizePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar7 = ReorganizePanel_<>c_TypeInfo->static_fields->__9__3_0;
          if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((ReorganizePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((ReorganizePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar2 = (Il2CppObject *)ReorganizePanel_<>c_TypeInfo->static_fields->__9;
            pUVar7 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar3 = Method_ReorganizePanel_<>c_<OnInit>b__3_0__;
            (pUVar7->fields).super.super.method_ptr = *Method_ReorganizePanel_<>c_<OnInit>b__3_0__;
            (pUVar7->fields).super.super.method = (intptr_t)piVar3;
            (pUVar7->fields).super.super.m_target = pIVar2;
            ReorganizePanel_<>c_TypeInfo->static_fields->__9__3_0 = pUVar7;
          }
          if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar1,pUVar7,0);
            pRVar5 = (__this->fields)._viewCom;
            if (pRVar5 != (ReorganizePanelViewCom_o *)0x0) {
              pUVar6 = ReorganizePanelViewCom__get_UDConfirm_Button(pRVar5,(MethodInfo *)0x0);
              if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                 ((pUVar6->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
              {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                pRVar5 = (__this->fields)._viewCom;
                if (pRVar5 != (ReorganizePanelViewCom_o *)0x0) {
                  pUVar6 = ReorganizePanelViewCom__get_UDConfirm_Button(pRVar5,(MethodInfo *)0x0);
                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar1 = (pUVar6->fields).m_OnClick;
                    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar4 = Method_ReorganizePanel_<OnInit>b__3_1__;
                    *(undefined8 *)(lVar8 + 0x10) = *Method_ReorganizePanel_<OnInit>b__3_1__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar4;
                    *(ReorganizePanel_o **)(lVar8 + 0x20) = __this;
                    if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar8,0);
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


// ==== ReorganizePanel$$ShowPanel @ 18055e950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReorganizePanel__ShowPanel
               (ReorganizePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  WareItemInfo_o *pWVar3;
  UnityEngine_Events_UnityAction_int__o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  OnLineShopSystem_o *pOVar7;
  OnLineShopModel_o *pOVar8;
  ReorganizePanelViewCom_o *pRVar9;
  RecruitEmployeInfo_o *pRVar10;
  ResTools_o *__this_00;
  bool bVar11;
  intptr_t *piVar12;
  WareItemInfo_o *pWVar13;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar14;
  UnityEngine_UI_Text_o *pUVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  longlong lVar18;
  System_String_o *pSVar19;
  System_String_o *pSVar20;
  System_ValueTuple_int__float__int__o *pSVar21;
  longlong *plVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  UnityEngine_UI_Image_o *pUVar26;
  code *pcVar27;
  ItemGoodsConfig_o *pIVar28;
  System_Action_Sprite__o *action;
  UnityEngine_Events_UnityAction_int__o *pUVar29;
  UnityEngine_UI_Text_c *pUVar30;
  int local_res10 [2];
  System_ValueTuple_int__float__int__o local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c387e == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c387e = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pWVar3 = (WareItemInfo_o *)objs->m_Items[0];
    if (pWVar3 == (WareItemInfo_o *)0x0) {
      pWVar13 = (WareItemInfo_o *)0x0;
    }
    else {
      bVar1 = (WareItemInfo_TypeInfo->_2).typeHierarchyDepth;
      if (((pWVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)WareItemInfo_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pWVar13 = (WareItemInfo_o *)0x0;
      if (bVar11) {
        pWVar13 = pWVar3;
      }
    }
    (__this->fields).wItemInfo = pWVar13;
    if ((uint)objs->max_length < 2) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pUVar4 = (UnityEngine_Events_UnityAction_int__o *)objs->m_Items[1];
    pUVar29 = (UnityEngine_Events_UnityAction_int__o *)0x0;
    if ((pUVar4 != (UnityEngine_Events_UnityAction_int__o *)0x0) &&
       (pUVar4->klass == UnityEngine_Events_UnityAction<int>_TypeInfo)) {
      pUVar29 = pUVar4;
    }
    (__this->fields).action = pUVar29;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pOVar7 = (pFVar6->fields).GetOnLineShopSystem, pOVar7 != (OnLineShopSystem_o *)0x0)) &&
       ((pOVar8 = (pOVar7->fields)._model, pOVar8 != (OnLineShopModel_o *)0x0 &&
        (pSVar14 = OnLineShopModel__GetAllDaBaoList(pOVar8,(MethodInfo *)0x0),
        pSVar14 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)))) {
      if ((pSVar14->fields)._size < 1) {
        pRVar9 = (__this->fields)._viewCom;
        if (pRVar9 == (ReorganizePanelViewCom_o *)0x0) goto LAB_18055f198;
        pUVar15 = ReorganizePanelViewCom__get_UGarbage_Text(pRVar9,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_18055f198;
        if ((STR_______2702e48 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR_______2702e48,(((pSVar17->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pSVar17->m_Items[0] = STR_______2702e48;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_18055f198;
        pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_18055f198;
        if ((STR________2703430 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR________2703430,(((pSVar17->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pSVar17->m_Items[0] = STR________2703430;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_18055f198;
        pSVar20 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        System_String__Concat(pSVar19,STR__0___2703520,pSVar20,STR___2703958,0);
        if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18055f198;
        pUVar30 = pUVar15->klass;
      }
      else {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
           || ((pOVar7 = (pFVar6->fields).GetOnLineShopSystem, pOVar7 == (OnLineShopSystem_o *)0x0
               || (pOVar8 = (pOVar7->fields)._model, pOVar8 == (OnLineShopModel_o *)0x0))))
        goto LAB_18055f198;
        pSVar21 = OnLineShopModel__GetDaBaoskillValueAndMoodFactor
                            (&local_78,pOVar8,(MethodInfo *)0x0);
        local_68._0_4_ = (pSVar21->fields).Item1;
        local_68._4_4_ = (pSVar21->fields).Item2;
        iVar2 = (pSVar21->fields).Item3;
        pRVar9 = (__this->fields)._viewCom;
        if (pRVar9 == (ReorganizePanelViewCom_o *)0x0) goto LAB_18055f198;
        pUVar15 = ReorganizePanelViewCom__get_UGarbage_Text(pRVar9,(MethodInfo *)0x0);
        plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_18055f198;
        if ((STR_______2702e48 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR_______2702e48,(((pSVar17->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pSVar17->m_Items[0] = STR_______2702e48;
        if ((pLVar16 == (LanguageTools_o *)0x0) ||
           (pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0),
           plVar22 == (longlong *)0x0)) goto LAB_18055f198;
        if ((pSVar19 != (System_String_o *)0x0) &&
           (lVar18 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar22 + 0x40)), lVar18 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)plVar22[3] == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        plVar22[4] = (longlong)pSVar19;
        local_res10[0] = iVar2 * 10;
        lVar18 = FUN_18011de60(int_TypeInfo,local_res10);
        if ((lVar18 != 0) &&
           (lVar23 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar22 + 0x40)), lVar23 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if (*(uint *)(plVar22 + 3) < 2) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        plVar22[5] = lVar18;
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_18055f198;
        if ((STR_______2703b50 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR_______2703b50,(((pSVar17->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pSVar17->m_Items[0] = STR_______2703b50;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_18055f198;
        pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        if ((pSVar19 != (System_String_o *)0x0) &&
           (lVar18 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar22 + 0x40)), lVar18 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if (*(uint *)(plVar22 + 3) < 3) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        plVar22[6] = (longlong)pSVar19;
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((pSVar14->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pRVar10 = ((pSVar14->fields)._items)->m_Items[0];
        if ((pRVar10 == (RecruitEmployeInfo_o *)0x0) ||
           (pSVar19 = (pRVar10->fields).name, pSVar17 == (System_Object_array *)0x0))
        goto LAB_18055f198;
        if ((pSVar19 != (System_String_o *)0x0) &&
           (lVar18 = FUN_18011e180(pSVar19,(((pSVar17->obj).klass)->_1).element_class), lVar18 == 0)
           ) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pSVar17->m_Items[0] = (Il2CppObject *)pSVar19;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_18055f198;
        pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        if ((pSVar19 != (System_String_o *)0x0) &&
           (lVar18 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar22 + 0x40)), lVar18 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if (*(uint *)(plVar22 + 3) < 4) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        plVar22[7] = (longlong)pSVar19;
        System_String__Format(STR__0___1____2___3___2703608,plVar22,0);
        if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18055f198;
        pUVar30 = pUVar15->klass;
      }
      (*(pUVar30->vtable)._75_set_text.methodPtr)(pUVar15);
      pRVar9 = (__this->fields)._viewCom;
      if (pRVar9 != (ReorganizePanelViewCom_o *)0x0) {
        pUVar15 = ReorganizePanelViewCom__get_UDuring_Text(pRVar9,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar17 != (System_Object_array *)0x0) {
          if ((STR_______2703bb8 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR_______2703bb8,(((pSVar17->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar25,0);
          }
          if ((int)pSVar17->max_length == 0) {
            uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar25,0);
          }
          pSVar17->m_Items[0] = STR_______2703bb8;
          if (pLVar16 != (LanguageTools_o *)0x0) {
            pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
            pWVar3 = (__this->fields).wItemInfo;
            if (pWVar3 != (WareItemInfo_o *)0x0) {
              local_res10[0] = (pWVar3->fields).Durability;
              uVar24 = FUN_18011de60(int_TypeInfo,local_res10);
              uVar25 = STR__0___1___2703a98;
              local_68 = 0;
              uStack_60 = 0;
              local_58 = 0;
              uStack_50 = 0;
              FUN_181694f60(&local_68,pSVar19,uVar24);
              local_48 = (undefined4)local_68;
              uStack_44 = local_68._4_4_;
              uStack_40 = (undefined4)uStack_60;
              uStack_3c = uStack_60._4_4_;
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              uVar25 = System_String__FormatHelper(0,uVar25,&local_48,0);
              if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                          (pUVar15,uVar25,(pUVar15->klass->vtable)._75_set_text.method);
                pRVar9 = (__this->fields)._viewCom;
                if ((pRVar9 != (ReorganizePanelViewCom_o *)0x0) &&
                   (pUVar26 = ReorganizePanelViewCom__get_UDIcon_Image(pRVar9,(MethodInfo *)0x0),
                   pUVar26 != (UnityEngine_UI_Image_o *)0x0)) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar27 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar27 == (code *)0x0) {
                      uVar25 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar25,0);
                    }
                    DAT_1826cdea0 = pcVar27;
                  }
                  (*DAT_1826cdea0)(pUVar26);
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar5->fields).m_ResTools;
                    pWVar3 = (__this->fields).wItemInfo;
                    if ((pWVar3 != (WareItemInfo_o *)0x0) &&
                       (pIVar28 = WareItemInfo__get_config(pWVar3,(MethodInfo *)0x0),
                       pIVar28 != (ItemGoodsConfig_o *)0x0)) {
                      local_res10[0] = (pIVar28->fields).itemID;
                      uVar25 = FUN_18011de60(int_TypeInfo,local_res10);
                      pSVar19 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar25,0)
                      ;
                      action = (System_Action_Sprite__o *)
                               FUN_18011e230(System_Action<Sprite>_TypeInfo);
                      piVar12 = Method_ReorganizePanel_<ShowPanel>b__5_0__;
                      (action->fields).super.super.method_ptr =
                           *Method_ReorganizePanel_<ShowPanel>b__5_0__;
                      (action->fields).super.super.method = (intptr_t)piVar12;
                      (action->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (__this_00 != (ResTools_o *)0x0) {
                        ResTools__LoadSprite(__this_00,pSVar19,action,(MethodInfo *)0x0);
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
LAB_18055f198:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReorganizePanel$$HidePanel @ 18055f320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReorganizePanel__HidePanel(ReorganizePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c387d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c387d = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xcc,(MethodInfo *)0x0);
  return;
}


// ==== ReorganizePanel$$<OnInit>b__3_1 @ 18055f3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReorganizePanel__<OnInit>b__3_1(ReorganizePanel_o *__this,MethodInfo *method)

{
  WareItemInfo_Fields *pWVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  WareItemInfo_o *pWVar4;
  UnityEngine_Events_UnityAction_int__o *pUVar5;
  float fVar6;
  int iVar7;
  code *pcVar8;
  undefined8 uVar9;
  float fVar10;
  
  if (DAT_1826c38f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f7 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar3->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(__this_01,(MethodInfo *)0x0);
      pWVar4 = (__this->fields).wItemInfo;
      if (pWVar4 != (WareItemInfo_o *)0x0) {
        iVar7 = (pWVar4->fields).num;
        iVar2 = (pWVar4->fields).Durability;
        if (DAT_1826ce7a8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ce7a8 = pcVar8;
        }
        fVar6 = DAT_182365f50;
        fVar10 = (float)(*DAT_1826ce7a8)(DAT_182365e74);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar7 = UnityEngine_Mathf__RoundToInt
                          ((fVar6 - (float)iVar2 / DAT_1823666f8) * (float)iVar7 * fVar10,0);
        pWVar4 = (__this->fields).wItemInfo;
        if (pWVar4 != (WareItemInfo_o *)0x0) {
          pWVar1 = &pWVar4->fields;
          pWVar1->num = pWVar1->num - iVar7;
          pWVar4 = (__this->fields).wItemInfo;
          if (pWVar4 != (WareItemInfo_o *)0x0) {
            (pWVar4->fields).Durability = 100;
            pUVar5 = (__this->fields).action;
            if (pUVar5 != (UnityEngine_Events_UnityAction_int__o *)0x0) {
              Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke
                        (pUVar5,iVar7,Method_UnityEngine_Events_UnityAction<int>_Invoke__);
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReorganizePanel$$<ShowPanel>b__5_0 @ 18055f5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReorganizePanel__<ShowPanel>b__5_0
               (ReorganizePanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  ReorganizePanelViewCom_o *pRVar1;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38da == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38da = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pRVar1 = (__this->fields)._viewCom;
  if ((pRVar1 != (ReorganizePanelViewCom_o *)0x0) &&
     (pUVar3 = ReorganizePanelViewCom__get_UDIcon_Image(pRVar1,(MethodInfo *)0x0),
     pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
    pRVar1 = (__this->fields)._viewCom;
    if ((pRVar1 != (ReorganizePanelViewCom_o *)0x0) &&
       (pUVar3 = ReorganizePanelViewCom__get_UDIcon_Image(pRVar1,(MethodInfo *)0x0),
       pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReorganizePanel.<>c$$.cctor @ 18055f6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReorganizePanel_<>c___cctor(MethodInfo *method)

{
  ReorganizePanel___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c389b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c389b = '\x01';
  }
  pRVar1 = (ReorganizePanel___c_o *)FUN_18011e230(ReorganizePanel_<>c_TypeInfo);
  ReorganizePanel_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== ReorganizePanel.<>c$$<OnInit>b__3_0 @ 18055f770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReorganizePanel_<>c__<OnInit>b__3_0(ReorganizePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c38b7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ddc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


