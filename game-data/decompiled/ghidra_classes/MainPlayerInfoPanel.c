// ==== MainPlayerInfoPanel$$OnWillShowPanel @ 180847710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__OnWillShowPanel(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  int32_t id;
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_Sprite_o *pUVar8;
  ResTools_o *pRVar9;
  NightEventSystem_o *pNVar10;
  NightLabel_o *pNVar11;
  NightLabelConfig_o *pNVar12;
  bool bVar13;
  intptr_t *piVar14;
  char cVar15;
  ItemChothesConfig_o *pIVar16;
  longlong lVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  longlong lVar20;
  System_String_o *pSVar21;
  BasicLableConfig_o *pBVar22;
  undefined8 uVar23;
  System_Action_Sprite__o *pSVar24;
  ItemToolConfig_o *pIVar25;
  System_String_o *pSVar26;
  code *pcVar27;
  Il2CppObject *pIVar28;
  longlong *plVar29;
  uint16_t *puVar30;
  int iVar31;
  longlong *plVar32;
  uint16_t *puVar33;
  int32_t local_res18 [2];
  
  if (DAT_1826c4a3a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a3a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180848c8c;
  pFVar3 = (pFVar2->fields).m_DataManager;
  pFVar4 = (pFVar2->fields).m_PlayerManager;
  if ((((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
       (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
      (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) ||
     (pFVar3 == (FrameWork_DataManager_o *)0x0)) goto LAB_180848c8c;
  pIVar16 = FrameWork_DataManager__GetItemChothesConfig
                      (pFVar3,(pPVar6->fields).clothesconfigId,(MethodInfo *)0x0);
  pUVar7 = (__this->fields).CurClothesIcon;
  if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
  lVar17 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((pIVar16 == (ItemChothesConfig_o *)0x0) ||
     (pSVar21 = (pIVar16->fields).itemName, pSVar19 == (System_Object_array *)0x0))
  goto LAB_180848c8c;
  if ((pSVar21 != (System_String_o *)0x0) &&
     (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  if ((int)pSVar19->max_length == 0) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
  if ((pLVar18 == (LanguageTools_o *)0x0) ||
     (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 == 0))
  goto LAB_180848c8c;
  *(System_String_o **)(lVar17 + 0x38) = pSVar21;
  id = (pIVar16->fields).itemLable;
  if (id == 0) {
    pUVar7 = (__this->fields).CurClothesIcon;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
    lVar17 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
    if ((STR____________270e488 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(STR____________270e488,(((pSVar19->obj).klass)->_1).element_class),
       lVar20 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
LAB_180847ada:
    pSVar19->m_Items[0] = STR____________270e488;
    if ((pLVar18 == (LanguageTools_o *)0x0) ||
       (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 == 0))
    goto LAB_180848c8c;
    *(System_String_o **)(lVar17 + 0x30) = pSVar21;
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180848c8c;
    pBVar22 = FrameWork_DataManager__GetBasicLabelConfig(pFVar3,id,(MethodInfo *)0x0);
    pUVar7 = (__this->fields).CurClothesIcon;
    if (pBVar22 == (BasicLableConfig_o *)0x0) {
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
      lVar17 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
      if ((STR____________270e488 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(STR____________270e488,(((pSVar19->obj).klass)->_1).element_class),
         lVar20 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      goto LAB_180847ada;
    }
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
    lVar17 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar21 = (pBVar22->fields).LableInfo;
    if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
    if ((pSVar21 != (System_String_o *)0x0) &&
       (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
    if ((pLVar18 == (LanguageTools_o *)0x0) ||
       (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 == 0))
    goto LAB_180848c8c;
    *(System_String_o **)(lVar17 + 0x30) = pSVar21;
  }
  pUVar7 = (__this->fields).CurClothesIcon;
  if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
  pUVar8 = (pUVar7->fields).m_Sprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar15 = UnityEngine_Object__op_Equality(pUVar8,0);
  if (cVar15 != '\0') goto LAB_180847c80;
  pUVar7 = (__this->fields).CurClothesIcon;
  if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar8 = (pUVar7->fields).m_Sprite, pUVar8 == (UnityEngine_Sprite_o *)0x0))
  goto LAB_180848c8c;
  lVar17 = UnityEngine_Object__get_name(pUVar8,0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (((pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
       (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
      (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) goto LAB_180848c8c;
  local_res18[0] = (pPVar6->fields).clothesconfigId;
  uVar23 = FUN_18011de60(int_TypeInfo,local_res18);
  lVar20 = System_String__Concat(STR_Clothes__26deb90,uVar23);
  if (lVar17 != lVar20) {
    if (((lVar17 != 0) && (lVar20 != 0)) &&
       (iVar31 = *(int *)(lVar17 + 0x10), iVar31 == *(int *)(lVar20 + 0x10))) {
      plVar29 = (longlong *)(lVar17 + 0x14);
      plVar32 = (longlong *)(lVar20 + 0x14);
      for (; 0xb < iVar31; iVar31 = iVar31 + -0xc) {
        if (((*plVar29 != *plVar32) || (plVar29[1] != plVar32[1])) || (plVar29[2] != plVar32[2])) {
          bVar13 = false;
          goto LAB_180847c78;
        }
        plVar29 = plVar29 + 3;
        plVar32 = plVar32 + 3;
      }
      if (0 < iVar31) {
        lVar17 = (longlong)plVar32 - (longlong)plVar29;
        do {
          if ((int)*plVar29 != *(int *)((longlong)plVar29 + lVar17)) break;
          plVar29 = (longlong *)((longlong)plVar29 + 4);
          iVar31 = iVar31 + -2;
        } while (0 < iVar31);
      }
      bVar13 = iVar31 < 1;
LAB_180847c78:
      if (bVar13) goto LAB_180847d40;
    }
LAB_180847c80:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180848c8c;
    pRVar9 = (pFVar2->fields).m_ResTools;
    pFVar4 = (pFVar2->fields).m_PlayerManager;
    if (((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
        (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) goto LAB_180848c8c;
    local_res18[0] = (pPVar6->fields).clothesconfigId;
    uVar23 = FUN_18011de60(int_TypeInfo,local_res18);
    pSVar21 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar23,0);
    pSVar24 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar14 = Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_0__;
    (pSVar24->fields).super.super.method_ptr =
         *Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_0__;
    (pSVar24->fields).super.super.method = (intptr_t)piVar14;
    (pSVar24->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pRVar9 == (ResTools_o *)0x0) goto LAB_180848c8c;
    ResTools__LoadSprite(pRVar9,pSVar21,pSVar24,(MethodInfo *)0x0);
  }
LAB_180847d40:
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
      (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) goto LAB_180848c8c;
  iVar31 = (pPVar6->fields)._phoneid;
  if (iVar31 == -1) {
    pUVar7 = (__this->fields).PhoneIcon;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar27 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar27 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdea0 = pcVar27;
    }
    (*DAT_1826cdea0)(pUVar7,0);
  }
  else {
    pFVar3 = (pFVar2->fields).m_DataManager;
    if (pFVar3 == (FrameWork_DataManager_o *)0x0) goto LAB_180848c8c;
    pIVar25 = FrameWork_DataManager__GetToolConfig(pFVar3,iVar31,(MethodInfo *)0x0);
    if (pIVar25 != (ItemToolConfig_o *)0x0) {
      pUVar7 = (__this->fields).PhoneIcon;
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
      UnityEngine_Behaviour__set_enabled(pUVar7,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
      goto LAB_180848c8c;
      pBVar22 = FrameWork_DataManager__GetBasicLabelConfig
                          (pFVar3,(pIVar25->fields).itemSkill,(MethodInfo *)0x0);
      if (pBVar22 != (BasicLableConfig_o *)0x0) {
        pUVar7 = (__this->fields).PhoneIcon;
        if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
        lVar17 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar21 = (pIVar25->fields).itemName;
        if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
        if ((pSVar21 != (System_String_o *)0x0) &&
           (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
        if ((pLVar18 == (LanguageTools_o *)0x0) ||
           (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 == 0))
        goto LAB_180848c8c;
        *(System_String_o **)(lVar17 + 0x38) = pSVar21;
        pUVar7 = (__this->fields).PhoneIcon;
        if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
        lVar17 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar21 = (pBVar22->fields).LableInfo;
        if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
        if ((pSVar21 != (System_String_o *)0x0) &&
           (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
        if ((pLVar18 == (LanguageTools_o *)0x0) ||
           (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 == 0))
        goto LAB_180848c8c;
        *(System_String_o **)(lVar17 + 0x30) = pSVar21;
      }
      local_res18[0] = (pIVar25->fields).itemID;
      uVar23 = FUN_18011de60(int_TypeInfo,local_res18);
      pSVar21 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar23);
      pUVar7 = (__this->fields).PhoneIcon;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar15 = UnityEngine_Object__op_Inequality(pUVar7,0);
      if (cVar15 != '\0') {
        pUVar7 = (__this->fields).PhoneIcon;
        if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) ||
           (pUVar8 = (pUVar7->fields).m_Sprite, pUVar8 == (UnityEngine_Sprite_o *)0x0))
        goto LAB_180848c8c;
        pSVar26 = (System_String_o *)UnityEngine_Object__get_name(pUVar8,0);
        if (pSVar26 != pSVar21) {
          if (((pSVar26 != (System_String_o *)0x0) && (pSVar21 != (System_String_o *)0x0)) &&
             (iVar31 = (pSVar26->fields).m_stringLength, iVar31 == (pSVar21->fields).m_stringLength)
             ) {
            puVar30 = &(pSVar26->fields).m_firstChar;
            puVar33 = &(pSVar21->fields).m_firstChar;
            for (; 0xb < iVar31; iVar31 = iVar31 + -0xc) {
              if (((*(longlong *)puVar30 != *(longlong *)puVar33) ||
                  (*(longlong *)(puVar30 + 4) != *(longlong *)(puVar33 + 4))) ||
                 (*(longlong *)(puVar30 + 8) != *(longlong *)(puVar33 + 8))) {
                bVar13 = false;
                goto LAB_180848078;
              }
              puVar30 = puVar30 + 0xc;
              puVar33 = puVar33 + 0xc;
            }
            if (0 < iVar31) {
              lVar17 = (longlong)puVar33 - (longlong)puVar30;
              do {
                if (*(int *)puVar30 != *(int *)(lVar17 + (longlong)puVar30)) break;
                puVar30 = puVar30 + 2;
                iVar31 = iVar31 + -2;
              } while (0 < iVar31);
            }
            bVar13 = iVar31 < 1;
LAB_180848078:
            if (bVar13) goto LAB_180848126;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180848c8c;
          pRVar9 = (pFVar2->fields).m_ResTools;
          pSVar24 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar14 = Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_2__;
          (pSVar24->fields).super.super.method_ptr =
               *Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_2__;
          (pSVar24->fields).super.super.method = (intptr_t)piVar14;
          (pSVar24->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pRVar9 == (ResTools_o *)0x0) goto LAB_180848c8c;
          ResTools__LoadSprite(pRVar9,pSVar21,pSVar24,(MethodInfo *)0x0);
        }
      }
    }
  }
LAB_180848126:
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
      (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) goto LAB_180848c8c;
  iVar31 = (pPVar6->fields)._toolid;
  if (iVar31 == -1) {
    pUVar7 = (__this->fields).ToolIcon;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar27 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar27 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdea0 = pcVar27;
    }
    (*DAT_1826cdea0)(pUVar7,0);
  }
  else {
    pFVar3 = (pFVar2->fields).m_DataManager;
    if (pFVar3 == (FrameWork_DataManager_o *)0x0) goto LAB_180848c8c;
    pIVar25 = FrameWork_DataManager__GetToolConfig(pFVar3,iVar31,(MethodInfo *)0x0);
    if (pIVar25 != (ItemToolConfig_o *)0x0) {
      pUVar7 = (__this->fields).ToolIcon;
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
      UnityEngine_Behaviour__set_enabled(pUVar7,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
      goto LAB_180848c8c;
      pBVar22 = FrameWork_DataManager__GetBasicLabelConfig
                          (pFVar3,(pIVar25->fields).itemSkill,(MethodInfo *)0x0);
      if (pBVar22 != (BasicLableConfig_o *)0x0) {
        pUVar7 = (__this->fields).ToolIcon;
        if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
        lVar17 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar21 = (pIVar25->fields).itemName;
        if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
        if ((pSVar21 != (System_String_o *)0x0) &&
           (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
        if ((pLVar18 == (LanguageTools_o *)0x0) ||
           (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 == 0))
        goto LAB_180848c8c;
        *(System_String_o **)(lVar17 + 0x38) = pSVar21;
        pUVar7 = (__this->fields).ToolIcon;
        if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
        lVar17 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar21 = (pBVar22->fields).LableInfo;
        if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
        if ((pSVar21 != (System_String_o *)0x0) &&
           (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
        if ((pLVar18 == (LanguageTools_o *)0x0) ||
           (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 == 0))
        goto LAB_180848c8c;
        *(System_String_o **)(lVar17 + 0x30) = pSVar21;
      }
      local_res18[0] = (pIVar25->fields).itemID;
      uVar23 = FUN_18011de60(int_TypeInfo,local_res18);
      pSVar21 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar23);
      pUVar7 = (__this->fields).ToolIcon;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar15 = UnityEngine_Object__op_Inequality(pUVar7,0);
      if (cVar15 != '\0') {
        pUVar7 = (__this->fields).ToolIcon;
        if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) ||
           (pUVar8 = (pUVar7->fields).m_Sprite, pUVar8 == (UnityEngine_Sprite_o *)0x0))
        goto LAB_180848c8c;
        pSVar26 = (System_String_o *)UnityEngine_Object__get_name(pUVar8,0);
        if (pSVar26 != pSVar21) {
          if (((pSVar26 != (System_String_o *)0x0) && (pSVar21 != (System_String_o *)0x0)) &&
             (iVar31 = (pSVar26->fields).m_stringLength, iVar31 == (pSVar21->fields).m_stringLength)
             ) {
            puVar30 = &(pSVar26->fields).m_firstChar;
            puVar33 = &(pSVar21->fields).m_firstChar;
            for (; 0xb < iVar31; iVar31 = iVar31 + -0xc) {
              if (((*(longlong *)puVar30 != *(longlong *)puVar33) ||
                  (*(longlong *)(puVar30 + 4) != *(longlong *)(puVar33 + 4))) ||
                 (*(longlong *)(puVar30 + 8) != *(longlong *)(puVar33 + 8))) {
                bVar13 = false;
                goto LAB_180848458;
              }
              puVar30 = puVar30 + 0xc;
              puVar33 = puVar33 + 0xc;
            }
            if (0 < iVar31) {
              lVar17 = (longlong)puVar33 - (longlong)puVar30;
              do {
                if (*(int *)puVar30 != *(int *)(lVar17 + (longlong)puVar30)) break;
                puVar30 = puVar30 + 2;
                iVar31 = iVar31 + -2;
              } while (0 < iVar31);
            }
            bVar13 = iVar31 < 1;
LAB_180848458:
            if (bVar13) goto LAB_1808484ff;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180848c8c;
          pRVar9 = (pFVar2->fields).m_ResTools;
          pSVar24 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar14 = Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_3__;
          (pSVar24->fields).super.super.method_ptr =
               *Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_3__;
          (pSVar24->fields).super.super.method = (intptr_t)piVar14;
          (pSVar24->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pRVar9 == (ResTools_o *)0x0) goto LAB_180848c8c;
          ResTools__LoadSprite(pRVar9,pSVar21,pSVar24,(MethodInfo *)0x0);
        }
      }
    }
  }
LAB_1808484ff:
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pNVar10 = (pFVar4->fields).nightSystem, pNVar10 != (NightEventSystem_o *)0x0)) {
    pUVar7 = (__this->fields).SleepVoucher;
    if ((pNVar10->fields)._curNightLabel == (NightLabel_o *)0x0) {
      if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar27 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar27 == (code *)0x0) {
            uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar23,0);
          }
          DAT_1826cdea0 = pcVar27;
        }
        (*DAT_1826cdea0)(pUVar7,0);
        pUVar7 = (__this->fields).SleepVoucher;
        if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar7,0,0);
          pUVar7 = (__this->fields).SleepVoucher;
          if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar27 == (code *)0x0) {
                uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar23,0);
              }
              DAT_1826cdc30 = pcVar27;
            }
            lVar17 = (*DAT_1826cdc30)(pUVar7);
            if (lVar17 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar27 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar27 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cabe8 = pcVar27;
              }
              lVar17 = (*DAT_1826cabe8)(lVar17);
              if ((lVar17 != 0) &&
                 (lVar17 = UnityEngine_Transform__Find(lVar17,STR_mark_270e668,0), lVar17 != 0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar27 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cda70 = pcVar27;
                }
                lVar17 = (*DAT_1826cda70)(lVar17);
                if (lVar17 != 0) {
                  if (DAT_1826cc9b8 == (code *)0x0) {
                    pcVar27 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                    if (pcVar27 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cc9b8 = pcVar27;
                  }
                  cVar15 = (*DAT_1826cc9b8)(lVar17);
                  if (cVar15 == '\0') {
                    return;
                  }
                  pUVar7 = (__this->fields).SleepVoucher;
                  if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar27 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cdc30 = pcVar27;
                    }
                    lVar17 = (*DAT_1826cdc30)(pUVar7);
                    if (lVar17 != 0) {
                      if (DAT_1826cabe8 == (code *)0x0) {
                        pcVar27 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                        if (pcVar27 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826cabe8 = pcVar27;
                      }
                      lVar17 = (*DAT_1826cabe8)(lVar17);
                      if ((lVar17 != 0) &&
                         (lVar17 = UnityEngine_Transform__Find(lVar17,STR_mark_270e668,0),
                         lVar17 != 0)) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar27 == (code *)0x0) {
                            uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar23,0);
                          }
                          DAT_1826cda70 = pcVar27;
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
    else if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar27 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar27 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cdea0 = pcVar27;
      }
      (*DAT_1826cdea0)(pUVar7,1);
      pUVar7 = (__this->fields).SleepVoucher;
      if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
        lVar17 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              )) && (pNVar10 = (pFVar4->fields).nightSystem, pNVar10 != (NightEventSystem_o *)0x0))
            && ((pNVar11 = (pNVar10->fields)._curNightLabel, pNVar11 != (NightLabel_o *)0x0 &&
                (pNVar12 = (pNVar11->fields).config, pNVar12 != (NightLabelConfig_o *)0x0)))) &&
           (pSVar21 = (pNVar12->fields).sleepDesc, pSVar19 != (System_Object_array *)0x0)) {
          if ((pSVar21 != (System_String_o *)0x0) &&
             (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class),
             lVar20 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar19->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
          if ((pLVar18 != (LanguageTools_o *)0x0) &&
             (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0), lVar17 != 0))
          {
            *(System_String_o **)(lVar17 + 0x30) = pSVar21;
            pUVar7 = (__this->fields).SleepVoucher;
            if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
              lVar17 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar7,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
              pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar2->fields).m_PlayerManager,
                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pNVar10 = (pFVar4->fields).nightSystem, pNVar10 != (NightEventSystem_o *)0x0)) &&
                 (((pNVar11 = (pNVar10->fields)._curNightLabel, pNVar11 != (NightLabel_o *)0x0 &&
                   (pNVar12 = (pNVar11->fields).config, pNVar12 != (NightLabelConfig_o *)0x0)) &&
                  (pSVar21 = (pNVar12->fields).title, pSVar19 != (System_Object_array *)0x0)))) {
                if ((pSVar21 != (System_String_o *)0x0) &&
                   (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class),
                   lVar20 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar19->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
                if ((pLVar18 != (LanguageTools_o *)0x0) &&
                   (pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
                   lVar17 != 0)) {
                  *(System_String_o **)(lVar17 + 0x38) = pSVar21;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                     (((pFVar4 = (pFVar2->fields).m_PlayerManager,
                       pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
                       (pNVar10 = (pFVar4->fields).nightSystem, pNVar10 != (NightEventSystem_o *)0x0
                       )) && (pNVar11 = (pNVar10->fields)._curNightLabel,
                             pNVar11 != (NightLabel_o *)0x0)))) {
                    if ((pNVar11->fields).id - 0xc9U < 3) {
                      iVar31 = (pNVar11->fields).maxDays;
                      iVar1 = (pNVar11->fields).continueDay;
                      pUVar7 = (__this->fields).SleepVoucher;
                      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180848c8c;
                      lVar17 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar7,
                                          Method_UnityEngine_Component_GetComponent<TriggerTips>__);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      pUVar7 = (__this->fields).SleepVoucher;
                      if (((pUVar7 == (UnityEngine_UI_Image_o *)0x0) ||
                          (lVar20 = UnityEngine_Component__GetComponent<Renderer>
                                              (pUVar7,
                                               Method_UnityEngine_Component_GetComponent<TriggerTips>__
                                              ), lVar20 == 0)) ||
                         (pIVar28 = *(Il2CppObject **)(lVar20 + 0x30),
                         pSVar19 == (System_Object_array *)0x0)) goto LAB_180848c8c;
                      if ((pIVar28 != (Il2CppObject *)0x0) &&
                         (lVar20 = FUN_18011e180(pIVar28,(((pSVar19->obj).klass)->_1).element_class)
                         , lVar20 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)pSVar19->max_length == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar19->m_Items[0] = pIVar28;
                      if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_180848c8c;
                      pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
                      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      if (pSVar19 == (System_Object_array *)0x0) goto LAB_180848c8c;
                      if ((STR_____________0___270e578 != (Il2CppObject *)0x0) &&
                         (lVar20 = FUN_18011e180(STR_____________0___270e578,
                                                 (((pSVar19->obj).klass)->_1).element_class),
                         lVar20 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)pSVar19->max_length == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar19->m_Items[0] = STR_____________0___270e578;
                      local_res18[0] = iVar31 - iVar1;
                      pIVar28 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                      if ((pIVar28 != (Il2CppObject *)0x0) &&
                         (lVar20 = FUN_18011e180(pIVar28,(((pSVar19->obj).klass)->_1).element_class)
                         , lVar20 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((uint)pSVar19->max_length < 2) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar19->m_Items[1] = pIVar28;
                      if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_180848c8c;
                      pSVar26 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
                      uVar23 = System_String__Concat(pSVar21,pSVar26,0);
                      if (lVar17 == 0) goto LAB_180848c8c;
                      *(undefined8 *)(lVar17 + 0x30) = uVar23;
                    }
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      pRVar9 = (pFVar2->fields).m_ResTools;
                      pFVar4 = (pFVar2->fields).m_PlayerManager;
                      if ((((pFVar4 != (FrameWork_PlayerManager_o *)0x0) &&
                           (pNVar10 = (pFVar4->fields).nightSystem,
                           pNVar10 != (NightEventSystem_o *)0x0)) &&
                          (pNVar11 = (pNVar10->fields)._curNightLabel,
                          pNVar11 != (NightLabel_o *)0x0)) &&
                         (pNVar12 = (pNVar11->fields).config, pNVar12 != (NightLabelConfig_o *)0x0))
                      {
                        pSVar21 = (pNVar12->fields).sleepIcon;
                        pSVar24 = (System_Action_Sprite__o *)
                                  FUN_18011e230(System_Action<Sprite>_TypeInfo);
                        piVar14 = Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_1__;
                        (pSVar24->fields).super.super.method_ptr =
                             *Method_MainPlayerInfoPanel_<OnWillShowPanel>b__20_1__;
                        (pSVar24->fields).super.super.method = (intptr_t)piVar14;
                        (pSVar24->fields).super.super.m_target = (Il2CppObject *)__this;
                        if (pRVar9 != (ResTools_o *)0x0) {
                          ResTools__LoadSprite(pRVar9,pSVar21,pSVar24,(MethodInfo *)0x0);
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
LAB_180848c8c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$OnInit @ 180848f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__OnInit(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  Il2CppObject *pIVar2;
  PlayerAttributePanel_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  WardrobePanel_o *__this_01;
  BagPanel_o *__this_02;
  ToolPanel_o *__this_03;
  BagGarbagePanel_o *__this_04;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  undefined8 *puVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_MessageManager_o *pFVar9;
  intptr_t *piVar10;
  longlong lVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  undefined8 uVar13;
  FrameWork_MessageCallback_o *pFVar14;
  
  if (DAT_1826c4a51 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a51 = '\x01';
  }
  pUVar1 = (__this->fields).emotionTransform;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar11 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Button>__);
    if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0xf8) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar11 + 0xf8),0);
      pUVar1 = (__this->fields).emotionTransform;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar11 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_Component_GetComponent<Button>__);
        if (lVar11 != 0) {
          lVar11 = *(longlong *)(lVar11 + 0xf8);
          if ((((MainPlayerInfoPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((MainPlayerInfoPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (MainPlayerInfoPanel_<>c_TypeInfo->static_fields->__9__21_0 ==
              (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((MainPlayerInfoPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((MainPlayerInfoPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar2 = (Il2CppObject *)MainPlayerInfoPanel_<>c_TypeInfo->static_fields->__9;
            pUVar12 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar10 = Method_MainPlayerInfoPanel_<>c_<OnInit>b__21_0__;
            (pUVar12->fields).super.super.method_ptr =
                 *Method_MainPlayerInfoPanel_<>c_<OnInit>b__21_0__;
            (pUVar12->fields).super.super.method = (intptr_t)piVar10;
            (pUVar12->fields).super.super.m_target = pIVar2;
            MainPlayerInfoPanel_<>c_TypeInfo->static_fields->__9__21_0 = pUVar12;
          }
          if (lVar11 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar11);
            __this_00 = (__this->fields).AttributePanel;
            if (__this_00 != (PlayerAttributePanel_o *)0x0) {
              PlayerAttributePanel__Init(__this_00,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).CloseBtn;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar4 = (pUVar3->fields).m_OnClick;
                if ((((MainPlayerInfoPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((MainPlayerInfoPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                if (MainPlayerInfoPanel_<>c_TypeInfo->static_fields->__9__21_1 ==
                    (UnityEngine_Events_UnityAction_o *)0x0) {
                  if ((((MainPlayerInfoPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((MainPlayerInfoPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar2 = (Il2CppObject *)MainPlayerInfoPanel_<>c_TypeInfo->static_fields->__9;
                  pUVar12 = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar10 = Method_MainPlayerInfoPanel_<>c_<OnInit>b__21_1__;
                  (pUVar12->fields).super.super.method_ptr =
                       *Method_MainPlayerInfoPanel_<>c_<OnInit>b__21_1__;
                  (pUVar12->fields).super.super.method = (intptr_t)piVar10;
                  (pUVar12->fields).super.super.m_target = pIVar2;
                  MainPlayerInfoPanel_<>c_TypeInfo->static_fields->__9__21_1 = pUVar12;
                }
                if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar4);
                  __this_01 = (__this->fields).Wardrobe;
                  if (__this_01 != (WardrobePanel_o *)0x0) {
                    WardrobePanel__OnInit(__this_01,__this,(MethodInfo *)0x0);
                    __this_02 = (__this->fields).bagpanel;
                    if (__this_02 != (BagPanel_o *)0x0) {
                      BagPanel__OnInit(__this_02,(MethodInfo *)0x0);
                      __this_03 = (__this->fields).toolPanel;
                      if (__this_03 != (ToolPanel_o *)0x0) {
                        ToolPanel__OnInit(__this_03,__this,(MethodInfo *)0x0);
                        __this_04 = (__this->fields).baggarbagePanel;
                        if (__this_04 != (BagGarbagePanel_o *)0x0) {
                          BagGarbagePanel__OnInit(__this_04,(MethodInfo *)0x0);
                          pUVar5 = (__this->fields).bagTo;
                          if ((pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) &&
                             (pUVar6 = (pUVar5->fields).onValueChanged,
                             pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                            pUVar5 = (__this->fields).bagTo;
                            if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
                              pUVar6 = (pUVar5->fields).onValueChanged;
                              lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                              puVar7 = Method_MainPlayerInfoPanel_<OnInit>b__21_2__;
                              *(undefined8 *)(lVar11 + 0x10) =
                                   *Method_MainPlayerInfoPanel_<OnInit>b__21_2__;
                              *(undefined8 **)(lVar11 + 0x28) = puVar7;
                              *(MainPlayerInfoPanel_o **)(lVar11 + 0x20) = __this;
                              if (pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                puVar7 = (undefined8 *)
                                         **(undefined8 **)
                                           (*(longlong *)
                                             (
                                             Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                             + 0x18) + 0xc0);
                                uVar13 = (*(code *)*puVar7)(lVar11,puVar7);
                                UnityEngine_Events_UnityEventBase__AddCall(pUVar6,uVar13,0);
                                pUVar5 = (__this->fields).garbageTo;
                                if ((pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                   (pUVar6 = (pUVar5->fields).onValueChanged,
                                   pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                                  pUVar5 = (__this->fields).garbageTo;
                                  if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
                                    pUVar6 = (pUVar5->fields).onValueChanged;
                                    lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                    puVar7 = Method_MainPlayerInfoPanel_<OnInit>b__21_3__;
                                    *(undefined8 *)(lVar11 + 0x10) =
                                         *Method_MainPlayerInfoPanel_<OnInit>b__21_3__;
                                    *(undefined8 **)(lVar11 + 0x28) = puVar7;
                                    *(MainPlayerInfoPanel_o **)(lVar11 + 0x20) = __this;
                                    if (pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                      puVar7 = (undefined8 *)
                                               **(undefined8 **)
                                                 (*(longlong *)
                                                   (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                      uVar13 = (*(code *)*puVar7)(lVar11,puVar7);
                                      UnityEngine_Events_UnityEventBase__AddCall(pUVar6,uVar13,0);
                                      pUVar5 = (__this->fields).wardrobeTo;
                                      if ((pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                         (pUVar6 = (pUVar5->fields).onValueChanged,
                                         pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar6,0);
                                        pUVar5 = (__this->fields).wardrobeTo;
                                        if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
                                          pUVar6 = (pUVar5->fields).onValueChanged;
                                          lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                          puVar7 = Method_MainPlayerInfoPanel_<OnInit>b__21_4__;
                                          *(undefined8 *)(lVar11 + 0x10) =
                                               *Method_MainPlayerInfoPanel_<OnInit>b__21_4__;
                                          *(undefined8 **)(lVar11 + 0x28) = puVar7;
                                          *(MainPlayerInfoPanel_o **)(lVar11 + 0x20) = __this;
                                          if (pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)
                                          {
                                            puVar7 = (undefined8 *)
                                                     **(undefined8 **)
                                                       (*(longlong *)
                                                         (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                            uVar13 = (*(code *)*puVar7)(lVar11,puVar7);
                                            UnityEngine_Events_UnityEventBase__AddCall
                                                      (pUVar6,uVar13,0);
                                            pUVar5 = (__this->fields).toolTo;
                                            if ((pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                               (pUVar6 = (pUVar5->fields).onValueChanged,
                                               pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)
                                               ) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar6,0);
                                              pUVar5 = (__this->fields).toolTo;
                                              if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                pUVar6 = (pUVar5->fields).onValueChanged;
                                                lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                puVar7 = 
                                                Method_MainPlayerInfoPanel_<OnInit>b__21_5__;
                                                *(undefined8 *)(lVar11 + 0x10) =
                                                     *Method_MainPlayerInfoPanel_<OnInit>b__21_5__;
                                                *(undefined8 **)(lVar11 + 0x28) = puVar7;
                                                *(MainPlayerInfoPanel_o **)(lVar11 + 0x20) = __this;
                                                if (pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *
                                                              )0x0) {
                                                  puVar7 = (undefined8 *)
                                                           **(undefined8 **)
                                                             (*(longlong *)
                                                               (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar13 = (*(code *)*puVar7)(lVar11,puVar7);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar6,uVar13,0);
                                                  pFVar8 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                                                    pFVar9 = (pFVar8->fields).m_MessageManager;
                                                    pFVar14 = (FrameWork_MessageCallback_o *)
                                                              FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar10 = 
                                                  Method_MainPlayerInfoPanel_ChangeModelClothes__;
                                                  (pFVar14->fields).super.super.method_ptr =
                                                       *
                                                  Method_MainPlayerInfoPanel_ChangeModelClothes__;
                                                  (pFVar14->fields).super.super.method =
                                                       (intptr_t)piVar10;
                                                  (pFVar14->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar9 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar9,0x139a,pFVar14,
                                                               (MethodInfo *)0x0);
                                                    pFVar8 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar9 = (pFVar8->fields).m_MessageManager;
                                                      pFVar14 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar10 = 
                                                  Method_MainPlayerInfoPanel_ShowHotelMask__;
                                                  (pFVar14->fields).super.super.method_ptr =
                                                       *Method_MainPlayerInfoPanel_ShowHotelMask__;
                                                  (pFVar14->fields).super.super.method =
                                                       (intptr_t)piVar10;
                                                  (pFVar14->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar9 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar9,0x7d7,pFVar14,
                                                               (MethodInfo *)0x0);
                                                    pFVar8 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar9 = (pFVar8->fields).m_MessageManager;
                                                      pFVar14 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar10 = Method_MainPlayerInfoPanel_ChangeTools__
                                                  ;
                                                  (pFVar14->fields).super.super.method_ptr =
                                                       *Method_MainPlayerInfoPanel_ChangeTools__;
                                                  (pFVar14->fields).super.super.method =
                                                       (intptr_t)piVar10;
                                                  (pFVar14->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar9 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar9,0x13a0,pFVar14,
                                                               (MethodInfo *)0x0);
                                                    pFVar8 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar9 = (pFVar8->fields).m_MessageManager;
                                                      pFVar14 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar10 = 
                                                  Method_MainPlayerInfoPanel______________
                                                  ;
                                                  (pFVar14->fields).super.super.method_ptr =
                                                       *
                                                  Method_MainPlayerInfoPanel______________
                                                  ;
                                                  (pFVar14->fields).super.super.method =
                                                       (intptr_t)piVar10;
                                                  (pFVar14->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar9 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar9,0x13a1,pFVar14,
                                                               (MethodInfo *)0x0);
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$OnDispose @ 180849590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__OnDispose(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3158c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49dd = '\x01';
  }
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_MainPlayerInfoPanel_ChangeModelClothes__;
    (pFVar5->fields).super.super.method_ptr = *Method_MainPlayerInfoPanel_ChangeModelClothes__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0x139a,pFVar5,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_MainPlayerInfoPanel_ShowHotelMask__;
        (pFVar5->fields).super.super.method_ptr = *Method_MainPlayerInfoPanel_ShowHotelMask__;
        (pFVar5->fields).super.super.method = (intptr_t)piVar3;
        (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0x7d7,pFVar5,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar2 = (pFVar1->fields).m_MessageManager;
            pFVar5 = (FrameWork_MessageCallback_o *)
                     FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
            piVar3 = Method_MainPlayerInfoPanel_ChangeTools__;
            (pFVar5->fields).super.super.method_ptr = *Method_MainPlayerInfoPanel_ChangeTools__;
            (pFVar5->fields).super.super.method = (intptr_t)piVar3;
            (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__RemoveHandler(pFVar2,0x13a0,pFVar5,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                pFVar2 = (pFVar1->fields).m_MessageManager;
                pFVar5 = (FrameWork_MessageCallback_o *)
                         FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                piVar3 = Method_MainPlayerInfoPanel______________;
                (pFVar5->fields).super.super.method_ptr =
                     *Method_MainPlayerInfoPanel______________;
                (pFVar5->fields).super.super.method = (intptr_t)piVar3;
                (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__RemoveHandler(pFVar2,0x13a1,pFVar5,(MethodInfo *)0x0);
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


// ==== MainPlayerInfoPanel$$ShowHotelMask @ 1808497c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__ShowHotelMask
               (MainPlayerInfoPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49fa = '\x01';
  }
  pUVar1 = (__this->fields).SleepVoucher;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cabe8 = pcVar2;
      }
      lVar3 = (*DAT_1826cabe8)(lVar3);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Transform__Find(lVar3,STR_mark_270e668,0);
        if (lVar3 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          lVar3 = (*DAT_1826cda70)(lVar3);
          if (lVar3 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ccce0 = pcVar2;
            }
                    /* WARNING: Could not recover jumptable at 0x00018084991e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar3,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$����������� @ 180849990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel_____________
               (MainPlayerInfoPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_DataManager_o *pFVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Sprite_o *pUVar7;
  ResTools_o *__this_00;
  bool bVar8;
  intptr_t *piVar9;
  char cVar10;
  ItemToolConfig_o *pIVar11;
  BasicLableConfig_o *pBVar12;
  longlong lVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  System_String_o *pSVar19;
  System_Action_Sprite__o *action;
  code *pcVar20;
  uint16_t *puVar21;
  int iVar22;
  uint16_t *puVar23;
  int32_t local_res20 [2];
  
  if (DAT_1826c49e5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31574 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    iVar22 = (pPVar4->fields)._phoneid;
    if (iVar22 == -1) {
      pUVar6 = (__this->fields).PhoneIcon;
      if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar20 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar20 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cdea0 = pcVar20;
        }
        (*DAT_1826cdea0)(pUVar6,0);
        return;
      }
    }
    else {
      pFVar5 = (pFVar1->fields).m_DataManager;
      if (pFVar5 != (FrameWork_DataManager_o *)0x0) {
        pIVar11 = FrameWork_DataManager__GetToolConfig(pFVar5,iVar22,(MethodInfo *)0x0);
        if (pIVar11 == (ItemToolConfig_o *)0x0) {
          return;
        }
        pUVar6 = (__this->fields).PhoneIcon;
        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar6,1);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar1->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
            pBVar12 = FrameWork_DataManager__GetBasicLabelConfig
                                (pFVar5,(pIVar11->fields).itemSkill,(MethodInfo *)0x0);
            if (pBVar12 != (BasicLableConfig_o *)0x0) {
              pUVar6 = (__this->fields).PhoneIcon;
              if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180849dfd;
              lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar6,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar17 = (pIVar11->fields).itemName;
              if (pSVar15 == (System_Object_array *)0x0) goto LAB_180849dfd;
              if ((pSVar17 != (System_String_o *)0x0) &&
                 (lVar16 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
              if ((pLVar14 == (LanguageTools_o *)0x0) ||
                 (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                 lVar13 == 0)) goto LAB_180849dfd;
              *(System_String_o **)(lVar13 + 0x38) = pSVar17;
              pUVar6 = (__this->fields).PhoneIcon;
              if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180849dfd;
              lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar6,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar17 = (pBVar12->fields).LableInfo;
              if (pSVar15 == (System_Object_array *)0x0) goto LAB_180849dfd;
              if ((pSVar17 != (System_String_o *)0x0) &&
                 (lVar16 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
              if ((pLVar14 == (LanguageTools_o *)0x0) ||
                 (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                 lVar13 == 0)) goto LAB_180849dfd;
              *(System_String_o **)(lVar13 + 0x30) = pSVar17;
            }
            local_res20[0] = (pIVar11->fields).itemID;
            uVar18 = FUN_18011de60(int_TypeInfo,local_res20);
            pSVar17 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar18,0);
            pUVar6 = (__this->fields).PhoneIcon;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar10 = UnityEngine_Object__op_Inequality(pUVar6,0,0);
            if (cVar10 == '\0') {
              return;
            }
            pUVar6 = (__this->fields).PhoneIcon;
            if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) &&
               (pUVar7 = (pUVar6->fields).m_Sprite, pUVar7 != (UnityEngine_Sprite_o *)0x0)) {
              pSVar19 = (System_String_o *)UnityEngine_Object__get_name(pUVar7,0);
              if (pSVar19 == pSVar17) {
                return;
              }
              if (((pSVar19 != (System_String_o *)0x0) && (pSVar17 != (System_String_o *)0x0)) &&
                 (iVar22 = (pSVar19->fields).m_stringLength,
                 iVar22 == (pSVar17->fields).m_stringLength)) {
                puVar21 = &(pSVar19->fields).m_firstChar;
                puVar23 = &(pSVar17->fields).m_firstChar;
                for (; 0xb < iVar22; iVar22 = iVar22 + -0xc) {
                  if (((*(longlong *)puVar21 != *(longlong *)puVar23) ||
                      (*(longlong *)(puVar21 + 4) != *(longlong *)(puVar23 + 4))) ||
                     (*(longlong *)(puVar21 + 8) != *(longlong *)(puVar23 + 8))) {
                    bVar8 = false;
                    goto LAB_180849d38;
                  }
                  puVar21 = puVar21 + 0xc;
                  puVar23 = puVar23 + 0xc;
                }
                if (0 < iVar22) {
                  lVar13 = (longlong)puVar23 - (longlong)puVar21;
                  do {
                    if (*(int *)puVar21 != *(int *)(lVar13 + (longlong)puVar21)) break;
                    puVar21 = puVar21 + 2;
                    iVar22 = iVar22 + -2;
                  } while (0 < iVar22);
                }
                bVar8 = iVar22 < 1;
LAB_180849d38:
                if (bVar8) {
                  return;
                }
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar1->fields).m_ResTools;
                action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
                piVar9 = Method_MainPlayerInfoPanel_<ChangePhone>b__24_0__;
                (action->fields).super.super.method_ptr =
                     *Method_MainPlayerInfoPanel_<ChangePhone>b__24_0__;
                (action->fields).super.super.method = (intptr_t)piVar9;
                (action->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (ResTools_o *)0x0) {
                  ResTools__LoadSprite(__this_00,pSVar17,action,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180849dfd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$ChangeTools @ 180849e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__ChangeTools
               (MainPlayerInfoPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_DataManager_o *pFVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Sprite_o *pUVar7;
  ResTools_o *__this_00;
  bool bVar8;
  intptr_t *piVar9;
  char cVar10;
  ItemToolConfig_o *pIVar11;
  BasicLableConfig_o *pBVar12;
  longlong lVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  System_String_o *pSVar19;
  System_Action_Sprite__o *action;
  code *pcVar20;
  uint16_t *puVar21;
  int iVar22;
  uint16_t *puVar23;
  int32_t local_res20 [2];
  
  if (DAT_1826c4a1f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3157c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a1f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    iVar22 = (pPVar4->fields)._toolid;
    if (iVar22 == -1) {
      pUVar6 = (__this->fields).ToolIcon;
      if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar20 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar20 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cdea0 = pcVar20;
        }
        (*DAT_1826cdea0)(pUVar6,0);
        return;
      }
    }
    else {
      pFVar5 = (pFVar1->fields).m_DataManager;
      if (pFVar5 != (FrameWork_DataManager_o *)0x0) {
        pIVar11 = FrameWork_DataManager__GetToolConfig(pFVar5,iVar22,(MethodInfo *)0x0);
        if (pIVar11 == (ItemToolConfig_o *)0x0) {
          return;
        }
        pUVar6 = (__this->fields).ToolIcon;
        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar6,1);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar1->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
            pBVar12 = FrameWork_DataManager__GetBasicLabelConfig
                                (pFVar5,(pIVar11->fields).itemSkill,(MethodInfo *)0x0);
            if (pBVar12 != (BasicLableConfig_o *)0x0) {
              pUVar6 = (__this->fields).ToolIcon;
              if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084a2bd;
              lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar6,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar17 = (pIVar11->fields).itemName;
              if (pSVar15 == (System_Object_array *)0x0) goto LAB_18084a2bd;
              if ((pSVar17 != (System_String_o *)0x0) &&
                 (lVar16 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
              if ((pLVar14 == (LanguageTools_o *)0x0) ||
                 (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                 lVar13 == 0)) goto LAB_18084a2bd;
              *(System_String_o **)(lVar13 + 0x38) = pSVar17;
              pUVar6 = (__this->fields).ToolIcon;
              if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084a2bd;
              lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar6,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar17 = (pBVar12->fields).LableInfo;
              if (pSVar15 == (System_Object_array *)0x0) goto LAB_18084a2bd;
              if ((pSVar17 != (System_String_o *)0x0) &&
                 (lVar16 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
              if ((pLVar14 == (LanguageTools_o *)0x0) ||
                 (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                 lVar13 == 0)) goto LAB_18084a2bd;
              *(System_String_o **)(lVar13 + 0x30) = pSVar17;
            }
            local_res20[0] = (pIVar11->fields).itemID;
            uVar18 = FUN_18011de60(int_TypeInfo,local_res20);
            pSVar17 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar18,0);
            pUVar6 = (__this->fields).ToolIcon;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar10 = UnityEngine_Object__op_Inequality(pUVar6,0,0);
            if (cVar10 == '\0') {
              return;
            }
            pUVar6 = (__this->fields).ToolIcon;
            if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) &&
               (pUVar7 = (pUVar6->fields).m_Sprite, pUVar7 != (UnityEngine_Sprite_o *)0x0)) {
              pSVar19 = (System_String_o *)UnityEngine_Object__get_name(pUVar7,0);
              if (pSVar19 == pSVar17) {
                return;
              }
              if (((pSVar19 != (System_String_o *)0x0) && (pSVar17 != (System_String_o *)0x0)) &&
                 (iVar22 = (pSVar19->fields).m_stringLength,
                 iVar22 == (pSVar17->fields).m_stringLength)) {
                puVar21 = &(pSVar19->fields).m_firstChar;
                puVar23 = &(pSVar17->fields).m_firstChar;
                for (; 0xb < iVar22; iVar22 = iVar22 + -0xc) {
                  if (((*(longlong *)puVar21 != *(longlong *)puVar23) ||
                      (*(longlong *)(puVar21 + 4) != *(longlong *)(puVar23 + 4))) ||
                     (*(longlong *)(puVar21 + 8) != *(longlong *)(puVar23 + 8))) {
                    bVar8 = false;
                    goto LAB_18084a1f8;
                  }
                  puVar21 = puVar21 + 0xc;
                  puVar23 = puVar23 + 0xc;
                }
                if (0 < iVar22) {
                  lVar13 = (longlong)puVar23 - (longlong)puVar21;
                  do {
                    if (*(int *)puVar21 != *(int *)(lVar13 + (longlong)puVar21)) break;
                    puVar21 = puVar21 + 2;
                    iVar22 = iVar22 + -2;
                  } while (0 < iVar22);
                }
                bVar8 = iVar22 < 1;
LAB_18084a1f8:
                if (bVar8) {
                  return;
                }
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar1->fields).m_ResTools;
                action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
                piVar9 = Method_MainPlayerInfoPanel_<ChangeTools>b__25_0__;
                (action->fields).super.super.method_ptr =
                     *Method_MainPlayerInfoPanel_<ChangeTools>b__25_0__;
                (action->fields).super.super.method = (intptr_t)piVar9;
                (action->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (ResTools_o *)0x0) {
                  ResTools__LoadSprite(__this_00,pSVar17,action,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18084a2bd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$ChangeModelClothes @ 18084a310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__ChangeModelClothes
               (MainPlayerInfoPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int32_t clothID;
  int32_t id;
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Sprite_o *pUVar5;
  ResTools_o *__this_00;
  bool bVar6;
  intptr_t *piVar7;
  char cVar8;
  ItemChothesConfig_o *pIVar9;
  undefined8 uVar10;
  longlong lVar11;
  BasicLableConfig_o *pBVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  System_Action_Sprite__o *action;
  longlong *plVar17;
  int iVar18;
  longlong *plVar19;
  int32_t local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c49d1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3156c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d1 = '\x01';
  }
  if (pars == (System_Object_array *)0x0) goto LAB_18084a8fd;
  if ((int)pars->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pIVar1 = pars->m_Items[0];
  if (pIVar1 == (Il2CppObject *)0x0) goto LAB_18084a8fd;
  if ((pIVar1->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar1);
  }
  clothID = *(int32_t *)&pIVar1[1].klass;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
  goto LAB_18084a8fd;
  pIVar9 = FrameWork_DataManager__GetItemChothesConfig(pFVar3,clothID,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).CurClothesIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar4,0);
  if (cVar8 != '\0') {
    return;
  }
  pUVar4 = (__this->fields).CurClothesIcon;
  if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084a8fd;
  uVar10 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar4,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(uVar10,0);
  if (cVar8 != '\0') {
    return;
  }
  pUVar4 = (__this->fields).CurClothesIcon;
  if (((pUVar4 == (UnityEngine_UI_Image_o *)0x0) ||
      (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar4,Method_UnityEngine_Component_GetComponent<TriggerTips>__),
      pIVar9 == (ItemChothesConfig_o *)0x0)) || (lVar11 == 0)) goto LAB_18084a8fd;
  *(System_String_o **)(lVar11 + 0x38) = (pIVar9->fields).itemName;
  id = (pIVar9->fields).itemLable;
  if (id == 0) {
    pUVar4 = (__this->fields).CurClothesIcon;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084a8fd;
    lVar11 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18084a8fd;
    if ((STR____________270e488 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____________270e488,(((pSVar14->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
LAB_18084a6e9:
    pSVar14->m_Items[0] = STR____________270e488;
    if ((pLVar13 == (LanguageTools_o *)0x0) ||
       (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0), lVar11 == 0))
    goto LAB_18084a8fd;
    *(System_String_o **)(lVar11 + 0x30) = pSVar16;
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
    goto LAB_18084a8fd;
    pBVar12 = FrameWork_DataManager__GetBasicLabelConfig(pFVar3,id,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).CurClothesIcon;
    if (pBVar12 == (BasicLableConfig_o *)0x0) {
      if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084a8fd;
      lVar11 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar4,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_18084a8fd;
      if ((STR____________270e488 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR____________270e488,(((pSVar14->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      goto LAB_18084a6e9;
    }
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084a8fd;
    lVar11 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar16 = (pBVar12->fields).LableInfo;
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18084a8fd;
    if ((pSVar16 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar16,(((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar14->m_Items[0] = (Il2CppObject *)pSVar16;
    if ((pLVar13 == (LanguageTools_o *)0x0) ||
       (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0), lVar11 == 0))
    goto LAB_18084a8fd;
    *(System_String_o **)(lVar11 + 0x30) = pSVar16;
  }
  pUVar4 = (__this->fields).CurClothesIcon;
  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar5 = (pUVar4->fields).m_Sprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(pUVar5,0,0);
    if (cVar8 == '\0') {
      pUVar4 = (__this->fields).CurClothesIcon;
      if ((pUVar4 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar5 = (pUVar4->fields).m_Sprite, pUVar5 == (UnityEngine_Sprite_o *)0x0))
      goto LAB_18084a8fd;
      lVar11 = UnityEngine_Object__get_name(pUVar5,0);
      local_res10[0] = clothID;
      uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar15 = System_String__Concat(STR_Clothes__26deb90,uVar10,0);
      if (lVar11 == lVar15) {
        return;
      }
      if (((lVar11 != 0) && (lVar15 != 0)) &&
         (iVar18 = *(int *)(lVar11 + 0x10), iVar18 == *(int *)(lVar15 + 0x10))) {
        plVar17 = (longlong *)(lVar11 + 0x14);
        plVar19 = (longlong *)(lVar15 + 0x14);
        for (; 0xb < iVar18; iVar18 = iVar18 + -0xc) {
          if (((*plVar17 != *plVar19) || (plVar17[1] != plVar19[1])) || (plVar17[2] != plVar19[2]))
          {
            bVar6 = false;
            goto LAB_18084a838;
          }
          plVar17 = plVar17 + 3;
          plVar19 = plVar19 + 3;
        }
        if (0 < iVar18) {
          lVar11 = (longlong)plVar19 - (longlong)plVar17;
          do {
            if ((int)*plVar17 != *(int *)(lVar11 + (longlong)plVar17)) break;
            plVar17 = (longlong *)((longlong)plVar17 + 4);
            iVar18 = iVar18 + -2;
          } while (0 < iVar18);
        }
        bVar6 = iVar18 < 1;
LAB_18084a838:
        if (bVar6) {
          return;
        }
      }
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_ResTools;
      local_res10[0] = clothID;
      uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
      pSVar16 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar10,0);
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar7 = Method_MainPlayerInfoPanel_<ChangeModelClothes>b__26_0__;
      (action->fields).super.super.method_ptr =
           *Method_MainPlayerInfoPanel_<ChangeModelClothes>b__26_0__;
      (action->fields).super.super.method = (intptr_t)piVar7;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (ResTools_o *)0x0) {
        ResTools__LoadSprite(__this_00,pSVar16,action,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18084a8fd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$HidePanel @ 18084a970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__HidePanel(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  BagPanel_o *__this_00;
  WardrobePanel_o *pWVar1;
  ToolPanel_o *pTVar2;
  BagGarbagePanel_o *__this_01;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_02;
  FrameWork_MessageManager_o *__this_03;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_UIManager_o *__this_04;
  char cVar6;
  longlong lVar7;
  code *pcVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  undefined1 local_res8 [8];
  
  if (DAT_1826c49c7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31580 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c7 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).bagpanel;
  if (__this_00 != (BagPanel_o *)0x0) {
    BagPanel__HidePanel(__this_00,(MethodInfo *)0x0);
    pWVar1 = (__this->fields).Wardrobe;
    if (pWVar1 != (WardrobePanel_o *)0x0) {
      WardrobePanel__HidePanel(pWVar1,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).toolPanel;
      if (pTVar2 != (ToolPanel_o *)0x0) {
        ToolPanel__HidePanel(pTVar2,(MethodInfo *)0x0);
        __this_01 = (__this->fields).baggarbagePanel;
        if (__this_01 != (BagGarbagePanel_o *)0x0) {
          BagGarbagePanel__HidePanel(__this_01,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_02 = (pFVar3->fields).m_CoroutineManager,
             __this_02 != (FrameWork_CoroutineManager_o *)0x0)) {
            FrameWork_CoroutineManager__StopCoroutine
                      (__this_02,(__this->fields).______,(MethodInfo *)0x0);
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
            if (lVar7 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cdea0 = pcVar8;
              }
              (*DAT_1826cdea0)(lVar7,1);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_03 = (pFVar3->fields).m_MessageManager;
                pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res8[0] = 1;
                pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                if (pParam != (System_Object_array *)0x0) {
                  if (pIVar9 != (Il2CppObject *)0x0) {
                    lVar7 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class);
                    if (lVar7 == 0) {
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
                  pParam->m_Items[0] = pIVar9;
                  if (__this_03 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_03,0x138a,pParam,(MethodInfo *)0x0);
                    (__this->fields)._isDrag = false;
                    pTVar2 = (__this->fields).toolPanel;
                    if ((pTVar2 != (ToolPanel_o *)0x0) &&
                       (pUVar4 = (pTVar2->fields).scrollRect,
                       pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
                      (pUVar4->fields).m_Vertical = true;
                      pWVar1 = (__this->fields).Wardrobe;
                      if ((pWVar1 != (WardrobePanel_o *)0x0) &&
                         (pUVar4 = (pWVar1->fields).scrollRect,
                         pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
                        (pUVar4->fields).m_Vertical = true;
                        pUVar5 = (__this->fields).Dragitemgo;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar6 = UnityEngine_Object__op_Inequality(pUVar5,0);
                        if (cVar6 != '\0') {
                          pUVar5 = (__this->fields).Dragitemgo;
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          UnityEngine_Object__Destroy(pUVar5,0);
                        }
                        (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
                        (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_04 = (pFVar3->fields).m_UIManager,
                           __this_04 != (FrameWork_UIManager_o *)0x0)) {
                          FrameWork_UIManager__UnloadPanel(__this_04,0x57,(MethodInfo *)0x0);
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


// ==== MainPlayerInfoPanel$$ShowPanel @ 18084ac90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__ShowPanel
               (MainPlayerInfoPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  PlayerAttributePanel_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  UnityEngine_UI_Toggle_o *pUVar2;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar3;
  intptr_t *piVar4;
  System_Object_array *pParam;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_Action_o *pCallback;
  int64_t iVar7;
  undefined8 uVar8;
  undefined1 local_res10 [8];
  
  if (DAT_1826c49b5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b5 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = 0;
    pIVar5 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pParam->m_Items[0] = pIVar5;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        __this_01 = (__this->fields).AttributePanel;
        if (__this_01 != (PlayerAttributePanel_o *)0x0) {
          PlayerAttributePanel__RefreshSlider(__this_01,(MethodInfo *)0x0);
          PlayerAttributePanel__AddRemarkInfo(__this_01,(MethodInfo *)0x0);
          MainPlayerInfoPanel__ChangeEmotinShow(__this,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar1->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar4 = Method_MainPlayerInfoPanel_<ShowPanel>b__28_0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_MainPlayerInfoPanel_<ShowPanel>b__28_0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar4;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
              iVar7 = FrameWork_CoroutineManager__CallDelay
                                (__this_02,DAT_182365f50,pCallback,(MethodInfo *)0x0);
              (__this->fields).______ = iVar7;
              pUVar2 = (__this->fields).toolTo;
              if (pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) {
                UnityEngine_UI_Toggle__Set(pUVar2,1,1,0);
                pUVar2 = (__this->fields).toolTo;
                if ((pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) &&
                   (pUVar3 = (pUVar2->fields).onValueChanged,
                   pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEvent<bool>__Invoke
                            (pUVar3,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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


// ==== MainPlayerInfoPanel$$ChangeEmotinShow @ 18084aec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__ChangeEmotinShow(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  System_ValueTuple_EmotionState__int__o SVar4;
  longlong lVar5;
  longlong *plVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  code *pcVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  Il2CppObject *pIVar10;
  
  if (DAT_1826c4a1d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31560 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a1d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     ((pFVar1->fields).m_PlayerManager == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18084b54f;
  SVar4 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
  iVar3 = SVar4.fields.Item1;
  if (iVar3 == 0) {
    pUVar2 = (__this->fields).emotionTransform;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18084b54f;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar2);
    if (((lVar5 == 0) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190), lVar5 == 0))
       || (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_Component_GetComponent<Image>__), lVar5 == 0)
       ) goto LAB_18084b54f;
    UnityEngine_UI_Image__set_sprite(lVar5,(__this->fields).normalemotion);
    pUVar2 = (__this->fields).emotionTransform;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18084b54f;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar2);
    if ((lVar5 == 0) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788), lVar5 == 0))
    goto LAB_18084b54f;
    plVar6 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_18084b54f;
    if ((STR______270e588 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______270e588,(((pars->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar10 = STR______270e588;
    if ((int)pars->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
  }
  else if (iVar3 == 1) {
    pUVar2 = (__this->fields).emotionTransform;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18084b54f;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar2);
    if (((lVar5 == 0) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190), lVar5 == 0))
       || (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_Component_GetComponent<Image>__), lVar5 == 0)
       ) goto LAB_18084b54f;
    UnityEngine_UI_Image__set_sprite(lVar5,(__this->fields).happy02emotion);
    pUVar2 = (__this->fields).emotionTransform;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18084b54f;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar2);
    if ((lVar5 == 0) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788), lVar5 == 0))
    goto LAB_18084b54f;
    plVar6 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_18084b54f;
    if ((STR______270e608 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______270e608,(((pars->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar10 = STR______270e608;
    if ((int)pars->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
  }
  else if (iVar3 == 2) {
    pUVar2 = (__this->fields).emotionTransform;
    if ((((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
         (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
         lVar5 == 0)) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190), lVar5 == 0))
       || (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_Component_GetComponent<Image>__), lVar5 == 0)
       ) goto LAB_18084b54f;
    UnityEngine_UI_Image__set_sprite(lVar5,(__this->fields).happy03emotion);
    pUVar2 = (__this->fields).emotionTransform;
    if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
        (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
        lVar5 == 0)) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788), lVar5 == 0))
    goto LAB_18084b54f;
    plVar6 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_18084b54f;
    if ((STR______270e9d8 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______270e9d8,(((pars->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar10 = STR______270e9d8;
    if ((int)pars->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
  }
  else {
    if (iVar3 != 3) {
      return;
    }
    pUVar2 = (__this->fields).emotionTransform;
    if ((((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
         (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
         lVar5 == 0)) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190), lVar5 == 0))
       || (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_Component_GetComponent<Image>__), lVar5 == 0)
       ) goto LAB_18084b54f;
    UnityEngine_UI_Image__set_sprite(lVar5,(__this->fields).newnormalemotion);
    pUVar2 = (__this->fields).emotionTransform;
    if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
        (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
        lVar5 == 0)) || (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788), lVar5 == 0))
    goto LAB_18084b54f;
    plVar6 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_18084b54f;
    if ((STR______2734248 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______2734248,(((pars->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar10 = STR______2734248;
    if ((int)pars->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
  }
  pars->m_Items[0] = pIVar10;
  if ((__this_00 != (LanguageTools_o *)0x0) &&
     (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     plVar6 != (longlong *)0x0)) {
    (**(code **)(*plVar6 + 0x5e0))(plVar6,pSVar8,*(undefined8 *)(*plVar6 + 0x5e8));
    return;
  }
LAB_18084b54f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$get_isDrag @ 18084b600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainPlayerInfoPanel__get_isDrag(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isDrag;
}


// ==== MainPlayerInfoPanel$$set_isDrag @ 18084b610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__set_isDrag(MainPlayerInfoPanel_o *__this,bool value,MethodInfo *method)

{
  ToolPanel_o *pTVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  WardrobePanel_o *pWVar3;
  
  pTVar1 = (__this->fields).toolPanel;
  (__this->fields)._isDrag = value;
  if (value) {
    if ((pTVar1 != (ToolPanel_o *)0x0) &&
       (pUVar2 = (pTVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = false;
      pWVar3 = (__this->fields).Wardrobe;
      if ((pWVar3 != (WardrobePanel_o *)0x0) &&
         (pUVar2 = (pWVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
        (pUVar2->fields).m_Vertical = false;
        return;
      }
    }
  }
  else if ((pTVar1 != (ToolPanel_o *)0x0) &&
          (pUVar2 = (pTVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pWVar3 = (__this->fields).Wardrobe;
    if ((pWVar3 != (WardrobePanel_o *)0x0) &&
       (pUVar2 = (pWVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$OnDragItem @ 18084b690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__OnDragItem
               (MainPlayerInfoPanel_o *__this,BuyToolPanel_ToolItme_o *toolItme,MethodInfo *method)

{
  ToolPanel_o *pTVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  WardrobePanel_o *pWVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_GameObject_o *pUVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4a43 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3159c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a43 = '\x01';
  }
  (__this->fields)._isDrag = false;
  pTVar1 = (__this->fields).toolPanel;
  if ((pTVar1 != (ToolPanel_o *)0x0) &&
     (pUVar2 = (pTVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pWVar3 = (__this->fields).Wardrobe;
    if ((pWVar3 != (WardrobePanel_o *)0x0) &&
       (pUVar2 = (pWVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      pUVar8 = (__this->fields).Dragitemgo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(pUVar8,0,0);
      if (cVar4 != '\0') {
        pUVar8 = (__this->fields).Dragitemgo;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar8,0);
      }
      (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(__this);
      if (lVar6 != 0) {
        uVar7 = UnityEngine_Transform__Find(lVar6,STR_man_270e628,0);
        (__this->fields).DragItem = toolItme;
        pUVar8 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(pUVar8,STR_DragItem_26eacc8,0);
        (__this->fields).Dragitemgo = pUVar8;
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__AddComponent<object>
                    (pUVar8,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
          pUVar8 = (__this->fields).Dragitemgo;
          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar6 = (*DAT_1826cbf40)(pUVar8);
            if ((toolItme != (BuyToolPanel_ToolItme_o *)0x0) &&
               (pUVar8 = (toolItme->fields).go, pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar9 = (*DAT_1826cbf40)(pUVar8);
              if (lVar9 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                uVar10 = (*DAT_1826cabe8)(lVar9);
                if (lVar6 != 0) {
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cb658 = pcVar5;
                  }
                  (*DAT_1826cb658)(lVar6,uVar10,1);
                  pUVar8 = (__this->fields).Dragitemgo;
                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                    lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar8,
                                       Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    pUVar8 = (toolItme->fields).go;
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar8,
                                         Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                        );
                      if (lVar9 != 0) {
                        local_res8 = 0;
                        if (DAT_1826cec70 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cec70 = pcVar5;
                        }
                        (*DAT_1826cec70)(lVar9,&local_res8);
                        if (lVar6 != 0) {
                          local_res20 = local_res8;
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar5 == (code *)0x0) {
                              uVar7 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826ced28 = pcVar5;
                          }
                          (*DAT_1826ced28)(lVar6,&local_res20);
                          pUVar8 = (__this->fields).Dragitemgo;
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar5 == (code *)0x0) {
                                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar7,0);
                              }
                              DAT_1826cbf40 = pcVar5;
                            }
                            lVar6 = (*DAT_1826cbf40)(pUVar8);
                            if (lVar6 != 0) {
                              if (DAT_1826cb658 == (code *)0x0) {
                                pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                if (pcVar5 == (code *)0x0) {
                                  uVar7 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar7,0);
                                }
                                DAT_1826cb658 = pcVar5;
                              }
                              (*DAT_1826cb658)(lVar6,uVar7,1);
                              pUVar8 = (__this->fields).Dragitemgo;
                              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__AddComponent<object>
                                          (pUVar8,
                                           Method_UnityEngine_GameObject_AddComponent<Image>__);
                                pUVar8 = (__this->fields).Dragitemgo;
                                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                  pUVar8 = (toolItme->fields).go;
                                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                      (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                    if ((lVar9 != 0) && (lVar6 != 0)) {
                                      UnityEngine_UI_Image__set_sprite
                                                (lVar6,*(undefined8 *)(lVar9 + 200),0);
                                      pUVar8 = (__this->fields).Dragitemgo;
                                      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                        plVar11 = (longlong *)
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                        if (plVar11 != (longlong *)0x0) {
                                          (**(code **)(*plVar11 + 0x400))
                                                    (plVar11,*(undefined8 *)(*plVar11 + 0x408));
                                          pUVar8 = (__this->fields).Dragitemgo;
                                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                            plVar11 = (longlong *)
                                                      UnityEngine_GameObject__GetComponent<Renderer>
                                                                (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                            if (plVar11 != (longlong *)0x0) {
                                              (**(code **)(*plVar11 + 0x2c0))
                                                        (plVar11,0,*(undefined8 *)(*plVar11 + 0x2c8)
                                                        );
                                              pUVar8 = (__this->fields).Dragitemgo;
                                              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar5 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar5;
                                                }
                                                lVar6 = (*DAT_1826cbf40)(pUVar8);
                                                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 &
                                                     2) != 0) &&
                                                   ((UnityEngine_Vector3_TypeInfo->_2).
                                                    cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                puVar12 = (undefined8 *)
                                                          UnityEngine_Vector3__get_one(&local_38,0);
                                                if (lVar6 != 0) {
                                                  local_48 = *puVar12;
                                                  local_40 = *(undefined4 *)(puVar12 + 1);
                                                  if (DAT_1826cae70 == (code *)0x0) {
                                                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar5 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cae70 = pcVar5;
                                                  }
                                                  (*DAT_1826cae70)(lVar6,&local_48);
                                                  (__this->fields)._isDrag = true;
                                                  pTVar1 = (__this->fields).toolPanel;
                                                  if ((pTVar1 != (ToolPanel_o *)0x0) &&
                                                     (pUVar2 = (pTVar1->fields).scrollRect,
                                                     pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0))
                                                  {
                                                    (pUVar2->fields).m_Vertical = false;
                                                    pWVar3 = (__this->fields).Wardrobe;
                                                    if ((pWVar3 != (WardrobePanel_o *)0x0) &&
                                                       (pUVar2 = (pWVar3->fields).scrollRect,
                                                       pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)
                                                       ) {
                                                      (pUVar2->fields).m_Vertical = false;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$OnDragClothes @ 18084bd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__OnDragClothes
               (MainPlayerInfoPanel_o *__this,BuyClothesPanel_BuyClothItem_o *clothItem,
               MethodInfo *method)

{
  ToolPanel_o *pTVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  WardrobePanel_o *pWVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_GameObject_o *pUVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c49fd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31594 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49fd = '\x01';
  }
  (__this->fields)._isDrag = false;
  pTVar1 = (__this->fields).toolPanel;
  if ((pTVar1 != (ToolPanel_o *)0x0) &&
     (pUVar2 = (pTVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pWVar3 = (__this->fields).Wardrobe;
    if ((pWVar3 != (WardrobePanel_o *)0x0) &&
       (pUVar2 = (pWVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      pUVar8 = (__this->fields).Dragitemgo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(pUVar8,0,0);
      if (cVar4 != '\0') {
        pUVar8 = (__this->fields).Dragitemgo;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar8,0);
      }
      (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(__this);
      if (lVar6 != 0) {
        uVar7 = UnityEngine_Transform__Find(lVar6,STR_man_270e628,0);
        (__this->fields).DragClothes = clothItem;
        pUVar8 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(pUVar8,STR_DragItem_26eacc8,0);
        (__this->fields).Dragitemgo = pUVar8;
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__AddComponent<object>
                    (pUVar8,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
          pUVar8 = (__this->fields).Dragitemgo;
          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar6 = (*DAT_1826cbf40)(pUVar8);
            if ((clothItem != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
               (pUVar8 = (clothItem->fields).go, pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar9 = (*DAT_1826cbf40)(pUVar8);
              if (lVar9 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                uVar10 = (*DAT_1826cabe8)(lVar9);
                if (lVar6 != 0) {
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cb658 = pcVar5;
                  }
                  (*DAT_1826cb658)(lVar6,uVar10,1);
                  pUVar8 = (__this->fields).Dragitemgo;
                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                    lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar8,
                                       Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    pUVar8 = (clothItem->fields).go;
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar8,
                                         Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                        );
                      if (lVar9 != 0) {
                        local_res8 = 0;
                        if (DAT_1826cec70 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cec70 = pcVar5;
                        }
                        (*DAT_1826cec70)(lVar9,&local_res8);
                        if (lVar6 != 0) {
                          local_res20 = local_res8;
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar5 == (code *)0x0) {
                              uVar7 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826ced28 = pcVar5;
                          }
                          (*DAT_1826ced28)(lVar6,&local_res20);
                          pUVar8 = (__this->fields).Dragitemgo;
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar5 == (code *)0x0) {
                                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar7,0);
                              }
                              DAT_1826cbf40 = pcVar5;
                            }
                            lVar6 = (*DAT_1826cbf40)(pUVar8);
                            if (lVar6 != 0) {
                              if (DAT_1826cb658 == (code *)0x0) {
                                pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                if (pcVar5 == (code *)0x0) {
                                  uVar7 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar7,0);
                                }
                                DAT_1826cb658 = pcVar5;
                              }
                              (*DAT_1826cb658)(lVar6,uVar7,1);
                              pUVar8 = (__this->fields).Dragitemgo;
                              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__AddComponent<object>
                                          (pUVar8,
                                           Method_UnityEngine_GameObject_AddComponent<Image>__);
                                pUVar8 = (__this->fields).Dragitemgo;
                                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                  pUVar8 = (clothItem->fields).go;
                                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                      (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                    if ((lVar9 != 0) && (lVar6 != 0)) {
                                      UnityEngine_UI_Image__set_sprite
                                                (lVar6,*(undefined8 *)(lVar9 + 200),0);
                                      pUVar8 = (__this->fields).Dragitemgo;
                                      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                        plVar11 = (longlong *)
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                        if (plVar11 != (longlong *)0x0) {
                                          (**(code **)(*plVar11 + 0x400))
                                                    (plVar11,*(undefined8 *)(*plVar11 + 0x408));
                                          pUVar8 = (__this->fields).Dragitemgo;
                                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                            plVar11 = (longlong *)
                                                      UnityEngine_GameObject__GetComponent<Renderer>
                                                                (pUVar8,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                            if (plVar11 != (longlong *)0x0) {
                                              (**(code **)(*plVar11 + 0x2c0))
                                                        (plVar11,0,*(undefined8 *)(*plVar11 + 0x2c8)
                                                        );
                                              pUVar8 = (__this->fields).Dragitemgo;
                                              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar5 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar5;
                                                }
                                                lVar6 = (*DAT_1826cbf40)(pUVar8);
                                                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 &
                                                     2) != 0) &&
                                                   ((UnityEngine_Vector3_TypeInfo->_2).
                                                    cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                puVar12 = (undefined8 *)
                                                          UnityEngine_Vector3__get_one(&local_38,0);
                                                if (lVar6 != 0) {
                                                  local_48 = *puVar12;
                                                  local_40 = *(undefined4 *)(puVar12 + 1);
                                                  if (DAT_1826cae70 == (code *)0x0) {
                                                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar5 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cae70 = pcVar5;
                                                  }
                                                  (*DAT_1826cae70)(lVar6,&local_48);
                                                  (__this->fields)._isDrag = true;
                                                  pTVar1 = (__this->fields).toolPanel;
                                                  if ((pTVar1 != (ToolPanel_o *)0x0) &&
                                                     (pUVar2 = (pTVar1->fields).scrollRect,
                                                     pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0))
                                                  {
                                                    (pUVar2->fields).m_Vertical = false;
                                                    pWVar3 = (__this->fields).Wardrobe;
                                                    if ((pWVar3 != (WardrobePanel_o *)0x0) &&
                                                       (pUVar2 = (pWVar3->fields).scrollRect,
                                                       pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)
                                                       ) {
                                                      (pUVar2->fields).m_Vertical = false;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$UpClothes @ 18084c450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__UpClothes(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *__this_01;
  BuyClothesPanel_BuyClothItem_o *pBVar6;
  WardrobePanel_o *__this_02;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  float fVar10;
  UnityEngine_Vector2_Fields local_res8;
  UnityEngine_Vector2_Fields local_res18 [2];
  
  if (DAT_1826c4a38 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3162c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a38 = '\x01';
  }
  pUVar1 = (__this->fields).Dragitemgo;
  if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
     lVar7 != 0)) {
    local_res18[0].x = 0.0;
    local_res18[0].y = 0.0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cec70 = pcVar8;
    }
    (*DAT_1826cec70)(lVar7,local_res18);
    pUVar2 = (__this->fields).CurClothesIcon;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar2);
      if (lVar7 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cabe8 = pcVar8;
        }
        lVar7 = (*DAT_1826cabe8)(lVar7);
        if ((lVar7 != 0) &&
           (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar7 != 0)) {
          local_res8.x = 0.0;
          local_res8.y = 0.0;
          if (DAT_1826cec70 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cec70 = pcVar8;
          }
          (*DAT_1826cec70)(lVar7,&local_res8);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar10 = UnityEngine_Vector2__Distance
                             ((UnityEngine_Vector2_o)local_res18[0],
                              (UnityEngine_Vector2_o)local_res8,(MethodInfo *)0x0);
          if (DAT_182366690 < fVar10) {
            return;
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar3->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0)
            ;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               ((pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
                (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)
                ))) {
              __this_01 = (pPVar5->fields).model;
              pBVar6 = (__this->fields).DragClothes;
              if ((pBVar6 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                 (__this_01 != (PlayerDataModel_o *)0x0)) {
                PlayerDataModel__set_clothesID(__this_01,(pBVar6->fields).id,(MethodInfo *)0x0);
                __this_02 = (__this->fields).Wardrobe;
                if (__this_02 != (WardrobePanel_o *)0x0) {
                  WardrobePanel__UpdateClothesData
                            (__this_02,(__this->fields).DragClothes,(MethodInfo *)0x0);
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


// ==== MainPlayerInfoPanel$$����������� @ 18084c740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel_____________
               (MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  BuyToolPanel_ToolItme_o *pBVar2;
  ItemToolConfig_o *pIVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  FrameWork_AudioManager_o *__this_00;
  ToolPanel_o *__this_01;
  longlong lVar10;
  UnityEngine_Vector2_o UVar11;
  code *pcVar12;
  UnityEngine_Vector2_o UVar13;
  System_Object_array *pSVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  int32_t pMsgID;
  FrameWork_UIManager_o *__this_02;
  FrameWork_MessageManager_o *__this_03;
  float fVar19;
  
  if (DAT_1826c49ba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31624 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ba = '\x01';
  }
  pBVar2 = (__this->fields).DragItem;
  if ((pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) ||
     (pIVar3 = (pBVar2->fields).config, pIVar3 == (ItemToolConfig_o *)0x0)) goto LAB_18084ce1d;
  iVar1 = (pIVar3->fields).itemType;
  if (iVar1 == 10) {
    pUVar4 = (__this->fields).Dragitemgo;
    if ((pUVar4 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar4,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
       lVar10 == 0)) goto LAB_18084ce1d;
    UVar11.fields =
         (UnityEngine_Vector2_Fields)UnityEngine_RectTransform__get_anchoredPosition(lVar10,0);
    pUVar5 = (__this->fields).ToolIcon;
    if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084ce1d;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar10 = (*DAT_1826cdc30)(pUVar5);
    if (lVar10 == 0) goto LAB_18084ce1d;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cabe8 = pcVar12;
    }
    lVar10 = (*DAT_1826cabe8)(lVar10);
    if ((lVar10 == 0) ||
       (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar10,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar10 == 0)) goto LAB_18084ce1d;
    UVar13.fields =
         (UnityEngine_Vector2_Fields)UnityEngine_RectTransform__get_anchoredPosition(lVar10,0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar19 = UnityEngine_Vector2__Distance(UVar11,UVar13,(MethodInfo *)0x0);
    if (DAT_182366690 < fVar19) {
      return;
    }
    pBVar2 = (__this->fields).DragItem;
    if (pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_18084ce1d;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pBVar2->fields).durabilityValue <= 0.0) {
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_18084ce1d;
      __this_02 = (pFVar6->fields).m_UIManager;
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_18084ce1d;
      if ((STR________________2732e98 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR________________2732e98,
                                 (((pSVar16->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar16->m_Items[0] = STR________________2732e98;
      if ((pLVar15 == (LanguageTools_o *)0x0) ||
         (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
         pSVar14 == (System_Object_array *)0x0)) goto LAB_18084ce1d;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar10 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class), lVar10 == 0))
      {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      goto LAB_18084cdd8;
    }
    if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar6->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_18084ce1d;
    FrameWork_AudioManager__PlaySound(__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0 ||
        (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0))))
    goto LAB_18084ce1d;
    pPVar9 = (pPVar8->fields).model;
    pBVar2 = (__this->fields).DragItem;
    if ((pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (iVar1 = (pBVar2->fields).itemid, pPVar9 == (PlayerDataModel_o *)0x0)) goto LAB_18084ce1d;
    if (iVar1 != (pPVar9->fields)._toolid) {
      (pPVar9->fields)._toolid = iVar1;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_18084ce1d;
    __this_03 = (pFVar6->fields).m_MessageManager;
    pSVar14 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (__this_03 == (FrameWork_MessageManager_o *)0x0) goto LAB_18084ce1d;
    pMsgID = 0x13a0;
  }
  else {
    if (iVar1 != 0x14) {
      return;
    }
    pUVar4 = (__this->fields).Dragitemgo;
    if ((pUVar4 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar4,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
       lVar10 == 0)) goto LAB_18084ce1d;
    UVar11.fields =
         (UnityEngine_Vector2_Fields)UnityEngine_RectTransform__get_anchoredPosition(lVar10,0);
    pUVar5 = (__this->fields).PhoneIcon;
    if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18084ce1d;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar10 = (*DAT_1826cdc30)(pUVar5);
    if (lVar10 == 0) goto LAB_18084ce1d;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cabe8 = pcVar12;
    }
    lVar10 = (*DAT_1826cabe8)(lVar10);
    if ((lVar10 == 0) ||
       (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar10,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar10 == 0)) goto LAB_18084ce1d;
    UVar13.fields =
         (UnityEngine_Vector2_Fields)UnityEngine_RectTransform__get_anchoredPosition(lVar10,0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar19 = UnityEngine_Vector2__Distance(UVar11,UVar13,(MethodInfo *)0x0);
    if (DAT_182366690 < fVar19) {
      return;
    }
    pBVar2 = (__this->fields).DragItem;
    if (pBVar2 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_18084ce1d;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pBVar2->fields).durabilityValue <= 0.0) {
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_18084ce1d;
      __this_02 = (pFVar6->fields).m_UIManager;
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_18084ce1d;
      if ((STR________________2732e98 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR________________2732e98,
                                 (((pSVar16->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar16->m_Items[0] = STR________________2732e98;
      if ((pLVar15 == (LanguageTools_o *)0x0) ||
         (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
         pSVar14 == (System_Object_array *)0x0)) goto LAB_18084ce1d;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar10 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class), lVar10 == 0))
      {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
LAB_18084cdd8:
      pSVar14->m_Items[0] = (Il2CppObject *)pSVar17;
      if (__this_02 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_02,0xc,false,pSVar14,(MethodInfo *)0x0);
        return;
      }
      goto LAB_18084ce1d;
    }
    if ((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar9 = (pPVar8->fields).model, pPVar9 == (PlayerDataModel_o *)0x0)) goto LAB_18084ce1d;
    PlayerDataModel__set_PhoneID(pPVar9,(pBVar2->fields).itemid,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_18084ce1d;
    __this_03 = (pFVar6->fields).m_MessageManager;
    pSVar14 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (__this_03 == (FrameWork_MessageManager_o *)0x0) goto LAB_18084ce1d;
    pMsgID = 0x13a1;
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_03,pMsgID,pSVar14,(MethodInfo *)0x0);
  __this_01 = (__this->fields).toolPanel;
  if (__this_01 != (ToolPanel_o *)0x0) {
    ToolPanel__UpdateToolPanel(__this_01,(__this->fields).DragItem,(MethodInfo *)0x0);
    return;
  }
LAB_18084ce1d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$Update @ 18084cee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__Update(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Transform_o *pUVar4;
  ToolPanel_o *pTVar5;
  UnityEngine_UI_ScrollRect_o *pUVar6;
  WardrobePanel_o *pWVar7;
  char cVar8;
  code *pcVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  undefined8 local_res18 [2];
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c49f5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31634 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f5 = '\x01';
  }
  local_res18[0] = 0;
  if ((__this->fields)._isDrag != false) {
    pUVar1 = (__this->fields).Dragitemgo;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar8 != '\0') {
      if (DAT_1826d4af0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d4af0 = pcVar9;
      }
      cVar8 = (*DAT_1826d4af0)(0);
      if (cVar8 == '\0') {
        local_38 = 0;
        local_30 = local_30 & 0xffffffff00000000;
        if (DAT_1826d4ac8 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826d4ac8 = pcVar9;
        }
        (*DAT_1826d4ac8)(&local_38);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar13 = local_38;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0))
           && (pUVar4 = (pFVar3->fields).Canvas, pUVar4 != (UnityEngine_Transform_o *)0x0)) {
          plVar10 = (longlong *)
                    TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0
              )) && ((pUVar4 = (pFVar3->fields).Canvas, pUVar4 != (UnityEngine_Transform_o *)0x0 &&
                     (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar4,Method_UnityEngine_Component_GetComponent<Canvas>__
                                         ), lVar11 != 0)))) {
            uVar12 = UnityEngine_Canvas__get_worldCamera(lVar11,0);
            if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            plVar14 = (longlong *)0x0;
            if ((plVar10 != (longlong *)0x0) &&
               ((UnityEngine_RectTransform_c *)*plVar10 == UnityEngine_RectTransform_TypeInfo)) {
              plVar14 = plVar10;
            }
            UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                      (plVar14,uVar13,uVar12,local_res18,0);
            pUVar1 = (__this->fields).Dragitemgo;
            if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
               (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar1,
                                    Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
               lVar11 != 0)) {
              UnityEngine_RectTransform__set_anchoredPosition(lVar11,local_res18[0],0);
              return;
            }
          }
        }
      }
      else {
        if ((__this->fields).DragItem == (BuyToolPanel_ToolItme_o *)0x0) {
          if ((__this->fields).DragClothes != (BuyClothesPanel_BuyClothItem_o *)0x0) {
            MainPlayerInfoPanel__UpClothes(__this,(MethodInfo *)0x0);
          }
        }
        else {
          MainPlayerInfoPanel_____________(__this,(MethodInfo *)0x0);
        }
        (__this->fields)._isDrag = false;
        pTVar5 = (__this->fields).toolPanel;
        if ((pTVar5 != (ToolPanel_o *)0x0) &&
           (pUVar6 = (pTVar5->fields).scrollRect, pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
          (pUVar6->fields).m_Vertical = true;
          pWVar7 = (__this->fields).Wardrobe;
          if ((pWVar7 != (WardrobePanel_o *)0x0) &&
             (pUVar6 = (pWVar7->fields).scrollRect, pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
            (pUVar6->fields).m_Vertical = true;
            pUVar1 = (__this->fields).Dragitemgo;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar8 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
            if (cVar8 != '\0') {
              pUVar1 = (__this->fields).Dragitemgo;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(pUVar1,0);
            }
            (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
            (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== MainPlayerInfoPanel$$<OnWillShowPanel>b__20_0 @ 18084d290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnWillShowPanel>b__20_0
               (MainPlayerInfoPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a49 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a49 = '\x01';
  }
  pUVar1 = (__this->fields).CurClothesIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).CurClothesIcon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== MainPlayerInfoPanel$$<OnWillShowPanel>b__20_2 @ 18084d370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnWillShowPanel>b__20_2
               (MainPlayerInfoPanel_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a2b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3160c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a2b = '\x01';
  }
  pUVar1 = (__this->fields).PhoneIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).PhoneIcon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,p,0);
  }
  return;
}


// ==== MainPlayerInfoPanel$$<OnWillShowPanel>b__20_3 @ 18084d440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnWillShowPanel>b__20_3
               (MainPlayerInfoPanel_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d2 = '\x01';
  }
  pUVar1 = (__this->fields).ToolIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).ToolIcon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,p,0);
  }
  return;
}


// ==== MainPlayerInfoPanel$$<OnWillShowPanel>b__20_1 @ 18084d510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnWillShowPanel>b__20_1
               (MainPlayerInfoPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a25 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a25 = '\x01';
  }
  pUVar1 = (__this->fields).SleepVoucher;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).SleepVoucher;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== MainPlayerInfoPanel$$<OnInit>b__21_2 @ 18084d5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnInit>b__21_2(MainPlayerInfoPanel_o *__this,bool b,MethodInfo *method)

{
  BagPanel_o *pBVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4a13 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a13 = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pBVar1 = (__this->fields).bagpanel;
      if (pBVar1 != (BagPanel_o *)0x0) {
        BagPanel__ShowPanel(pBVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pBVar1 = (__this->fields).bagpanel;
    if (pBVar1 != (BagPanel_o *)0x0) {
      BagPanel__HidePanel(pBVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$<OnInit>b__21_3 @ 18084d6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnInit>b__21_3(MainPlayerInfoPanel_o *__this,bool b,MethodInfo *method)

{
  BagGarbagePanel_o *pBVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4a27 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315e0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a27 = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pBVar1 = (__this->fields).baggarbagePanel;
      if (pBVar1 != (BagGarbagePanel_o *)0x0) {
        BagGarbagePanel__ShowPanel(pBVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pBVar1 = (__this->fields).baggarbagePanel;
    if (pBVar1 != (BagGarbagePanel_o *)0x0) {
      BagGarbagePanel__HidePanel(pBVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$<OnInit>b__21_4 @ 18084d7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnInit>b__21_4(MainPlayerInfoPanel_o *__this,bool b,MethodInfo *method)

{
  WardrobePanel_o *pWVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4a46 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315e8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a46 = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pWVar1 = (__this->fields).Wardrobe;
      if (pWVar1 != (WardrobePanel_o *)0x0) {
        WardrobePanel__ShowPanel(pWVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pWVar1 = (__this->fields).Wardrobe;
    if (pWVar1 != (WardrobePanel_o *)0x0) {
      WardrobePanel__HidePanel(pWVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$<OnInit>b__21_5 @ 18084d890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<OnInit>b__21_5(MainPlayerInfoPanel_o *__this,bool b,MethodInfo *method)

{
  ToolPanel_o *pTVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c49d8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d8 = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).toolPanel;
      if (pTVar1 != (ToolPanel_o *)0x0) {
        ToolPanel__ShowPanel(pTVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pTVar1 = (__this->fields).toolPanel;
    if (pTVar1 != (ToolPanel_o *)0x0) {
      ToolPanel__HidePanel(pTVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel$$<ChangePhone>b__24_0 @ 18084d970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<ChangePhone>b__24_0
               (MainPlayerInfoPanel_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49db = '\x01';
  }
  pUVar1 = (__this->fields).PhoneIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).PhoneIcon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,p,0);
  }
  return;
}


// ==== MainPlayerInfoPanel$$<ChangeTools>b__25_0 @ 18084da40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<ChangeTools>b__25_0
               (MainPlayerInfoPanel_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c4 = '\x01';
  }
  pUVar1 = (__this->fields).ToolIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).ToolIcon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,p,0);
  }
  return;
}


// ==== MainPlayerInfoPanel$$<ChangeModelClothes>b__26_0 @ 18084db10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<ChangeModelClothes>b__26_0
               (MainPlayerInfoPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a44 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x315c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a44 = '\x01';
  }
  pUVar1 = (__this->fields).CurClothesIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).CurClothesIcon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== MainPlayerInfoPanel$$<ShowPanel>b__28_0 @ 18084dbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel__<ShowPanel>b__28_0(MainPlayerInfoPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49d3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3161c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d3 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018084dc97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(lVar1,0);
  return;
}


// ==== MainPlayerInfoPanel.<>c$$.cctor @ 18084dcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel_<>c___cctor(MethodInfo *method)

{
  MainPlayerInfoPanel___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ae = '\x01';
  }
  pMVar1 = (MainPlayerInfoPanel___c_o *)FUN_18011e230(MainPlayerInfoPanel_<>c_TypeInfo);
  MainPlayerInfoPanel_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MainPlayerInfoPanel.<>c$$<OnInit>b__21_0 @ 18084dd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel_<>c__<OnInit>b__21_0(MainPlayerInfoPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4a52 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a52 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0x97,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainPlayerInfoPanel.<>c$$<OnInit>b__21_1 @ 18084de30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainPlayerInfoPanel_<>c__<OnInit>b__21_1(MainPlayerInfoPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c4a5b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a5b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0x57,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


