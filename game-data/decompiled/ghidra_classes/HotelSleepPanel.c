// ==== HotelSleepPanel$$HidePanel @ 180680ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel__HidePanel(HotelSleepPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  HotelSleepPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  return;
}


// ==== HotelSleepPanel$$UpdateCameraFieldOfView @ 180680bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel__UpdateCameraFieldOfView
               (HotelSleepPanel_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c3fcc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27aec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fcc = '\x01';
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


// ==== HotelSleepPanel$$ShowPanel @ 180680d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel__ShowPanel
               (HotelSleepPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  Il2CppObject *pIVar6;
  UnityEngine_UI_Text_o *pUVar7;
  FrameWork_DataManager_o *pFVar8;
  System_Collections_Generic_Dictionary_int__NightLabelConfig__o *pSVar9;
  FrameWork_PlayerManager_o *pFVar10;
  NightEventSystem_o *pNVar11;
  NightLabel_o *pNVar12;
  NightLabelConfig_o *pNVar13;
  FrameWork_UIManager_o *pFVar14;
  UnityEngine_GameObject_o *pUVar15;
  undefined8 *puVar16;
  intptr_t *piVar17;
  char cVar18;
  int32_t iVar19;
  Il2CppObject *pIVar20;
  code *pcVar21;
  longlong lVar22;
  undefined8 uVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  longlong lVar26;
  System_String_o *pSVar27;
  undefined8 uVar28;
  void *pvVar29;
  Il2CppClass *pIVar30;
  System_Object_array *pars;
  longlong *plVar31;
  undefined8 uVar32;
  UnityEngine_Events_UnityAction_o *pUVar33;
  Il2CppObject *pIVar34;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar35;
  int32_t local_res20 [2];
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
  
  if (DAT_1826c3faa == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27adc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3faa = '\x01';
  }
  pIVar20 = (Il2CppObject *)FUN_18011e230(HotelSleepPanel_<>c__DisplayClass23_0_TypeInfo);
  if (pIVar20 != (Il2CppObject *)0x0) {
    pIVar20[1].klass = (Il2CppClass *)__this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    HotelSleepPanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0)) ||
       (pSVar4 = (pFVar3->fields).holdtasklist,
       pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180681e7b;
    cVar18 = System_Collections_Generic_List<Node>__Contains
                       (pSVar4,STR________26e6710,
                        Method_System_Collections_Generic_List<string>_Contains__);
    pUVar5 = (__this->fields).SucessQuitBtn;
    if (cVar18 == '\0') {
      if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180681e7b;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar21 == (code *)0x0) {
          uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar28,0);
        }
        DAT_1826cda70 = pcVar21;
      }
      lVar22 = (*DAT_1826cda70)(pUVar5);
      if (lVar22 == 0) goto LAB_180681e7b;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar21 == (code *)0x0) {
          uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar28,0);
        }
        DAT_1826ccce0 = pcVar21;
      }
      uVar28 = 1;
    }
    else {
      if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180681e7b;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar21 == (code *)0x0) {
          uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar28,0);
        }
        DAT_1826cda70 = pcVar21;
      }
      lVar22 = (*DAT_1826cda70)(pUVar5);
      if (lVar22 == 0) goto LAB_180681e7b;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar21 == (code *)0x0) {
          uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar28,0);
        }
        DAT_1826ccce0 = pcVar21;
      }
      uVar28 = 0;
    }
    (*DAT_1826ccce0)(lVar22,uVar28);
    if (objs == (System_Object_array *)0x0) goto LAB_180681e7b;
    if ((int)objs->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pIVar6 = objs->m_Items[0];
    lVar22 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar22 == 0) goto LAB_180681e7b;
    if (*(int *)(lVar22 + 0x18) == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    *(undefined2 *)(lVar22 + 0x20) = 0x2c;
    if (pIVar6 == (Il2CppObject *)0x0) goto LAB_180681e7b;
    pIVar34 = (Il2CppObject *)0x0;
    if (pIVar6->klass == (Il2CppClass *)string_TypeInfo) {
      pIVar34 = pIVar6;
    }
    if ((pIVar34 == (Il2CppObject *)0x0) ||
       (lVar22 = System_String__SplitInternal(pIVar34,lVar22,0x7fffffff,0,0), lVar22 == 0))
    goto LAB_180681e7b;
    if (*(int *)(lVar22 + 0x18) == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    uVar28 = *(undefined8 *)(lVar22 + 0x20);
    uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar19 = System_Number__ParseInt32(uVar28,7,uVar23);
    (__this->fields).nightlabel1 = iVar19;
    if (*(uint *)(lVar22 + 0x18) < 2) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    uVar28 = *(undefined8 *)(lVar22 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar19 = System_Number__ParseInt32(uVar28,7);
    (__this->fields).nightlabel2 = iVar19;
    pUVar7 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(uint *)(lVar22 + 0x18) < 3) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pIVar6 = *(Il2CppObject **)(lVar22 + 0x30);
    if (pSVar25 == (System_Object_array *)0x0) goto LAB_180681e7b;
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar26 = FUN_18011e180(pIVar6,(((pSVar25->obj).klass)->_1).element_class), lVar26 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar25->m_Items[0] = pIVar6;
    if ((pLVar24 == (LanguageTools_o *)0x0) ||
       (pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180681e7b;
    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
              (pUVar7,pSVar27,(pUVar7->klass->vtable)._75_set_text.method);
    if (*(uint *)(lVar22 + 0x18) < 4) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    uVar28 = *(undefined8 *)(lVar22 + 0x38);
    uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar19 = System_Number__ParseInt32(uVar28,7,uVar23);
    (__this->fields).price1 = iVar19;
    if (*(uint *)(lVar22 + 0x18) < 5) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    uVar28 = *(undefined8 *)(lVar22 + 0x40);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar19 = System_Number__ParseInt32(uVar28,7);
    (__this->fields).price2 = iVar19;
    pUVar7 = (__this->fields).hotelprice1;
    local_res20[0] = (__this->fields).price1;
    uVar28 = FUN_18011de60(int_TypeInfo,local_res20);
    pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar25 == (System_Object_array *)0x0) goto LAB_180681e7b;
    if ((STR___26e5f08 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR___26e5f08,(((pSVar25->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar25->m_Items[0] = STR___26e5f08;
    if (pLVar24 == (LanguageTools_o *)0x0) goto LAB_180681e7b;
    pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
    uVar23 = STR___0___1__26e5b60;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694f60(&local_68,uVar28,pSVar27);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar28 = System_String__FormatHelper(0,uVar23,&local_48,0);
    if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180681e7b;
    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,uVar28);
    pUVar7 = (__this->fields).hotelprice2;
    local_res20[0] = (__this->fields).price2;
    uVar28 = FUN_18011de60(int_TypeInfo,local_res20);
    pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar25 == (System_Object_array *)0x0) goto LAB_180681e7b;
    if ((STR___26e5f08 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR___26e5f08,(((pSVar25->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar25->m_Items[0] = STR___26e5f08;
    if (pLVar24 == (LanguageTools_o *)0x0) goto LAB_180681e7b;
    pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
    uVar23 = STR___0___1__26e5b60;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694f60(&local_68,uVar28,pSVar27);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar28 = System_String__FormatHelper(0,uVar23,&local_48,0);
    if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180681e7b;
    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
              (pUVar7,uVar28,(pUVar7->klass->vtable)._75_set_text.method);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar8 = (pFVar2->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar9 = (pFVar8->fields).nightLabelConfigDic,
       pSVar9 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0))
    goto LAB_180681e7b;
    pvVar29 = (void *)System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar9,(__this->fields).nightlabel1,
                                 Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                                );
    pIVar20[1].monitor = pvVar29;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar8 = (pFVar2->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar9 = (pFVar8->fields).nightLabelConfigDic,
       pSVar9 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0))
    goto LAB_180681e7b;
    pIVar30 = (Il2CppClass *)
              System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar9,(__this->fields).nightlabel2);
    pIVar20[2].klass = pIVar30;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar10 = (pFVar2->fields).m_PlayerManager, pFVar10 == (FrameWork_PlayerManager_o *)0x0))
       || (pNVar11 = (pFVar10->fields).nightSystem, pNVar11 == (NightEventSystem_o *)0x0))
    goto LAB_180681e7b;
    pNVar12 = (pNVar11->fields)._curNightLabel;
    if (pNVar12 != (NightLabel_o *)0x0) {
      pNVar13 = (pNVar12->fields).config;
      if (pNVar13 == (NightLabelConfig_o *)0x0) goto LAB_180681e7b;
      iVar1 = (pNVar13->fields).sleepLableId;
      if ((iVar1 == (__this->fields).nightlabel1) || (iVar1 == (__this->fields).nightlabel2)) {
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826ccce0 = pcVar21;
        }
        (*DAT_1826ccce0)(pUVar15,1);
        pNVar13 = (pNVar12->fields).config;
        if (pNVar13 == (NightLabelConfig_o *)0x0) goto LAB_180681e7b;
        if ((pNVar13->fields).sleepLableId == (__this->fields).nightlabel1) {
          pUVar5 = (__this->fields).hotelBtn1;
          if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
             (lVar22 = UnityEngine_UI_Selectable__get_image(pUVar5,0), lVar22 == 0))
          goto LAB_180681e7b;
          uVar28 = *(undefined8 *)(lVar22 + 200);
          pUVar5 = (__this->fields).hotelBtn1;
          if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
             (((lVar22 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0)
               , lVar22 == 0 ||
               (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Text_2712788,0), lVar22 == 0)) ||
              (plVar31 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
              plVar31 == (longlong *)0x0)))) goto LAB_180681e7b;
          uVar23 = (**(code **)(*plVar31 + 0x5d0))(plVar31,*(undefined8 *)(*plVar31 + 0x5d8));
          pUVar5 = (__this->fields).hotelBtn1;
          if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
             (lVar22 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0),
             lVar22 == 0)) goto LAB_180681e7b;
          uVar32 = STR_Text__2__26e4fc0;
        }
        else {
          pUVar5 = (__this->fields).hotelBtn2;
          if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
             (lVar22 = UnityEngine_UI_Selectable__get_image(pUVar5,0), lVar22 == 0))
          goto LAB_180681e7b;
          uVar28 = *(undefined8 *)(lVar22 + 200);
          pUVar5 = (__this->fields).hotelBtn2;
          if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
             (((lVar22 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0)
               , lVar22 == 0 ||
               (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Text__3__26e59c8,0), lVar22 == 0))
              || (plVar31 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar31 == (longlong *)0x0)))) goto LAB_180681e7b;
          uVar23 = (**(code **)(*plVar31 + 0x5d0))(plVar31,*(undefined8 *)(*plVar31 + 0x5d8));
          pUVar5 = (__this->fields).hotelBtn2;
          if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
             (lVar22 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0),
             lVar22 == 0)) goto LAB_180681e7b;
          uVar32 = STR_Text__5__26e5bc0;
        }
        lVar22 = UnityEngine_Transform__Find(lVar22,uVar32,0);
        if ((lVar22 == 0) ||
           (plVar31 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar31 == (longlong *)0x0)) goto LAB_180681e7b;
        uVar32 = (**(code **)(*plVar31 + 0x5d0))(plVar31,*(undefined8 *)(*plVar31 + 0x5d8));
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar15);
        if (((lVar22 == 0) ||
            (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Select1_26e5ba8,0), lVar22 == 0)) ||
           (lVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar22,Method_UnityEngine_Component_GetComponent<Image>__),
           lVar22 == 0)) goto LAB_180681e7b;
        UnityEngine_UI_Image__set_sprite(lVar22,uVar28,0);
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar15);
        if (((lVar22 == 0) ||
            (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Select1_Text_26e51c8,0), lVar22 == 0))
           || (plVar31 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
              plVar31 == (longlong *)0x0)) goto LAB_180681e7b;
        (**(code **)(*plVar31 + 0x5e0))(plVar31,uVar23,*(undefined8 *)(*plVar31 + 0x5e8));
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar15);
        if (((lVar22 == 0) ||
            (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Select1_Text__2__26e5260,0),
            lVar22 == 0)) ||
           (plVar31 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar31 == (longlong *)0x0)) goto LAB_180681e7b;
        (**(code **)(*plVar31 + 0x5e0))(plVar31,uVar32,*(undefined8 *)(*plVar31 + 0x5e8));
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar15);
        if ((((lVar22 == 0) ||
             (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Button__1__26e6488,0), lVar22 == 0))
            || (lVar22 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar22,Method_UnityEngine_Component_GetComponent<Button>__),
               lVar22 == 0)) || (*(longlong *)(lVar22 + 0xf8) == 0)) goto LAB_180681e7b;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar22 + 0xf8),0);
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar15);
        if (((lVar22 == 0) ||
            (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Button__1__26e6488,0), lVar22 == 0)) ||
           (lVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar22,Method_UnityEngine_Component_GetComponent<Button>__),
           lVar22 == 0)) goto LAB_180681e7b;
        lVar22 = *(longlong *)(lVar22 + 0xf8);
        if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar33 = HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_3;
        if (pUVar33 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar20 = (Il2CppObject *)HotelSleepPanel_<>c_TypeInfo->static_fields->__9;
          pUVar33 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar17 = Method_HotelSleepPanel_<>c_<ShowPanel>b__23_3__;
          (pUVar33->fields).super.super.method_ptr =
               *Method_HotelSleepPanel_<>c_<ShowPanel>b__23_3__;
          (pUVar33->fields).super.super.method = (intptr_t)piVar17;
          (pUVar33->fields).super.super.m_target = pIVar20;
          HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_3 = pUVar33;
        }
        if (lVar22 == 0) goto LAB_180681e7b;
        UnityEngine_Events_UnityEvent__AddListener(lVar22,pUVar33,0);
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar15);
        if ((((lVar22 == 0) ||
             (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Button_26dc620,0), lVar22 == 0)) ||
            (lVar22 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Button>__),
            lVar22 == 0)) || (*(longlong *)(lVar22 + 0xf8) == 0)) goto LAB_180681e7b;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar22 + 0xf8),0);
        pUVar15 = (__this->fields).Panel2;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180681e7b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        lVar22 = (*DAT_1826cbf40)(pUVar15);
        if (((lVar22 == 0) ||
            (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Button_26dc620,0), lVar22 == 0)) ||
           (lVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar22,Method_UnityEngine_Component_GetComponent<Button>__),
           lVar22 == 0)) goto LAB_180681e7b;
        pUVar35 = *(UnityEngine_UI_Button_ButtonClickedEvent_o **)(lVar22 + 0xf8);
        if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar33 = HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_4;
        if (pUVar33 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar20 = (Il2CppObject *)HotelSleepPanel_<>c_TypeInfo->static_fields->__9;
          pUVar33 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar17 = Method_HotelSleepPanel_<>c_<ShowPanel>b__23_4__;
          (pUVar33->fields).super.super.method_ptr =
               *Method_HotelSleepPanel_<>c_<ShowPanel>b__23_4__;
          (pUVar33->fields).super.super.method = (intptr_t)piVar17;
          (pUVar33->fields).super.super.m_target = pIVar20;
          HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_4 = pUVar33;
        }
        if (pUVar35 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_180681e7b;
        goto LAB_180681c4e;
      }
      if (pIVar20[1].monitor == (void *)0x0) goto LAB_180681e7b;
      if (*(int *)((longlong)pIVar20[1].monitor + 0x3c) < (pNVar13->fields).priority) {
        pFVar14 = (pFVar2->fields).m_UIManager;
        if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ExitPanel(pFVar14,0x3e,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            pFVar14 = (pFVar2->fields).m_UIManager;
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_________________26e59f8 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(STR_________________26e59f8,
                                         (((pars->obj).klass)->_1).element_class), lVar22 == 0)) {
                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              if ((int)pars->max_length == 0) {
                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              pars->m_Items[0] = STR_________________26e59f8;
              if (pLVar24 != (LanguageTools_o *)0x0) {
                pSVar27 = LanguageTools__GetLanguage(pLVar24,pars,(MethodInfo *)0x0);
                pIVar20 = (Il2CppObject *)System_String__Concat(pSVar27,STR___2705610);
                if (pSVar25 != (System_Object_array *)0x0) {
                  if ((pIVar20 != (Il2CppObject *)0x0) &&
                     (lVar22 = FUN_18011e180(pIVar20,(((pSVar25->obj).klass)->_1).element_class),
                     lVar22 == 0)) {
                    uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  if ((int)pSVar25->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar25->m_Items[0] = pIVar20;
                  if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(pFVar14,0xc,false,pSVar25,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        goto LAB_180681e7b;
      }
    }
    pUVar15 = (__this->fields).SucessPanel;
    if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar21 == (code *)0x0) {
          uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar28,0);
        }
        DAT_1826ccce0 = pcVar21;
      }
      (*DAT_1826ccce0)(pUVar15,1);
      pUVar5 = (__this->fields).SucessQuitBtn;
      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar35 = (pUVar5->fields).m_OnClick,
         pUVar35 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar35,0);
        pUVar5 = (__this->fields).SucessQuitBtn;
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar35 = (pUVar5->fields).m_OnClick;
          if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar33 = HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_0;
          if (pUVar33 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar6 = (Il2CppObject *)HotelSleepPanel_<>c_TypeInfo->static_fields->__9;
            pUVar33 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar17 = Method_HotelSleepPanel_<>c_<ShowPanel>b__23_0__;
            (pUVar33->fields).super.super.method_ptr =
                 *Method_HotelSleepPanel_<>c_<ShowPanel>b__23_0__;
            (pUVar33->fields).super.super.method = (intptr_t)piVar17;
            (pUVar33->fields).super.super.m_target = pIVar6;
            HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_0 = pUVar33;
          }
          if (pUVar35 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar35,pUVar33,0);
            pUVar5 = (__this->fields).hotelBtn1;
            if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar35 = (pUVar5->fields).m_OnClick,
               pUVar35 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar35,0);
              pUVar5 = (__this->fields).hotelBtn1;
              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar35 = (pUVar5->fields).m_OnClick;
                lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar16 = Method_HotelSleepPanel_<>c__DisplayClass23_0_<ShowPanel>b__1__;
                *(undefined8 *)(lVar22 + 0x10) =
                     *Method_HotelSleepPanel_<>c__DisplayClass23_0_<ShowPanel>b__1__;
                *(undefined8 **)(lVar22 + 0x28) = puVar16;
                *(Il2CppObject **)(lVar22 + 0x20) = pIVar20;
                if (pUVar35 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar35,lVar22,0);
                  pUVar5 = (__this->fields).hotelBtn2;
                  if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar35 = (pUVar5->fields).m_OnClick,
                     pUVar35 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar35,0);
                    pUVar5 = (__this->fields).hotelBtn2;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar35 = (pUVar5->fields).m_OnClick;
                      pUVar33 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar17 = Method_HotelSleepPanel_<>c__DisplayClass23_0_<ShowPanel>b__2__;
                      (pUVar33->fields).super.super.method_ptr =
                           *Method_HotelSleepPanel_<>c__DisplayClass23_0_<ShowPanel>b__2__;
                      (pUVar33->fields).super.super.method = (intptr_t)piVar17;
                      (pUVar33->fields).super.super.m_target = pIVar20;
                      if (pUVar35 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
LAB_180681c4e:
                        UnityEngine_Events_UnityEvent__AddListener(pUVar35,pUVar33,0);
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
LAB_180681e7b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HotelSleepPanel$$OpenNotice @ 1806820b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel__OpenNotice(HotelSleepPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3ff9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ad0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ad4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ff9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR___________26e5c08 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR___________26e5c08,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR___________26e5c08;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        pIVar5 = (Il2CppObject *)System_String__Concat(pSVar4,STR___271f8b0);
        if (objs != (System_Object_array *)0x0) {
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)objs->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[0] = pIVar5;
          pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_HotelSleepPanel_<OpenNotice>b__24_0__;
          pIVar5[1].klass = (Il2CppClass *)*Method_HotelSleepPanel_<OpenNotice>b__24_0__;
          pIVar5[2].monitor = puVar2;
          pIVar5[2].klass = (Il2CppClass *)__this;
          lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[1] = pIVar5;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HotelSleepPanel$$<OpenNotice>b__24_0 @ 180682320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel__<OpenNotice>b__24_0(HotelSleepPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  NightEventSystem_o *pNVar6;
  NightLabelConfig_o *pNVar7;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *pFVar8;
  NightLabel_o *pNVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  LanguageTools_o *pLVar14;
  System_String_o *pSVar15;
  TransitionPanel_o *pTVar16;
  longlong *plVar17;
  longlong lVar18;
  GameMainPanel_o *__this_01;
  float fVar19;
  undefined4 local_res18 [2];
  
  if (DAT_1826c3fa2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ae4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fa2 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
    fVar19 = (float)(__this->fields).curprice;
    pfVar1 = &(pPVar5->fields)._money;
    if (*pfVar1 <= fVar19 && fVar19 != *pfVar1) {
      pFVar8 = (pFVar3->fields).m_UIManager;
      if (pFVar8 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ExitPanel(pFVar8,0x3e,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 != (FrameWork_UIManager_o *)0x0)) {
          pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar10 != (System_Object_array *)0x0) {
            if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR________2706ae8,(((pSVar10->obj).klass)->_1).element_class
                                      ), lVar12 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[0] = STR________2706ae8;
            if ((pLVar14 != (LanguageTools_o *)0x0) &&
               (pSVar15 = LanguageTools__GetLanguage(pLVar14,pSVar10,(MethodInfo *)0x0),
               plVar17 != (longlong *)0x0)) {
              if ((pSVar15 != (System_String_o *)0x0) &&
                 (lVar12 = FUN_18011e180(pSVar15,*(undefined8 *)(*plVar17 + 0x40)), lVar12 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)plVar17[3] == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              plVar17[4] = (longlong)pSVar15;
              local_res18[0] = 2;
              lVar12 = FUN_18011de60(int_TypeInfo,local_res18);
              if ((lVar12 != 0) &&
                 (lVar18 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar17 + 0x40)), lVar18 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if (*(uint *)(plVar17 + 3) < 2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              plVar17[5] = lVar12;
              if (pTVar16 != (TransitionPanel_o *)0x0) {
                (*(pTVar16->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar16,plVar17,(pTVar16->klass->vtable)._10_ShowPanel.method);
                return;
              }
            }
          }
        }
      }
    }
    else {
      pNVar6 = (pFVar4->fields).nightSystem;
      pNVar7 = (__this->fields).curlabel;
      if ((pNVar7 != (NightLabelConfig_o *)0x0) && (pNVar6 != (NightEventSystem_o *)0x0)) {
        NightEventSystem__AddNightLabel
                  (pNVar6,(pNVar7->fields).sleepLableId,0,-1,false,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_MessageManager;
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar11 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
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
            iVar2 = (__this->fields).curprice;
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
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0xbb9,pSVar10,(MethodInfo *)0x0);
              pIVar11 = STR________26e6ad0;
              if ((__this->fields).curprice != (__this->fields).price1) {
                pIVar11 = STR______26e61a0;
              }
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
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
                if (pLVar14 != (LanguageTools_o *)0x0) {
                  pSVar15 = LanguageTools__GetLanguage(pLVar14,pSVar10,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                    plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    if (plVar17 != (longlong *)0x0) {
                      if ((pSVar15 != (System_String_o *)0x0) &&
                         (lVar12 = FUN_18011e180(pSVar15,*(undefined8 *)(*plVar17 + 0x40)),
                         lVar12 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)plVar17[3] == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      plVar17[4] = (longlong)pSVar15;
                      local_res18[0] = 1;
                      lVar12 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar12 != 0) &&
                         (lVar18 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar17 + 0x40)),
                         lVar18 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if (*(uint *)(plVar17 + 3) < 2) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      plVar17[5] = lVar12;
                      if (pTVar16 != (TransitionPanel_o *)0x0) {
                        (*(pTVar16->klass->vtable)._10_ShowPanel.methodPtr)(pTVar16,plVar17);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar8 = (pFVar3->fields).m_UIManager,
                           pFVar8 != (FrameWork_UIManager_o *)0x0)) {
                          FrameWork_UIManager__ExitPanel(pFVar8,0x3e,(MethodInfo *)0x0);
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                             (pFVar8 = (pFVar3->fields).m_UIManager,
                             pFVar8 != (FrameWork_UIManager_o *)0x0)) {
                            __this_01 = (GameMainPanel_o *)
                                        FrameWork_UIManager__GetPanel<TransitionPanel>
                                                  (pFVar8,7,
                                                  Method_FrameWork_UIManager_GetPanel<GameMainPanel>__
                                                  );
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                                 (pNVar6 = (pFVar4->fields).nightSystem,
                                 pNVar6 != (NightEventSystem_o *)0x0)) &&
                                ((pNVar9 = (pNVar6->fields)._curNightLabel,
                                 pNVar9 != (NightLabel_o *)0x0 &&
                                 (pNVar7 = (pNVar9->fields).config,
                                 pNVar7 != (NightLabelConfig_o *)0x0)))) &&
                               (__this_01 != (GameMainPanel_o *)0x0)) {
                              GameMainPanel__ShowPickUpToBag
                                        (__this_01,(pNVar7->fields).sleepIcon,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HotelSleepPanel.<>c$$.cctor @ 180682a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel_<>c___cctor(MethodInfo *method)

{
  HotelSleepPanel___c_o *pHVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fd9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5360c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fd9 = '\x01';
  }
  pHVar1 = (HotelSleepPanel___c_o *)FUN_18011e230(HotelSleepPanel_<>c_TypeInfo);
  HotelSleepPanel_<>c_TypeInfo->static_fields->__9 = pHVar1;
  return;
}


// ==== HotelSleepPanel.<>c$$<ShowPanel>b__23_3 @ 180682aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel_<>c__<ShowPanel>b__23_3(HotelSleepPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3f61 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f61 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x3e,(MethodInfo *)0x0);
  return;
}


// ==== HotelSleepPanel.<>c$$<ShowPanel>b__23_4 @ 180682b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel_<>c__<ShowPanel>b__23_4(HotelSleepPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3ffc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ffc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180682db4;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_180682db4;
  if ((STR____________26e68d0 != (Il2CppObject *)0x0) &&
     (lVar3 = FUN_18011e180(STR____________26e68d0,(((pars->obj).klass)->_1).element_class),
     lVar3 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pars->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pars->m_Items[0] = STR____________26e68d0;
  if (__this_01 == (LanguageTools_o *)0x0) goto LAB_180682db4;
  pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
  pIVar5 = (Il2CppObject *)System_String__Concat(pSVar4,STR___2705440);
  if (objs == (System_Object_array *)0x0) goto LAB_180682db4;
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[0] = pIVar5;
  if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_5;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((HotelSleepPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HotelSleepPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar5 = (Il2CppObject *)HotelSleepPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_HotelSleepPanel_<>c_<ShowPanel>b__23_5__;
    (pUVar6->fields).super.super.method_ptr = *Method_HotelSleepPanel_<>c_<ShowPanel>b__23_5__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar2;
    (pUVar6->fields).super.super.m_target = pIVar5;
    HotelSleepPanel_<>c_TypeInfo->static_fields->__9__23_5 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180682d53;
  }
  else {
LAB_180682d53:
    lVar3 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar3 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar6;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180682db4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HotelSleepPanel.<>c$$<ShowPanel>b__23_5 @ 180682e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel_<>c__<ShowPanel>b__23_5(HotelSleepPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameTimeManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fc2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fc2 = '\x01';
  }
  __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_GameTimeManager__ToJumpOneDay(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== HotelSleepPanel.<>c$$<ShowPanel>b__23_0 @ 180682ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel_<>c__<ShowPanel>b__23_0(HotelSleepPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3f8a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f8a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x3e,(MethodInfo *)0x0);
  return;
}


// ==== HotelSleepPanel.<>c__DisplayClass23_0$$<ShowPanel>b__1 @ 180682f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel_<>c__DisplayClass23_0__<ShowPanel>b__1
               (HotelSleepPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  HotelSleepPanel_o *pHVar1;
  
  pHVar1 = (__this->fields).__4__this;
  if (pHVar1 != (HotelSleepPanel_o *)0x0) {
    (pHVar1->fields).curlabel = (__this->fields).n1;
    pHVar1 = (__this->fields).__4__this;
    if (pHVar1 != (HotelSleepPanel_o *)0x0) {
      (pHVar1->fields).curprice = (pHVar1->fields).price1;
      pHVar1 = (__this->fields).__4__this;
      if (pHVar1 != (HotelSleepPanel_o *)0x0) {
        HotelSleepPanel__OpenNotice(pHVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HotelSleepPanel.<>c__DisplayClass23_0$$<ShowPanel>b__2 @ 180682f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HotelSleepPanel_<>c__DisplayClass23_0__<ShowPanel>b__2
               (HotelSleepPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  HotelSleepPanel_o *pHVar1;
  
  pHVar1 = (__this->fields).__4__this;
  if (pHVar1 != (HotelSleepPanel_o *)0x0) {
    (pHVar1->fields).curlabel = (__this->fields).n2;
    pHVar1 = (__this->fields).__4__this;
    if (pHVar1 != (HotelSleepPanel_o *)0x0) {
      (pHVar1->fields).curprice = (pHVar1->fields).price2;
      pHVar1 = (__this->fields).__4__this;
      if (pHVar1 != (HotelSleepPanel_o *)0x0) {
        HotelSleepPanel__OpenNotice(pHVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


