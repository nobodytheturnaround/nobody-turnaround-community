// ==== KITUICountdown$$OnStop @ 1805c11e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUICountdown__OnStop(KITUICountdown_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  return;
}


// ==== KITUICountdown$$Start @ 18096f130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUICountdown__Start(KITUICountdown_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  (__this->fields).isTimeoverride = false;
  return;
}


// ==== KITUICountdown$$Init @ 18096f140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUICountdown__Init(KITUICountdown_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5064 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5064 = '\x01';
  }
  lVar1 = FUN_18011e230(KITUICountdown_<InitStartPosition>d__17_TypeInfo);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(KITUICountdown_o **)(lVar1 + 0x20) = __this;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  return;
}


// ==== KITUICountdown$$InitStartPosition @ 18096f1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
KITUICountdown__InitStartPosition(KITUICountdown_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5064 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5064 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(KITUICountdown_<InitStartPosition>d__17_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITUICountdown$$Update @ 18096f260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUICountdown__Update(KITUICountdown_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5046 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5046 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar1->fields).isEnable != false) {
      KITUICountdown__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== KITUICountdown$$Loading @ 18096f310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUICountdown__Loading(KITUICountdown_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  RZKitchen_RZKITGameManager_o *pRVar4;
  UnityEngine_UI_Text_o *pUVar5;
  System_Single_array *pSVar6;
  System_Boolean_array *pSVar7;
  code *pcVar8;
  undefined4 extraout_var;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float local_res8;
  undefined4 uStackX_c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar11 = 0;
  if (DAT_1826c5014 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d004 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5014 = '\x01';
  }
  if ((__this->fields).isTimeoverride == false) {
    pUVar3 = (__this->fields).countdownBar;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb258 = pcVar8;
    }
    fVar13 = (float)(*DAT_1826cb258)();
    pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if ((pRVar4 != (RZKitchen_RZKITGameManager_o *)0x0) && (pUVar3 != (UnityEngine_UI_Image_o *)0x0)
       ) {
      UnityEngine_UI_Image__set_fillAmount
                (pUVar3,DAT_182365f50 - (fVar13 - (pRVar4->fields).curtime) / (__this->fields).max,0
                );
      pUVar5 = (__this->fields).timetext;
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cb258 = pcVar8;
      }
      fVar13 = (float)(*DAT_1826cb258)();
      pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar4 != (RZKitchen_RZKITGameManager_o *)0x0) {
        _local_res8 = CONCAT44(uStackX_c,fVar13 - (pRVar4->fields).curtime);
        uVar9 = FUN_18011de60(float_TypeInfo,&local_res8);
        uVar10 = STR__0_N0_s_26f1a50;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        FUN_181694ea0(&local_78,uVar9);
        local_58 = (undefined4)local_78;
        uStack_54 = local_78._4_4_;
        uStack_50 = (undefined4)uStack_70;
        uStack_4c = uStack_70._4_4_;
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        uVar10 = System_String__FormatHelper(0,uVar10,&local_58,0);
        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar10);
          while (pSVar6 = (__this->fields).ratios, pSVar6 != (System_Single_array *)0x0) {
            if ((int)pSVar6->max_length <= (int)uVar11) {
              pSVar7 = (__this->fields).onStars;
              if (pSVar7 != (System_Boolean_array *)0x0) {
                uVar11 = (uint)pSVar7->max_length;
                if (uVar11 <= uVar11 - 1) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if (pSVar7->m_Items[(longlong)(int)uVar11 + -1] != false) {
                  return;
                }
                (__this->fields).isTimeoverride = true;
                if (DAT_1826cb258 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cb258 = pcVar8;
                }
                fVar13 = (float)(*DAT_1826cb258)();
                (__this->fields).curtime = fVar13;
                return;
              }
              break;
            }
            if (DAT_1826cb258 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cb258 = pcVar8;
            }
            fVar13 = (float)(*DAT_1826cb258)();
            pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
            if ((pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) ||
               (pSVar6 = (__this->fields).ratios, pSVar6 == (System_Single_array *)0x0)) break;
            if ((uint)pSVar6->max_length <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (pSVar6->m_Items[(int)uVar11] <=
                (fVar13 - (pRVar4->fields).curtime) / (__this->fields).max) {
              pSVar7 = (__this->fields).onStars;
              if (pSVar7 == (System_Boolean_array *)0x0) break;
              if ((uint)pSVar7->max_length <= uVar11) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (pSVar7->m_Items[(int)uVar11] != false) {
                pSVar7->m_Items[(int)uVar11] = false;
                KITUICountdown__StarToGray(__this,uVar11,(MethodInfo *)0x0);
              }
            }
            uVar11 = uVar11 + 1;
          }
        }
      }
    }
  }
  else {
    pUVar1 = (__this->fields).timeoverrideBar;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb258 = pcVar8;
    }
    fVar12 = (float)(*DAT_1826cb258)();
    fVar13 = (__this->fields).curtime;
    pUVar2 = (__this->fields).timeoverrideBar;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_RectTransform__get_sizeDelta(pUVar2,0);
      _local_res8 = CONCAT44(extraout_var,fVar12 - fVar13);
      if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
        if (DAT_1826cefc0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cefc0 = pcVar8;
        }
        (*DAT_1826cefc0)(pUVar1,&local_res8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITUICountdown$$StarToGray @ 18096f790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUICountdown__StarToGray(KITUICountdown_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_RectTransform_array *pUVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d00c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fca = '\x01';
  }
  pUVar1 = (__this->fields).stars;
  if (pUVar1 != (UnityEngine_RectTransform_array *)0x0) {
    if ((uint)pUVar1->max_length <= (uint)cnt) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if (pUVar1->m_Items[cnt] != (UnityEngine_RectTransform_o *)0x0) {
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1->m_Items[cnt],Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar2 != 0) {
        UnityEngine_UI_Image__set_sprite(lVar2,(__this->fields).darkStar,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITUICountdown.<InitStartPosition>d__17$$MoveNext @ 18096f860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITUICountdown_<InitStartPosition>d__17__MoveNext
               (KITUICountdown__InitStartPosition_d__17_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int32_t iVar6;
  KITUICountdown_o *pKVar7;
  FrameWork_GameManager_o *pFVar8;
  RZKitchen_RZKITGameManager_o *pRVar9;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar10;
  UnityEngine_RectTransform_array *pUVar11;
  UnityEngine_RectTransform_o *pUVar12;
  bool bVar13;
  Il2CppObject *pIVar14;
  KITData_o *pKVar15;
  longlong lVar16;
  System_Boolean_array *pSVar17;
  System_Single_array *pSVar18;
  longlong lVar19;
  code *pcVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined8 local_res8;
  undefined8 local_res18;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar22 = 0;
  if (DAT_1826c4f89 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbfc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f89 = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  pKVar7 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
LAB_18096fc7b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar8->fields).testVersion == 0) {
      uVar23 = 0;
    }
    else {
      uVar23 = DAT_182365f50;
    }
    pIVar14 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar14[1].klass = uVar23;
    (__this->fields).__2__current = pIVar14;
    (__this->fields).__1__state = 1;
    bVar13 = true;
  }
  else {
    if (iVar5 == 1) {
      (__this->fields).__1__state = -1;
      if (pKVar7 != (KITUICountdown_o *)0x0) {
        fVar1 = (pKVar7->fields).right;
        fVar2 = (pKVar7->fields).left;
        pRVar9 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if (pRVar9 != (RZKitchen_RZKITGameManager_o *)0x0) {
          iVar6 = (pRVar9->fields).LevelID;
          pKVar15 = RZKitchen_RZKITGameManager__get_Data(pRVar9,(MethodInfo *)0x0);
          if ((pKVar15 != (KITData_o *)0x0) &&
             (pSVar10 = (pKVar15->fields).stageDatas,
             pSVar10 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
            lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar10,iVar6,
                                Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                               );
            if ((lVar16 != 0) && (*(longlong *)(lVar16 + 0x70) != 0)) {
              iVar5 = *(int *)(*(longlong *)(lVar16 + 0x70) + 0x18);
              pSVar17 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,iVar5);
              (pKVar7->fields).onStars = pSVar17;
              pSVar18 = (System_Single_array *)FUN_18010dcc0(float___TypeInfo);
              (pKVar7->fields).ratios = pSVar18;
              pRVar9 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
              if (pRVar9 != (RZKitchen_RZKITGameManager_o *)0x0) {
                pKVar15 = RZKitchen_RZKITGameManager__get_Data(pRVar9,(MethodInfo *)0x0);
                if ((pKVar15 != (KITData_o *)0x0) &&
                   (pSVar10 = (pKVar15->fields).stageDatas,
                   pSVar10 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
                  lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar10,iVar6,
                                      Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                                     );
                  if ((lVar16 != 0) && (lVar16 = *(longlong *)(lVar16 + 0x70), lVar16 != 0)) {
                    lVar19 = (longlong)iVar5 + -1;
                    if (*(uint *)(lVar16 + 0x18) <= (uint)lVar19) {
                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    (pKVar7->fields).max = (float)*(int *)(lVar16 + 0x20 + lVar19 * 4);
                    while (pUVar11 = (pKVar7->fields).stars,
                          pUVar11 != (UnityEngine_RectTransform_array *)0x0) {
                      if ((int)pUVar11->max_length <= (int)uVar22) {
                        (pKVar7->fields).isUpdate = true;
                        goto LAB_18096fc45;
                      }
                      pSVar18 = (pKVar7->fields).ratios;
                      pRVar9 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                      if (pRVar9 == (RZKitchen_RZKITGameManager_o *)0x0) break;
                      pKVar15 = RZKitchen_RZKITGameManager__get_Data(pRVar9,(MethodInfo *)0x0);
                      if ((pKVar15 == (KITData_o *)0x0) ||
                         (pSVar10 = (pKVar15->fields).stageDatas,
                         pSVar10 ==
                         (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) break;
                      lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (pSVar10,iVar6,
                                          Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                                         );
                      if ((lVar16 == 0) || (lVar16 = *(longlong *)(lVar16 + 0x70), lVar16 == 0))
                      break;
                      lVar19 = (longlong)(int)uVar22;
                      if (*(uint *)(lVar16 + 0x18) <= uVar22) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if (pSVar18 == (System_Single_array *)0x0) break;
                      if ((uint)pSVar18->max_length <= uVar22) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      pSVar18->m_Items[lVar19] =
                           (float)*(int *)(lVar16 + 0x20 + lVar19 * 4) / (pKVar7->fields).max;
                      pUVar11 = (pKVar7->fields).stars;
                      if (pUVar11 == (UnityEngine_RectTransform_array *)0x0) break;
                      if ((uint)pUVar11->max_length <= uVar22) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      pUVar12 = pUVar11->m_Items[lVar19];
                      pSVar18 = (pKVar7->fields).ratios;
                      if (pSVar18 == (System_Single_array *)0x0) break;
                      if ((uint)pSVar18->max_length <= uVar22) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      fVar3 = pSVar18->m_Items[lVar19];
                      fVar4 = (pKVar7->fields).left;
                      if (pUVar12 == (UnityEngine_RectTransform_o *)0x0) break;
                      local_res8 = 0;
                      if (DAT_1826cec70 == (code *)0x0) {
                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                        if (pcVar20 == (code *)0x0) {
                          uVar21 = FUN_180116240(
                                                "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar21,0);
                        }
                        DAT_1826cec70 = pcVar20;
                      }
                      (*DAT_1826cec70)(pUVar12,&local_res8);
                      local_res18 = CONCAT44(local_res8._4_4_,fVar3 * (fVar1 - fVar2) + fVar4);
                      if (DAT_1826ced28 == (code *)0x0) {
                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                        if (pcVar20 == (code *)0x0) {
                          uVar21 = FUN_180116240(
                                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar21,0);
                        }
                        DAT_1826ced28 = pcVar20;
                      }
                      (*DAT_1826ced28)(pUVar12,&local_res18);
                      pSVar17 = (pKVar7->fields).onStars;
                      if (pSVar17 == (System_Boolean_array *)0x0) break;
                      if ((uint)pSVar17->max_length <= uVar22) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      pSVar17->m_Items[lVar19] = true;
                      pUVar11 = (pKVar7->fields).stars;
                      if (pUVar11 == (UnityEngine_RectTransform_array *)0x0) break;
                      if ((uint)pUVar11->max_length <= uVar22) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if (pUVar11->m_Items[lVar19] == (UnityEngine_RectTransform_o *)0x0) break;
                      lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar11->m_Items[lVar19],
                                          Method_UnityEngine_Component_GetComponent<Image>__);
                      if (lVar16 == 0) break;
                      UnityEngine_UI_Image__set_sprite(lVar16,(pKVar7->fields).lightStar,0);
                      uVar22 = uVar22 + 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_18096fc7b;
    }
LAB_18096fc45:
    bVar13 = false;
  }
  return bVar13;
}


// ==== KITUICountdown.<InitStartPosition>d__17$$System.Collections.IEnumerator.Reset @ 18096fd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUICountdown_<InitStartPosition>d__17__System_Collections_IEnumerator_Reset
               (KITUICountdown__InitStartPosition_d__17_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4f82 == '\0') {
    FUN_18011c880(0x9f80);
    DAT_1826c4f82 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_KITUICountdown_<InitStartPosition>d__17_System_Collections_IEnumerator_Reset__
               );
}


