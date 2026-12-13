// ==== JiaDianReplacePanel.<>c__DisplayClass9_0.<<ShowPanel>b__5>d$$MoveNext -> FUN_180666750 @ 180666750

/* WARNING: Type propagation algorithm not settling */

void FUN_180666750(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *pHVar5;
  WashClothesInfo_o *__this;
  FrameWork_UIManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  ResTools_o *__this_02;
  longlong lVar8;
  JiaDianReplacePanelViewCom_o *pJVar9;
  intptr_t *piVar10;
  bool bVar11;
  System_Object_array *pars;
  System_Action_Sprite__o *action;
  code *pcVar12;
  UnityEngine_UI_Image_o *pUVar13;
  UnityEngine_UI_Button_o *pUVar14;
  UnityEngine_GameObject_o *pUVar15;
  longlong lVar16;
  longlong *plVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  undefined8 uVar21;
  uint16_t *puVar22;
  longlong lVar23;
  uint16_t *puVar24;
  int iVar25;
  ET_ETTask_o *__this_03;
  ET_ETTask_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3f09 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50998 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f09 = '\x01';
  }
  lVar16 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_03 = *(ET_ETTask_o **)(param_1 + 0xe);
    if (__this_03 == (ET_ETTask_o *)0x0) {
      __this_03 = (ET_ETTask_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_03->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this_03->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_03);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(lVar16 + 0x20) + 0x50) == 3) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar4 = (pFVar3->fields).GetHomeSystem;
      if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar5 = (pHVar4->fields).model;
      if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pHVar5->fields).WashClothesInfoData;
      if (__this == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar11 = WashClothesInfo__IsChangeWasher(__this,(MethodInfo *)0x0);
      if (!bVar11) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar2->fields).m_UIManager;
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR______________26ea9b8 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR______________26ea9b8,(((pars->obj).klass)->_1).element_class)
           , lVar16 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pars->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pars->m_Items[0] = STR______________26ea9b8;
        if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar20 = LanguageTools__GetLanguage(pLVar18,pars,(MethodInfo *)0x0);
        if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar20 != (System_String_o *)0x0) &&
           (lVar16 = FUN_18011e180(pSVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
        if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(__this_00,0xc,true,pSVar19,(MethodInfo *)0x0);
        goto LAB_1806672a4;
      }
    }
    if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*(longlong *)(lVar16 + 0x20) + 0x58);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar23 + 0x18) <= *(uint *)(lVar16 + 0x10)) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    lVar23 = *(longlong *)(lVar23 + 0x20 + (longlong)(int)*(uint *)(lVar16 + 0x10) * 8);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(lVar23 + 0x28);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Selectable__set_interactable(lVar23,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar2->fields).m_AudioManager;
    if (__this_01 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this_01,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*(longlong *)(lVar16 + 0x20) + 0x58);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar23 + 0x18) <= *(uint *)(lVar16 + 0x10)) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    lVar23 = *(longlong *)(lVar23 + 0x20 + (longlong)(int)*(uint *)(lVar16 + 0x10) * 8);
    *(longlong *)(param_1 + 0xc) = lVar23;
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(lVar23 + 0x38);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(bool *)(lVar23 + 0x15) = *(char *)(lVar23 + 0x15) == '\0';
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x38);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(lVar23 + 0x15) == '\0') {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar4 = (pFVar3->fields).GetHomeSystem;
      if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      HomeSystem__RecoverJiaDian
                (pHVar4,*(int32_t *)(*(longlong *)(lVar16 + 0x20) + 0x50),(MethodInfo *)0x0);
      if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar23 = *(longlong *)(*(longlong *)(lVar16 + 0x20) + 0x58);
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar23 + 0x18) <= *(uint *)(lVar16 + 0x10)) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      lVar23 = *(longlong *)(lVar23 + 0x20 + (longlong)(int)*(uint *)(lVar16 + 0x10) * 8);
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar23 = *(longlong *)(lVar23 + 0x28);
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Selectable__set_interactable(lVar23,1,0);
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x18);
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar23,0,0);
      pIVar6 = *(Il2CppObject **)(lVar16 + 0x20);
      if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar20 = pIVar6[6].monitor;
      pSVar7 = string_TypeInfo->static_fields->Empty;
      if (pSVar20 == pSVar7) {
LAB_180666cb5:
        if (pIVar6[4].monitor == (JiaDianReplacePanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pIVar6[4].monitor,(MethodInfo *)0x0)
        ;
        Extension__SetEnable<Bloom>
                  ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar13,false,
                   Method_Extension_SetEnable<Image>__);
        if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pJVar9 = *(JiaDianReplacePanelViewCom_o **)(*(longlong *)(lVar16 + 0x20) + 0x48);
        if (pJVar9 == (JiaDianReplacePanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar14 = JiaDianReplacePanelViewCom__get_UUseButton_Button(pJVar9,(MethodInfo *)0x0);
        if (pUVar14 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar15 = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar14);
        Extension__SetVisable(pUVar15,false,(MethodInfo *)0x0);
      }
      else {
        if (((pSVar20 != (System_String_o *)0x0) && (pSVar7 != (System_String_o *)0x0)) &&
           (iVar25 = (pSVar20->fields).m_stringLength, iVar25 == (pSVar7->fields).m_stringLength)) {
          puVar24 = &(pSVar20->fields).m_firstChar;
          puVar22 = &(pSVar7->fields).m_firstChar;
          for (; 0xb < iVar25; iVar25 = iVar25 + -0xc) {
            if (((*(longlong *)puVar24 != *(longlong *)puVar22) ||
                (*(longlong *)((longlong)pSVar20 + (longlong)puVar22 + (8 - (longlong)pSVar7)) !=
                 *(longlong *)(puVar22 + 4))) ||
               (*(longlong *)((longlong)pSVar20 + (longlong)puVar22 + (0x10 - (longlong)pSVar7)) !=
                *(longlong *)(puVar22 + 8))) {
              bVar11 = false;
              goto LAB_180666c4e;
            }
            puVar24 = puVar24 + 0xc;
            puVar22 = puVar22 + 0xc;
          }
          if (0 < iVar25) {
            lVar23 = (longlong)puVar22 - (longlong)puVar24;
            do {
              if (*(int *)puVar24 != *(int *)((longlong)puVar24 + lVar23)) break;
              puVar24 = puVar24 + 2;
              iVar25 = iVar25 + -2;
            } while (0 < iVar25);
          }
          bVar11 = iVar25 < 1;
LAB_180666c4e:
          if (bVar11) goto LAB_180666cb5;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_02 = (pFVar2->fields).m_ResTools;
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar10 = Method_JiaDianReplacePanel_<ShowPanel>b__9_7__;
        (action->fields).super.super.method_ptr = *Method_JiaDianReplacePanel_<ShowPanel>b__9_7__;
        (action->fields).super.super.method = (intptr_t)piVar10;
        (action->fields).super.super.m_target = pIVar6;
        if (__this_02 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ResTools__LoadSprite(__this_02,pSVar20,action,(MethodInfo *)0x0);
      }
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x28);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar16,0);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788);
      if (DAT_1826c4cea == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar17 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____27329e0 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____27329e0,(((pSVar19->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar19->m_Items[0] = STR____27329e0;
      if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
      if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar17 + 0x5e0))(plVar17,pSVar20,*(undefined8 *)(*plVar17 + 0x5e8));
      goto LAB_1806672a4;
    }
    if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar16 + 0x20) + 0x60);
    if (lVar8 != 0) {
      lVar8 = *(longlong *)(lVar8 + 0x38);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((*(char *)(lVar8 + 0x15) != '\0') && (*(int *)(lVar8 + 0x10) != *(int *)(lVar23 + 0x10)))
      {
        *(undefined1 *)(lVar8 + 0x15) = 0;
        if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar23 = *(longlong *)(*(longlong *)(lVar16 + 0x20) + 0x60);
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar23 = *(longlong *)(lVar23 + 0x18);
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar23,0);
      }
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pHVar4 = (pFVar3->fields).GetHomeSystem;
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x38);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_03 = HomeSystem__ChangeJiaDianShow(pHVar4,*(int32_t *)(lVar23 + 0x10),(MethodInfo *)0x0);
    if (__this_03 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_03;
    if ((__this_03->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0xe) = __this_03;
      FUN_181244f30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_JiaDianReplacePanel_<>c__DisplayClass9_0_<<ShowPanel>b__5>d>__
                   );
      return;
    }
  }
  if (__this_03 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_03,(MethodInfo *)0x0);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar16 + 0x20) + 0x58);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar23 + 0x18) <= *(uint *)(lVar16 + 0x10)) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  lVar23 = *(longlong *)(lVar23 + 0x20 + (longlong)(int)*(uint *)(lVar16 + 0x10) * 8);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(lVar23 + 0x28);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Selectable__set_interactable(lVar23,1,0);
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x18);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar23);
  if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pJVar9 = *(JiaDianReplacePanelViewCom_o **)(*(longlong *)(lVar16 + 0x20) + 0x48);
  if (pJVar9 == (JiaDianReplacePanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar13 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar9,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pUVar13 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(pUVar13,*(undefined8 *)(lVar23 + 200),0);
  if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pJVar9 = *(JiaDianReplacePanelViewCom_o **)(*(longlong *)(lVar16 + 0x20) + 0x48);
  if (pJVar9 == (JiaDianReplacePanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar13 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar9,(MethodInfo *)0x0);
  Extension__SetEnable<Bloom>
            ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar13,true,
             Method_Extension_SetEnable<Image>__);
  lVar23 = *(longlong *)(lVar16 + 0x20);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(int *)(lVar23 + 0x50) - 2U < 3) || (*(int *)(lVar23 + 0x50) == 1)) {
    if (*(JiaDianReplacePanelViewCom_o **)(lVar23 + 0x48) == (JiaDianReplacePanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar14 = JiaDianReplacePanelViewCom__get_UUseButton_Button
                        (*(JiaDianReplacePanelViewCom_o **)(lVar23 + 0x48),(MethodInfo *)0x0);
    if (pUVar14 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    pUVar15 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar14);
    Extension__SetVisable(pUVar15,true,(MethodInfo *)0x0);
  }
  if (*(longlong *)(lVar16 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(*(longlong *)(lVar16 + 0x20) + 0x60) = *(undefined8 *)(param_1 + 0xc);
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x28);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cdc30 = pcVar12;
  }
  lVar16 = (*DAT_1826cdc30)(lVar16);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788);
  if (DAT_1826c4cea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cea = '\x01';
  }
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR____26eaac8 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(STR____26eaac8,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0
     )) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((int)pSVar19->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar19->m_Items[0] = STR____26eaac8;
  if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
  if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar17 + 0x5e0))(plVar17,pSVar20,*(undefined8 *)(*plVar17 + 0x5e8));
LAB_1806672a4:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


