// ==== FrameWork.InputManager$$OnUpdate @ 181d017d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_InputManager__OnUpdate(FrameWork_InputManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  UnityEngine_GameObject_o *pUVar13;
  System_Object_array *pSVar14;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar15;
  MapPanel_o *__this_01;
  Il2CppObject *pIVar16;
  TransitionPanel_o *pTVar17;
  undefined8 uVar18;
  FrameWork_UIManager_o *pFVar19;
  int32_t iVar20;
  undefined4 local_res18 [4];
  
  if (DAT_1826d56ff == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28e50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ff = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d022fd;
  if ((pFVar1->fields).isGM != false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar11 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d4a60 = pcVar11;
    }
    cVar8 = (*DAT_1826d4a60)(0x67);
    if (cVar8 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar11 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826d4a60 = pcVar11;
      }
      cVar8 = (*DAT_1826d4a60)(0x122);
      if (cVar8 == '\0') {
        cVar8 = UnityEngine_Input__GetKeyDown(0x123);
        if (cVar8 != '\0') {
          lVar12 = FUN_18194b380();
          if ((lVar12 == 0) ||
             (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar12), lVar12 == 0)) goto LAB_181d022fd;
          cVar8 = UnityEngine_GameObject__get_activeSelf(lVar12);
          if (cVar8 != '\0') goto LAB_181d01a65;
          lVar12 = FUN_18194b380();
          if ((lVar12 != 0) &&
             (pUVar13 = (UnityEngine_GameObject_o *)
                        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar12), pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
            Extension__SetVisable(pUVar13,true,(MethodInfo *)0x0);
          }
        }
      }
      else {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0)) ||
            ((pFVar19->fields).panelCanvasTransform == (UnityEngine_Transform_o *)0x0)) ||
           (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(),
           lVar12 == 0)) goto LAB_181d022fd;
        cVar8 = UnityEngine_GameObject__get_activeSelf(lVar12);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (cVar8 == '\0') {
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0)) ||
             ((pUVar2 = (pFVar19->fields).panelCanvasTransform,
              pUVar2 == (UnityEngine_Transform_o *)0x0 ||
              (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (pUVar2,0), lVar12 == 0)))) goto LAB_181d022fd;
          UnityEngine_GameObject__SetActive(lVar12);
          lVar12 = FUN_18194b380();
          if ((lVar12 != 0) &&
             (pUVar13 = (UnityEngine_GameObject_o *)
                        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar12), pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
            Extension__SetVisable(pUVar13,true,(MethodInfo *)0x0);
          }
        }
        else {
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0)) ||
             (((pFVar19->fields).panelCanvasTransform == (UnityEngine_Transform_o *)0x0 ||
              (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(),
              lVar12 == 0)))) goto LAB_181d022fd;
          UnityEngine_GameObject__SetActive(lVar12);
LAB_181d01a65:
          lVar12 = FUN_18194b380();
          if ((lVar12 != 0) &&
             (pUVar13 = (UnityEngine_GameObject_o *)
                        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar12), pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
            Extension__SetVisable(pUVar13,false,(MethodInfo *)0x0);
          }
        }
      }
    }
    else {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
      goto LAB_181d022fd;
      if ((pFVar19->fields).currentCorePanel != 7) {
        return;
      }
      pSVar14 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      FrameWork_UIManager__ShowPanel(pFVar19,0x4b,false,pSVar14,(MethodInfo *)0x0);
    }
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar11 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d4a60 = pcVar11;
    }
    cVar8 = (*DAT_1826d4a60)(0x11e);
    if (cVar8 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
      goto LAB_181d022fd;
      if ((pFVar19->fields).currentCorePanel != 7) {
        return;
      }
    }
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar11 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826d4a60 = pcVar11;
  }
  cVar8 = (*DAT_1826d4a60)(0x70);
  if (cVar8 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar11 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d4a60 = pcVar11;
    }
    cVar8 = (*DAT_1826d4a60)(0x6d);
    if (cVar8 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_181d022fd;
      pFVar19 = (pFVar1->fields).m_UIManager;
      if ((pFVar5->fields)._istakeoutstate != false) {
        if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_181d022fd;
        iVar10 = (pFVar19->fields).currentCorePanel;
        if (iVar10 != 0x72) goto LAB_181d01fff;
        pSVar14 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
LAB_181d02126:
        iVar20 = 0x51;
LAB_181d0201f:
        bVar9 = false;
LAB_181d02022:
        FrameWork_UIManager__ShowPanel(pFVar19,iVar20,bVar9,pSVar14,(MethodInfo *)0x0);
        return;
      }
      if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_181d022fd;
      iVar10 = (pFVar19->fields).currentCorePanel;
      if (iVar10 != 7) {
        if (iVar10 == 0x51) {
          FrameWork_UIManager__ExitPanel(pFVar19,0x51,(MethodInfo *)0x0);
        }
        goto LAB_181d02192;
      }
LAB_181d01fd8:
      pSVar14 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      iVar20 = 0x51;
      goto LAB_181d0217f;
    }
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar11 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d4a60 = pcVar11;
    }
    cVar8 = (*DAT_1826d4a60)(9);
    if (cVar8 == '\0') {
      cVar8 = UnityEngine_Input__GetKeyDown(0x69);
      if (cVar8 == '\0') {
        cVar8 = UnityEngine_Input__GetKeyDown(0x6c);
        if (cVar8 == '\0') {
          cVar8 = UnityEngine_Input__GetKeyDown(0x75);
          if (cVar8 == '\0') {
            cVar8 = UnityEngine_Input__GetKeyDown(0x6f);
            if (cVar8 == '\0') goto LAB_181d02192;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
            goto LAB_181d022fd;
            if ((pFVar19->fields).currentCorePanel != 7) {
              return;
            }
            pFVar3 = (pFVar1->fields).m_TaskManager;
            if ((pFVar3 == (FrameWork_TaskManager_o *)0x0) ||
               (pSVar4 = (pFVar3->fields).holdtasklist,
               pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d022fd;
            cVar8 = System_Collections_Generic_List<Node>__Contains
                              (pSVar4,STR______27273f0,
                               Method_System_Collections_Generic_List<string>_Contains__);
            if (cVar8 != '\0') {
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar1->fields).m_PlayerManager,
                   pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar6 = (pFVar5->fields).GetPlayerDataSystem,
                  pPVar6 == (PlayerDataSystem_o *)0x0)) ||
                 (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))
              goto LAB_181d022fd;
              if ((pPVar7->fields).sunhuaiPhoneId == (pPVar7->fields)._phoneid) {
                pFVar19 = (pFVar1->fields).m_UIManager;
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars == (System_Object_array *)0x0) goto LAB_181d022fd;
                if ((STR___________________________2702e80 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(STR___________________________2702e80,
                                           (((pars->obj).klass)->_1).element_class), lVar12 == 0)) {
                  uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                pars->m_Items[0] = STR___________________________2702e80;
                if ((__this_00 == (LanguageTools_o *)0x0) ||
                   (pSVar15 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                   pSVar14 == (System_Object_array *)0x0)) goto LAB_181d022fd;
                if ((pSVar15 != (System_String_o *)0x0) &&
                   (lVar12 = FUN_18011e180(pSVar15,(((pSVar14->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                if ((int)pSVar14->max_length == 0) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                pSVar14->m_Items[0] = (Il2CppObject *)pSVar15;
                if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_181d022fd;
                bVar9 = true;
                iVar20 = 0xc;
                goto LAB_181d02022;
              }
            }
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d022fd;
            pFVar19 = (pFVar1->fields).m_UIManager;
            pSVar14 = (System_Object_array *)
                      Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                (Method_System_Array_Empty<object>__);
            if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_181d022fd;
            iVar20 = 10;
          }
          else {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
            goto LAB_181d022fd;
            if ((pFVar19->fields).currentCorePanel != 7) {
              return;
            }
            pSVar14 = (System_Object_array *)
                      Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                (Method_System_Array_Empty<object>__);
            iVar20 = 0x53;
          }
        }
        else {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
          goto LAB_181d022fd;
          if ((pFVar19->fields).currentCorePanel != 7) {
            return;
          }
          pSVar14 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          iVar20 = 0x5a;
        }
      }
      else {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
        goto LAB_181d022fd;
        if ((pFVar19->fields).currentCorePanel != 7) {
          return;
        }
        pSVar14 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        iVar20 = 0x7c;
      }
      goto LAB_181d0217f;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_181d022fd;
    pFVar19 = (pFVar1->fields).m_UIManager;
    if ((pFVar5->fields)._istakeoutstate != false) {
      if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_181d022fd;
      iVar10 = (pFVar19->fields).currentCorePanel;
      if (iVar10 == 0x72) {
        pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar19,0x72,Method_FrameWork_UIManager_GetPanel<TakeOutGamePanel>__);
        if (pTVar17 == (TransitionPanel_o *)0x0) goto LAB_181d022fd;
        if ((char)pTVar17[1].fields.super.super.super.super.super.m_CachedPtr != '\0') {
          return;
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d022fd;
        pFVar19 = (pFVar1->fields).m_UIManager;
        pSVar14 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_181d022fd;
        goto LAB_181d02126;
      }
LAB_181d01fff:
      if (iVar10 != 0x51) {
        return;
      }
      pSVar14 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      iVar20 = 0x72;
      goto LAB_181d0201f;
    }
    if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_181d022fd;
    iVar10 = (pFVar19->fields).currentCorePanel;
    if (iVar10 == 7) goto LAB_181d01fd8;
    if (iVar10 == 0x51) {
      __this_01 = (MapPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar19,0x51,Method_FrameWork_UIManager_GetPanel<MapPanel>__);
      if (__this_01 == (MapPanel_o *)0x0) goto LAB_181d022fd;
      bVar9 = MapPanel__isBike(__this_01,(MethodInfo *)0x0);
      if (bVar9) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
      goto LAB_181d022fd;
      FrameWork_UIManager__ExitPanel(pFVar19,0x51,(MethodInfo *)0x0);
    }
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 == (FrameWork_UIManager_o *)0x0))
    goto LAB_181d022fd;
    if ((pFVar19->fields).currentCorePanel != 7) {
      return;
    }
    pSVar14 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    iVar20 = 0x57;
LAB_181d0217f:
    FrameWork_UIManager__ShowPanel(pFVar19,iVar20,false,pSVar14,(MethodInfo *)0x0);
  }
LAB_181d02192:
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar11 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826d4a70 = pcVar11;
  }
  cVar8 = (*DAT_1826d4a70)(1);
  if (cVar8 != '\0') goto LAB_181d022b6;
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar11 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826d4a60 = pcVar11;
  }
  cVar8 = (*DAT_1826d4a60)(0x1b);
  if (cVar8 == '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 != (FrameWork_UIManager_o *)0x0)) {
    iVar10 = (pFVar19->fields).currentCorePanel;
    if (iVar10 != 0x13) {
      if (iVar10 == 7) {
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 7;
        pIVar16 = (Il2CppObject *)FUN_18011de60(FrameWork_PanelName_TypeInfo,local_res18);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_181d022fd;
        if ((pIVar16 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).element_class), lVar12 == 0)
           ) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = pIVar16;
        FrameWork_UIManager__ShowPanel(pFVar19,0x13,false,pSVar14,(MethodInfo *)0x0);
      }
LAB_181d022b6:
      FrameWork_InputManager__CheckQuitDialogPanel(__this,(MethodInfo *)0x0);
      return;
    }
    pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar19,0x13,Method_FrameWork_UIManager_GetPanel<MainMenuPanel>__);
    if (pTVar17 != (TransitionPanel_o *)0x0) {
      MainMenuPanel__ClosePanel((MainMenuPanel_o *)pTVar17,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181d022fd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.InputManager$$isSmallGame @ 181d02410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_InputManager__isSmallGame(FrameWork_InputManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d575d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d575d = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pFVar3->fields).currentCorePanel;
  if ((uVar1 < 0x3a) && ((0x233644000000000U >> ((longlong)(int)uVar1 & 0x3fU) & 1) != 0)) {
    return true;
  }
  return uVar1 == 0x3c;
}


// ==== FrameWork.InputManager$$CheckQuitDialogPanel @ 181d024c0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_InputManager__CheckQuitDialogPanel
               (FrameWork_InputManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_Events_UnityAction_c *pUVar9;
  FrameWork_TimerCallback_o *__this_00;
  undefined8 *puVar10;
  char cVar11;
  Il2CppClass *pIVar12;
  TransitionPanel_o *pTVar13;
  longlong lVar14;
  System_Object_array *pSVar15;
  RestaurantUIPanel_o *__this_01;
  SiChuanMahjongPanel_o *__this_02;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *pSVar16;
  Il2CppObject *pIVar17;
  FrameWork_GameManager_o *pFVar18;
  MapPanel_o *__this_04;
  undefined8 uVar19;
  FrameWork_UIManager_o *pFVar20;
  FrameWork_GameManager_StaticFields *pFVar21;
  int32_t iVar22;
  bool bVar23;
  
  if (DAT_1826d5725 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28e4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5725 = '\x01';
  }
  pIVar12 = (Il2CppClass *)FUN_18011e230(FrameWork_InputManager_<>c__DisplayClass2_0_TypeInfo);
  pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
     (pIVar12 == (Il2CppClass *)0x0)) goto LAB_181d02f5f;
  iVar1 = (pFVar20->fields).currentCorePanel;
  *(int *)&(pIVar12->_1).name = iVar1;
  if (iVar1 == 0x1c) {
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
       (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar20,0x1c,Method_FrameWork_UIManager_GetPanel<PickupPanel>__),
       pTVar13 == (TransitionPanel_o *)0x0)) goto LAB_181d02f5f;
    if (*(char *)((longlong)&pTVar13[1].klass + 1) != '\0') {
      return;
    }
  }
  iVar1 = *(int *)&(pIVar12->_1).name;
  if (iVar1 == 3) {
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
       (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar20,3,Method_FrameWork_UIManager_GetPanel<DialogPanel>__),
       pTVar13 == (TransitionPanel_o *)0x0)) goto LAB_181d02f5f;
    if ((char)pTVar13[2].fields.super.super.super.super.super.m_CachedPtr == '\0') {
      return;
    }
    if ((pTVar13->fields).super.isFrozen != false) {
      return;
    }
    pFVar21 = FrameWork_GameManager_TypeInfo->static_fields;
LAB_181d02f42:
    pFVar18 = pFVar21->Instance;
joined_r0x000181d02f48:
    if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_181d02f5f;
  }
  else {
    if (iVar1 != 0x51) {
      if (iVar1 == 5) {
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
           (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar20,5,Method_FrameWork_UIManager_GetPanel<DialogPanel_C>__),
           pTVar13 == (TransitionPanel_o *)0x0)) goto LAB_181d02f5f;
        if ((char)(pTVar13->fields).type == '\0') {
          return;
        }
      }
      else {
        if (iVar1 == 10) {
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
             (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar20,10,Method_FrameWork_UIManager_GetPanel<PhonePanel>__),
             pTVar13 == (TransitionPanel_o *)0x0)) goto LAB_181d02f5f;
          iVar1 = pTVar13[1].fields.super.handle.fields.m_Version;
          if (iVar1 == 6) {
            pUVar8 = pTVar13[1].fields.confirmAction;
            if ((pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) ||
               (pUVar9 = pUVar8[1].klass, pUVar9 == (UnityEngine_Events_UnityAction_c *)0x0))
            goto LAB_181d02f5f;
            if (*(char *)&(pUVar9->_1).byval_arg.data == '\0') {
              return;
            }
LAB_181d02c97:
            if (iVar1 == 9) {
              pUVar8 = pTVar13[1].fields.confirmAction;
              if ((pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) ||
                 (pUVar9 = pUVar8[1].klass, pUVar9 == (UnityEngine_Events_UnityAction_c *)0x0))
              goto LAB_181d02f5f;
              if (*(char *)&(pUVar9->_1).byval_arg.data == '\0') {
                return;
              }
            }
            if (iVar1 == 8) {
              if (pTVar13[2].klass == (TransitionPanel_c *)0x0) goto LAB_181d02f5f;
              bVar23 = *(int *)((longlong)&((pTVar13[2].klass)->_1).typeDefinition + 4) == 2;
              goto LAB_181d02cdc;
            }
          }
          else {
            if (iVar1 != 5) goto LAB_181d02c97;
            pUVar8 = pTVar13[1].fields.confirmAction;
            if ((pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) ||
               (pUVar9 = pUVar8[1].klass, pUVar9 == (UnityEngine_Events_UnityAction_c *)0x0))
            goto LAB_181d02f5f;
            bVar23 = *(char *)&(pUVar9->_1).byval_arg.data == '\0';
LAB_181d02cdc:
            if (bVar23) {
              return;
            }
          }
          if ((pTVar13->fields).super.isFrozen != false) {
            return;
          }
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
             (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar20,10,Method_FrameWork_UIManager_GetPanel<PhonePanel>__),
             pTVar13 == (TransitionPanel_o *)0x0)) goto LAB_181d02f5f;
          lVar14._0_1_ = pTVar13[2].fields.super.isShowing;
          lVar14._1_3_ = *(undefined3 *)&pTVar13[2].fields.super.field_0x9;
          lVar14._4_4_ = pTVar13[2].fields.super.panelType;
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (lVar14 != 0) {
            if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 != (FrameWork_UIManager_o *)0x0))
               && ((pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (pFVar20,10,
                                         Method_FrameWork_UIManager_GetPanel<PhonePanel>__),
                   pTVar13 != (TransitionPanel_o *)0x0 &&
                   (__this_00 = *(FrameWork_TimerCallback_o **)&pTVar13[2].fields.super.isShowing,
                   __this_00 != (FrameWork_TimerCallback_o *)0x0)))) {
              FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
              return;
            }
            goto LAB_181d02f5f;
          }
          goto joined_r0x000181d02f48;
        }
        if (iVar1 == 0x1c) {
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar5 = (pFVar18->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0
             )) goto LAB_181d02f5f;
          if ((pFVar5->fields)._istakeoutstate == false) {
            pFVar20 = (pFVar18->fields).m_UIManager;
            if (pFVar20 == (FrameWork_UIManager_o *)0x0) goto LAB_181d02f5f;
            iVar22 = 0x1c;
            goto LAB_181d02aea;
          }
LAB_181d02ead:
          pFVar20 = (pFVar18->fields).m_UIManager;
          pSVar15 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          if (pFVar20 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar20,0x72,false,pSVar15,(MethodInfo *)0x0);
            return;
          }
          goto LAB_181d02f5f;
        }
        if (iVar1 == 0xb0) {
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
            pFVar20 = (pFVar18->fields).m_UIManager;
            pFVar5 = (pFVar18->fields).m_PlayerManager;
            if (((pFVar5 != (FrameWork_PlayerManager_o *)0x0) &&
                (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)
                ) && ((pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0 &&
                      (pFVar20 != (FrameWork_UIManager_o *)0x0)))) {
              FrameWork_UIManager__ShowPanel
                        (pFVar20,0x8d,false,(pPVar7->fields).gasobjs,(MethodInfo *)0x0);
              return;
            }
          }
          goto LAB_181d02f5f;
        }
        if (iVar1 == 0x41) {
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
             (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar20,0x41,
                                   Method_FrameWork_UIManager_GetPanel<SmallGameStartPanel>__),
             pTVar13 == (TransitionPanel_o *)0x0)) goto LAB_181d02f5f;
          cVar11 = *(char *)&pTVar13[2].fields.DictumObj;
        }
        else {
          if ((((iVar1 - 0xfU < 0x3f) &&
               ((0x5000400000610001U >> ((ulonglong)(iVar1 - 0xfU) & 0x3f) & 1) != 0)) ||
              ((iVar1 - 0x53U < 0x40 &&
               ((0x9708838201118099U >> ((ulonglong)(iVar1 - 0x53U) & 0x3f) & 1) != 0)))) ||
             ((iVar1 - 0x97U < 0x3c &&
              ((0xe04ca0701a71e03U >> ((ulonglong)(iVar1 - 0x97U) & 0x3f) & 1) != 0)))) {
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
               (((pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0
                 || (pSVar2 = (pFVar20->fields).panelInstanceDic,
                    pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0))
                || (lVar14 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                                       (pSVar2,iVar1,
                                        Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                                       ), lVar14 == 0)))) goto LAB_181d02f5f;
            if (*(char *)(lVar14 + 0x24) != '\0') {
              return;
            }
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0))
               || ((pSVar2 = (pFVar20->fields).panelInstanceDic,
                   pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0 ||
                   (lVar14 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                                       (pSVar2,*(undefined4 *)&(pIVar12->_1).name), lVar14 == 0))))
            goto LAB_181d02f5f;
            pFVar21 = FrameWork_GameManager_TypeInfo->static_fields;
            if (*(int *)(lVar14 + 0x38) != 0) {
              if (((pFVar21->Instance != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar20 = (pFVar21->Instance->fields).m_UIManager,
                  pFVar20 != (FrameWork_UIManager_o *)0x0)) &&
                 ((pSVar2 = (pFVar20->fields).panelInstanceDic,
                  pSVar2 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0 &&
                  (lVar14 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                                      (pSVar2,*(undefined4 *)&(pIVar12->_1).name), lVar14 != 0)))) {
                iVar22 = *(int32_t *)(lVar14 + 0x38);
                pSVar15 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                FrameWork_UIManager__ShowPanel(pFVar20,iVar22,false,pSVar15,(MethodInfo *)0x0);
                return;
              }
              goto LAB_181d02f5f;
            }
            goto LAB_181d02f42;
          }
          if (iVar1 != 0x3e) {
            if (iVar1 != 0x5c) {
              if (iVar1 == 0x87) {
                pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar20 = (pFVar18->fields).m_UIManager,
                    pFVar20 != (FrameWork_UIManager_o *)0x0)) &&
                   (__this_02 = (SiChuanMahjongPanel_o *)
                                FrameWork_UIManager__GetPanel<TransitionPanel>
                                          (pFVar20,0x87,
                                           Method_FrameWork_UIManager_GetPanel<SiChuanMahjongPanel>__
                                          ), __this_02 != (SiChuanMahjongPanel_o *)0x0)) {
                  SiChuanMahjongPanel__OnEsc(__this_02,(MethodInfo *)0x0);
                  return;
                }
              }
              else if (iVar1 == 0x91) {
                pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar20 = (pFVar18->fields).m_UIManager,
                    pFVar20 != (FrameWork_UIManager_o *)0x0)) &&
                   (__this_01 = (RestaurantUIPanel_o *)
                                FrameWork_UIManager__GetPanel<TransitionPanel>
                                          (pFVar20,0x91,
                                           Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__)
                   , __this_01 != (RestaurantUIPanel_o *)0x0)) {
                  RestaurantUIPanel__OnEsc(__this_01,(MethodInfo *)0x0);
                  return;
                }
              }
              else {
                if (iVar1 != 0xd7) {
                  return;
                }
                pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar20 = (pFVar18->fields).m_UIManager,
                    pFVar20 != (FrameWork_UIManager_o *)0x0)) &&
                   (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (pFVar20,0xd7,
                                         Method_FrameWork_UIManager_GetPanel<TetrisMainUIPanel>__),
                   pTVar13 != (TransitionPanel_o *)0x0)) {
                  TetrisMainUIPanel__OnEsc((TetrisMainUIPanel_o *)pTVar13,(MethodInfo *)0x0);
                  return;
                }
              }
              goto LAB_181d02f5f;
            }
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0))
               || (pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (pFVar20,0x5c,
                                        Method_FrameWork_UIManager_GetPanel<ScratchcardPanel>__),
                  pTVar13 == (TransitionPanel_o *)0x0)) goto LAB_181d02f5f;
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (*(char *)&pTVar13[1].fields.super.pars == '\0') {
              if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
                pFVar20 = (pFVar18->fields).m_UIManager;
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars != (System_Object_array *)0x0) {
                  if ((STR_________26f69f8 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(STR_________26f69f8,
                                             (((pars->obj).klass)->_1).element_class), lVar14 == 0))
                  {
                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  pars->m_Items[0] = STR_________26f69f8;
                  if ((__this_03 != (LanguageTools_o *)0x0) &&
                     (pSVar16 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
                     pSVar15 != (System_Object_array *)0x0)) {
                    if ((pSVar16 != (System_String_o *)0x0) &&
                       (lVar14 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class),
                       lVar14 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                    pIVar17 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                    ;
                    puVar10 = 
                    Method_FrameWork_InputManager_<>c__DisplayClass2_0_<CheckQuitDialogPanel>b__0__;
                    pIVar17[1].klass =
                         (Il2CppClass *)
                         *
                         Method_FrameWork_InputManager_<>c__DisplayClass2_0_<CheckQuitDialogPanel>b__0__
                    ;
                    pIVar17[2].monitor = puVar10;
                    pIVar17[2].klass = pIVar12;
                    lVar14 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class);
                    if (lVar14 == 0) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((uint)pSVar15->max_length < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar15->m_Items[1] = pIVar17;
                    if (pFVar20 != (FrameWork_UIManager_o *)0x0) {
                      FrameWork_UIManager__ShowPanel(pFVar20,0xc,false,pSVar15,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
              goto LAB_181d02f5f;
            }
            goto joined_r0x000181d02f48;
          }
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar18->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0))
             || (pSVar4 = (pFVar3->fields).holdtasklist,
                pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d02f5f;
          cVar11 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR_100_2704010);
        }
        if (cVar11 != '\0') {
          return;
        }
      }
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      goto joined_r0x000181d02f48;
    }
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar20 = (pFVar18->fields).m_UIManager, pFVar20 == (FrameWork_UIManager_o *)0x0)) ||
       (__this_04 = (MapPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar20,0x51,Method_FrameWork_UIManager_GetPanel<MapPanel>__),
       __this_04 == (MapPanel_o *)0x0)) goto LAB_181d02f5f;
    bVar23 = MapPanel__isBike(__this_04,(MethodInfo *)0x0);
    if (bVar23) {
      return;
    }
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar18->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_181d02f5f;
    if ((pFVar5->fields)._istakeoutstate != false) goto LAB_181d02ead;
  }
  pFVar20 = (pFVar18->fields).m_UIManager;
  if (pFVar20 != (FrameWork_UIManager_o *)0x0) {
    iVar22 = *(int32_t *)&(pIVar12->_1).name;
LAB_181d02aea:
    FrameWork_UIManager__ExitPanel(pFVar20,iVar22,(MethodInfo *)0x0);
    return;
  }
LAB_181d02f5f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.InputManager.<>c__DisplayClass2_0$$<CheckQuitDialogPanel>b__0 @ 181d02fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_InputManager_<>c__DisplayClass2_0__<CheckQuitDialogPanel>b__0
               (FrameWork_InputManager___c__DisplayClass2_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d573b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52264 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d573b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,(__this->fields).panel,(MethodInfo *)0x0);
  return;
}


