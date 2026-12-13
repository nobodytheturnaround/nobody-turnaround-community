// ==== MTBData$$.ctor @ 1806f7990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBData___ctor(MTBData_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  RZMTBGameMgr_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ExpressageStageCfg_o *pEVar8;
  System_Collections_Generic_List_ExpressageStageCfg__o *pSVar9;
  System_Collections_Generic_List_ExpressageCubeCfg__o *pSVar10;
  longlong lVar11;
  System_Collections_Generic_Dictionary_int__int____o *pSVar12;
  System_Collections_Generic_Dictionary_int__float__o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  float fVar19;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4265 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311cc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4265 = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_ExpressageStageCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<ExpressageStageCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar9,Method_System_Collections_Generic_List<ExpressageStageCfg>__ctor__);
  (__this->fields).expressageStageCfgs = pSVar9;
  pSVar10 = (System_Collections_Generic_List_ExpressageCubeCfg__o *)
            FUN_18011e230(System_Collections_Generic_List<ExpressageCubeCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar10);
  (__this->fields).expressageCubeCfgs = pSVar10;
  pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar3 == (RZMTBGameMgr_o *)0x0) goto LAB_1806f7f4a;
  if ((pRVar3->fields).smallGameTest == 1) {
    MTBData__LoadExpressageStageAndCubeConfigTest(__this,(MethodInfo *)0x0);
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1806f7f4a;
    (__this->fields).expressageStageCfgs = (pFVar5->fields).expressageStageCfgs;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1806f7f4a;
    (__this->fields).expressageCubeCfgs = (pFVar5->fields).expressageCubeCfgs;
  }
  lVar11 = FUN_18011e230(RZExpressageCommonCfg_TypeInfo);
  *(undefined4 *)(lVar11 + 0x10) = 0x42f00000;
  *(undefined4 *)(lVar11 + 0x14) = 0x43340000;
  *(undefined4 *)(lVar11 + 0x18) = 0x3f800000;
  (__this->fields).stageTime = 120.0;
  (__this->fields).bonusMaxTime = *(float *)(lVar11 + 0x14);
  (__this->fields).cubeMoveSpeed = *(float *)(lVar11 + 0x18);
  pSVar12 = (System_Collections_Generic_Dictionary_int__int____o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_int[]>_TypeInfo);
  if (pSVar12 != (System_Collections_Generic_Dictionary_int__int____o *)0x0) {
    puVar6 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_int[]>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar6)(pSVar12,0,0,puVar6);
    (__this->fields).boxLocationArray = pSVar12;
    pSVar12 = (System_Collections_Generic_Dictionary_int__int____o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_int[]>_TypeInfo);
    if (pSVar12 != (System_Collections_Generic_Dictionary_int__int____o *)0x0) {
      puVar6 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_int[]>__ctor__ + 0x18) + 0xc0)
      ;
      (*(code *)*puVar6)(pSVar12,0,0,puVar6);
      (__this->fields).cubeRandomArray = pSVar12;
      pSVar13 = (System_Collections_Generic_Dictionary_int__float__o *)
                FUN_18011e230(System_Collections_Generic_Dictionary<int,_float>_TypeInfo);
      if (pSVar13 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
        puVar6 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_float>__ctor__ + 0x18) +
                   0xc0);
        (*(code *)*puVar6)(pSVar13,0,0,puVar6);
        (__this->fields).intervalTime = pSVar13;
        fVar1 = (__this->fields).stageTime;
        fVar2 = (__this->fields).bonusMaxTime;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar19 = 0.0;
        if (fVar2 <= 0.0) {
          fVar19 = fVar2;
        }
        (__this->fields).gameTime = fVar19 + fVar1;
        uVar17 = 0;
        pSVar9 = (__this->fields).expressageStageCfgs;
        if (pSVar9 != (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
          lVar18 = 0x20;
          lVar11 = 0x20;
          while ((int)uVar17 < (pSVar9->fields)._size) {
            if (pSVar9 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0)
            goto LAB_1806f7f4a;
            if ((uint)(pSVar9->fields)._size <= uVar17) goto LAB_1806f7f42;
            lVar14 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar11 + -0x20);
            if ((lVar14 == 0) || (lVar14 = *(longlong *)(lVar14 + 0x28), lVar14 == 0))
            goto LAB_1806f7f4a;
            lVar14 = FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(lVar14 + 0x18));
            uVar16 = 0;
            if (lVar14 == 0) goto LAB_1806f7f4a;
            while( true ) {
              pSVar9 = (__this->fields).expressageStageCfgs;
              if ((int)*(uint *)(lVar14 + 0x18) <= (int)uVar16) break;
              if (pSVar9 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0)
              goto LAB_1806f7f4a;
              if ((uint)(pSVar9->fields)._size <= uVar17) goto LAB_1806f7f42;
              lVar7 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar11 + -0x20);
              if ((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x28), lVar7 == 0))
              goto LAB_1806f7f4a;
              if (*(uint *)(lVar7 + 0x18) <= uVar16) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if (*(uint *)(lVar14 + 0x18) <= uVar16) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              *(undefined4 *)(lVar14 + 0x20 + (longlong)(int)uVar16 * 4) =
                   *(undefined4 *)(lVar7 + 0x20 + (longlong)(int)uVar16 * 4);
              uVar16 = uVar16 + 1;
            }
            pSVar12 = (__this->fields).cubeRandomArray;
            if (pSVar9 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0)
            goto LAB_1806f7f4a;
            if ((uint)(pSVar9->fields)._size <= uVar17) goto LAB_1806f7f42;
            lVar7 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar11 + -0x20);
            if ((lVar7 == 0) ||
               (pSVar12 == (System_Collections_Generic_Dictionary_int__int____o *)0x0))
            goto LAB_1806f7f4a;
            puVar6 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_int[]>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar6)(pSVar12,*(undefined4 *)(lVar7 + 0x10),lVar14,2,puVar6);
            pSVar13 = (__this->fields).intervalTime;
            pSVar9 = (__this->fields).expressageStageCfgs;
            if (pSVar9 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0)
            goto LAB_1806f7f4a;
            if ((uint)(pSVar9->fields)._size <= uVar17) goto LAB_1806f7f42;
            lVar14 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar11 + -0x20);
            if ((lVar14 == 0) ||
               (pSVar13 == (System_Collections_Generic_Dictionary_int__float__o *)0x0))
            goto LAB_1806f7f4a;
            puVar6 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_float>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar6)(pSVar13,*(undefined4 *)(lVar14 + 0x10),puVar6,2,puVar6);
            uVar17 = uVar17 + 1;
            lVar11 = lVar11 + 8;
            pSVar9 = (__this->fields).expressageStageCfgs;
            if (pSVar9 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0)
            goto LAB_1806f7f4a;
          }
          uVar17 = (pSVar9->fields)._size;
          if (uVar17 <= uVar17 - 1) goto LAB_1806f7f42;
          pEVar8 = ((pSVar9->fields)._items)->m_Items[(longlong)(int)uVar17 + -1];
          if (pEVar8 != (ExpressageStageCfg_o *)0x0) {
            (__this->fields).MaxLevel = (pEVar8->fields).levelId;
            uVar17 = 0;
            pSVar10 = (__this->fields).expressageCubeCfgs;
            if (pSVar10 != (System_Collections_Generic_List_ExpressageCubeCfg__o *)0x0)
            goto LAB_1806f7e00;
          }
        }
      }
    }
  }
LAB_1806f7f4a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1806f7e00:
  if ((pSVar10->fields)._size <= (int)uVar17) {
    return;
  }
  if (pSVar10 == (System_Collections_Generic_List_ExpressageCubeCfg__o *)0x0) goto LAB_1806f7f4a;
  if ((uint)(pSVar10->fields)._size <= uVar17) {
LAB_1806f7f42:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar11 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar18 + -0x20);
  if ((lVar11 == 0) || (lVar11 = *(longlong *)(lVar11 + 0x20), lVar11 == 0)) goto LAB_1806f7f4a;
  lVar11 = FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(lVar11 + 0x18));
  uVar16 = 0;
  if (lVar11 == 0) goto LAB_1806f7f4a;
  while( true ) {
    pSVar10 = (__this->fields).expressageCubeCfgs;
    if ((int)*(uint *)(lVar11 + 0x18) <= (int)uVar16) break;
    if (pSVar10 == (System_Collections_Generic_List_ExpressageCubeCfg__o *)0x0) goto LAB_1806f7f4a;
    if ((uint)(pSVar10->fields)._size <= uVar17) goto LAB_1806f7f42;
    lVar14 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar18 + -0x20);
    if ((lVar14 == 0) || (lVar14 = *(longlong *)(lVar14 + 0x20), lVar14 == 0)) goto LAB_1806f7f4a;
    if (*(uint *)(lVar14 + 0x18) <= uVar16) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if (*(uint *)(lVar11 + 0x18) <= uVar16) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    *(undefined4 *)(lVar11 + 0x20 + (longlong)(int)uVar16 * 4) =
         *(undefined4 *)(lVar14 + 0x20 + (longlong)(int)uVar16 * 4);
    uVar16 = uVar16 + 1;
  }
  pSVar12 = (__this->fields).boxLocationArray;
  if (pSVar10 == (System_Collections_Generic_List_ExpressageCubeCfg__o *)0x0) goto LAB_1806f7f4a;
  if ((uint)(pSVar10->fields)._size <= uVar17) goto LAB_1806f7f42;
  lVar14 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar18 + -0x20);
  if ((lVar14 == 0) || (pSVar12 == (System_Collections_Generic_Dictionary_int__int____o *)0x0))
  goto LAB_1806f7f4a;
  puVar6 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int[]>_Add__ + 0x18)
              + 0xc0) + 0x90);
  (*(code *)*puVar6)(pSVar12,*(undefined4 *)(lVar14 + 0x10),lVar11,2,puVar6);
  uVar17 = uVar17 + 1;
  lVar18 = lVar18 + 8;
  pSVar10 = (__this->fields).expressageCubeCfgs;
  if (pSVar10 == (System_Collections_Generic_List_ExpressageCubeCfg__o *)0x0) goto LAB_1806f7f4a;
  goto LAB_1806f7e00;
}


// ==== MTBData$$LoadExpressageStageAndCubeConfigTest @ 1806f7f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBData__LoadExpressageStageAndCubeConfigTest(MTBData_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_ExpressageStageCfg__o *pSVar4;
  ExpressageStageCfg_array *pEVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  uint uVar12;
  System_String_o *pSVar13;
  undefined4 local_98 [4];
  undefined4 *local_88;
  System_Collections_Generic_List_ExpressageStageCfg__o *local_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 local_60;
  System_Collections_Generic_List_ExpressageStageCfg__o *local_58;
  longlong lStack_50;
  ExpressageStageCfg_o *local_48;
  
  if (DAT_1826c4266 == '\0') {
    local_58 = (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0;
    lStack_50 = 0;
    local_48 = (ExpressageStageCfg_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4266 = '\x01';
  }
  local_88 = local_98;
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar7 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cd9d8 = pcVar7;
  }
  uVar8 = (*DAT_1826cd9d8)();
  uVar8 = System_String__Concat(uVar8,STR__ExpressageStageCfg_json_27370b0,0);
  uVar8 = System_IO_File__ReadAllText(uVar8,0);
  lVar9 = UnityEngine_JsonUtility__FromJson<object>
                    (uVar8,
                     Method_UnityEngine_JsonUtility_FromJson<Serialization<ExpressageStageCfg>>__);
  if (lVar9 != 0) {
    pSVar4 = *(System_Collections_Generic_List_ExpressageStageCfg__o **)(lVar9 + 0x10);
    (__this->fields).expressageStageCfgs = pSVar4;
    if (pSVar4 != (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
      uStack_68 = 0;
      uStack_64 = (pSVar4->fields)._version;
      local_60 = 0;
      lStack_50 = (ulonglong)uStack_64 << 0x20;
      local_48 = (ExpressageStageCfg_o *)0x0;
      local_70 = pSVar4;
      local_58 = pSVar4;
      while (cVar6 = FUN_180c27ae0(&local_58), cVar6 != '\0') {
        if (local_48 == (ExpressageStageCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ExpressageStageCfg__Init(local_48,(MethodInfo *)0x0);
      }
      local_98[0] = 0x59;
      if (DAT_1826cd9d8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cd9d8 = pcVar7;
      }
      pSVar10 = (System_String_o *)(*DAT_1826cd9d8)();
      pSVar13 = STR__ExpressageCubeCfg_json_26d5e58;
      if (DAT_1826c7a10 == '\0') {
        local_58 = (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0;
        lStack_50 = 0;
        local_48 = (ExpressageStageCfg_o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar10 == (System_String_o *)0x0) ||
         (iVar1 = (pSVar10->fields).m_stringLength, iVar1 == 0)) {
        if ((pSVar13 == (System_String_o *)0x0) || ((pSVar13->fields).m_stringLength == 0)) {
          pSVar13 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar13 == (System_String_o *)0x0) ||
              (iVar2 = (pSVar13->fields).m_stringLength, iVar2 == 0)) {
        pSVar13 = pSVar10;
      }
      else {
        pSVar11 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        System_String__FillStringChecked(pSVar11,0,pSVar10,0);
        System_String__FillStringChecked(pSVar11,iVar1,pSVar13,0);
        pSVar13 = pSVar11;
      }
      uVar8 = System_IO_File__ReadAllText(pSVar13,0);
      lVar9 = UnityEngine_JsonUtility__FromJson<object>(uVar8);
      if (lVar9 != 0) {
        pSVar4 = *(System_Collections_Generic_List_ExpressageStageCfg__o **)(lVar9 + 0x10);
        (__this->fields).expressageCubeCfgs =
             (System_Collections_Generic_List_ExpressageCubeCfg__o *)pSVar4;
        if (pSVar4 != (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
          uStack_68 = 0;
          uVar3 = (pSVar4->fields)._version;
          lStack_50 = (ulonglong)uVar3 << 0x20;
          uVar12 = 0;
          local_70 = pSVar4;
          uStack_64 = uVar3;
          local_58 = pSVar4;
          while( true ) {
            if (pSVar4 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uVar3 != (pSVar4->fields)._version) || ((uint)(pSVar4->fields)._size <= uVar12)) {
              if ((*(byte *)(*(longlong *)
                              (
                              Method_System_Collections_Generic_List_Enumerator<ExpressageCubeCfg>_MoveNext__
                              + 0x18) + 0x12e) & 1) == 0) {
                FUN_180114120();
              }
              if (uVar3 != (pSVar4->fields)._version) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowInvalidOperationException(0x20);
              }
              return;
            }
            pEVar5 = (pSVar4->fields)._items;
            if (pEVar5 == (ExpressageStageCfg_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar9 = (longlong)(int)uVar12;
            if ((uint)pEVar5->max_length <= uVar12) break;
            uVar12 = uVar12 + 1;
            if (pEVar5->m_Items[lVar9] == (ExpressageStageCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            ExpressageCubeCfg__Init((ExpressageCubeCfg_o *)pEVar5->m_Items[lVar9],(MethodInfo *)0x0)
            ;
          }
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBData$$overtime @ 1806f83a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBData__overtime(MTBData_o *__this,float time,MethodInfo *method)

{
  (__this->fields).gameTime = time;
  return;
}


