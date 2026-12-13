// ==== ScratchcardPanel.<GameOver>d__29$$MoveNext @ 18023ce60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel_<GameOver>d__29__MoveNext
               (ScratchcardPanel__GameOver_d__29_o *__this,MethodInfo *method)

{
  FUN_181d10a40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ScratchcardPanel$$ReStartGame @ 180949260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__ReStartGame(ScratchcardPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  undefined4 local_res18 [2];
  
  if (DAT_1826c4f27 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41424 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f27 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
    pfVar1 = &(pPVar4->fields)._money;
    if (*pfVar1 <= DAT_1823665fc && DAT_1823665fc != *pfVar1) {
      __this_01 = (pFVar2->fields).m_UIManager;
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR________2706ae8,(((pars->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pars->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[0] = STR________2706ae8;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar8 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           pSVar5 != (System_Object_array *)0x0)) {
          if ((pSVar8 != (System_String_o *)0x0) &&
             (lVar7 = FUN_18011e180(pSVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar5->m_Items[0] = (Il2CppObject *)pSVar8;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0xc,false,pSVar5,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 0;
      pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar5->m_Items[0] = pIVar6;
        if ((STR__20_26ef760 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR__20_26ef760,(((pSVar5->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pSVar5->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar5->m_Items[1] = STR__20_26ef760;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar5,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._9_OnWillShowPanel.methodPtr)
                    (__this,(__this->klass->vtable)._9_OnWillShowPanel.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchcardPanel$$OnWillShowPanel @ 180949580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__OnWillShowPanel(ScratchcardPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  StallStinkyTofuAudioSoure_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  UnityEngine_UI_Text_o *pUVar6;
  UIEraser_o *__this_01;
  UnityEngine_GameObject_o *pUVar7;
  System_Collections_Generic_Dictionary_int__int__o *pSVar8;
  double dVar9;
  double dVar10;
  char cVar11;
  int iVar12;
  int32_t iVar13;
  code *pcVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  UnityEngine_UI_Text_array *pUVar19;
  undefined8 *puVar20;
  uint uVar21;
  int32_t local_res18 [4];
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
  
  uVar21 = 0;
  if (DAT_1826c4f01 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41418 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f01 = '\x01';
  }
  pSVar2 = StallStinkyTofuAudioSoure_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality(pSVar2);
  if (cVar11 != '\0') {
    pSVar2 = StallStinkyTofuAudioSoure_TypeInfo->static_fields->SP;
    if (pSVar2 == (StallStinkyTofuAudioSoure_o *)0x0) goto LAB_18094b2d7;
    StallStinkyTofuAudioSoure__SetMute(pSVar2,true,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_CtrlToEnvir(__this_00,false,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).restartBtn;
    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar15 = (*DAT_1826cda70)(pUVar4);
      if (lVar15 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar15,0);
        pSVar5 = (__this->fields).winnumSelectList;
        if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          iVar12 = (pSVar5->fields)._size;
          if (0 < iVar12) {
            System_Array__Clear((pSVar5->fields)._items,0,iVar12,0);
            (pSVar5->fields)._size = 0;
          }
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this->fields).isOver = false;
          (__this->fields).totalpricenum = 0;
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0(
                                           "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                           );
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cef00 = pcVar14;
          }
          local_res18[0] = (*DAT_1826cef00)(1);
          (__this->fields).winnum = local_res18[0];
          pUVar6 = (__this->fields).WinnumTxt;
          uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar17 = STR__0_D2__2732790;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181694ea0(&local_68,uVar16);
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar17 = System_String__FormatHelper(0,uVar17,&local_48,0);
          if ((pUVar6 != (UnityEngine_UI_Text_o *)0x0) &&
             ((*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                        (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method),
             (__this->fields).totalnumDic !=
             (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
            FUN_18000aa80();
            __this_01 = (__this->fields).Eraser;
            if (__this_01 != (UIEraser_o *)0x0) {
              UIEraser__Reset(__this_01,(MethodInfo *)0x0);
              pUVar7 = (__this->fields).winObj;
              if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar14 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826ccce0 = pcVar14;
                }
                (*DAT_1826ccce0)(pUVar7,0);
                pUVar7 = (__this->fields).failObj;
                if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar14 == (code *)0x0) {
                      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar17,0);
                    }
                    DAT_1826ccce0 = pcVar14;
                  }
                  (*DAT_1826ccce0)(pUVar7,0);
                  dVar9 = DAT_182366130;
                  uVar18 = 0;
                  pUVar19 = (__this->fields).ershi;
                  if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) {
                    do {
                      dVar10 = DAT_1823660e0;
                      if ((int)pUVar19->max_length <= (int)uVar18) {
                        uVar18 = 0;
                        pUVar19 = (__this->fields).sanshi;
                        if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_180949b55;
                        break;
                      }
                      if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
                      if ((uint)pUVar19->max_length <= uVar18) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      pUVar6 = pUVar19->m_Items[(int)uVar18];
                      pSVar8 = (__this->fields).totalnumDic;
                      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                      iVar12 = (*(code *)**(undefined8 **)
                                           (*(longlong *)
                                             (*(longlong *)
                                               (
                                               Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                               + 0x18) + 0xc0) + 0x88))
                                         (pSVar8,(__this->fields).winnum);
                      if (iVar12 < 0) {
LAB_18094994b:
                        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        iVar13 = Tools__getRandNumBySingle(0x14,dVar9,(MethodInfo *)0x0);
                        if (iVar13 == -1) {
                          ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
                        }
                        else {
                          iVar13 = (__this->fields).winnum;
                          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
                          if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
                          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
                          piVar1 = &(__this->fields).totalpricenum;
                          *piVar1 = *piVar1 + 0x14;
                          pSVar5 = (__this->fields).winnumSelectList;
                          lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                             (pUVar6,0);
                          if (((lVar15 == 0) ||
                              (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
                             || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                    (lVar15,0),
                                pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0))
                          break;
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar5,uVar17,
                                     Method_System_Collections_Generic_List<GameObject>_Add__);
                          lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                             (pUVar6,0);
                          if (((lVar15 == 0) ||
                              (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
                             || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                    (lVar15,0), lVar15 == 0)) break;
                          UnityEngine_GameObject__SetActive(lVar15,0,0);
                          pSVar8 = (__this->fields).totalnumDic;
                          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                          break;
                          puVar20 = *(undefined8 **)
                                     (*(longlong *)
                                       (*(longlong *)
                                         (
                                         Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                         + 0x18) + 0xc0) + 0x88);
                          iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
                          pSVar8 = (__this->fields).totalnumDic;
                          if (iVar12 < 0) {
                            if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                            break;
                            puVar20 = *(undefined8 **)
                                       (*(longlong *)
                                         (*(longlong *)
                                           (
                                           Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                           + 0x18) + 0xc0) + 0x90);
                            uVar17 = 2;
                            iVar12 = 1;
                            iVar13 = (__this->fields).winnum;
                          }
                          else {
                            iVar13 = (__this->fields).winnum;
                            if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                            break;
                            iVar12 = FUN_18000aba0(pSVar8,iVar13);
                            puVar20 = *(undefined8 **)
                                       (*(longlong *)
                                         (*(longlong *)
                                           (
                                           Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__
                                           + 0x18) + 0xc0) + 0x90);
                            iVar12 = iVar12 + 1;
                            uVar17 = 1;
                          }
                          (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
                        }
                      }
                      else {
                        pSVar8 = (__this->fields).totalnumDic;
                        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                        break;
                        iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
                        if (iVar12 < 3) goto LAB_18094994b;
                        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
                      }
                      uVar18 = uVar18 + 1;
                      pUVar19 = (__this->fields).ershi;
                    } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_18094b2d7;
LAB_180949b55:
  do {
    dVar9 = DAT_182366090;
    if ((int)pUVar19->max_length <= (int)uVar18) {
      uVar18 = 0;
      pUVar19 = (__this->fields).wushi;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_180949df0;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_180949bde:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(0x1e,dVar10,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 0x1e;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_180949bde;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).sanshi;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
LAB_180949df0:
  do {
    dVar10 = DAT_182366010;
    if ((int)pUVar19->max_length <= (int)uVar18) {
      uVar18 = 0;
      pUVar19 = (__this->fields).yibai;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_18094a086;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_180949e79:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(0x32,dVar9,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 0x32;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_180949e79;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).wushi;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
LAB_18094a086:
  do {
    dVar9 = DAT_182365fd0;
    if ((int)pUVar19->max_length <= (int)uVar18) {
      uVar18 = 0;
      pUVar19 = (__this->fields).erbai;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_18094a320;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_18094a10f:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(100,dVar10,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 100;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_18094a10f;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).yibai;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
LAB_18094a320:
  do {
    dVar10 = DAT_182365fe0;
    if ((int)pUVar19->max_length <= (int)uVar18) {
      uVar18 = 0;
      pUVar19 = (__this->fields).wubai;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_18094a5c0;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_18094a3a9:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(200,dVar9,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 200;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_18094a3a9;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).erbai;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
LAB_18094a5c0:
  do {
    dVar9 = DAT_182365f88;
    if ((int)pUVar19->max_length <= (int)uVar18) {
      uVar18 = 0;
      pUVar19 = (__this->fields).yiqian;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_18094a860;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_18094a649:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(500,dVar10,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 500;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_18094a649;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).wubai;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
LAB_18094a860:
  do {
    dVar10 = DAT_182365e90;
    if ((int)pUVar19->max_length <= (int)uVar18) {
      uVar18 = 0;
      pUVar19 = (__this->fields).yiwan;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_18094ab00;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_18094a8e9:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(1000,dVar9,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 1000;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_18094a8e9;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).yiqian;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
LAB_18094ab00:
  do {
    dVar9 = DAT_182365e30;
    if ((int)pUVar19->max_length <= (int)uVar18) {
      uVar18 = 0;
      pUVar19 = (__this->fields).shiwan;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_18094ada0;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_18094ab89:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(10000,dVar10,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 10000;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_18094ab89;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).yiwan;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
LAB_18094ada0:
  do {
    if ((int)pUVar19->max_length <= (int)uVar18) {
      pUVar19 = (__this->fields).yibaiwan;
      if (pUVar19 != (UnityEngine_UI_Text_array *)0x0) goto LAB_18094b032;
      break;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar18) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar18];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_18094ae29:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(100000,dVar9,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 100000;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_18094ae29;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
    uVar18 = uVar18 + 1;
    pUVar19 = (__this->fields).shiwan;
  } while (pUVar19 != (UnityEngine_UI_Text_array *)0x0);
  goto LAB_18094b2d7;
  while( true ) {
    uVar21 = uVar21 + 1;
    pUVar19 = (__this->fields).yibaiwan;
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
LAB_18094b032:
    if ((int)pUVar19->max_length <= (int)uVar21) {
      return;
    }
    if (pUVar19 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar19->max_length <= uVar21) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pUVar6 = pUVar19->m_Items[(int)uVar21];
    pSVar8 = (__this->fields).totalnumDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
    iVar12 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                             0x18) + 0xc0) + 0x88))(pSVar8,(__this->fields).winnum);
    if (iVar12 < 0) {
LAB_18094b0bc:
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar13 = Tools__getRandNumBySingle(1000000,dVar9,(MethodInfo *)0x0);
      if (iVar13 == -1) {
        ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar13 = (__this->fields).winnum;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar17 = System_Number__FormatInt32(iVar13,0,uVar17,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar17,(pUVar6->klass->vtable)._75_set_text.method);
        piVar1 = &(__this->fields).totalpricenum;
        *piVar1 = *piVar1 + 1000000;
        pSVar5 = (__this->fields).winnumSelectList;
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (uVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0),
              pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,uVar17,Method_System_Collections_Generic_List<GameObject>_Add__);
        lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar6,0);
        if (((lVar15 == 0) || (lVar15 = UnityEngine_Transform__GetChild(lVar15,0,0), lVar15 == 0))
           || (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar15,0), lVar15 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar8 = (__this->fields).totalnumDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
        puVar20 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar20)(pSVar8,(__this->fields).winnum,puVar20);
        pSVar8 = (__this->fields).totalnumDic;
        if (iVar12 < 0) {
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          uVar17 = 2;
          iVar12 = 1;
          iVar13 = (__this->fields).winnum;
        }
        else {
          iVar13 = (__this->fields).winnum;
          if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
          iVar12 = FUN_18000aba0(pSVar8,iVar13);
          puVar20 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          iVar12 = iVar12 + 1;
          uVar17 = 1;
        }
        (*(code *)*puVar20)(pSVar8,iVar13,iVar12,uVar17,puVar20);
      }
    }
    else {
      pSVar8 = (__this->fields).totalnumDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      iVar12 = FUN_18000aba0(pSVar8,(__this->fields).winnum);
      if (iVar12 < 3) goto LAB_18094b0bc;
      ScratchcardPanel__SetSuijijine(__this,pUVar6,(MethodInfo *)0x0);
    }
  }
LAB_18094b2d7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchcardPanel$$SetSuijijine @ 18094b3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__SetSuijijine
               (ScratchcardPanel_o *__this,UnityEngine_UI_Text_o *t,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__int__o *pSVar1;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4f5a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4142c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f5a = '\x01';
  }
  if (DAT_1826cef00 != (code *)0x0) goto LAB_18094b47d;
  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
  if (pcVar6 == (code *)0x0) {
    uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar8,0);
  }
  do {
    DAT_1826cef00 = pcVar6;
LAB_18094b47d:
    do {
      iVar3 = (*DAT_1826cef00)(1);
      if (iVar3 != (__this->fields).winnum) {
        pSVar1 = (__this->fields).totalnumDic;
        if (pSVar1 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_18094b7b5;
        puVar9 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                    + 0xc0) + 0x88);
        iVar4 = (*(code *)*puVar9)(pSVar1,iVar3,puVar9);
        lVar7 = Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__;
        if (-1 < iVar4) {
          pSVar1 = (__this->fields).totalnumDic;
          if (pSVar1 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
          goto LAB_18094b7b5;
          if (DAT_1826cfb45 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b708 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b70c + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cfb45 = '\x01';
          }
          puVar9 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0xc0) + 0x88);
          uVar5 = (*(code *)*puVar9)(pSVar1,iVar3,puVar9);
          if ((int)uVar5 < 0) {
            uVar8 = thunk_FUN_18011e230(System_Collections_Generic_KeyNotFoundException_TypeInfo);
            System_Collections_Generic_KeyNotFoundException___ctor(uVar8,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          }
          pSVar2 = (pSVar1->fields).entries;
          if (pSVar2 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
          goto LAB_18094b7b5;
          if ((uint)pSVar2->max_length <= uVar5) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (2 < *(int *)((longlong)&pSVar2->m_Items[0].fields.key +
                          (longlong)(int)uVar5 * 0x10 + 4)) goto LAB_18094b585;
        }
        uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar8 = System_Number__FormatInt32(iVar3,0,uVar8,0);
        if (t != (UnityEngine_UI_Text_o *)0x0) {
          (*(t->klass->vtable)._75_set_text.methodPtr)
                    (t,uVar8,(t->klass->vtable)._75_set_text.method);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(t);
          if (lVar7 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cac48 = pcVar6;
            }
            lVar7 = (*DAT_1826cac48)(lVar7,0);
            if (lVar7 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(lVar7);
              if (lVar7 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar7,0);
                pSVar1 = (__this->fields).totalnumDic;
                if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                  puVar9 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                + 0x18) + 0xc0) + 0x88);
                  iVar4 = (*(code *)*puVar9)(pSVar1,iVar3,puVar9);
                  pSVar1 = (__this->fields).totalnumDic;
                  if (iVar4 < 0) {
                    if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                      puVar9 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ +
                                    0x18) + 0xc0) + 0x90);
                      uVar8 = 2;
                      iVar4 = 1;
LAB_18094b72d:
                      (*(code *)*puVar9)(pSVar1,iVar3,iVar4,uVar8,puVar9);
                      return;
                    }
                  }
                  else if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    iVar4 = FUN_18000aba0(pSVar1,iVar3);
                    puVar9 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__
                                  + 0x18) + 0xc0) + 0x90);
                    iVar4 = iVar4 + 1;
                    uVar8 = 1;
                    goto LAB_18094b72d;
                  }
                }
              }
            }
          }
        }
LAB_18094b7b5:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
LAB_18094b585:
    } while (DAT_1826cef00 != (code *)0x0);
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
  } while( true );
}


// ==== ScratchcardPanel$$OnInit @ 18094b850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__OnInit(ScratchcardPanel_o *__this,MethodInfo *method)

{
  UIEraser_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  UnityEngine_RectTransform_o *pUVar6;
  longlong lVar7;
  UnityEngine_Canvas_o *pUVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ef1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef1 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Eraser;
  if (__this_00 != (UIEraser_o *)0x0) {
    if (DAT_1826c5104 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542d8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542dc + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5104 = '\x01';
    }
    pUVar1 = (__this_00->fields).guaAudioObject;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar6 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this_00,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      (__this_00->fields).mRectTransform = pUVar6;
      uVar9 = STR_Canvas_2712ec8;
      if (DAT_1826cc5b8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cc5b8 = pcVar5;
      }
      lVar7 = (*DAT_1826cc5b8)(uVar9);
      if (lVar7 != 0) {
        pUVar8 = (UnityEngine_Canvas_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar7);
        (__this_00->fields).canvas = pUVar8;
        UIEraser__onStart(__this_00,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).restartBtn;
        if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar3 = (pUVar2->fields).m_OnClick,
           pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
          pUVar2 = (__this->fields).restartBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar3 = (pUVar2->fields).m_OnClick;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar4 = Method_ScratchcardPanel_<OnInit>b__25_0__;
            *(undefined8 *)(lVar7 + 0x10) = *Method_ScratchcardPanel_<OnInit>b__25_0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar4;
            *(ScratchcardPanel_o **)(lVar7 + 0x20) = __this;
            if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
              pUVar2 = (__this->fields).closeBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).closeBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar4 = Method_ScratchcardPanel_<OnInit>b__25_1__;
                  *(undefined8 *)(lVar7 + 0x10) = *Method_ScratchcardPanel_<OnInit>b__25_1__;
                  *(undefined8 **)(lVar7 + 0x28) = puVar4;
                  *(ScratchcardPanel_o **)(lVar7 + 0x20) = __this;
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchcardPanel$$HidePanel @ 18094baf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__HidePanel(ScratchcardPanel_o *__this,MethodInfo *method)

{
  StallStinkyTofuAudioSoure_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_MessageManager_o *pFVar3;
  CCancellationToken_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  char cVar4;
  code *pcVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_Vector2_o local_res18;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f20 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41408 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f20 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar1 = StallStinkyTofuAudioSoure_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pSVar1);
  if (cVar4 != '\0') {
    pSVar1 = StallStinkyTofuAudioSoure_TypeInfo->static_fields->SP;
    if (pSVar1 == (StallStinkyTofuAudioSoure_o *)0x0) goto LAB_18094be5e;
    StallStinkyTofuAudioSoure__SetMute(pSVar1,false,(MethodInfo *)0x0);
  }
  if ((__this->fields).Eraser != (UIEraser_o *)0x0) {
    if (DAT_1826c5101 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542b0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542b4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5101 = '\x01';
    }
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res18 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if (DAT_1826ce3f8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ce3f8 = pcVar5;
    }
    (*DAT_1826ce3f8)(0,&local_res18);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__set_CtrlToEnvir(__this_00,true,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar3 = (pFVar2->fields).m_MessageManager;
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18.fields.x = 2.10195e-44;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res18);
        if (pSVar6 != (System_Object_array *)0x0) {
          if (pIVar7 != (Il2CppObject *)0x0) {
            lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class);
            if (lVar8 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
          }
          if ((int)pSVar6->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar6->m_Items[0] = pIVar7;
          if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0xbbd,pSVar6,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              pFVar3 = (pFVar2->fields).m_MessageManager;
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18.fields =
                   (UnityEngine_Vector2_Fields)((ulonglong)local_res18.fields & 0xffffffffffffff00);
              pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res18);
              if (pSVar6 != (System_Object_array *)0x0) {
                if (pIVar7 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pSVar6->m_Items[0] = pIVar7;
                if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar3,0x138b,pSVar6,(MethodInfo *)0x0);
                  __this_01 = (__this->fields).ctx;
                  if ((__this_01 != (CCancellationToken_o *)0x0) &&
                     ((__this_01->fields).actions !=
                      (System_Collections_Generic_HashSet_Action__o *)0x0)) {
                    CCancellationToken__Invoke(__this_01,(MethodInfo *)0x0);
                  }
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_02 = (pFVar2->fields).m_UIManager,
                     __this_02 != (FrameWork_UIManager_o *)0x0)) {
                    FrameWork_UIManager__UnloadPanel(__this_02,0x5c,(MethodInfo *)0x0);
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
LAB_18094be5e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchcardPanel$$ShowPanel @ 18094beb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__ShowPanel
               (ScratchcardPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__string__o *pSVar5;
  PlayerConf_o *pPVar6;
  undefined8 *puVar7;
  int iVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  LanguageTools_o *__this_01;
  System_String_o *pSVar12;
  undefined8 uVar13;
  System_String_o *pSVar14;
  undefined4 local_res10 [2];
  
  if (DAT_1826c4f57 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41434 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f57 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
    pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pSVar9 != (System_Object_array *)0x0) {
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar9->m_Items[0] = pIVar10;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pSVar9,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 != (PlayerDataSystem_o *)0x0)) &&
           ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
            (pSVar5 = (pPVar4->fields).GameRecordDic,
            pSVar5 != (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
          iVar8 = (*(code *)**(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (
                                  Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                  + 0x18) + 0xc0) + 0x88))(pSVar5,0x11);
          if (-1 < iVar8) {
            return;
          }
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if (pSVar9 != (System_Object_array *)0x0) {
            if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(STR__0___1___2706d98,
                                       (((pSVar9->obj).klass)->_1).element_class), lVar11 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pSVar9->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar9->m_Items[0] = STR__0___1___2706d98;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
              local_res10[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
              pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if ((pIVar10 != (Il2CppObject *)0x0) &&
                 (lVar11 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((uint)pSVar9->max_length < 2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar9->m_Items[1] = pIVar10;
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar1->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                local_res10[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
                pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                if ((pIVar10 != (Il2CppObject *)0x0) &&
                   (lVar11 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                   lVar11 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if ((uint)pSVar9->max_length < 3) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pSVar9->m_Items[2] = pIVar10;
                if (__this_01 != (LanguageTools_o *)0x0) {
                  pSVar12 = LanguageTools__GetLanguage(__this_01,pSVar9,(MethodInfo *)0x0);
                  pSVar14 = STR__270fd88;
                  if (pSVar12 != (System_String_o *)0x0) {
                    pSVar14 = pSVar12;
                  }
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar2 = (pFVar1->fields).m_PlayerManager,
                       pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                      pPVar3 != (PlayerDataSystem_o *)0x0)) &&
                     ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                      (pSVar5 = (pPVar4->fields).GameRecordDic,
                      pSVar5 != (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
                    puVar7 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ +
                                  0x18) + 0xc0) + 0x90);
                    (*(code *)*puVar7)(pSVar5,0x11,pSVar14,
                                       CONCAT71((int7)((ulonglong)
                                                       *(longlong *)
                                                        (
                                                  Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                                  + 0x18) >> 8),2),puVar7);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchcardPanel$$GameOver @ 18094c300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__GameOver(ScratchcardPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ScratchcardPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f24 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41404 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f24 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18094c3bb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18094c3bb:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9f6d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ScratchcardPanel_<GameOver>d__29>__
               );
  return;
}


// ==== ScratchcardPanel$$.ctor @ 18094c420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel___ctor(ScratchcardPanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ec0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41444 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ec0 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).totalnumDic = pSVar2;
  pSVar3 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).winnumSelectList = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ScratchcardPanel$$<OnInit>b__25_0 @ 18094c510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__<OnInit>b__25_0(ScratchcardPanel_o *__this,MethodInfo *method)

{
  ScratchcardPanel__ReStartGame(__this,(MethodInfo *)0x0);
  return;
}


// ==== ScratchcardPanel$$<OnInit>b__25_1 @ 18094c520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel__<OnInit>b__25_1(ScratchcardPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined8 uVar8;
  
  if (DAT_1826c4f61 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4143c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f61 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields).isOver != false) {
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(pFVar2,0x5c,(MethodInfo *)0x0);
      return;
    }
    goto LAB_18094c7bb;
  }
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18094c7bb;
  pFVar2 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_18094c7bb;
  if ((STR_________26f69f8 != (Il2CppObject *)0x0) &&
     (lVar5 = FUN_18011e180(STR_________26f69f8,(((pars->obj).klass)->_1).element_class), lVar5 == 0
     )) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((int)pars->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  pars->m_Items[0] = STR_________26f69f8;
  if ((__this_00 == (LanguageTools_o *)0x0) ||
     (pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_18094c7bb;
  if ((pSVar6 != (System_String_o *)0x0) &&
     (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((int)objs->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar6;
  if ((((ScratchcardPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((ScratchcardPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar7 = ScratchcardPanel_<>c_TypeInfo->static_fields->__9__25_2;
  if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((ScratchcardPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ScratchcardPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar3 = (Il2CppObject *)ScratchcardPanel_<>c_TypeInfo->static_fields->__9;
    pUVar7 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar4 = Method_ScratchcardPanel_<>c_<OnInit>b__25_2__;
    (pUVar7->fields).super.super.method_ptr = *Method_ScratchcardPanel_<>c_<OnInit>b__25_2__;
    (pUVar7->fields).super.super.method = (intptr_t)piVar4;
    (pUVar7->fields).super.super.m_target = pIVar3;
    ScratchcardPanel_<>c_TypeInfo->static_fields->__9__25_2 = pUVar7;
    if (pUVar7 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18094c768;
  }
  else {
LAB_18094c768:
    lVar5 = FUN_18011e180(pUVar7,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar7;
  if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(pFVar2,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_18094c7bb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchcardPanel.<>c$$.cctor @ 181d10920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel_<>c___cctor(MethodInfo *method)

{
  ScratchcardPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f0 = '\x01';
  }
  pSVar1 = (ScratchcardPanel___c_o *)FUN_18011e230(ScratchcardPanel_<>c_TypeInfo);
  ScratchcardPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== ScratchcardPanel.<>c$$<OnInit>b__25_2 @ 181d109a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchcardPanel_<>c__<OnInit>b__25_2(ScratchcardPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d57d1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50db4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57d1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x5c,(MethodInfo *)0x0);
  return;
}


