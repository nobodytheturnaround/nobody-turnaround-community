// ==== DamaSpecialRandomPanel.<ShowPanel>d__7$$MoveNext @ 180015dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<ShowPanel>d__7__MoveNext
               (DamaSpecialRandomPanel__ShowPanel_d__7_o *__this,MethodInfo *method)

{
  FUN_180623bd0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DamaSpecialRandomPanel$$HidePanel @ 180621360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel__HidePanel(DamaSpecialRandomPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3d8a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d8a = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xda,(MethodInfo *)0x0);
  return;
}


// ==== DamaSpecialRandomPanel$$GetSurname @ 180621410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
DamaSpecialRandomPanel__GetSurname(DamaSpecialRandomPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_StaffNameConfig__o *pSVar4;
  StaffNameConfig_o *pSVar5;
  uint uVar6;
  code *pcVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined2 local_res18 [8];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c3df2 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df2 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).StaffNameConfigList,
     pSVar4 != (System_Collections_Generic_List_StaffNameConfig__o *)0x0)) {
    iVar1 = (pSVar4->fields)._size;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cef00 = pcVar7;
    }
    uVar6 = (*DAT_1826cef00)(0,iVar1);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).StaffNameConfigList,
       pSVar4 != (System_Collections_Generic_List_StaffNameConfig__o *)0x0)) {
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar6];
      if (pSVar5 != (StaffNameConfig_o *)0x0) {
        pSVar11 = (pSVar5->fields).maleName;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_String_o *)0x0) {
          local_res18[0] = System_String__get_Chars(pSVar11,0,0);
          uVar8 = FUN_18011de60(char_TypeInfo,local_res18);
          uVar12 = STR__0__26dbc50;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          FUN_181694ea0(&local_48,uVar8);
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          local_18 = (undefined4)local_38;
          uStack_14 = local_38._4_4_;
          uStack_10 = (undefined4)uStack_30;
          uStack_c = uStack_30._4_4_;
          pIVar9 = (Il2CppObject *)System_String__FormatHelper(0,uVar12,&local_28,0);
          if (pars != (System_Object_array *)0x0) {
            if (pIVar9 != (Il2CppObject *)0x0) {
              lVar10 = FUN_18011e180(pIVar9,(((pars->obj).klass)->_1).element_class);
              if (lVar10 == 0) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            if ((int)pars->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[0] = pIVar9;
            if (__this_00 != (LanguageTools_o *)0x0) {
              pSVar11 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
              return pSVar11;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DamaSpecialRandomPanel$$ShowPanel @ 180621690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel__ShowPanel
               (DamaSpecialRandomPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  longlong *plStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  DamaSpecialRandomPanel_o *pDStack_50;
  System_Object_array *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3d80 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153cc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d80 = '\x01';
  }
  local_78 = 0;
  plStack_70 = (longlong *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pDStack_50 = __this;
  local_48 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180621782;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180621782:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_78 = CONCAT44(local_78._4_4_,0xffffffff);
  local_98 = plVar2;
  plStack_70 = plVar2;
  FUN_180c1db90(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DamaSpecialRandomPanel_<ShowPanel>d__7>__
               );
  return;
}


// ==== DamaSpecialRandomPanel$$GetNpcIDToWordsID @ 1806217f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
DamaSpecialRandomPanel__GetNpcIDToWordsID
          (DamaSpecialRandomPanel_o *__this,int32_t npcID,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_List_WordsPoolCfg__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  System_Collections_Generic_Dictionary_int__LoveChatData__o *pSVar7;
  longlong lVar8;
  undefined8 *puVar9;
  System_Collections_Generic_List_WordsCfg__o *pSVar10;
  WordsCfg_array *pWVar11;
  WordsCfg_o *pWVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  FrameWork_GameManager_o *pFVar17;
  longlong lVar18;
  undefined8 uVar19;
  code *pcVar20;
  undefined8 uVar21;
  System_String_o *pSVar22;
  longlong lVar23;
  longlong lVar24;
  uint uVar25;
  System_String_o *pSVar26;
  FrameWork_GameManager_c *pFVar27;
  uint uVar28;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar28 = 0;
  if (DAT_1826c3de2 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de2 = '\x01';
  }
  lVar16 = FUN_18011e230(System_Collections_Generic_List<WordsPoolCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar16,Method_System_Collections_Generic_List<WordsPoolCfg>__ctor__);
  uVar25 = 0;
  pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar17 != (FrameWork_GameManager_o *)0x0) {
    lVar23 = 0x20;
    pFVar27 = FrameWork_GameManager_TypeInfo;
    while( true ) {
      pFVar2 = (pFVar17->fields).m_DataManager;
      if ((pFVar2 == (FrameWork_DataManager_o *)0x0) ||
         (pSVar3 = (pFVar2->fields).wordsPoolCfgs,
         pSVar3 == (System_Collections_Generic_List_WordsPoolCfg__o *)0x0)) goto LAB_180622154;
      if ((pSVar3->fields)._size <= (int)uVar25) break;
      pFVar17 = pFVar27->static_fields->Instance;
      if (((pFVar17 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar17->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
         (pSVar3 = (pFVar2->fields).wordsPoolCfgs,
         pSVar3 == (System_Collections_Generic_List_WordsPoolCfg__o *)0x0)) goto LAB_180622154;
      if ((uint)(pSVar3->fields)._size <= uVar25) goto LAB_18062215a;
      lVar24 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar23 + -0x20);
      if (lVar24 == 0) goto LAB_180622154;
      if ((*(int *)(lVar24 + 0x2c) == npcID) && (*(int *)(lVar24 + 0x28) == 1)) {
        if (lVar16 == 0) goto LAB_180622154;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (lVar16,lVar24,Method_System_Collections_Generic_List<WordsPoolCfg>_Add__);
        pFVar27 = FrameWork_GameManager_TypeInfo;
      }
      uVar25 = uVar25 + 1;
      lVar23 = lVar23 + 8;
      pFVar17 = pFVar27->static_fields->Instance;
      if (pFVar17 == (FrameWork_GameManager_o *)0x0) goto LAB_180622154;
    }
    lVar23 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar23);
    uVar25 = 0;
    if (lVar16 != 0) {
      lVar24 = 0x20;
      goto LAB_1806219a0;
    }
  }
  goto LAB_180622154;
LAB_1806219a0:
  iVar14 = *(int *)(lVar16 + 0x18);
  if ((int)uVar25 < iVar14) {
    pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar17 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar17->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
        || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
       (((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
         (pSVar7 = (pPVar6->fields).loveChatData,
         pSVar7 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)) ||
        (lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar7,npcID,
                             Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                            ), lVar18 == 0)))) goto LAB_180622154;
    if (*(uint *)(lVar16 + 0x18) <= uVar25) goto LAB_18062215a;
    lVar8 = *(longlong *)(lVar24 + *(longlong *)(lVar16 + 0x10));
    if ((lVar8 == 0) || (*(longlong *)(lVar18 + 0x18) == 0)) goto LAB_180622154;
    puVar9 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_bool>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar14 = (*(code *)*puVar9)(*(longlong *)(lVar18 + 0x18),*(undefined4 *)(lVar8 + 0x10),puVar9);
    if (iVar14 < 0) {
      if (*(uint *)(lVar16 + 0x18) <= uVar25) goto LAB_18062215a;
      lVar18 = *(longlong *)(lVar24 + *(longlong *)(lVar16 + 0x10));
      if ((lVar18 == 0) || (lVar23 == 0)) goto LAB_180622154;
      FUN_180003cf0(lVar23,*(undefined4 *)(lVar18 + 0x10));
      pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar17 == (FrameWork_GameManager_o *)0x0) ||
          (((pFVar4 = (pFVar17->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
            || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
           || (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) ||
         ((pSVar7 = (pPVar6->fields).loveChatData,
          pSVar7 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0 ||
          (lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar7,npcID,
                               Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                              ), lVar18 == 0)))) goto LAB_180622154;
      lVar18 = *(longlong *)(lVar18 + 0x10);
      if (*(uint *)(lVar16 + 0x18) <= uVar25) goto LAB_18062215a;
      lVar8 = *(longlong *)(lVar24 + *(longlong *)(lVar16 + 0x10));
      if (lVar8 == 0) goto LAB_180622154;
      uVar1 = *(undefined4 *)(lVar8 + 0x10);
      uVar19 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(uVar19);
      if (lVar18 == 0) goto LAB_180622154;
      puVar9 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_List<int>>_Add__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar9)(lVar18,uVar1,uVar19,
                         CONCAT71((int7)((ulonglong)
                                         *(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<int,_List<int>>_Add__
                                          + 0x18) >> 8),2),puVar9);
      pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar17 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar17->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
             (((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
               (pSVar7 = (pPVar6->fields).loveChatData,
               pSVar7 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)) ||
              (lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (pSVar7,npcID,
                                   Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                  ), lVar18 == 0)))))) goto LAB_180622154;
      if (*(uint *)(lVar16 + 0x18) <= uVar25) goto LAB_18062215a;
      lVar8 = *(longlong *)(lVar24 + *(longlong *)(lVar16 + 0x10));
      if ((lVar8 == 0) || (*(longlong *)(lVar18 + 0x18) == 0)) goto LAB_180622154;
      puVar9 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_bool>_Add__ + 0x18) + 0xc0) +
                0x90);
      (*(code *)*puVar9)(*(longlong *)(lVar18 + 0x18),*(undefined4 *)(lVar8 + 0x10),0,2,puVar9);
      uVar25 = uVar25 + 1;
      lVar24 = lVar24 + 8;
    }
    else {
      pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((((pFVar17 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar17->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0
                 )) ||
          ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
           (pSVar7 = (pPVar6->fields).loveChatData,
           pSVar7 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)))) ||
         (lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar7,npcID,
                              Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                             ), lVar18 == 0)) goto LAB_180622154;
      if (*(uint *)(lVar16 + 0x18) <= uVar25) goto LAB_18062215a;
      if ((*(longlong *)(lVar24 + *(longlong *)(lVar16 + 0x10)) == 0) ||
         (*(longlong *)(lVar18 + 0x18) == 0)) goto LAB_180622154;
      cVar13 = FUN_180015c10();
      if (cVar13 == '\0') {
        if (*(uint *)(lVar16 + 0x18) <= uVar25) goto LAB_18062215a;
        if ((*(longlong *)(lVar24 + *(longlong *)(lVar16 + 0x10)) == 0) || (lVar23 == 0))
        goto LAB_180622154;
        FUN_180003cf0(lVar23);
      }
      uVar25 = uVar25 + 1;
      lVar24 = lVar24 + 8;
    }
    goto LAB_1806219a0;
  }
  if (lVar23 != 0) {
    iVar15 = *(int *)(lVar23 + 0x18);
    if (iVar15 == 0) {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar20 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar20 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cef00 = pcVar20;
      }
      uVar28 = (*DAT_1826cef00)(0,iVar14);
      if (*(uint *)(lVar16 + 0x18) <= uVar28) goto LAB_18062215a;
      lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x20 + (longlong)(int)uVar28 * 8);
      if (lVar16 != 0) {
        return *(System_String_o **)(lVar16 + 0x18);
      }
    }
    else {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar20 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar20 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cef00 = pcVar20;
      }
      uVar25 = (*DAT_1826cef00)(0,iVar15);
      if (*(uint *)(lVar23 + 0x18) <= uVar25) {
LAB_18062215a:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      iVar14 = *(int *)(*(longlong *)(lVar23 + 0x10) + 0x20 + (longlong)(int)uVar25 * 4);
      pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar17 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar17->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0 &&
             ((((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                (pSVar7 = (pPVar6->fields).loveChatData,
                pSVar7 != (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)) &&
               (lVar23 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar7,npcID,
                                    Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                   ), lVar23 != 0)) && (*(longlong *)(lVar23 + 0x18) != 0)))))) {
        puVar9 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_bool>_ContainsKey__ + 0x18)
                    + 0xc0) + 0x88);
        iVar15 = (*(code *)*puVar9)(*(longlong *)(lVar23 + 0x18),iVar14,puVar9);
        pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (iVar15 < 0) {
          if ((((pFVar17 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar4 = (pFVar17->fields).m_PlayerManager,
               pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
             || (((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                  (pSVar7 = (pPVar6->fields).loveChatData,
                  pSVar7 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)) ||
                 ((lVar23 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar7,npcID,
                                       Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                      ), lVar23 == 0 ||
                  (lVar23 = *(longlong *)(lVar23 + 0x18), lVar23 == 0)))))) goto LAB_180622154;
          uVar19 = 2;
          lVar24 = Method_System_Collections_Generic_Dictionary<int,_bool>_Add__;
        }
        else {
          if ((((pFVar17 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar4 = (pFVar17->fields).m_PlayerManager,
               pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
              ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0
               || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                   (pSVar7 = (pPVar6->fields).loveChatData,
                   pSVar7 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0))))))
             || ((lVar23 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar7,npcID,
                                      Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                     ), lVar23 == 0 ||
                 (lVar23 = *(longlong *)(lVar23 + 0x18), lVar23 == 0)))) goto LAB_180622154;
          uVar19 = 1;
          lVar24 = Method_System_Collections_Generic_Dictionary<int,_bool>_set_Item__;
        }
        puVar9 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar24 + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar9)(lVar23,iVar14,1,uVar19,puVar9);
        lVar24 = 0x20;
        lVar23 = 0x20;
        pSVar22 = STR__270fd88;
        pSVar26 = STR__270fd88;
        for (uVar25 = 0; (int)uVar25 < (int)*(uint *)(lVar16 + 0x18); uVar25 = uVar25 + 1) {
          if (*(uint *)(lVar16 + 0x18) <= uVar25) goto LAB_18062215a;
          lVar18 = *(longlong *)(lVar23 + *(longlong *)(lVar16 + 0x10));
          if (lVar18 == 0) goto LAB_180622154;
          if (*(int *)(lVar18 + 0x10) == iVar14) {
            pSVar26 = *(System_String_o **)(lVar18 + 0x20);
            pSVar22 = *(System_String_o **)(lVar18 + 0x18);
          }
          lVar23 = lVar23 + 8;
        }
        lVar16 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar16 != 0) {
          if (*(int *)(lVar16 + 0x18) == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          *(undefined2 *)(lVar16 + 0x20) = 0x3b;
          if ((pSVar26 != (System_String_o *)0x0) &&
             (lVar16 = System_String__SplitInternal(pSVar26,lVar16,0x7fffffff,0,0), lVar16 != 0)) {
            uVar1 = *(undefined4 *)(lVar16 + 0x18);
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar20 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar20 == (code *)0x0) {
                uVar19 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cef00 = pcVar20;
            }
            uVar25 = (*DAT_1826cef00)(0,uVar1);
            if (*(uint *)(lVar16 + 0x18) <= uVar25) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            uVar19 = *(undefined8 *)(lVar16 + 0x20 + (longlong)(int)uVar25 * 8);
            uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar14 = System_Number__ParseInt32(uVar19,7,uVar21);
            pFVar17 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar17 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar17->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0))
            {
              while (pSVar10 = (pFVar2->fields).wordsCfgs,
                    pSVar10 != (System_Collections_Generic_List_WordsCfg__o *)0x0) {
                uVar25 = (pSVar10->fields)._size;
                if ((int)uVar25 <= (int)uVar28) {
                  return pSVar22;
                }
                if (pFVar2 == (FrameWork_DataManager_o *)0x0) break;
                if (uVar25 <= uVar28) goto LAB_18062215a;
                pWVar11 = (pSVar10->fields)._items;
                lVar16 = *(longlong *)((longlong)pWVar11->m_Items + lVar24 + -0x20);
                if (lVar16 == 0) break;
                if (*(int *)(lVar16 + 0x10) == iVar14) {
                  pWVar12 = pWVar11->m_Items[(int)uVar28];
                  if (pWVar12 != (WordsCfg_o *)0x0) {
                    return (pWVar12->fields).wordsName;
                  }
                  break;
                }
                uVar28 = uVar28 + 1;
                lVar24 = lVar24 + 8;
              }
            }
          }
        }
      }
    }
  }
LAB_180622154:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DamaSpecialRandomPanel$$<ShowPanel>b__7_1 @ 1806221b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel__<ShowPanel>b__7_1(DamaSpecialRandomPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dd6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd6 = '\x01';
  }
  lVar1 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).blackIm,0,DAT_182365f50,0);
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar1 + 0xb4) = 1;
    *(undefined8 *)(lVar1 + 0xb8) = 0;
  }
  lVar1 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                    (lVar1,DAT_182365d78,
                     Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                    );
  if (((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) && (*(char *)(lVar1 + 0x100) == '\0')) {
    *(undefined1 *)(lVar1 + 0x9c) = 1;
  }
  return;
}


// ==== DamaSpecialRandomPanel.<>c$$.cctor @ 180622290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c___cctor(MethodInfo *method)

{
  DamaSpecialRandomPanel___c_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d6e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d6e = '\x01';
  }
  pDVar1 = (DamaSpecialRandomPanel___c_o *)FUN_18011e230(DamaSpecialRandomPanel_<>c_TypeInfo);
  DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9 = pDVar1;
  return;
}


// ==== DamaSpecialRandomPanel.<>c$$<ShowPanel>b__7_0 @ 180622310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__<ShowPanel>b__7_0
               (DamaSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3dcf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dcf = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xda,(MethodInfo *)0x0);
  return;
}


// ==== DamaSpecialRandomPanel.<>c$$<ShowPanel>b__7_2 @ 1806223b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__<ShowPanel>b__7_2
               (DamaSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d6d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d6d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR____2706188 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2706188,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = STR____2706188;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        lVar7 = System_String__Concat(pSVar8,STR___2_26f0f60,0);
        if (plVar4 != (longlong *)0x0) {
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[4] = lVar7;
          local_res18[0] = 2;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar4 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar4[5] = lVar7;
          if (pTVar3 != (TransitionPanel_o *)0x0) {
            (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR____2705998 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR____2705998,(((pSVar6->obj).klass)->_1).element_class),
                   lVar7 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar6->m_Items[0] = STR____2705998;
                if (pLVar5 != (LanguageTools_o *)0x0) {
                  pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                  lVar7 = System_String__Concat(pSVar8,STR___20_26f1928,0);
                  if (plVar4 != (longlong *)0x0) {
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if ((int)plVar4[3] == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[4] = lVar7;
                    local_res18[0] = 2;
                    lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if (*(uint *)(plVar4 + 3) < 2) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    plVar4[5] = lVar7;
                    if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180622726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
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


// ==== DamaSpecialRandomPanel.<>c$$<ShowPanel>b__7_3 @ 180622800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__<ShowPanel>b__7_3
               (DamaSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  TransitionPanel_o *pTVar2;
  longlong *plVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ddc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ddc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar2 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR____2703ce0,(((pars->obj).klass)->_1).element_class), lVar4 == 0)
         ) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pars->m_Items[0] = STR____2703ce0;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        lVar4 = System_String__Concat(pSVar5,STR___10_26f1710,0);
        if (plVar3 != (longlong *)0x0) {
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)plVar3[3] == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[4] = lVar4;
          local_res18[0] = 2;
          lVar4 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (*(uint *)(plVar3 + 3) < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[5] = lVar4;
          if (pTVar2 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180622a01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pTVar2->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar2,plVar3,(pTVar2->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DamaSpecialRandomPanel.<>c$$<ShowPanel>b__7_4 @ 180622a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__<ShowPanel>b__7_4
               (DamaSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  TransitionPanel_o *pTVar2;
  longlong *plVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d91 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d91 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar2 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR____2705998,(((pars->obj).klass)->_1).element_class), lVar4 == 0)
         ) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pars->m_Items[0] = STR____2705998;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        lVar4 = System_String__Concat(pSVar5,STR___20_26f0ed0,0);
        if (plVar3 != (longlong *)0x0) {
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)plVar3[3] == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[4] = lVar4;
          local_res18[0] = 1;
          lVar4 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (*(uint *)(plVar3 + 3) < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[5] = lVar4;
          if (pTVar2 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180622c71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pTVar2->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar2,plVar3,(pTVar2->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DamaSpecialRandomPanel.<>c$$<ShowPanel>b__7_5 @ 180622ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__<ShowPanel>b__7_5
               (DamaSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  TransitionPanel_o *pTVar2;
  longlong *plVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d72 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d72 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar2 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____2706188 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR____2706188,(((pars->obj).klass)->_1).element_class), lVar4 == 0)
         ) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pars->m_Items[0] = STR____2706188;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        lVar4 = System_String__Concat(pSVar5,STR___2_26f1b80,0);
        if (plVar3 != (longlong *)0x0) {
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)plVar3[3] == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[4] = lVar4;
          local_res18[0] = 1;
          lVar4 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (*(uint *)(plVar3 + 3) < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[5] = lVar4;
          if (pTVar2 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180622ee1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pTVar2->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar2,plVar3,(pTVar2->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DamaSpecialRandomPanel.<>c$$<ShowPanel>b__7_6 @ 180622f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__<ShowPanel>b__7_6
               (DamaSpecialRandomPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  TransitionPanel_o *pTVar2;
  longlong *plVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dd3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5130c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar2 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR____2705998,(((pars->obj).klass)->_1).element_class), lVar4 == 0)
         ) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pars->m_Items[0] = STR____2705998;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        lVar4 = System_String__Concat(pSVar5,STR___10_26f21a0,0);
        if (plVar3 != (longlong *)0x0) {
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)plVar3[3] == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[4] = lVar4;
          local_res18[0] = 1;
          lVar4 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar4 != 0) &&
             (lVar6 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (*(uint *)(plVar3 + 3) < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[5] = lVar4;
          if (pTVar2 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180623151. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pTVar2->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar2,plVar3,(pTVar2->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DamaSpecialRandomPanel.<>c__DisplayClass7_0$$<ShowPanel>b__7 @ 1806231c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__DisplayClass7_0__<ShowPanel>b__7
               (DamaSpecialRandomPanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  npcBriefConfig_o *pnVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3da9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c34 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pnVar2 = (__this->fields).cfg;
    if (pnVar2 != (npcBriefConfig_o *)0x0) {
      pSVar8 = (pnVar2->fields).npcName;
      pSVar9 = STR__270fd88;
      if (pSVar8 != (System_String_o *)0x0) {
        pSVar9 = pSVar8;
      }
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(pSVar9,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar6->m_Items[0] = (Il2CppObject *)pSVar9;
        if (pLVar5 != (LanguageTools_o *)0x0) {
          pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR____2703ec0,(((pSVar6->obj).klass)->_1).element_class),
               lVar7 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[0] = STR____2703ec0;
            if (pLVar5 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
              lVar7 = System_String__Concat(pSVar8,pSVar9,STR___2_26f1b80,0);
              if (plVar4 != (longlong *)0x0) {
                if ((lVar7 != 0) &&
                   (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar10 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)plVar4[3] == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar4[4] = lVar7;
                local_res18[0] = 1;
                lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                if ((lVar7 != 0) &&
                   (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar10 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar4 + 3) < 2) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar4[5] = lVar7;
                if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180623471. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                            (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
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


// ==== DamaSpecialRandomPanel.<>c__DisplayClass7_1$$<ShowPanel>b__8 @ 180623500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__DisplayClass7_1__<ShowPanel>b__8
               (DamaSpecialRandomPanel___c__DisplayClass7_1_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3dd7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c54 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    pSVar2 = (__this->fields).rsdrname;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR____2703ec0,(((pars->obj).klass)->_1).element_class), lVar5 == 0)
         ) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)pars->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pars->m_Items[0] = STR____2703ec0;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar6 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        lVar5 = System_String__Concat(pSVar2,pSVar6,STR___2_26f1b80,0);
        if (plVar4 != (longlong *)0x0) {
          if ((lVar5 != 0) &&
             (lVar7 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          plVar4[4] = lVar5;
          local_res18[0] = 1;
          lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar5 != 0) &&
             (lVar7 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (*(uint *)(plVar4 + 3) < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          plVar4[5] = lVar5;
          if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018062370c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DamaSpecialRandomPanel.<>c__DisplayClass7_2$$<ShowPanel>b__9 @ 180623780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamaSpecialRandomPanel_<>c__DisplayClass7_2__<ShowPanel>b__9
               (DamaSpecialRandomPanel___c__DisplayClass7_2_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  undefined4 local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3dfe == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c5c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dfe = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    pSVar10 = (__this->fields).laname;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2703ec0,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[0] = STR____2703ec0;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        lVar7 = System_String__Concat(pSVar10,pSVar8,STR___2_26f1b80,0);
        if (plVar4 != (longlong *)0x0) {
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar4[4] = lVar7;
          local_res18[0] = 1;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar7 != 0) &&
             (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(plVar4 + 3) < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar4[5] = lVar7;
          if (pTVar3 != (TransitionPanel_o *)0x0) {
            (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR____2705998 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR____2705998,(((pSVar6->obj).klass)->_1).element_class),
                   lVar7 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar6->m_Items[0] = STR____2705998;
                if (pLVar5 != (LanguageTools_o *)0x0) {
                  pSVar10 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                  lVar7 = System_String__Concat(pSVar10,STR___10_26f21a0,0);
                  if (plVar4 != (longlong *)0x0) {
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    if ((int)plVar4[3] == 0) {
                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    plVar4[4] = lVar7;
                    local_res18[0] = 1;
                    lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
                    if ((lVar7 != 0) &&
                       (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)) {
                      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    if (*(uint *)(plVar4 + 3) < 2) {
                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    plVar4[5] = lVar7;
                    if (pTVar3 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180623b01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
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


