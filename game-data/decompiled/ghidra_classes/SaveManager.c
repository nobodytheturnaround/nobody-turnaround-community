// ==== FrameWork.SaveManager$$.ctor @ 1804448f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager___ctor(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  char cVar1;
  FrameWork_GameOtherData_o *__this_00;
  FrameWork_GameRecordInfo_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c336c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c336c = '\x01';
  }
  __this_00 = (FrameWork_GameOtherData_o *)FUN_18011e230(FrameWork_GameOtherData_TypeInfo);
  FrameWork_GameOtherData___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).gameotherdata = __this_00;
  __this_01 = (FrameWork_GameRecordInfo_o *)FUN_18011e230(FrameWork_GameRecordInfo_TypeInfo);
  FrameWork_GameRecordInfo___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).recordInfo = __this_01;
  if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(FrameWork_SaveManager_TypeInfo);
  }
  cVar1 = System_IO_Directory__Exists(FrameWork_SaveManager_TypeInfo->static_fields->savePath,0);
  if (cVar1 == '\0') {
    if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    System_IO_Directory__CreateDirectory(FrameWork_SaveManager_TypeInfo->static_fields->savePath,0);
  }
  return;
}


// ==== FrameWork.SaveManager$$LoadPlayerData @ 180444a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__LoadPlayerData(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  FrameWork_SaveManager__SaveBaseData(__this,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SaveManager$$ReadGameBase @ 180444a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__ReadGameBase(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3358 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3358 = '\x01';
  }
  FrameWork_SaveManager__ReadGameOtherData(__this,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SaveManager$$ReadGameOtherData @ 180444c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__ReadGameOtherData(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  System_String_o *pSVar4;
  longlong *plVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  bool bVar9;
  uint uVar10;
  Il2CppType *pIVar11;
  char cVar12;
  System_String_o *basepath;
  System_String_o *pSVar13;
  System_Type_o *pType;
  FrameWork_GameOtherData_o *pFVar14;
  undefined8 uVar15;
  longlong lVar16;
  FrameWork_GameOtherData_o *pFVar17;
  undefined4 local_res18 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c331f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a5c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c331f = '\x01';
  }
  local_res18[0] = 0;
  if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(FrameWork_SaveManager_TypeInfo);
  }
  pSVar4 = FrameWork_SaveManager_TypeInfo->static_fields->savePath;
  basepath = IOHelper__StrToEncrypt
                       (FrameWork_SaveManager_TypeInfo->static_fields->gameotherdataPath,
                        (MethodInfo *)0x0);
  if (DAT_1826c7a10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar4 == (System_String_o *)0x0) || (iVar2 = (pSVar4->fields).m_stringLength, iVar2 == 0)) {
    if ((basepath == (System_String_o *)0x0) || ((basepath->fields).m_stringLength == 0)) {
      basepath = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((basepath == (System_String_o *)0x0) ||
          (iVar3 = (basepath->fields).m_stringLength, iVar3 == 0)) {
    basepath = pSVar4;
  }
  else {
    pSVar13 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
    System_String__FillStringChecked(pSVar13,0,pSVar4);
    System_String__FillStringChecked(pSVar13,iVar2,basepath);
    basepath = pSVar13;
  }
  cVar12 = System_IO_File__Exists(basepath,0);
  if (cVar12 == '\0') {
    if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(FrameWork_SaveManager_TypeInfo);
    }
    pSVar4 = FrameWork_SaveManager_TypeInfo->static_fields->savePath;
    lVar16 = FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(lVar16,pSVar4,0,0);
    if ((lVar16 != 0) && (lVar16 = System_IO_DirectoryInfo__GetFiles(lVar16,0), lVar16 != 0)) {
      if (*(longlong *)(lVar16 + 0x18) == 0) {
        return;
      }
      uVar10 = (uint)*(longlong *)(lVar16 + 0x18);
      while( true ) {
        uVar10 = uVar10 - 1;
        if ((int)uVar10 < 0) {
          return;
        }
        if (*(uint *)(lVar16 + 0x18) <= uVar10) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        plVar5 = *(longlong **)(lVar16 + 0x20 + (longlong)(int)uVar10 * 8);
        if (plVar5 == (longlong *)0x0) break;
        (**(code **)(*plVar5 + 0x1d0))();
      }
    }
  }
  else {
    (__this->fields).gameotherdata = (FrameWork_GameOtherData_o *)0x0;
    pIVar11 = FrameWork_GameOtherData_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar11,0);
    pFVar14 = (FrameWork_GameOtherData_o *)
              FrameWork_SaveManager__ReadToEncryJson(__this,basepath,pType,(MethodInfo *)0x0);
    if (pFVar14 == (FrameWork_GameOtherData_o *)0x0) {
      (__this->fields).gameotherdata = (FrameWork_GameOtherData_o *)0x0;
    }
    else {
      bVar1 = (FrameWork_GameOtherData_TypeInfo->_2).typeHierarchyDepth;
      if (((((Il2CppClass *)pFVar14->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((Il2CppClass *)pFVar14->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)FrameWork_GameOtherData_TypeInfo)) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
      pFVar17 = (FrameWork_GameOtherData_o *)0x0;
      if (bVar9) {
        pFVar17 = pFVar14;
      }
      (__this->fields).gameotherdata = pFVar17;
      if (pFVar17 != (FrameWork_GameOtherData_o *)0x0) {
        pSVar4 = (pFVar17->fields).version;
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar12 = System_Number__TryParseInt32(pSVar4,7,uVar15,local_res18,0);
        if (cVar12 == '\0') {
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__LogError(STR________________________2726d28,0);
          if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(FrameWork_SaveManager_TypeInfo);
          }
          pSVar4 = FrameWork_SaveManager_TypeInfo->static_fields->savePath;
          lVar16 = FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
          System_IO_DirectoryInfo___ctor(lVar16,pSVar4,0,0);
          if ((lVar16 == 0) || (lVar16 = System_IO_DirectoryInfo__GetFiles(lVar16), lVar16 == 0))
          goto LAB_1804450a6;
          if (*(longlong *)(lVar16 + 0x18) != 0) {
            uVar10 = (uint)*(longlong *)(lVar16 + 0x18);
            while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
              if (*(uint *)(lVar16 + 0x18) <= uVar10) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              plVar5 = *(longlong **)(lVar16 + 0x20 + (longlong)(int)uVar10 * 8);
              if (plVar5 == (longlong *)0x0) goto LAB_1804450a6;
              (**(code **)(*plVar5 + 0x1d0))();
            }
          }
          pFVar14 = (FrameWork_GameOtherData_o *)FUN_18011e230(FrameWork_GameOtherData_TypeInfo);
          FrameWork_GameOtherData___ctor(pFVar14,(MethodInfo *)0x0);
          (__this->fields).gameotherdata = pFVar14;
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0))
        {
          pPVar8 = (pFVar7->fields).PlayerConf;
          pFVar14 = (__this->fields).gameotherdata;
          if (pFVar14 == (FrameWork_GameOtherData_o *)0x0) {
            pFVar14 = (FrameWork_GameOtherData_o *)FUN_18011e230(FrameWork_GameOtherData_TypeInfo);
            FrameWork_GameOtherData___ctor(pFVar14,(MethodInfo *)0x0);
            (__this->fields).gameotherdata = pFVar14;
          }
          else {
            if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_1804450a6;
            (pPVar8->fields).isOneDaySave = (pFVar14->fields).isOneDaySave;
          }
          return;
        }
      }
    }
  }
LAB_1804450a6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.SaveManager$$ReadPlayerData @ 1804450b0

/* WARNING: Removing unreachable block (ram,0x00018044603f) */
/* WARNING: Removing unreachable block (ram,0x00018044602e) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff18 : 0x00018044575b */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__ReadPlayerData(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  FrameWork_SaveManager_Fields *pFVar1;
  int32_t *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerConf_o *__this_00;
  FrameWork_TaskManager_o *pFVar9;
  System_Collections_Generic_Dictionary_string__int__o *pSVar10;
  System_DateTime_Fields SVar11;
  undefined8 *puVar12;
  System_Collections_Generic_List_string__o *pSVar13;
  System_Collections_Generic_List_int__o *pSVar14;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar15;
  System_Collections_Generic_List_ItemInfoSaveData__o *pSVar16;
  longlong lVar17;
  FrameWork_DataManager_o *pFVar18;
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *pSVar19;
  FrameWork_knapsackManager_StallItemInfo_array *pFVar20;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar21;
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar22;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar23;
  char cVar24;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar25;
  ItemStallConfig_o *pIVar26;
  FrameWork_knapsackManager_GarbageInfo_o *__this_01;
  ItemGarbageConfig_o *pIVar27;
  undefined8 uVar28;
  FrameWork_PlayerBaseData_o *pFVar29;
  uint uVar30;
  longlong lVar31;
  longlong local_res8;
  undefined4 local_e8 [4];
  System_DateTime_Fields local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 *local_a8;
  FrameWork_SaveManager_Fields *local_a0;
  longlong local_98;
  System_DateTime_Fields local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  
  if (DAT_1826c332c == '\0') {
    local_d8.dateData = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a68 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c332c = '\x01';
  }
  local_98 = 0;
  local_a8 = local_e8;
  pFVar1 = &__this->fields;
  pFVar1->basedata = (FrameWork_PlayerBaseData_o *)0x0;
  local_a0 = pFVar1;
  FrameWork_SaveManager__ReadBaseData(__this,(MethodInfo *)0x0);
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar8 = (pFVar7->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar8->fields).PlayerConf;
    if (pFVar1->basedata == (FrameWork_PlayerBaseData_o *)0x0) {
      return;
    }
    if (__this_00 != (PlayerConf_o *)0x0) {
      PlayerConf__set_money(__this_00,(pFVar1->basedata->fields).money,(MethodInfo *)0x0);
      if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
        fVar3 = (pFVar1->basedata->fields).stamina;
        (__this_00->fields)._stamina = fVar3;
        fVar4 = (__this_00->fields)._maxstamina;
        if (fVar4 < fVar3) {
          (__this_00->fields)._stamina = fVar4;
        }
        if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
          (__this_00->fields).emotionValue = (pFVar1->basedata->fields).emotionValue;
          if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
            PlayerConf__set_intelligence
                      (__this_00,(pFVar1->basedata->fields).intelligence,(MethodInfo *)0x0);
            if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
              PlayerConf__set_physique
                        (__this_00,(pFVar1->basedata->fields).physique,(MethodInfo *)0x0);
              if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                PlayerConf__set_mentality
                          (__this_00,(pFVar1->basedata->fields).mentality,(MethodInfo *)0x0);
                if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                  PlayerConf__set_agility
                            (__this_00,(pFVar1->basedata->fields).agility,(MethodInfo *)0x0);
                  if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                    (__this_00->fields)._healthy = (pFVar1->basedata->fields).Healthy;
                    if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                      PlayerConf__set_Food
                                (__this_00,(pFVar1->basedata->fields).Food,(MethodInfo *)0x0);
                      if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                        PlayerConf__set_Hygiene
                                  (__this_00,(pFVar1->basedata->fields).Hygiene,(MethodInfo *)0x0);
                        if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                          (__this_00->fields)._morality = (pFVar1->basedata->fields).Morality;
                          if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                            (__this_00->fields).Seconds = (pFVar1->basedata->fields).Seconds;
                            (__this_00->fields).hour = 0;
                            pFVar29 = pFVar1->basedata;
                            if (pFVar29 != (FrameWork_PlayerBaseData_o *)0x0) {
                              local_d8.dateData = 0;
                              FUN_1814980c0(&local_d8,(pFVar29->fields).year,(pFVar29->fields).month
                                            ,(pFVar29->fields).day);
                              (__this_00->fields).NowTime.fields.dateData = local_d8.dateData;
                              if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                (__this_00->fields).selectStroyID =
                                     (pFVar1->basedata->fields).selectStroyID;
                                pFVar29 = pFVar1->basedata;
                                if (pFVar29 != (FrameWork_PlayerBaseData_o *)0x0) {
                                  fVar3 = (pFVar29->fields).PlayerBornPosZ;
                                  uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar3);
                                  fVar4 = (pFVar29->fields).PlayerBornPosY;
                                  (__this_00->fields).PlayerBornPos.fields.x =
                                       (pFVar29->fields).PlayerBornPosX;
                                  (__this_00->fields).PlayerBornPos.fields.y = fVar4;
                                  (__this_00->fields).PlayerBornPos.fields.z = fVar3;
                                  if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                    (__this_00->fields).DanceDifficult =
                                         (pFVar1->basedata->fields).DanceDifficult;
                                    if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                      PlayerConf__set_TalentPoints
                                                (__this_00,(pFVar1->basedata->fields).TalentPoints,
                                                 (MethodInfo *)0x0);
                                      if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                        (__this_00->fields).accumulateTalentPoints =
                                             (pFVar1->basedata->fields).accumulateTalentPoints;
                                        if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                          (__this_00->fields).usedTalentPoints =
                                               (pFVar1->basedata->fields).usedTalentPoints;
                                          if (pFVar1->basedata != (FrameWork_PlayerBaseData_o *)0x0)
                                          {
                                            (__this_00->fields).nightLabel =
                                                 (pFVar1->basedata->fields).nightLabel;
                                            if (pFVar1->basedata !=
                                                (FrameWork_PlayerBaseData_o *)0x0) {
                                              (__this_00->fields)._renthouseLevel =
                                                   (pFVar1->basedata->fields).RenthouseLevel;
                                              if (pFVar1->basedata !=
                                                  (FrameWork_PlayerBaseData_o *)0x0) {
                                                (__this_00->fields).continueDay =
                                                     (pFVar1->basedata->fields).continueDay;
                                                if (pFVar1->basedata !=
                                                    (FrameWork_PlayerBaseData_o *)0x0) {
                                                  (__this_00->fields).maxDays =
                                                       (pFVar1->basedata->fields).nighthousemaxdays;
                                                  pFVar7 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pFVar7 != (FrameWork_GameManager_o *)0x0)) {
                                                    (pFVar7->fields).StroyID =
                                                         (pFVar1->basedata->fields).selectStroyID;
                                                    pFVar7 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar7 != (FrameWork_GameManager_o *)0x0)
                                                       && ((pFVar9 = (pFVar7->fields).m_TaskManager,
                                                           pFVar9 != (FrameWork_TaskManager_o *)0x0
                                                           && (pSVar10 = (pFVar9->fields).
                                                                         CacheTaskDic,
                                                              pSVar10 !=
                                                              (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)))) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                                                            (pSVar10,
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Clear__
                                                  );
                                                  pFVar7 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                                                     ((pFVar9 = (pFVar7->fields).m_TaskManager,
                                                      pFVar9 != (FrameWork_TaskManager_o *)0x0 &&
                                                      (pSVar10 = (pFVar9->fields).CacheAcceptDic,
                                                      pSVar10 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)))) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                                                            (pSVar10,
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Clear__
                                                  );
                                                  if (pFVar1->basedata !=
                                                      (FrameWork_PlayerBaseData_o *)0x0) {
                                                    iVar5 = (pFVar1->basedata->fields).HeadID;
                                                    if (iVar5 != (__this_00->fields)._headId) {
                                                      (__this_00->fields)._headId = iVar5;
                                                    }
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (SVar11.dateData =
                                                             (uint64_t)
                                                             (pFVar1->basedata->fields).CacheTaskDic
                                                       , (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)SVar11.dateData !=
                                                  (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)) {
                                                    if (0 < *(int32_t *)(SVar11.dateData + 0x20) -
                                                            *(int32_t *)(SVar11.dateData + 0x2c)) {
                                                      local_c8 = 0;
                                                      uStack_c0 = 0;
                                                      local_b8 = 2;
                                                      uStack_d0 = (ulonglong)
                                                                  (uint)*(int32_t *)
                                                                         (SVar11.dateData + 0x24);
                                                      uStack_88 = uStack_d0;
                                                      local_80 = 0;
                                                      uStack_78 = 0;
                                                      local_70 = 2;
                                                      local_d8.dateData = SVar11.dateData;
                                                      local_90.dateData = SVar11.dateData;
                                                      while (cVar24 = FUN_180c85680(&local_90,
                                                                                                                                                                        
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_int>_MoveNext__
                                                  ), cVar24 != '\0') {
                                                    pFVar7 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                    pFVar9 = (pFVar7->fields).m_TaskManager;
                                                    if (pFVar9 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                    pSVar10 = (pFVar9->fields).CacheTaskDic;
                                                    if (pSVar10 ==
                                                        (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  puVar12 = *(undefined8 **)
                                                             (*(longlong *)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                                  (*(code *)*puVar12)(pSVar10,local_80,
                                                                      uStack_78 & 0xffffffff,2,
                                                                      puVar12);
                                                  }
                                                  local_e8[0] = 0x2a3;
                                                  }
                                                  if ((pFVar1->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (SVar11.dateData =
                                                           (uint64_t)
                                                           (pFVar1->basedata->fields).CacheAcceptDic
                                                     , (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)SVar11.dateData !=
                                                  (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)) {
                                                    if (0 < *(int32_t *)(SVar11.dateData + 0x20) -
                                                            *(int32_t *)(SVar11.dateData + 0x2c)) {
                                                      local_c8 = 0;
                                                      uStack_c0 = 0;
                                                      local_b8 = 2;
                                                      uStack_d0 = (ulonglong)
                                                                  (uint)*(int32_t *)
                                                                         (SVar11.dateData + 0x24);
                                                      uStack_88 = uStack_d0;
                                                      local_80 = 0;
                                                      uStack_78 = 0;
                                                      local_70 = 2;
                                                      local_d8.dateData = SVar11.dateData;
                                                      local_90.dateData = SVar11.dateData;
                                                      while (cVar24 = FUN_180c85680(&local_90,
                                                                                                                                                                        
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_int>_MoveNext__
                                                  ), cVar24 != '\0') {
                                                    pFVar7 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                    pFVar9 = (pFVar7->fields).m_TaskManager;
                                                    if (pFVar9 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                    pSVar10 = (pFVar9->fields).CacheAcceptDic;
                                                    if (pSVar10 ==
                                                        (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  puVar12 = *(undefined8 **)
                                                             (*(longlong *)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                                  (*(code *)*puVar12)(pSVar10,local_80,
                                                                      uStack_78 & 0xffffffff,2,
                                                                      puVar12);
                                                  }
                                                  local_e8[0] = 0x30c;
                                                  }
                                                  pSVar13 = (__this_00->fields).taskid;
                                                  if (pSVar13 !=
                                                      (System_Collections_Generic_List_string__o *)
                                                      0x0) {
                                                    iVar5 = (pSVar13->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar13->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar13->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar13->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (SVar11.dateData =
                                                             (uint64_t)
                                                             (pFVar1->basedata->fields).taskid,
                                                       (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)SVar11.dateData !=
                                                  (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)) {
                                                    if (0 < *(int *)(SVar11.dateData + 0x18)) {
                                                      uStack_d0 = (ulonglong)
                                                                  *(uint *)(SVar11.dateData + 0x1c)
                                                                  << 0x20;
                                                      local_c8 = 0;
                                                      uStack_88 = (ulonglong)
                                                                  *(uint *)(SVar11.dateData + 0x1c)
                                                                  << 0x20;
                                                      local_80 = 0;
                                                      local_d8.dateData = SVar11.dateData;
                                                      local_90.dateData = SVar11.dateData;
                                                      while (cVar24 = FUN_180c27ae0(&local_90,
                                                                                                                                                                        
                                                  Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__
                                                  ), cVar24 != '\0') {
                                                    pSVar13 = (__this_00->fields).taskid;
                                                    if (pSVar13 ==
                                                        (System_Collections_Generic_List_string__o *
                                                        )0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar13,local_80,
                                                                                                                          
                                                  Method_System_Collections_Generic_List<string>_Add__
                                                  );
                                                  }
                                                  }
                                                  pSVar13 = (__this_00->fields).completetaskid;
                                                  if (pSVar13 !=
                                                      (System_Collections_Generic_List_string__o *)
                                                      0x0) {
                                                    iVar5 = (pSVar13->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar13->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar13->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar13->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    pSVar13 = (__this_00->fields).completetaskid;
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar13 !=
                                                        (System_Collections_Generic_List_string__o *
                                                        )0x0)) {
                                                      puVar12 = *(undefined8 **)
                                                                 (*(longlong *)
                                                                   (*(longlong *)
                                                                     (
                                                  Method_System_Collections_Generic_List<string>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar12)(pSVar13,(pSVar13->fields).
                                                                              _size,
                                                                      (pFVar1->basedata->fields).
                                                                      completetaskid,puVar12);
                                                  pSVar13 = (__this_00->fields).signaltasklist;
                                                  if (pSVar13 !=
                                                      (System_Collections_Generic_List_string__o *)
                                                      0x0) {
                                                    iVar5 = (pSVar13->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar13->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar13->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar13->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    pSVar13 = (__this_00->fields).signaltasklist;
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar13 !=
                                                        (System_Collections_Generic_List_string__o *
                                                        )0x0)) {
                                                      puVar12 = *(undefined8 **)
                                                                 (*(longlong *)
                                                                   (*(longlong *)
                                                                     (
                                                  Method_System_Collections_Generic_List<string>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar12)(pSVar13,(pSVar13->fields).
                                                                              _size,
                                                                      (pFVar1->basedata->fields).
                                                                      signaltasklist,puVar12);
                                                  pSVar13 = (__this_00->fields).taskswithoutRewards;
                                                  if (pSVar13 !=
                                                      (System_Collections_Generic_List_string__o *)
                                                      0x0) {
                                                    iVar5 = (pSVar13->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar13->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar13->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar13->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    pSVar13 = (__this_00->fields).
                                                              taskswithoutRewards;
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar13 !=
                                                        (System_Collections_Generic_List_string__o *
                                                        )0x0)) {
                                                      puVar12 = *(undefined8 **)
                                                                 (*(longlong *)
                                                                   (*(longlong *)
                                                                     (
                                                  Method_System_Collections_Generic_List<string>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar12)(pSVar13,(pSVar13->fields).
                                                                              _size,
                                                                      (pFVar1->basedata->fields).
                                                                      taskswithoutRewards,puVar12);
                                                  pSVar14 = (__this_00->fields).unlabellist;
                                                  if (pSVar14 !=
                                                      (System_Collections_Generic_List_int__o *)0x0)
                                                  {
                                                    iVar5 = (pSVar14->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar14->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar14->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar14->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    pSVar14 = (__this_00->fields).unlabellist;
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar14 !=
                                                        (System_Collections_Generic_List_int__o *)
                                                        0x0)) {
                                                      puVar12 = *(undefined8 **)
                                                                 (*(longlong *)
                                                                   (*(longlong *)
                                                                     (
                                                  Method_System_Collections_Generic_List<int>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar12)(pSVar14,(pSVar14->fields).
                                                                              _size,
                                                                      (pFVar1->basedata->fields).
                                                                      unlabellist,puVar12);
                                                  pSVar14 = (__this_00->fields).LifeGoalList;
                                                  if (pSVar14 !=
                                                      (System_Collections_Generic_List_int__o *)0x0)
                                                  {
                                                    iVar5 = (pSVar14->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar14->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar14->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar14->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    pSVar14 = (__this_00->fields).LifeGoalList;
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar14 !=
                                                        (System_Collections_Generic_List_int__o *)
                                                        0x0)) {
                                                      puVar12 = *(undefined8 **)
                                                                 (*(longlong *)
                                                                   (*(longlong *)
                                                                     (
                                                  Method_System_Collections_Generic_List<int>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar12)(pSVar14,(pSVar14->fields).
                                                                              _size,
                                                                      (pFVar1->basedata->fields).
                                                                      LifeGoalList,puVar12);
                                                  pSVar14 = (__this_00->fields).eventIDList;
                                                  if (pSVar14 !=
                                                      (System_Collections_Generic_List_int__o *)0x0)
                                                  {
                                                    iVar5 = (pSVar14->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar14->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar14->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar14->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    pSVar14 = (__this_00->fields).eventIDList;
                                                    if ((pFVar1->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar14 !=
                                                        (System_Collections_Generic_List_int__o *)
                                                        0x0)) {
                                                      puVar12 = *(undefined8 **)
                                                                 (*(longlong *)
                                                                   (*(longlong *)
                                                                     (
                                                  Method_System_Collections_Generic_List<int>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar12)(pSVar14,(pSVar14->fields).
                                                                              _size,
                                                                      (pFVar1->basedata->fields).
                                                                      eventIDList,puVar12);
                                                  pSVar15 = (__this_00->fields).holdItemList;
                                                  if (pSVar15 !=
                                                      (
                                                  System_Collections_Generic_List_knapsackManager_StallItemInfo__o
                                                  *)0x0) {
                                                    iVar5 = (pSVar15->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar15->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar15->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar15->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    pFVar29 = pFVar1->basedata;
                                                    if ((pFVar29 !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar16 = (pFVar29->fields).
                                                                  itemInfoSaveDatas,
                                                       pSVar16 !=
                                                       (
                                                  System_Collections_Generic_List_ItemInfoSaveData__o
                                                  *)0x0)) {
                                                    if ((pSVar16->fields)._size < 1) {
LAB_180445d12:
                                                      local_res8 = 0x20;
                                                      pSVar21 = (__this_00->fields).holdgarbageList;
                                                      if (pSVar21 !=
                                                          (
                                                  System_Collections_Generic_List_knapsackManager_GarbageInfo__o
                                                  *)0x0) {
                                                    iVar5 = (pSVar21->fields)._size;
                                                    if (0 < iVar5) {
                                                      System_Array__Clear((pSVar21->fields)._items,0
                                                                          ,iVar5,0);
                                                      (pSVar21->fields)._size = 0;
                                                    }
                                                    piVar2 = &(pSVar21->fields)._version;
                                                    *piVar2 = *piVar2 + 1;
                                                    fVar3 = DAT_182365c88;
                                                    pFVar29 = pFVar1->basedata;
                                                    if ((pFVar29 !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar16 = (pFVar29->fields).
                                                                  itemGarbageSaveDatas,
                                                       pSVar16 !=
                                                       (
                                                  System_Collections_Generic_List_ItemInfoSaveData__o
                                                  *)0x0)) {
                                                    if ((pSVar16->fields)._size < 1) {
LAB_180445e9f:
                                                      pFVar7 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if (((pFVar7 != (FrameWork_GameManager_o *)0x0
                                                           ) && (pFVar9 = (pFVar7->fields).
                                                                          m_TaskManager,
                                                                pFVar9 != (FrameWork_TaskManager_o *
                                                                          )0x0)) &&
                                                         (pSVar23 = (pFVar9->fields).
                                                                    taskdataCheckDic,
                                                         pSVar23 !=
                                                         (
                                                  System_Collections_Generic_Dictionary_string__TaskData__o
                                                  *)0x0)) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                                                            (pSVar23,
                                                  Method_System_Collections_Generic_Dictionary<string,_TaskData>_Clear__
                                                  );
                                                  if ((pFVar1->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (SVar11.dateData =
                                                           (uint64_t)
                                                           (pFVar1->basedata->fields).
                                                           taskdataCheckDic,
                                                     (
                                                  System_Collections_Generic_Dictionary_string__TaskData__o
                                                  *)SVar11.dateData !=
                                                  (
                                                  System_Collections_Generic_Dictionary_string__TaskData__o
                                                  *)0x0)) {
                                                    if (*(int32_t *)(SVar11.dateData + 0x20) -
                                                        *(int32_t *)(SVar11.dateData + 0x2c) < 1) {
                                                      return;
                                                    }
                                                    local_70 = 2;
                                                    uStack_88 = (ulonglong)
                                                                (uint)*(int32_t *)
                                                                       (SVar11.dateData + 0x24);
                                                    uStack_d0 = uStack_88;
                                                    local_c8 = 0;
                                                    uStack_c0 = 0;
                                                    local_b8 = 2;
                                                    local_d8.dateData = SVar11.dateData;
                                                    local_90.dateData = SVar11.dateData;
                                                    while( true ) {
                                                      cVar24 = FUN_180c85da0(&local_d8,
                                                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TaskData>_MoveNext__
                                                  );
                                                  if (cVar24 == '\0') {
                                                    if (local_98 != 0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(local_98,0);
                                                    }
                                                    return;
                                                  }
                                                  pFVar7 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  pFVar9 = (pFVar7->fields).m_TaskManager;
                                                  if (pFVar9 == (FrameWork_TaskManager_o *)0x0)
                                                  break;
                                                  pSVar23 = (pFVar9->fields).taskdataCheckDic;
                                                  if (pSVar23 ==
                                                      (
                                                  System_Collections_Generic_Dictionary_string__TaskData__o
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  puVar12 = *(undefined8 **)
                                                             (*(longlong *)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<string,_TaskData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                                  (*(code *)*puVar12)(pSVar23,local_c8,uStack_c0,2,
                                                                      puVar12);
                                                  }
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bce0();
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar30 = 0;
                                                    while (pSVar16 = (pFVar29->fields).
                                                                     itemGarbageSaveDatas,
                                                          pSVar16 !=
                                                          (
                                                  System_Collections_Generic_List_ItemInfoSaveData__o
                                                  *)0x0) {
                                                    if ((pSVar16->fields)._size <= (int)uVar30)
                                                    goto LAB_180445e9f;
                                                    if ((pFVar29 ==
                                                         (FrameWork_PlayerBaseData_o *)0x0) ||
                                                       (pSVar16 = (pFVar29->fields).
                                                                  itemGarbageSaveDatas,
                                                       pSVar16 ==
                                                       (
                                                  System_Collections_Generic_List_ItemInfoSaveData__o
                                                  *)0x0)) break;
                                                  if ((uint)(pSVar16->fields)._size <= uVar30) {
LAB_180446060:
                    /* WARNING: Subroutine does not return */
                                                                                                        
                                                  System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                            (0);
                                                  }
                                                  lVar31 = *(longlong *)
                                                            ((longlong)
                                                             ((pSVar16->fields)._items)->m_Items +
                                                            local_res8 + -0x20);
                                                  if (lVar31 == 0) break;
                                                  if (fVar3 < *(float *)(lVar31 + 0x14) ||
                                                      fVar3 == *(float *)(lVar31 + 0x14)) {
                                                    __this_01 = (
                                                  FrameWork_knapsackManager_GarbageInfo_o *)
                                                  FUN_18011e230(
                                                  FrameWork_knapsackManager_GarbageInfo_TypeInfo);
                                                  pFVar7 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((((pFVar7 == (FrameWork_GameManager_o *)0x0)
                                                       || (pFVar18 = (pFVar7->fields).m_DataManager,
                                                          pFVar18 == (FrameWork_DataManager_o *)0x0)
                                                       ) || (pSVar22 = (pFVar18->fields).
                                                                       itemgarbageDic,
                                                            pSVar22 ==
                                                            (
                                                  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                                  *)0x0)) ||
                                                  (pIVar27 = (ItemGarbageConfig_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar22,*(undefined4 *)(lVar31 + 0x18))
                                                  , __this_01 ==
                                                    (FrameWork_knapsackManager_GarbageInfo_o *)0x0))
                                                  break;
                                                  (__this_01->fields).config = pIVar27;
                                                  (__this_01->fields).num =
                                                       *(float *)(lVar31 + 0x14);
                                                  FrameWork_knapsackManager_GarbageInfo__set_weight
                                                            (__this_01,*(float *)(lVar31 + 0x10),
                                                             (MethodInfo *)0x0);
                                                  pSVar21 = (__this_00->fields).holdgarbageList;
                                                  if (pSVar21 ==
                                                      (
                                                  System_Collections_Generic_List_knapsackManager_GarbageInfo__o
                                                  *)0x0) break;
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar21,__this_01,
                                                                                                                          
                                                  Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>_Add__
                                                  );
                                                  }
                                                  uVar30 = uVar30 + 1;
                                                  local_res8 = local_res8 + 8;
                                                  pFVar29 = pFVar1->basedata;
                                                  if (pFVar29 == (FrameWork_PlayerBaseData_o *)0x0)
                                                  break;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar30 = 0;
                                                    lVar31 = 0x20;
                                                    while (pSVar16 = (pFVar29->fields).
                                                                     itemInfoSaveDatas,
                                                          pSVar16 !=
                                                          (
                                                  System_Collections_Generic_List_ItemInfoSaveData__o
                                                  *)0x0) {
                                                    if ((pSVar16->fields)._size <= (int)uVar30)
                                                    goto LAB_180445d12;
                                                    if ((pFVar29 ==
                                                         (FrameWork_PlayerBaseData_o *)0x0) ||
                                                       (pSVar16 = (pFVar29->fields).
                                                                  itemInfoSaveDatas,
                                                       pSVar16 ==
                                                       (
                                                  System_Collections_Generic_List_ItemInfoSaveData__o
                                                  *)0x0)) break;
                                                  if ((uint)(pSVar16->fields)._size <= uVar30)
                                                  goto LAB_180446060;
                                                  lVar17 = *(longlong *)
                                                            ((longlong)
                                                             ((pSVar16->fields)._items)->m_Items +
                                                            lVar31 + -0x20);
                                                  pFVar25 = (
                                                  FrameWork_knapsackManager_StallItemInfo_o *)
                                                  FUN_18011e230(
                                                  FrameWork_knapsackManager_StallItemInfo_TypeInfo);
                                                  pFVar7 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                                                      (pFVar18 = (pFVar7->fields).m_DataManager,
                                                      pFVar18 == (FrameWork_DataManager_o *)0x0)) ||
                                                     ((pSVar19 = (pFVar18->fields).
                                                                 ItemStallConfigDic, lVar17 == 0 ||
                                                      ((pSVar19 ==
                                                        (
                                                  System_Collections_Generic_Dictionary_int__ItemStallConfig__o
                                                  *)0x0 || (pIVar26 = (ItemStallConfig_o *)
                                                                                                                                            
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar19,*(undefined4 *)(lVar17 + 0x18),
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_ItemStallConfig>_get_Item__
                                                  ), pFVar25 ==
                                                     (FrameWork_knapsackManager_StallItemInfo_o *)
                                                     0x0)))))) break;
                                                  (pFVar25->fields).config = pIVar26;
                                                  (pFVar25->fields).num = *(float *)(lVar17 + 0x14);
                                                  (pFVar25->fields).weight =
                                                       *(float *)(lVar17 + 0x10);
                                                  pSVar15 = (__this_00->fields).holdItemList;
                                                  if ((pSVar15 ==
                                                       (
                                                  System_Collections_Generic_List_knapsackManager_StallItemInfo__o
                                                  *)0x0) || (pFVar20 = (pSVar15->fields)._items,
                                                            pFVar20 ==
                                                            (
                                                  FrameWork_knapsackManager_StallItemInfo_array *)
                                                  0x0)) break;
                                                  iVar5 = (pSVar15->fields)._size;
                                                  if (iVar5 == (int)pFVar20->max_length) {
                                                    puVar12 = *(undefined8 **)
                                                               (*(longlong *)
                                                                 (*(longlong *)
                                                                   (
                                                  Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_Add__
                                                  + 0x18) + 0xc0) + 0x60);
                                                  (*(code *)*puVar12)(pSVar15,iVar5 + 1,puVar12);
                                                  }
                                                  pFVar20 = (pSVar15->fields)._items;
                                                  uVar6 = (pSVar15->fields)._size;
                                                  (pSVar15->fields)._size = uVar6 + 1;
                                                  if (pFVar20 ==
                                                      (FrameWork_knapsackManager_StallItemInfo_array
                                                       *)0x0) break;
                                                  if ((uint)pFVar20->max_length <= uVar6) {
                                                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar28,0);
                                                  }
                                                  pFVar20->m_Items[(int)uVar6] = pFVar25;
                                                  piVar2 = &(pSVar15->fields)._version;
                                                  *piVar2 = *piVar2 + 1;
                                                  uVar30 = uVar30 + 1;
                                                  lVar31 = lVar31 + 8;
                                                  pFVar29 = pFVar1->basedata;
                                                  if (pFVar29 == (FrameWork_PlayerBaseData_o *)0x0)
                                                  break;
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


// ==== FrameWork.SaveManager$$ReadBaseData @ 180446080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__ReadBaseData(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  bool bVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  System_Type_o *pType;
  FrameWork_PlayerBaseData_o *pFVar11;
  FrameWork_PlayerBaseData_o *pFVar12;
  int32_t local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3313 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3313 = '\x01';
  }
  if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(FrameWork_SaveManager_TypeInfo);
  }
  pSVar10 = FrameWork_SaveManager_TypeInfo->static_fields->savePath;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    local_res18[0] = (pFVar2->fields).StroyID;
    pSVar6 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
    pSVar9 = FrameWork_SaveManager_TypeInfo->static_fields->basedataPath;
    if (DAT_1826c7a7d == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a7d = '\x01';
    }
    if (pSVar6 == (System_String_o *)0x0) {
      pSVar6 = string_TypeInfo->static_fields->Empty;
    }
    if (pSVar9 == (System_String_o *)0x0) {
      pSVar9 = string_TypeInfo->static_fields->Empty;
    }
    if (pSVar6 != (System_String_o *)0x0) {
      uVar7 = (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                        (pSVar6,(pSVar6->klass->vtable)._3_ToString.method);
      if (pSVar9 != (System_String_o *)0x0) {
        uVar8 = (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                          (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
        pSVar9 = (System_String_o *)System_String__Concat(uVar7,uVar8,0);
        pSVar9 = IOHelper__StrToEncrypt(pSVar9,(MethodInfo *)0x0);
        pSVar10 = (System_String_o *)System_String__Concat(pSVar10,pSVar9,0);
        cVar5 = System_IO_File__Exists(pSVar10,0);
        pIVar4 = FrameWork_PlayerBaseData_var;
        if (cVar5 != '\0') {
          if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
          pFVar11 = (FrameWork_PlayerBaseData_o *)
                    FrameWork_SaveManager__ReadToEncryJson(__this,pSVar10,pType,(MethodInfo *)0x0);
          pFVar12 = (FrameWork_PlayerBaseData_o *)0x0;
          if (pFVar11 != (FrameWork_PlayerBaseData_o *)0x0) {
            bVar1 = (FrameWork_PlayerBaseData_TypeInfo->_2).typeHierarchyDepth;
            if (((((Il2CppClass *)pFVar11->klass)->_2).typeHierarchyDepth < bVar1) ||
               ((((Il2CppClass *)pFVar11->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)FrameWork_PlayerBaseData_TypeInfo)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if (bVar3) {
              pFVar12 = pFVar11;
            }
          }
          (__this->fields).basedata = pFVar12;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.SaveManager$$ReadToEncryJson @ 180446300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
FrameWork_SaveManager__ReadToEncryJson
          (FrameWork_SaveManager_o *__this,System_String_o *basepath,System_Type_o *pType,
          MethodInfo *method)

{
  longlong *plVar1;
  System_String_o *pSVar2;
  Il2CppObject *pIVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c335f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c335f = '\x01';
  }
  plVar1 = (longlong *)System_IO_File__OpenText(basepath,0);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar2 = (System_String_o *)
           (**(code **)(*plVar1 + 0x1f0))(plVar1,*(undefined8 *)(*plVar1 + 0x1f8));
  (**(code **)(*plVar1 + 0x1a0))(plVar1,*(undefined8 *)(*plVar1 + 0x1a8));
  pSVar2 = IOHelper__RijndaelDecrypt
                     (pSVar2,STR_xxxxxxxxxxxxxxxxxxxxxxxxxxxx4444_27274d0,(MethodInfo *)0x0);
  if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pIVar3 = (Il2CppObject *)Newtonsoft_Json_JsonConvert__DeserializeObject(pSVar2,pType,0);
  return pIVar3;
}


// ==== FrameWork.SaveManager$$SaveGameOtherData @ 180446400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__SaveGameOtherData(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  FrameWork_GameOtherData_o *pFVar4;
  System_String_o *json;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3365 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3365 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pPVar3 = (pFVar2->fields).PlayerConf;
    pFVar4 = (__this->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
      pFVar4 = (FrameWork_GameOtherData_o *)FUN_18011e230(FrameWork_GameOtherData_TypeInfo);
      FrameWork_GameOtherData___ctor(pFVar4,(MethodInfo *)0x0);
      (__this->fields).gameotherdata = pFVar4;
    }
    if ((pPVar3 != (PlayerConf_o *)0x0) && (pFVar4 != (FrameWork_GameOtherData_o *)0x0)) {
      (pFVar4->fields).isOneDaySave = (pPVar3->fields).isOneDaySave;
      pFVar4 = (__this->fields).gameotherdata;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) && (pFVar4 != (FrameWork_GameOtherData_o *)0x0)
         ) {
        (pFVar4->fields).version = (pFVar1->fields).CurVersionStr;
        pFVar4 = (__this->fields).gameotherdata;
        if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        json = (System_String_o *)Newtonsoft_Json_JsonConvert__SerializeObject(pFVar4,1);
        if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(FrameWork_SaveManager_TypeInfo);
        }
        FrameWork_SaveManager__CreateSavePathData
                  (__this,json,FrameWork_SaveManager_TypeInfo->static_fields->gameotherdataPath,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.SaveManager$$SetTempGameRecordOtherData @ 1804465a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__SetTempGameRecordOtherData
               (FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  FrameWork_GameRecordInfo_o *pFVar1;
  FrameWork_GameOtherData_o *pFVar2;
  undefined8 uVar3;
  System_String_o *json;
  undefined8 uVar4;
  System_String_o *endPath;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c3368 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a8c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3368 = '\x01';
  }
  pFVar1 = (__this->fields).recordInfo;
  if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  json = (System_String_o *)Newtonsoft_Json_JsonConvert__SerializeObject(pFVar1,1);
  pFVar2 = (__this->fields).gameotherdata;
  if (pFVar2 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8[0] = (pFVar2->fields).recordIndex;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar3 = STR_recorddata_0__json_2727358;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,uVar4);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  endPath = (System_String_o *)System_String__FormatHelper(0,uVar3,&local_28);
  FrameWork_SaveManager__CreateSavePathData(__this,json,endPath,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.SaveManager$$ReadGameRecordData @ 1804466e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__ReadGameRecordData(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  FrameWork_GameOtherData_o *pFVar2;
  bool bVar3;
  Il2CppType *pIVar4;
  undefined8 uVar5;
  char cVar6;
  undefined8 uVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_Type_o *pType;
  FrameWork_GameRecordInfo_o *pFVar10;
  FrameWork_GameRecordInfo_o *pFVar11;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c3366 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a64 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3366 = '\x01';
  }
  if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(FrameWork_SaveManager_TypeInfo);
  }
  pSVar9 = FrameWork_SaveManager_TypeInfo->static_fields->savePath;
  pFVar2 = (__this->fields).gameotherdata;
  if (pFVar2 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8[0] = (pFVar2->fields).recordIndex;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar5 = STR_recorddata_0__json_2727358;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,uVar7);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  pSVar8 = (System_String_o *)System_String__FormatHelper(0,uVar5,&local_28);
  pSVar8 = IOHelper__StrToEncrypt(pSVar8,(MethodInfo *)0x0);
  pSVar9 = (System_String_o *)System_String__Concat(pSVar9,pSVar8,0);
  cVar6 = System_IO_File__Exists(pSVar9);
  if (cVar6 == '\0') {
    pFVar11 = (FrameWork_GameRecordInfo_o *)FUN_18011e230(FrameWork_GameRecordInfo_TypeInfo);
    FrameWork_GameRecordInfo___ctor(pFVar11,(MethodInfo *)0x0);
    (__this->fields).recordInfo = pFVar11;
  }
  else {
    (__this->fields).recordInfo = (FrameWork_GameRecordInfo_o *)0x0;
    pIVar4 = FrameWork_GameRecordInfo_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pFVar10 = (FrameWork_GameRecordInfo_o *)
              FrameWork_SaveManager__ReadToEncryJson(__this,pSVar9,pType,(MethodInfo *)0x0);
    pFVar11 = (FrameWork_GameRecordInfo_o *)0x0;
    if (pFVar10 != (FrameWork_GameRecordInfo_o *)0x0) {
      bVar1 = (FrameWork_GameRecordInfo_TypeInfo->_2).typeHierarchyDepth;
      if (((((Il2CppClass *)pFVar10->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((Il2CppClass *)pFVar10->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)FrameWork_GameRecordInfo_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        pFVar11 = pFVar10;
      }
    }
    (__this->fields).recordInfo = pFVar11;
  }
  return;
}


// ==== FrameWork.SaveManager$$SaveBaseData @ 1804468e0

/* WARNING: Removing unreachable block (ram,0x00018044860d) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__SaveBaseData(FrameWork_SaveManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int32_t iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *__this_00;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  FrameWork_TaskManager_o *pFVar7;
  undefined8 *puVar8;
  System_Collections_Generic_List_string__o *pSVar9;
  System_String_array *pSVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  NightEventSystem_o *pNVar12;
  NightLabel_o *pNVar13;
  WarehouseSystem_o *pWVar14;
  PurchaseSystem_o *pPVar15;
  OnLineShopSystem_o *pOVar16;
  HomeSystem_o *pHVar17;
  PlayerDataSystem_o *pPVar18;
  FrameWork_RankLabelManager_o *pFVar19;
  AbilityImproveSystem_o *pAVar20;
  CarSystem_o *pCVar21;
  StallSystem_o *pSVar22;
  RestaurantSystem_o *pRVar23;
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar24;
  RestaurantWareHouseItem_array *pRVar25;
  System_Collections_Generic_List_int__o *pSVar26;
  System_Int32_array *pSVar27;
  RecruitEmployeesSystem_o *pRVar28;
  MahjongSystem_o *pMVar29;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar30;
  longlong lVar31;
  FrameWork_ItemInfoSaveData_array *pFVar32;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar33;
  ulonglong uVar34;
  char cVar35;
  int32_t iVar36;
  FrameWork_PlayerBaseData_o *pFVar37;
  WarehouseModel_o *__this_01;
  PurchaseModel_o *__this_02;
  OnLineShopModel_o *__this_03;
  HomeModel_o *__this_04;
  PlayerDataModel_o *__this_05;
  FrameWork_RankLabelModel_o *__this_06;
  AbilityImproveModel_o *__this_07;
  MyCarsModel_o *__this_08;
  StallModel_o *__this_09;
  FrameWork_RestaurantData_o *pFVar38;
  RestaurantWareHouseItem_o *pRVar39;
  FrameWork_RecruitEmployeData_o *pFVar40;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar41;
  System_Collections_Generic_List_ItemInfoSaveData__o *pSVar42;
  FrameWork_ItemInfoSaveData_o *pFVar43;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar44;
  System_String_o *json;
  System_String_o *pSVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  FrameWork_SaveManager_Fields *pFVar48;
  int *piVar49;
  System_String_o *pSVar50;
  uint uVar51;
  longlong lVar52;
  longlong lVar53;
  int iVar54;
  int iVar55;
  int32_t local_res18 [2];
  undefined8 local_res20;
  int local_e8 [4];
  int *local_d8;
  System_Collections_Generic_Dictionary_string__int__o *local_d0;
  ulonglong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  System_Collections_Generic_Dictionary_string__int__o *local_a8;
  ulonglong uStack_a0;
  System_String_o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  longlong local_80;
  FrameWork_SaveManager_Fields *local_78;
  PlayerConf_o *local_70;
  int *local_68;
  
  if (DAT_1826c334f == '\0') {
    local_d0 = (System_Collections_Generic_Dictionary_string__int__o *)0x0;
    uStack_c8 = 0;
    local_c0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a7c + DAT_1826bf490),&local_d0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c334f = '\x01';
  }
  local_80 = 0;
  local_d8 = local_e8;
  iVar54 = -1;
  local_res18[0] = -1;
  local_res20 = CONCAT44(local_res20._4_4_,0xffffffff);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_68 = local_d8;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar5->fields).PlayerConf;
    local_70 = __this_00;
    pFVar37 = (FrameWork_PlayerBaseData_o *)FUN_18011e230(FrameWork_PlayerBaseData_TypeInfo);
    FrameWork_PlayerBaseData___ctor(pFVar37,(MethodInfo *)0x0);
    pFVar48 = &__this->fields;
    pFVar48->basedata = pFVar37;
    local_78 = pFVar48;
    if ((__this_00 != (PlayerConf_o *)0x0) && (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)) {
      (pFVar37->fields).money = (__this_00->fields)._money;
      if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
        (pFVar48->basedata->fields).stamina = (__this_00->fields)._stamina;
        if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
          (pFVar48->basedata->fields).emotionValue = (__this_00->fields).emotionValue;
          if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
            (pFVar48->basedata->fields).intelligence = (__this_00->fields)._intelligence;
            if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
              (pFVar48->basedata->fields).physique = (__this_00->fields)._physique;
              if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                (pFVar48->basedata->fields).mentality = (__this_00->fields)._mentality;
                if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                  (pFVar48->basedata->fields).agility = (__this_00->fields)._agility;
                  if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                    (pFVar48->basedata->fields).Healthy = (__this_00->fields)._healthy;
                    if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                      (pFVar48->basedata->fields).Food = (__this_00->fields)._food;
                      if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                        (pFVar48->basedata->fields).Hygiene = (__this_00->fields)._hygiene;
                        if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                          (pFVar48->basedata->fields).Morality = (__this_00->fields)._morality;
                          if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                            (pFVar48->basedata->fields).Seconds = (__this_00->fields).Seconds;
                            pFVar37 = pFVar48->basedata;
                            iVar36 = FUN_18149a4a0(&(__this_00->fields).NowTime,0);
                            if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0) {
                              (pFVar37->fields).year = iVar36;
                              pFVar37 = pFVar48->basedata;
                              iVar36 = FUN_18149a4a0(&(__this_00->fields).NowTime,2);
                              if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0) {
                                (pFVar37->fields).month = iVar36;
                                pFVar37 = pFVar48->basedata;
                                iVar36 = FUN_18149a4a0(&(__this_00->fields).NowTime);
                                if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0) {
                                  (pFVar37->fields).day = iVar36;
                                  if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                    (pFVar48->basedata->fields).selectStroyID =
                                         (__this_00->fields).selectStroyID;
                                    if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                      (pFVar48->basedata->fields).PlayerBornPosX =
                                           (__this_00->fields).PlayerBornPos.fields.x;
                                      if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                        (pFVar48->basedata->fields).PlayerBornPosY =
                                             (__this_00->fields).PlayerBornPos.fields.y;
                                        if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0)
                                        {
                                          (pFVar48->basedata->fields).PlayerBornPosZ =
                                               (__this_00->fields).PlayerBornPos.fields.z;
                                          if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0
                                             ) {
                                            (pFVar48->basedata->fields).DanceDifficult =
                                                 (__this_00->fields).DanceDifficult;
                                            pFVar37 = pFVar48->basedata;
                                            iVar36 = PlayerConf__get_TalentPoints
                                                               (__this_00,(MethodInfo *)0x0);
                                            if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0) {
                                              (pFVar37->fields).TalentPoints = iVar36;
                                              if (pFVar48->basedata !=
                                                  (FrameWork_PlayerBaseData_o *)0x0) {
                                                (pFVar48->basedata->fields).accumulateTalentPoints =
                                                     (__this_00->fields).accumulateTalentPoints;
                                                if (pFVar48->basedata !=
                                                    (FrameWork_PlayerBaseData_o *)0x0) {
                                                  (pFVar48->basedata->fields).usedTalentPoints =
                                                       (__this_00->fields).usedTalentPoints;
                                                  if (pFVar48->basedata !=
                                                      (FrameWork_PlayerBaseData_o *)0x0) {
                                                    (pFVar48->basedata->fields).HeadID =
                                                         (__this_00->fields)._headId;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar48->basedata !=
                                                           (FrameWork_PlayerBaseData_o *)0x0)) {
                                                      (pFVar48->basedata->fields).selectStroyID =
                                                           (pFVar4->fields).StroyID;
                                                      if ((pFVar48->basedata !=
                                                           (FrameWork_PlayerBaseData_o *)0x0) &&
                                                         (pSVar6 = (pFVar48->basedata->fields).
                                                                   CacheTaskDic,
                                                         pSVar6 != (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                                                            (pSVar6,
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Clear__
                                                  );
                                                  pFVar4 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                                      (pFVar7 = (pFVar4->fields).m_TaskManager,
                                                      pFVar7 != (FrameWork_TaskManager_o *)0x0)) &&
                                                     (pSVar6 = (pFVar7->fields).CacheTaskDic,
                                                     pSVar6 != (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)) {
                                                    if ((pSVar6->fields).count -
                                                        (pSVar6->fields).freeCount < 1) {
                                                      piVar49 = local_d8;
                                                    }
                                                    else {
                                                      local_c0 = 0;
                                                      uStack_b8 = 0;
                                                      local_b0 = 2;
                                                      uStack_c8 = (ulonglong)
                                                                  (uint)(pSVar6->fields).version;
                                                      uStack_a0 = uStack_c8;
                                                      local_98 = (System_String_o *)0x0;
                                                      uStack_90 = 0;
                                                      local_88 = 2;
                                                      local_d0 = pSVar6;
                                                      local_a8 = pSVar6;
                                                      while (cVar35 = FUN_180c85680(&local_a8,
                                                                                                                                                                        
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_int>_MoveNext__
                                                  ), piVar49 = local_d8, cVar35 != '\0') {
                                                    if (pFVar48->basedata ==
                                                        (FrameWork_PlayerBaseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                    pSVar6 = (pFVar48->basedata->fields).
                                                             CacheTaskDic;
                                                    if (pSVar6 == (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  puVar8 = *(undefined8 **)
                                                            (*(longlong *)
                                                              (*(longlong *)
                                                                (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                                  (*(code *)*puVar8)(pSVar6,local_98,
                                                                     uStack_90 & 0xffffffff,2,puVar8
                                                                    );
                                                  }
                                                  iVar54 = 0;
                                                  local_res18[0] = 0;
                                                  uVar34 = local_res20 >> 0x20;
                                                  local_res20 = local_res20 & 0xffffffff00000000;
                                                  *local_d8 = 0x25b;
                                                  if (*piVar49 == 0x25b) {
                                                    iVar54 = -1;
                                                    local_res18[0] = -1;
                                                    local_res20 = CONCAT44((int)uVar34,0xffffffff);
                                                  }
                                                  }
                                                  pFVar4 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                                      (pFVar7 = (pFVar4->fields).m_TaskManager,
                                                      pFVar7 != (FrameWork_TaskManager_o *)0x0)) &&
                                                     (pSVar6 = (pFVar7->fields).CacheAcceptDic,
                                                     pSVar6 != (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)) {
                                                    iVar55 = iVar54;
                                                    if (0 < (pSVar6->fields).count -
                                                            (pSVar6->fields).freeCount) {
                                                      local_c0 = 0;
                                                      uStack_b8 = 0;
                                                      local_b0 = 2;
                                                      uStack_c8 = (ulonglong)
                                                                  (uint)(pSVar6->fields).version;
                                                      uStack_a0 = uStack_c8;
                                                      local_98 = (System_String_o *)0x0;
                                                      uStack_90 = 0;
                                                      local_88 = 2;
                                                      local_d0 = pSVar6;
                                                      local_a8 = pSVar6;
                                                      while (cVar35 = FUN_180c85680(&local_a8,
                                                                                                                                                                        
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_int>_MoveNext__
                                                  ), cVar35 != '\0') {
                                                    if (pFVar48->basedata ==
                                                        (FrameWork_PlayerBaseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                    pSVar6 = (pFVar48->basedata->fields).
                                                             CacheAcceptDic;
                                                    if (pSVar6 == (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  puVar8 = *(undefined8 **)
                                                            (*(longlong *)
                                                              (*(longlong *)
                                                                (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                                  (*(code *)*puVar8)(pSVar6,local_98,
                                                                     uStack_90 & 0xffffffff,2,puVar8
                                                                    );
                                                  }
                                                  iVar55 = iVar54 + 1;
                                                  local_res20 = CONCAT44(local_res20._4_4_,iVar55);
                                                  piVar49[(longlong)iVar54 + 1] = 0x2ca;
                                                  local_res18[0] = iVar55;
                                                  if (((iVar55 != -1) && (piVar49[iVar55] == 0x2ca))
                                                     && (-1 < iVar55)) {
                                                    local_res20 = CONCAT44(local_res20._4_4_,iVar54)
                                                    ;
                                                    iVar55 = iVar54;
                                                    local_res18[0] = iVar54;
                                                  }
                                                  }
                                                  if ((pFVar48->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pSVar9 = (pFVar48->basedata->fields).taskid,
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    iVar54 = (pSVar9->fields)._size;
                                                    if (iVar54 < 1) {
                                                      piVar1 = &(pSVar9->fields)._version;
                                                      *piVar1 = *piVar1 + 1;
                                                    }
                                                    else {
                                                      System_Array__Clear((pSVar9->fields)._items,0,
                                                                          iVar54,0);
                                                      (pSVar9->fields)._size = 0;
                                                      piVar1 = &(pSVar9->fields)._version;
                                                      *piVar1 = *piVar1 + 1;
                                                    }
                                                    pSVar6 = (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)(__this_00->fields).taskid;
                                                  if (pSVar6 != (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                                                    iVar36 = local_res18[0];
                                                    if (0 < *(int *)&(pSVar6->fields).entries) {
                                                      uStack_a0 = (ulonglong)
                                                                  (uint)*(int32_t *)
                                                                         ((longlong)
                                                                          &(pSVar6->fields).entries
                                                                         + 4);
                                                      uStack_c8 = uStack_a0 << 0x20;
                                                      local_c0 = 0;
                                                      uStack_a0 = uStack_a0 << 0x20;
                                                      local_98 = (System_String_o *)0x0;
                                                      local_d0 = pSVar6;
                                                      local_a8 = pSVar6;
                                                      while (cVar35 = FUN_180c27ae0(&local_a8,
                                                                                                                                                                        
                                                  Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__
                                                  ), cVar35 != '\0') {
                                                    if (pFVar48->basedata ==
                                                        (FrameWork_PlayerBaseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bce0();
                                                    }
                                                    pSVar9 = (pFVar48->basedata->fields).taskid;
                                                    if (pSVar9 == (
                                                  System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  iVar54 = (pSVar9->fields)._size;
                                                  pSVar10 = (pSVar9->fields)._items;
                                                  if (pSVar10 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  if (iVar54 == (int)pSVar10->max_length) {
                                                    puVar8 = *(undefined8 **)
                                                              (*(longlong *)
                                                                (*(longlong *)
                                                                  (
                                                  Method_System_Collections_Generic_List<string>_Add__
                                                  + 0x18) + 0xc0) + 0x60);
                                                  (*(code *)*puVar8)(pSVar9,iVar54 + 1,puVar8);
                                                  }
                                                  pSVar10 = (pSVar9->fields)._items;
                                                  uVar51 = (pSVar9->fields)._size;
                                                  (pSVar9->fields)._size = uVar51 + 1;
                                                  if (pSVar10 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  if ((uint)pSVar10->max_length <= uVar51) {
                                                    uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar47,0);
                                                  }
                                                  pSVar10->m_Items[(int)uVar51] = local_98;
                                                  piVar1 = &(pSVar9->fields)._version;
                                                  *piVar1 = *piVar1 + 1;
                                                  }
                                                  iVar36 = local_res18[0] + 1;
                                                  local_res20 = CONCAT44(local_res20._4_4_,iVar36);
                                                  local_d8[(longlong)iVar55 + 1] = 0x32b;
                                                  if (local_80 != 0) {
                                                    local_res18[0] = iVar36;
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(local_80,0);
                                                  }
                                                  if (((iVar36 != -1) && (local_d8[iVar36] == 0x32b)
                                                      ) && (-1 < iVar36)) {
                                                    iVar36 = local_res18[0];
                                                  }
                                                  }
                                                  local_res18[0] = iVar36;
                                                  if ((pFVar48->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pSVar9 = (pFVar48->basedata->fields).
                                                               completetaskid,
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    iVar54 = (pSVar9->fields)._size;
                                                    if (0 < iVar54) {
                                                      System_Array__Clear((pSVar9->fields)._items,0,
                                                                          iVar54,0);
                                                      (pSVar9->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar9->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    if ((pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar9 = (pFVar48->basedata->fields).
                                                                 completetaskid,
                                                       pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    puVar8 = *(undefined8 **)
                                                              (*(longlong *)
                                                                (*(longlong *)
                                                                  (
                                                  Method_System_Collections_Generic_List<string>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar8)(pSVar9,(pSVar9->fields)._size,
                                                                     (__this_00->fields).
                                                                     completetaskid,puVar8);
                                                  if ((pFVar48->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pSVar9 = (pFVar48->basedata->fields).
                                                               signaltasklist,
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    iVar54 = (pSVar9->fields)._size;
                                                    if (0 < iVar54) {
                                                      System_Array__Clear((pSVar9->fields)._items,0,
                                                                          iVar54,0);
                                                      (pSVar9->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar9->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    if ((pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar9 = (pFVar48->basedata->fields).
                                                                 signaltasklist,
                                                       pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    puVar8 = *(undefined8 **)
                                                              (*(longlong *)
                                                                (*(longlong *)
                                                                  (
                                                  Method_System_Collections_Generic_List<string>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar8)(pSVar9,(pSVar9->fields)._size,
                                                                     (__this_00->fields).
                                                                     signaltasklist,puVar8);
                                                  if ((pFVar48->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pSVar9 = (pFVar48->basedata->fields).
                                                               taskswithoutRewards,
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    iVar54 = (pSVar9->fields)._size;
                                                    if (0 < iVar54) {
                                                      System_Array__Clear((pSVar9->fields)._items,0,
                                                                          iVar54,0);
                                                      (pSVar9->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar9->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    if ((pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar9 = (pFVar48->basedata->fields).
                                                                 taskswithoutRewards,
                                                       pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    puVar8 = *(undefined8 **)
                                                              (*(longlong *)
                                                                (*(longlong *)
                                                                  (
                                                  Method_System_Collections_Generic_List<string>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar8)(pSVar9,(pSVar9->fields)._size,
                                                                     (__this_00->fields).
                                                                     taskswithoutRewards,puVar8);
                                                  if ((pFVar48->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pSVar11 = (pFVar48->basedata->fields).
                                                                unlabellist,
                                                     pSVar11 !=
                                                     (System_Collections_Generic_List_int__o *)0x0))
                                                  {
                                                    iVar54 = (pSVar11->fields)._size;
                                                    if (0 < iVar54) {
                                                      System_Array__Clear((pSVar11->fields)._items,0
                                                                          ,iVar54,0);
                                                      (pSVar11->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar11->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    if ((pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar11 = (pFVar48->basedata->fields).
                                                                  unlabellist,
                                                       pSVar11 !=
                                                       (System_Collections_Generic_List_int__o *)0x0
                                                       )) {
                                                      puVar8 = *(undefined8 **)
                                                                (*(longlong *)
                                                                  (*(longlong *)
                                                                    (
                                                  Method_System_Collections_Generic_List<int>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar8)(pSVar11,(pSVar11->fields)._size
                                                                     ,(__this_00->fields).
                                                                      unlabellist,puVar8);
                                                  if ((pFVar48->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pSVar11 = (pFVar48->basedata->fields).
                                                                LifeGoalList,
                                                     pSVar11 !=
                                                     (System_Collections_Generic_List_int__o *)0x0))
                                                  {
                                                    iVar54 = (pSVar11->fields)._size;
                                                    if (0 < iVar54) {
                                                      System_Array__Clear((pSVar11->fields)._items,0
                                                                          ,iVar54,0);
                                                      (pSVar11->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar11->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    if ((pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar11 = (pFVar48->basedata->fields).
                                                                  LifeGoalList,
                                                       pSVar11 !=
                                                       (System_Collections_Generic_List_int__o *)0x0
                                                       )) {
                                                      puVar8 = *(undefined8 **)
                                                                (*(longlong *)
                                                                  (*(longlong *)
                                                                    (
                                                  Method_System_Collections_Generic_List<int>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar8)(pSVar11,(pSVar11->fields)._size
                                                                     ,(__this_00->fields).
                                                                      LifeGoalList,puVar8);
                                                  if ((pFVar48->basedata !=
                                                       (FrameWork_PlayerBaseData_o *)0x0) &&
                                                     (pSVar11 = (pFVar48->basedata->fields).
                                                                eventIDList,
                                                     pSVar11 !=
                                                     (System_Collections_Generic_List_int__o *)0x0))
                                                  {
                                                    iVar54 = (pSVar11->fields)._size;
                                                    if (0 < iVar54) {
                                                      System_Array__Clear((pSVar11->fields)._items,0
                                                                          ,iVar54,0);
                                                      (pSVar11->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar11->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    if ((pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0) &&
                                                       (pSVar11 = (pFVar48->basedata->fields).
                                                                  eventIDList,
                                                       pSVar11 !=
                                                       (System_Collections_Generic_List_int__o *)0x0
                                                       )) {
                                                      puVar8 = *(undefined8 **)
                                                                (*(longlong *)
                                                                  (*(longlong *)
                                                                    (
                                                  Method_System_Collections_Generic_List<int>_AddRange__
                                                  + 0x18) + 0xc0) + 0x70);
                                                  (*(code *)*puVar8)(pSVar11,(pSVar11->fields)._size
                                                                     ,(__this_00->fields).
                                                                      eventIDList,puVar8);
                                                  pFVar4 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                                     ((pFVar5 = (pFVar4->fields).m_PlayerManager,
                                                      pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
                                                      (pNVar12 = (pFVar5->fields).nightSystem,
                                                      pNVar12 != (NightEventSystem_o *)0x0)))) {
                                                    pNVar13 = (pNVar12->fields)._curNightLabel;
                                                    pFVar37 = pFVar48->basedata;
                                                    if (pNVar13 == (NightLabel_o *)0x0) {
                                                      if (pFVar37 ==
                                                          (FrameWork_PlayerBaseData_o *)0x0)
                                                      goto LAB_1804485e5;
                                                      (pFVar37->fields).nightLabel = -1;
                                                      if (pFVar48->basedata ==
                                                          (FrameWork_PlayerBaseData_o *)0x0)
                                                      goto LAB_1804485e5;
                                                      (pFVar48->basedata->fields).continueDay = 0;
                                                      if (pFVar48->basedata ==
                                                          (FrameWork_PlayerBaseData_o *)0x0)
                                                      goto LAB_1804485e5;
                                                      (pFVar48->basedata->fields).nighthousemaxdays
                                                           = 0;
                                                    }
                                                    else {
                                                      if (pFVar37 ==
                                                          (FrameWork_PlayerBaseData_o *)0x0)
                                                      goto LAB_1804485e5;
                                                      (pFVar37->fields).nightLabel =
                                                           (pNVar13->fields).id;
                                                      pFVar4 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((((pFVar4 == (FrameWork_GameManager_o *)
                                                                       0x0) ||
                                                           (pFVar5 = (pFVar4->fields).
                                                                     m_PlayerManager,
                                                           pFVar5 == (FrameWork_PlayerManager_o *)
                                                                     0x0)) ||
                                                          (pNVar12 = (pFVar5->fields).nightSystem,
                                                          pNVar12 == (NightEventSystem_o *)0x0)) ||
                                                         ((pNVar13 = (pNVar12->fields).
                                                                     _curNightLabel,
                                                          pNVar13 == (NightLabel_o *)0x0 ||
                                                          (pFVar48->basedata ==
                                                           (FrameWork_PlayerBaseData_o *)0x0))))
                                                      goto LAB_1804485e5;
                                                      (pFVar48->basedata->fields).continueDay =
                                                           (pNVar13->fields).continueDay;
                                                      pFVar4 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((((pFVar4 == (FrameWork_GameManager_o *)
                                                                       0x0) ||
                                                           ((pFVar5 = (pFVar4->fields).
                                                                      m_PlayerManager,
                                                            pFVar5 == (FrameWork_PlayerManager_o *)
                                                                      0x0 ||
                                                            (pNVar12 = (pFVar5->fields).nightSystem,
                                                            pNVar12 == (NightEventSystem_o *)0x0))))
                                                          || (pNVar13 = (pNVar12->fields).
                                                                        _curNightLabel,
                                                             pNVar13 == (NightLabel_o *)0x0)) ||
                                                         (pFVar48->basedata ==
                                                          (FrameWork_PlayerBaseData_o *)0x0))
                                                      goto LAB_1804485e5;
                                                      (pFVar48->basedata->fields).nighthousemaxdays
                                                           = (pNVar13->fields).maxDays;
                                                    }
                                                    if (pFVar48->basedata !=
                                                        (FrameWork_PlayerBaseData_o *)0x0) {
                                                      (pFVar48->basedata->fields).RenthouseLevel =
                                                           (__this_00->fields)._renthouseLevel;
                                                      pFVar37 = pFVar48->basedata;
                                                      __this_01 = (WarehouseModel_o *)
                                                                  FUN_18011e230(
                                                  WarehouseModel_TypeInfo);
                                                  WarehouseModel___ctor(__this_01,(MethodInfo *)0x0)
                                                  ;
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).wareHouseData = __this_01;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                         && (pFVar5 = (pFVar4->fields).
                                                                      m_PlayerManager,
                                                            pFVar5 != (FrameWork_PlayerManager_o *)
                                                                      0x0)) &&
                                                        (pWVar14 = (pFVar5->fields).
                                                                   GetWarehouseSystem,
                                                        pWVar14 != (WarehouseSystem_o *)0x0)) &&
                                                       (pFVar48->basedata !=
                                                        (FrameWork_PlayerBaseData_o *)0x0)) {
                                                      (pFVar48->basedata->fields).wareHouseData =
                                                           (pWVar14->fields).warehouseModel;
                                                      pFVar37 = pFVar48->basedata;
                                                      __this_02 = (PurchaseModel_o *)
                                                                  FUN_18011e230(
                                                  PurchaseModel_TypeInfo);
                                                  PurchaseModel___ctor(__this_02,(MethodInfo *)0x0);
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).purchaseGood = __this_02;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar5 = (pFVar4->fields).
                                                                     m_PlayerManager,
                                                           pFVar5 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       ((pPVar15 = (pFVar5->fields).
                                                                   GetPurchaseSystem,
                                                        pPVar15 != (PurchaseSystem_o *)0x0 &&
                                                        (pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0)))) {
                                                      (pFVar48->basedata->fields).purchaseGood =
                                                           (pPVar15->fields).purchaseModel;
                                                      pFVar37 = pFVar48->basedata;
                                                      __this_03 = (OnLineShopModel_o *)
                                                                  FUN_18011e230(
                                                  OnLineShopModel_TypeInfo);
                                                  OnLineShopModel___ctor
                                                            (__this_03,(MethodInfo *)0x0);
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).onLineShopModel = __this_03;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar5 = (pFVar4->fields).
                                                                     m_PlayerManager,
                                                           pFVar5 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       ((pOVar16 = (pFVar5->fields).
                                                                   GetOnLineShopSystem,
                                                        pOVar16 != (OnLineShopSystem_o *)0x0 &&
                                                        (pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0)))) {
                                                      (pFVar48->basedata->fields).onLineShopModel =
                                                           (pOVar16->fields)._model;
                                                      pFVar37 = pFVar48->basedata;
                                                      __this_04 = (HomeModel_o *)
                                                                  FUN_18011e230(HomeModel_TypeInfo);
                                                      HomeModel___ctor(__this_04,(MethodInfo *)0x0);
                                                      if (pFVar37 !=
                                                          (FrameWork_PlayerBaseData_o *)0x0) {
                                                        (pFVar37->fields).homeModel = __this_04;
                                                        pFVar4 = FrameWork_GameManager_TypeInfo->
                                                                 static_fields->Instance;
                                                        if ((((pFVar4 != (FrameWork_GameManager_o *)
                                                                         0x0) &&
                                                             (pFVar5 = (pFVar4->fields).
                                                                       m_PlayerManager,
                                                             pFVar5 != (FrameWork_PlayerManager_o *)
                                                                       0x0)) &&
                                                            (pHVar17 = (pFVar5->fields).
                                                                       GetHomeSystem,
                                                            pHVar17 != (HomeSystem_o *)0x0)) &&
                                                           (pFVar48->basedata !=
                                                            (FrameWork_PlayerBaseData_o *)0x0)) {
                                                          (pFVar48->basedata->fields).homeModel =
                                                               (pHVar17->fields).model;
                                                          pFVar37 = pFVar48->basedata;
                                                          __this_05 = (PlayerDataModel_o *)
                                                                      FUN_18011e230(
                                                  PlayerDataModel_TypeInfo);
                                                  PlayerDataModel___ctor
                                                            (__this_05,(MethodInfo *)0x0);
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).playerDataModel = __this_05;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar5 = (pFVar4->fields).
                                                                     m_PlayerManager,
                                                           pFVar5 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       ((pPVar18 = (pFVar5->fields).
                                                                   GetPlayerDataSystem,
                                                        pPVar18 != (PlayerDataSystem_o *)0x0 &&
                                                        (pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0)))) {
                                                      (pFVar48->basedata->fields).playerDataModel =
                                                           (pPVar18->fields).model;
                                                      pFVar37 = pFVar48->basedata;
                                                      __this_06 = (FrameWork_RankLabelModel_o *)
                                                                  FUN_18011e230(
                                                  FrameWork_RankLabelModel_TypeInfo);
                                                  FrameWork_RankLabelModel___ctor
                                                            (__this_06,(MethodInfo *)0x0);
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).rankLabelModel = __this_06;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar5 = (pFVar4->fields).
                                                                     m_PlayerManager,
                                                           pFVar5 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       ((pFVar19 = (pFVar5->fields).
                                                                   GetRankLabelSystem,
                                                        pFVar19 !=
                                                        (FrameWork_RankLabelManager_o *)0x0 &&
                                                        (pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0)))) {
                                                      (pFVar48->basedata->fields).rankLabelModel =
                                                           (pFVar19->fields).model;
                                                      pFVar37 = pFVar48->basedata;
                                                      __this_07 = (AbilityImproveModel_o *)
                                                                  FUN_18011e230(
                                                  AbilityImproveModel_TypeInfo);
                                                  AbilityImproveModel___ctor
                                                            (__this_07,(MethodInfo *)0x0);
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).abilityImproveModel =
                                                         __this_07;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                         && (pFVar5 = (pFVar4->fields).
                                                                      m_PlayerManager,
                                                            pFVar5 != (FrameWork_PlayerManager_o *)
                                                                      0x0)) &&
                                                        (pAVar20 = (pFVar5->fields).GetAbilitySystem
                                                        , pAVar20 != (AbilityImproveSystem_o *)0x0))
                                                       && (pFVar48->basedata !=
                                                           (FrameWork_PlayerBaseData_o *)0x0)) {
                                                      (pFVar48->basedata->fields).
                                                      abilityImproveModel = (pAVar20->fields).model;
                                                      pFVar37 = pFVar48->basedata;
                                                      __this_08 = (MyCarsModel_o *)
                                                                  FUN_18011e230(MyCarsModel_TypeInfo
                                                                               );
                                                      MyCarsModel___ctor(__this_08,(MethodInfo *)0x0
                                                                        );
                                                      if (pFVar37 !=
                                                          (FrameWork_PlayerBaseData_o *)0x0) {
                                                        (pFVar37->fields).CarsModel = __this_08;
                                                        pFVar4 = FrameWork_GameManager_TypeInfo->
                                                                 static_fields->Instance;
                                                        if (((pFVar4 != (FrameWork_GameManager_o *)
                                                                        0x0) &&
                                                            (pFVar5 = (pFVar4->fields).
                                                                      m_PlayerManager,
                                                            pFVar5 != (FrameWork_PlayerManager_o *)
                                                                      0x0)) &&
                                                           ((pCVar21 = (pFVar5->fields).GetCarSystem
                                                            , pCVar21 != (CarSystem_o *)0x0 &&
                                                            (pFVar48->basedata !=
                                                             (FrameWork_PlayerBaseData_o *)0x0)))) {
                                                          (pFVar48->basedata->fields).CarsModel =
                                                               (pCVar21->fields).model;
                                                          pFVar37 = pFVar48->basedata;
                                                          __this_09 = (StallModel_o *)
                                                                      FUN_18011e230(
                                                  StallModel_TypeInfo);
                                                  StallModel___ctor(__this_09,(MethodInfo *)0x0);
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).stallModel = __this_09;
                                                    pFVar4 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar5 = (pFVar4->fields).
                                                                     m_PlayerManager,
                                                           pFVar5 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       ((pSVar22 = (pFVar5->fields).GetStallSystem,
                                                        pSVar22 != (StallSystem_o *)0x0 &&
                                                        (pFVar48->basedata !=
                                                         (FrameWork_PlayerBaseData_o *)0x0)))) {
                                                      (pFVar48->basedata->fields).stallModel =
                                                           (pSVar22->fields).stallModel;
                                                      pFVar4 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((pFVar4 != (FrameWork_GameManager_o *)0x0)
                                                         && (pFVar5 = (pFVar4->fields).
                                                                      m_PlayerManager,
                                                            pFVar5 != (FrameWork_PlayerManager_o *)
                                                                      0x0)) {
                                                        pRVar23 = (pFVar5->fields).restaurantSystem;
                                                        pFVar37 = pFVar48->basedata;
                                                        pFVar38 = (FrameWork_RestaurantData_o *)
                                                                  FUN_18011e230(
                                                  FrameWork_RestaurantData_TypeInfo);
                                                  FrameWork_RestaurantData___ctor
                                                            (pFVar38,(MethodInfo *)0x0);
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).restaurantData = pFVar38;
                                                    if (((pFVar48->basedata !=
                                                          (FrameWork_PlayerBaseData_o *)0x0) &&
                                                        (pFVar38 = (pFVar48->basedata->fields).
                                                                   restaurantData,
                                                        pRVar23 != (RestaurantSystem_o *)0x0)) &&
                                                       (pFVar38 != (FrameWork_RestaurantData_o *)0x0
                                                       )) {
                                                      (pFVar38->fields).popularity =
                                                           (pRVar23->fields).popularity;
                                                      uVar51 = 0;
                                                      local_res20 = 0x20;
                                                      while (pSVar24 = (pRVar23->fields).
                                                                       restaurantWareHouse,
                                                            pSVar24 !=
                                                            (
                                                  System_Collections_Generic_List_RestaurantWareHouseItem__o
                                                  *)0x0) {
                                                    uVar2 = (pSVar24->fields)._size;
                                                    if ((int)uVar2 <= (int)uVar51) {
                                                      uVar51 = 0;
                                                      lVar52 = 0x20;
                                                      goto LAB_180447af3;
                                                    }
                                                    if (uVar2 <= uVar51) goto LAB_180448687;
                                                    lVar52 = *(longlong *)
                                                              ((longlong)
                                                               ((pSVar24->fields)._items)->m_Items +
                                                              (local_res20 - 0x20));
                                                    if (lVar52 == 0) break;
                                                    iVar36 = *(int32_t *)(lVar52 + 0x10);
                                                    iVar3 = *(int32_t *)(lVar52 + 0x14);
                                                    pRVar39 = (RestaurantWareHouseItem_o *)
                                                              FUN_18011e230(
                                                  RestaurantWareHouseItem_TypeInfo);
                                                  (pRVar39->fields).id = iVar36;
                                                  (pRVar39->fields).num = iVar3;
                                                  if ((((pFVar48->basedata ==
                                                         (FrameWork_PlayerBaseData_o *)0x0) ||
                                                       (pFVar38 = (pFVar48->basedata->fields).
                                                                  restaurantData,
                                                       pFVar38 == (FrameWork_RestaurantData_o *)0x0)
                                                       ) || (pSVar24 = (pFVar38->fields).
                                                                       vegtableWareHouseData,
                                                            pSVar24 ==
                                                            (
                                                  System_Collections_Generic_List_RestaurantWareHouseItem__o
                                                  *)0x0)) ||
                                                  (pRVar25 = (pSVar24->fields)._items,
                                                  pRVar25 == (RestaurantWareHouseItem_array *)0x0))
                                                  break;
                                                  iVar54 = (pSVar24->fields)._size;
                                                  if (iVar54 == (int)pRVar25->max_length) {
                                                    puVar8 = *(undefined8 **)
                                                              (*(longlong *)
                                                                (*(longlong *)
                                                                  (
                                                  Method_System_Collections_Generic_List<RestaurantWareHouseItem>_Add__
                                                  + 0x18) + 0xc0) + 0x60);
                                                  (*(code *)*puVar8)(pSVar24,iVar54 + 1,puVar8);
                                                  }
                                                  pRVar25 = (pSVar24->fields)._items;
                                                  uVar2 = (pSVar24->fields)._size;
                                                  (pSVar24->fields)._size = uVar2 + 1;
                                                  if (pRVar25 ==
                                                      (RestaurantWareHouseItem_array *)0x0) break;
                                                  if ((uint)pRVar25->max_length <= uVar2) {
                                                    uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar47,0);
                                                  }
                                                  pRVar25->m_Items[(int)uVar2] = pRVar39;
                                                  piVar1 = &(pSVar24->fields)._version;
                                                  *piVar1 = *piVar1 + 1;
                                                  uVar51 = uVar51 + 1;
                                                  local_res20 = local_res20 + 8;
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
      }
    }
  }
LAB_1804485e5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180447af3:
  pSVar11 = (pRVar23->fields).curMenuList;
  if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804485e5;
  uVar2 = (pSVar11->fields)._size;
  pFVar37 = pFVar48->basedata;
  if ((int)uVar2 <= (int)uVar51) {
    if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0) {
      pFVar38 = (pFVar37->fields).restaurantData;
      if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
        (pFVar38->fields).lastDayInfo = (pRVar23->fields).todayInfo;
        if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
          pFVar38 = (pFVar48->basedata->fields).restaurantData;
          if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
            (pFVar38->fields).dayInfoList = (pRVar23->fields).dayInfoList;
            if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
              pFVar38 = (pFVar48->basedata->fields).restaurantData;
              if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                (pFVar38->fields).totalExp = (pRVar23->fields).totalExp;
                if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                  pFVar38 = (pFVar48->basedata->fields).restaurantData;
                  if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                    (pFVar38->fields).cookList = (pRVar23->fields).cookerList;
                    if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                      pFVar38 = (pFVar48->basedata->fields).restaurantData;
                      if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                        (pFVar38->fields).waiterList = (pRVar23->fields).waiterList;
                        if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                          pFVar38 = (pFVar48->basedata->fields).restaurantData;
                          if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                            (pFVar38->fields).backmanList = (pRVar23->fields).backmanList;
                            if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                              pFVar38 = (pFVar48->basedata->fields).restaurantData;
                              if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                                (pFVar38->fields).qiecaiList = (pRVar23->fields).qiecaiList;
                                if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                  pFVar38 = (pFVar48->basedata->fields).restaurantData;
                                  if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                                    (pFVar38->fields).unLockCookBookList =
                                         (pRVar23->fields).unLockCookBookList;
                                    if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0) {
                                      pFVar38 = (pFVar48->basedata->fields).restaurantData;
                                      if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                                        (pFVar38->fields).totalTableNum =
                                             (pRVar23->fields).totalTableNum;
                                        if (pFVar48->basedata != (FrameWork_PlayerBaseData_o *)0x0)
                                        {
                                          pFVar38 = (pFVar48->basedata->fields).restaurantData;
                                          if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                                            (pFVar38->fields).curCookerBuildNum =
                                                 (pRVar23->fields).curCookerBuildNum;
                                            if (pFVar48->basedata !=
                                                (FrameWork_PlayerBaseData_o *)0x0) {
                                              pFVar38 = (pFVar48->basedata->fields).restaurantData;
                                              if (pFVar38 != (FrameWork_RestaurantData_o *)0x0) {
                                                (pFVar38->fields).curBackmanBuildNum =
                                                     (pRVar23->fields).curBackmanBuildNum;
                                                if (pFVar48->basedata !=
                                                    (FrameWork_PlayerBaseData_o *)0x0) {
                                                  pFVar38 = (pFVar48->basedata->fields).
                                                            restaurantData;
                                                  if (pFVar38 != (FrameWork_RestaurantData_o *)0x0)
                                                  {
                                                    (pFVar38->fields).curQiecaiBuildNum =
                                                         (pRVar23->fields).curQiecaiBuildNum;
                                                    if (pFVar48->basedata !=
                                                        (FrameWork_PlayerBaseData_o *)0x0) {
                                                      pFVar38 = (pFVar48->basedata->fields).
                                                                restaurantData;
                                                      if (pFVar38 !=
                                                          (FrameWork_RestaurantData_o *)0x0) {
                                                        (pFVar38->fields).maxWaiterNum =
                                                             (pRVar23->fields).maxWaiterNum;
                                                        if (pFVar48->basedata !=
                                                            (FrameWork_PlayerBaseData_o *)0x0) {
                                                          pFVar38 = (pFVar48->basedata->fields).
                                                                    restaurantData;
                                                          if (pFVar38 !=
                                                              (FrameWork_RestaurantData_o *)0x0) {
                                                            (pFVar38->fields).curIceBoxBuildNum =
                                                                 (pRVar23->fields).curIceBoxBuildNum
                                                            ;
                                                            if (pFVar48->basedata !=
                                                                (FrameWork_PlayerBaseData_o *)0x0) {
                                                              pFVar38 = (pFVar48->basedata->fields).
                                                                        restaurantData;
                                                              if (pFVar38 !=
                                                                  (FrameWork_RestaurantData_o *)0x0)
                                                              {
                                                                (pFVar38->fields).money =
                                                                     (pRVar23->fields)._money;
                                                                if (pFVar48->basedata !=
                                                                    (FrameWork_PlayerBaseData_o *)
                                                                    0x0) {
                                                                  pFVar38 = (pFVar48->basedata->
                                                                            fields).restaurantData;
                                                                  if (pFVar38 !=
                                                                      (FrameWork_RestaurantData_o *)
                                                                      0x0) {
                                                                    (pFVar38->fields).isCreate =
                                                                         (pRVar23->fields).isCreate;
                                                                    if (pFVar48->basedata !=
                                                                        (FrameWork_PlayerBaseData_o
                                                                         *)0x0) {
                                                                      pFVar38 = (pFVar48->basedata->
                                                                                fields).
                                                  restaurantData;
                                                  if (pFVar38 != (FrameWork_RestaurantData_o *)0x0)
                                                  {
                                                    (pFVar38->fields).isFirstInGuide =
                                                         (pRVar23->fields).isFirstInGuide;
                                                    if (pFVar48->basedata !=
                                                        (FrameWork_PlayerBaseData_o *)0x0) {
                                                      pFVar38 = (pFVar48->basedata->fields).
                                                                restaurantData;
                                                      if (pFVar38 !=
                                                          (FrameWork_RestaurantData_o *)0x0) {
                                                        (pFVar38->fields).isOpenGuide =
                                                             (pRVar23->fields).isOpenGuide;
                                                        if (pFVar48->basedata !=
                                                            (FrameWork_PlayerBaseData_o *)0x0) {
                                                          pFVar38 = (pFVar48->basedata->fields).
                                                                    restaurantData;
                                                          if (pFVar38 !=
                                                              (FrameWork_RestaurantData_o *)0x0) {
                                                            (pFVar38->fields).guFeng =
                                                                 (pRVar23->fields).guFeng;
                                                            pFVar4 = FrameWork_GameManager_TypeInfo
                                                                     ->static_fields->Instance;
                                                            if ((pFVar4 != (FrameWork_GameManager_o
                                                                            *)0x0) &&
                                                               (pFVar5 = (pFVar4->fields).
                                                                         m_PlayerManager,
                                                               pFVar5 != (FrameWork_PlayerManager_o
                                                                          *)0x0)) {
                                                              pRVar28 = (pFVar5->fields).
                                                                        RecruitEmployeesSystem;
                                                              pFVar37 = pFVar48->basedata;
                                                              pFVar40 = (
                                                  FrameWork_RecruitEmployeData_o *)
                                                  FUN_18011e230(
                                                  FrameWork_RecruitEmployeData_TypeInfo);
                                                  if (DAT_1826c3308 == '\0') {
                                                    local_a8 = (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0;
                                                  uStack_a0 = 0;
                                                  local_98 = (System_String_o *)0x0;
                                                  FUN_18011c660(*(undefined4 *)
                                                                 ((longlong)
                                                                  *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                  0x3d4a8 + DAT_1826bf490),
                                                                *(undefined4 *)
                                                                 ((longlong)
                                                                  *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                  0x3d4ac + DAT_1826bf490),&local_a8
                                                               );
                                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                  DAT_1826c3308 = '\x01';
                                                  }
                                                  pSVar41 = (
                                                  System_Collections_Generic_List_RecruitEmployeInfo__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar41,
                                                  Method_System_Collections_Generic_List<RecruitEmployeInfo>__ctor__
                                                  );
                                                  (pFVar40->fields).recruitEmployeInfos = pSVar41;
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).recruitEmployeData = pFVar40;
                                                    if (((pFVar48->basedata !=
                                                          (FrameWork_PlayerBaseData_o *)0x0) &&
                                                        (pFVar40 = (pFVar48->basedata->fields).
                                                                   recruitEmployeData,
                                                        pRVar28 != (RecruitEmployeesSystem_o *)0x0))
                                                       && (pFVar40 !=
                                                           (FrameWork_RecruitEmployeData_o *)0x0)) {
                                                      (pFVar40->fields).recruitEmployeInfos =
                                                           (pRVar28->fields).
                                                           haveRecruitEmployeInfoList;
                                                      pFVar4 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((((pFVar4 != (FrameWork_GameManager_o *)
                                                                       0x0) &&
                                                           (pFVar5 = (pFVar4->fields).
                                                                     m_PlayerManager,
                                                           pFVar5 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                          (pMVar29 = (pFVar5->fields).mahjongSystem,
                                                          pMVar29 != (MahjongSystem_o *)0x0)) &&
                                                         (pFVar48->basedata !=
                                                          (FrameWork_PlayerBaseData_o *)0x0)) {
                                                        (pFVar48->basedata->fields).mahjongModel =
                                                             (pMVar29->fields).mahjongModel;
                                                        pFVar37 = pFVar48->basedata;
                                                        pSVar42 = (
                                                  System_Collections_Generic_List_ItemInfoSaveData__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<ItemInfoSaveData>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar42,
                                                  Method_System_Collections_Generic_List<ItemInfoSaveData>__ctor__
                                                  );
                                                  if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0)
                                                  {
                                                    (pFVar37->fields).itemInfoSaveDatas = pSVar42;
                                                    uVar51 = 0;
                                                    lVar53 = 0x20;
                                                    lVar52 = 0x20;
                                                    goto LAB_180448010;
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
    goto LAB_1804485e5;
  }
  if ((pFVar37 == (FrameWork_PlayerBaseData_o *)0x0) ||
     (pFVar38 = (pFVar37->fields).restaurantData, pFVar38 == (FrameWork_RestaurantData_o *)0x0))
  goto LAB_1804485e5;
  pSVar26 = (pFVar38->fields).curMenuList;
  if (uVar2 <= uVar51) goto LAB_180448687;
  iVar36 = *(int32_t *)((longlong)((pSVar11->fields)._items)->m_Items + lVar52 + -0x20);
  if ((pSVar26 == (System_Collections_Generic_List_int__o *)0x0) ||
     (pSVar27 = (pSVar26->fields)._items, pSVar27 == (System_Int32_array *)0x0)) goto LAB_1804485e5;
  iVar54 = (pSVar26->fields)._size;
  if (iVar54 == (int)pSVar27->max_length) {
    puVar8 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0) +
              0x60);
    (*(code *)*puVar8)(pSVar26,iVar54 + 1,puVar8);
  }
  pSVar27 = (pSVar26->fields)._items;
  uVar2 = (pSVar26->fields)._size;
  (pSVar26->fields)._size = uVar2 + 1;
  if (pSVar27 == (System_Int32_array *)0x0) goto LAB_1804485e5;
  if ((uint)pSVar27->max_length <= uVar2) {
    uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar47,0);
  }
  pSVar27->m_Items[(int)uVar2] = iVar36;
  piVar1 = &(pSVar26->fields)._version;
  *piVar1 = *piVar1 + 1;
  uVar51 = uVar51 + 1;
  lVar52 = lVar52 + 4;
  goto LAB_180447af3;
LAB_180448010:
  pSVar30 = (__this_00->fields).holdItemList;
  if (pSVar30 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((pSVar30->fields)._size <= (int)uVar51) {
    pFVar37 = pFVar48->basedata;
    pSVar42 = (System_Collections_Generic_List_ItemInfoSaveData__o *)
              FUN_18011e230(System_Collections_Generic_List<ItemInfoSaveData>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar42,Method_System_Collections_Generic_List<ItemInfoSaveData>__ctor__);
    if (pFVar37 != (FrameWork_PlayerBaseData_o *)0x0) {
      (pFVar37->fields).itemGarbageSaveDatas = pSVar42;
      uVar51 = 0;
      goto LAB_1804481b0;
    }
    goto LAB_1804485e5;
  }
  pFVar43 = (FrameWork_ItemInfoSaveData_o *)FUN_18011e230(FrameWork_ItemInfoSaveData_TypeInfo);
  pSVar30 = (__this_00->fields).holdItemList;
  if (pSVar30 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((uint)(pSVar30->fields)._size <= uVar51) goto LAB_180448687;
  lVar31 = *(longlong *)((longlong)((pSVar30->fields)._items)->m_Items + lVar52 + -0x20);
  if (((lVar31 == 0) || (lVar31 = *(longlong *)(lVar31 + 0x18), lVar31 == 0)) ||
     (pFVar43 == (FrameWork_ItemInfoSaveData_o *)0x0)) goto LAB_1804485e5;
  (pFVar43->fields).itemID = *(int32_t *)(lVar31 + 0x10);
  pSVar30 = (__this_00->fields).holdItemList;
  if (pSVar30 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((uint)(pSVar30->fields)._size <= uVar51) goto LAB_180448687;
  lVar31 = *(longlong *)((longlong)((pSVar30->fields)._items)->m_Items + lVar52 + -0x20);
  if (lVar31 == 0) goto LAB_1804485e5;
  (pFVar43->fields).num = *(float *)(lVar31 + 0x14);
  pSVar30 = (__this_00->fields).holdItemList;
  if (pSVar30 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((uint)(pSVar30->fields)._size <= uVar51) goto LAB_180448687;
  lVar31 = *(longlong *)((longlong)((pSVar30->fields)._items)->m_Items + lVar52 + -0x20);
  if (lVar31 == 0) goto LAB_1804485e5;
  (pFVar43->fields).weight = *(float *)(lVar31 + 0x10);
  if (((pFVar48->basedata == (FrameWork_PlayerBaseData_o *)0x0) ||
      (pSVar42 = (pFVar48->basedata->fields).itemInfoSaveDatas,
      pSVar42 == (System_Collections_Generic_List_ItemInfoSaveData__o *)0x0)) ||
     (pFVar32 = (pSVar42->fields)._items, pFVar32 == (FrameWork_ItemInfoSaveData_array *)0x0))
  goto LAB_1804485e5;
  iVar54 = (pSVar42->fields)._size;
  if (iVar54 == (int)pFVar32->max_length) {
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<ItemInfoSaveData>_Add__ + 0x18) + 0xc0)
                + 0x60))(pSVar42,iVar54 + 1);
  }
  pFVar32 = (pSVar42->fields)._items;
  uVar2 = (pSVar42->fields)._size;
  (pSVar42->fields)._size = uVar2 + 1;
  if (pFVar32 == (FrameWork_ItemInfoSaveData_array *)0x0) goto LAB_1804485e5;
  if ((uint)pFVar32->max_length <= uVar2) {
    uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar47,0);
  }
  pFVar32->m_Items[(int)uVar2] = pFVar43;
  piVar1 = &(pSVar42->fields)._version;
  *piVar1 = *piVar1 + 1;
  uVar51 = uVar51 + 1;
  lVar52 = lVar52 + 8;
  goto LAB_180448010;
LAB_1804481b0:
  pSVar33 = (__this_00->fields).holdgarbageList;
  if (pSVar33 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((pSVar33->fields)._size <= (int)uVar51) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      pFVar7 = (pFVar4->fields).m_TaskManager;
      pFVar37 = pFVar48->basedata;
      pSVar44 = (System_Collections_Generic_Dictionary_string__TaskData__o *)
                FUN_18011e230(System_Collections_Generic_Dictionary<string,_TaskData>_TypeInfo);
      if (pSVar44 != (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
        (**(code **)**(undefined8 **)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<string,_TaskData>__ctor__ +
                        0x18) + 0xc0))(pSVar44,0,0);
        if (((pFVar37 != (FrameWork_PlayerBaseData_o *)0x0) &&
            ((pFVar37->fields).taskdataCheckDic = pSVar44, pFVar7 != (FrameWork_TaskManager_o *)0x0)
            ) && (pSVar6 = (System_Collections_Generic_Dictionary_string__int__o *)
                           (pFVar7->fields).taskdataCheckDic,
                 pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
          local_98 = (System_String_o *)0x0;
          uStack_90 = 0;
          local_88 = 2;
          uStack_a0 = (ulonglong)(uint)(pSVar6->fields).version;
          uStack_c8 = uStack_a0;
          local_c0 = 0;
          uStack_b8 = 0;
          local_b0 = 2;
          local_d0 = pSVar6;
          local_a8 = pSVar6;
          while (cVar35 = FUN_180c85da0(&local_d0,
                                        Method_System_Collections_Generic_Dictionary_Enumerator<string,_TaskData>_MoveNext__
                                       ), cVar35 != '\0') {
            if (pFVar48->basedata == (FrameWork_PlayerBaseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar44 = (pFVar48->basedata->fields).taskdataCheckDic;
            if (pSVar44 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar8 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<string,_TaskData>_Add__ +
                          0x18) + 0xc0) + 0x90);
            (*(code *)*puVar8)(pSVar44,local_c0,uStack_b8,2,puVar8);
          }
          local_d8[(longlong)local_res18[0] + 1] = 0xabb;
          if (local_80 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_80,0);
          }
          pFVar37 = pFVar48->basedata;
          if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          json = (System_String_o *)Newtonsoft_Json_JsonConvert__SerializeObject(pFVar37,1);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            local_res18[0] = (pFVar4->fields).StroyID;
            pSVar45 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(FrameWork_SaveManager_TypeInfo);
            }
            pSVar50 = FrameWork_SaveManager_TypeInfo->static_fields->basedataPath;
            if (DAT_1826c7a7d == '\0') {
              local_a8 = (System_Collections_Generic_Dictionary_string__int__o *)0x0;
              uStack_a0 = 0;
              local_98 = (System_String_o *)0x0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                            &local_a8);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7a7d = '\x01';
            }
            if (pSVar45 == (System_String_o *)0x0) {
              pSVar45 = string_TypeInfo->static_fields->Empty;
            }
            if (pSVar50 == (System_String_o *)0x0) {
              pSVar50 = string_TypeInfo->static_fields->Empty;
            }
            if ((pSVar45 != (System_String_o *)0x0) &&
               (uVar47 = (*(pSVar45->klass->vtable)._3_ToString.methodPtr)
                                   (pSVar45,(pSVar45->klass->vtable)._3_ToString.method),
               pSVar50 != (System_String_o *)0x0)) {
              uVar46 = (*(pSVar50->klass->vtable)._3_ToString.methodPtr)
                                 (pSVar50,(pSVar50->klass->vtable)._3_ToString.method);
              pSVar45 = (System_String_o *)System_String__Concat(uVar47,uVar46,0);
              FrameWork_SaveManager__CreateSavePathData(__this,json,pSVar45,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    goto LAB_1804485e5;
  }
  pFVar43 = (FrameWork_ItemInfoSaveData_o *)FUN_18011e230(FrameWork_ItemInfoSaveData_TypeInfo);
  pSVar33 = (__this_00->fields).holdgarbageList;
  if (pSVar33 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((uint)(pSVar33->fields)._size <= uVar51) {
LAB_180448687:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar52 = *(longlong *)((longlong)((pSVar33->fields)._items)->m_Items + lVar53 + -0x20);
  if (((lVar52 == 0) || (lVar52 = *(longlong *)(lVar52 + 0x18), lVar52 == 0)) ||
     (pFVar43 == (FrameWork_ItemInfoSaveData_o *)0x0)) goto LAB_1804485e5;
  (pFVar43->fields).itemID = *(int32_t *)(lVar52 + 0x10);
  pSVar33 = (__this_00->fields).holdgarbageList;
  if (pSVar33 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((uint)(pSVar33->fields)._size <= uVar51) goto LAB_180448687;
  lVar52 = *(longlong *)((longlong)((pSVar33->fields)._items)->m_Items + lVar53 + -0x20);
  if (lVar52 == 0) goto LAB_1804485e5;
  (pFVar43->fields).num = *(float *)(lVar52 + 0x14);
  pSVar33 = (__this_00->fields).holdgarbageList;
  if (pSVar33 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)
  goto LAB_1804485e5;
  if ((uint)(pSVar33->fields)._size <= uVar51) goto LAB_180448687;
  lVar52 = *(longlong *)((longlong)((pSVar33->fields)._items)->m_Items + lVar53 + -0x20);
  if (lVar52 == 0) goto LAB_1804485e5;
  (pFVar43->fields).weight = *(float *)(lVar52 + 0x10);
  if (((pFVar48->basedata == (FrameWork_PlayerBaseData_o *)0x0) ||
      (pSVar42 = (pFVar48->basedata->fields).itemGarbageSaveDatas,
      pSVar42 == (System_Collections_Generic_List_ItemInfoSaveData__o *)0x0)) ||
     (pFVar32 = (pSVar42->fields)._items, pFVar32 == (FrameWork_ItemInfoSaveData_array *)0x0))
  goto LAB_1804485e5;
  iVar54 = (pSVar42->fields)._size;
  if (iVar54 == (int)pFVar32->max_length) {
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<ItemInfoSaveData>_Add__ + 0x18) + 0xc0)
                + 0x60))(pSVar42,iVar54 + 1);
  }
  pFVar32 = (pSVar42->fields)._items;
  uVar2 = (pSVar42->fields)._size;
  (pSVar42->fields)._size = uVar2 + 1;
  if (pFVar32 == (FrameWork_ItemInfoSaveData_array *)0x0) goto LAB_1804485e5;
  if ((uint)pFVar32->max_length <= uVar2) {
    uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar47,0);
  }
  pFVar32->m_Items[(int)uVar2] = pFVar43;
  piVar1 = &(pSVar42->fields)._version;
  *piVar1 = *piVar1 + 1;
  uVar51 = uVar51 + 1;
  lVar53 = lVar53 + 8;
  goto LAB_1804481b0;
}


// ==== FrameWork.SaveManager$$CreateSavePathData @ 1804486b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__CreateSavePathData
               (FrameWork_SaveManager_o *__this,System_String_o *json,System_String_o *endPath,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c333b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c333b = '\x01';
  }
  lVar4 = FUN_18011e230(FrameWork_SaveManager_<>c__DisplayClass18_0_TypeInfo);
  if (lVar4 != 0) {
    *(FrameWork_SaveManager_o **)(lVar4 + 0x10) = __this;
    *(System_String_o **)(lVar4 + 0x18) = json;
    *(System_String_o **)(lVar4 + 0x20) = endPath;
    lVar5 = FUN_18011e230(System_Action_TypeInfo);
    puVar2 = Method_FrameWork_SaveManager_<>c__DisplayClass18_0_<CreateSavePathData>b__0__;
    *(undefined8 *)(lVar5 + 0x10) =
         *Method_FrameWork_SaveManager_<>c__DisplayClass18_0_<CreateSavePathData>b__0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(longlong *)(lVar5 + 0x20) = lVar4;
    lVar6 = FUN_18011e230(System_Threading_Tasks_Task_TypeInfo);
    System_Threading_Tasks_Task___ctor(lVar6,lVar5,0);
    if (lVar6 != 0) {
      System_Threading_Tasks_Task__Start(lVar6,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        if ((pFVar1->fields).isShowSaveData != false) {
          if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(FrameWork_SaveManager_TypeInfo);
          }
          uVar7 = System_String__Concat
                            (FrameWork_SaveManager_TypeInfo->static_fields->savePath,
                             STR_real__2727390,*(undefined8 *)(lVar4 + 0x20),0);
          cVar3 = System_IO_File__Exists(uVar7,0);
          if (cVar3 == '\0') {
            plVar8 = (longlong *)System_IO_File__Create(uVar7,0);
            if (plVar8 == (longlong *)0x0) goto LAB_18044885d;
            (**(code **)(*plVar8 + 0x220))(plVar8,*(undefined8 *)(*plVar8 + 0x228));
          }
          System_IO_File__WriteAllText(uVar7,*(undefined8 *)(lVar4 + 0x18),0);
        }
        return;
      }
    }
  }
LAB_18044885d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.SaveManager$$CreateSavePathEncryption @ 180448870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager__CreateSavePathEncryption
               (FrameWork_SaveManager_o *__this,System_String_o *json,System_String_o *endPath,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  longlong *plVar6;
  
  if (DAT_1826c3316 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3316 = '\x01';
  }
  pSVar3 = IOHelper__StrToEncrypt(endPath,(MethodInfo *)0x0);
  if ((((FrameWork_SaveManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_SaveManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar5 = FrameWork_SaveManager_TypeInfo->static_fields->savePath;
  if (DAT_1826c7a10 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar5 == (System_String_o *)0x0) || (iVar1 = (pSVar5->fields).m_stringLength, iVar1 == 0)) {
    if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields).m_stringLength == 0)) {
      pSVar3 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar3 == (System_String_o *)0x0) ||
          (iVar2 = (pSVar3->fields).m_stringLength, iVar2 == 0)) {
    pSVar3 = pSVar5;
  }
  else {
    pSVar4 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
    System_String__FillStringChecked(pSVar4,0,pSVar5,0);
    System_String__FillStringChecked(pSVar4,iVar1,pSVar3,0);
    pSVar3 = pSVar4;
  }
  pSVar5 = IOHelper__RijndaelEncrypt
                     (json,STR_xxxxxxxxxxxxxxxxxxxxxxxxxxxx4444_27274d0,(MethodInfo *)0x0);
  plVar6 = (longlong *)System_IO_File__CreateText(pSVar3,0);
  if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar6 + 0x230))(plVar6,pSVar5,*(undefined8 *)(*plVar6 + 0x238));
                    /* WARNING: Could not recover jumptable at 0x000180448a45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar6 + 0x1b0))(plVar6,*(undefined8 *)(*plVar6 + 0x1b8));
  return;
}


// ==== FrameWork.SaveManager$$.cctor @ 180448a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager___cctor(MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_String_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3305 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3305 = '\x01';
  }
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cd9d8 = pcVar1;
  }
  uVar2 = (*DAT_1826cd9d8)();
  pSVar3 = (System_String_o *)System_String__Concat(uVar2,STR__S__2727278,0);
  FrameWork_SaveManager_TypeInfo->static_fields->savePath = pSVar3;
  FrameWork_SaveManager_TypeInfo->static_fields->gameotherdataPath = STR_gameotherdata_json_2726af8;
  FrameWork_SaveManager_TypeInfo->static_fields->basedataPath = STR_base_json_2727890;
  return;
}


// ==== FrameWork.SaveManager.<>c__DisplayClass18_0$$<CreateSavePathData>b__0 @ 180448b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_SaveManager_<>c__DisplayClass18_0__<CreateSavePathData>b__0
               (FrameWork_SaveManager___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  FrameWork_SaveManager_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SaveManager__CreateSavePathEncryption
            (__this_00,(__this->fields).json,(__this->fields).endPath,(MethodInfo *)0x0);
  return;
}


