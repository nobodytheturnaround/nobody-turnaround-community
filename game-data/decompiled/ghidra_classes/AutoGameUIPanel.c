// ==== AutoGameUIPanel$$ShowPanel @ 180a544f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoGameUIPanel__ShowPanel
               (AutoGameUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float fVar1;
  int workid;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar7;
  UnityEngine_UI_Text_o *pUVar8;
  PlayerDataModel_o *pPVar9;
  System_Single_array *pSVar10;
  UnityEngine_UI_Image_o *pUVar11;
  int32_t level;
  int32_t iVar12;
  int32_t iVar13;
  int32_t iVar14;
  longlong lVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  System_String_o *pSVar21;
  int32_t local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c5643 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xab68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xab6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5643 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pIVar2 = objs->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      workid = *(int *)&pIVar2[1].klass;
      SmallBaseManager__ShowSmallWorkTool((__this->fields).tooltipsObj,workid,(MethodInfo *)0x0);
      if ((__this->fields).GameProgress != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount();
        lVar15 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).GameProgress);
        if ((lVar15 != 0) && (*(char *)(lVar15 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar15 + 0xb4) = 1;
          *(undefined8 *)(lVar15 + 0xb8) = 0;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
        {
          level = PlayerDataSystem__GetSmallGameProficiency(pPVar5,workid,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar6 = (pFVar3->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0))
             && (pSVar7 = (pFVar6->fields).workStartConfigDic,
                pSVar7 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) {
            System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar7,workid);
            pUVar8 = (__this->fields).tips1;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar17 != (System_Object_array *)0x0) {
              if ((STR________2736a10 != (Il2CppObject *)0x0) &&
                 (lVar15 = FUN_18011e180(STR________2736a10,
                                         (((pSVar17->obj).klass)->_1).element_class), lVar15 == 0))
              {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if ((int)pSVar17->max_length == 0) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              pSVar17->m_Items[0] = STR________2736a10;
              if (pLVar16 != (LanguageTools_o *)0x0) {
                pSVar18 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
                local_res10[0] = level;
                uVar19 = FUN_18011de60(int_TypeInfo,local_res10);
                uVar20 = STR_Lv__0____27367d8;
                local_78 = 0;
                uStack_70 = 0;
                local_68 = 0;
                uStack_60 = 0;
                FUN_181694ea0(&local_78,uVar19);
                local_58 = local_78;
                uStack_50 = uStack_70;
                local_48 = local_68;
                uStack_40 = uStack_60;
                uVar20 = System_String__FormatHelper(0,uVar20,&local_58,0);
                pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar17 != (System_Object_array *)0x0) {
                  if ((STR______________2736318 != (Il2CppObject *)0x0) &&
                     (lVar15 = FUN_18011e180(STR______________2736318,
                                             (((pSVar17->obj).klass)->_1).element_class),
                     lVar15 == 0)) {
                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  if ((int)pSVar17->max_length == 0) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  pSVar17->m_Items[0] = STR______________2736318;
                  if (pLVar16 != (LanguageTools_o *)0x0) {
                    pSVar21 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
                    uVar20 = System_String__Concat(STR___2705e58,pSVar18,uVar20,pSVar21,0);
                    if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,uVar20);
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar6 = (pFVar3->fields).m_DataManager,
                         pFVar6 != (FrameWork_DataManager_o *)0x0)) {
                        iVar12 = FrameWork_DataManager__GetDifficultExpByLevel
                                           (pFVar6,level + 1,(MethodInfo *)0x0);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar6 = (pFVar3->fields).m_DataManager,
                           pFVar6 != (FrameWork_DataManager_o *)0x0)) {
                          iVar13 = FrameWork_DataManager__GetDifficultExpByLevel
                                             (pFVar6,level,(MethodInfo *)0x0);
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                               (pFVar4 = (pFVar3->fields).m_PlayerManager,
                               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                              (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                              pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                             ((pPVar9 = (pPVar5->fields).model, pPVar9 != (PlayerDataModel_o *)0x0
                              && (pSVar10 = (pPVar9->fields).smallGameExp,
                                 pSVar10 != (System_Single_array *)0x0)))) {
                            if ((uint)pSVar10->max_length <= workid - 1U) {
                              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar20,0);
                            }
                            fVar1 = pSVar10->m_Items[(longlong)workid + -1];
                            pFVar6 = (pFVar3->fields).m_DataManager;
                            if (pFVar6 != (FrameWork_DataManager_o *)0x0) {
                              iVar14 = FrameWork_DataManager__GetDifficultExpByLevel
                                                 (pFVar6,level,(MethodInfo *)0x0);
                              pUVar8 = (__this->fields).tips2;
                              uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              uVar20 = System_Number__FormatInt32(level,0,uVar20,0);
                              if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar8,uVar20,(pUVar8->klass->vtable)._75_set_text.method
                                          );
                                pUVar11 = (__this->fields).expProgress;
                                if (pUVar11 != (UnityEngine_UI_Image_o *)0x0) {
                                  UnityEngine_UI_Image__set_fillAmount
                                            (pUVar11,(float)((int)fVar1 - iVar14) /
                                                     (float)(iVar12 - iVar13),0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


