// ==== SingDataStorage.<OpenFile>d__23$$MoveNext @ 180018020

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage_<OpenFile>d__23__MoveNext
               (SingDataStorage__OpenFile_d__23_o *__this,MethodInfo *method)

{
  FUN_18073e7b0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction);
  return;
}


// ==== SingDataStorage.<OpenFile>d__23$$SetStateMachine @ 180018030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage_<OpenFile>d__23__SetStateMachine
               (SingDataStorage__OpenFile_d__23_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c437c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5004c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c437c = '\x01';
  }
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task,stateMachine);
  return;
}


// ==== SingDataStorage.<>c__DisplayClass23_0$$<OpenFile>b__0 @ 18059ab30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SingDataStorage_<>c__DisplayClass23_0__<OpenFile>b__0
          (SingDataStorage___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  System_IO_StreamReader_o *pSVar1;
  System_String_o *pSVar2;
  
  pSVar1 = (__this->fields).sr;
  if (pSVar1 == (System_IO_StreamReader_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018059ab4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar2 = (System_String_o *)
           (*(pSVar1->klass->vtable)._12_ReadToEnd.methodPtr)
                     (pSVar1,(pSVar1->klass->vtable)._12_ReadToEnd.method);
  return pSVar2;
}


// ==== SingDataStorage$$GetSingASongData @ 18073a1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SingASongData_o * SingDataStorage__GetSingASongData(int32_t singID,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  KTVData_o *pKVar5;
  System_Collections_Generic_Dictionary_int__SingASongData__o *pSVar6;
  undefined8 *puVar7;
  int iVar8;
  SingASongData_o *pSVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4380 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4380 = '\x01';
  }
  pSVar9 = (SingASongData_o *)FUN_18011e230(SingASongData_TypeInfo);
  (pSVar9->fields).MaxScore = 0.0;
  (pSVar9->fields).LastScore = 0.0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
      ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
       (pKVar5 = (pPVar4->fields).ktvData, pKVar5 != (KTVData_o *)0x0)))) &&
     (pSVar6 = (pKVar5->fields).SingData,
     pSVar6 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0)) {
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_SingASongData>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar8 = (*(code *)*puVar7)(pSVar6,singID,puVar7);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar8 < 0) {
      if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
          && ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0 &&
              ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
               (pKVar5 = (pPVar4->fields).ktvData, pKVar5 != (KTVData_o *)0x0)))))) &&
         (pSVar6 = (pKVar5->fields).SingData,
         pSVar6 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0)) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_SingASongData>_Add__ + 0x18
                      ) + 0xc0) + 0x90);
        (*(code *)*puVar7)(pSVar6,singID,pSVar9,2,puVar7);
        return pSVar9;
      }
    }
    else if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
             ) && ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                   pPVar3 != (PlayerDataSystem_o *)0x0 &&
                   (((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                     (pKVar5 = (pPVar4->fields).ktvData, pKVar5 != (KTVData_o *)0x0)) &&
                    (pSVar6 = (pKVar5->fields).SingData,
                    pSVar6 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0))))
                  )) {
      pSVar9 = (SingASongData_o *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar6,singID,
                          Method_System_Collections_Generic_Dictionary<int,_SingASongData>_get_Item__
                         );
      return pSVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$GetRecFloat @ 18073a3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Single_array * SingDataStorage__GetRecFloat(int32_t singID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__float____o *pSVar1;
  System_Single_array *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4322 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4322 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFloatData;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__float____o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar2 = (System_Single_array *)
           System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar1,singID,
                      Method_System_Collections_Generic_Dictionary<int,_float[]>_get_Item__);
  return pSVar2;
}


// ==== SingDataStorage$$SetRecFloat @ 18073a4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__SetRecFloat(int32_t singID,System_Single_array *list,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__float____o *pSVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  int32_t local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar8 = 0;
  if (DAT_1826c43d0 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dec + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d0 = '\x01';
  }
  local_res8[0] = singID;
  uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
  if (list != (System_Single_array *)0x0) {
    local_res8[0] = (int32_t)list->max_length;
    uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar3 = STR______singID__0__list_count_1__272ee30;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694f60(&local_58,uVar5,uVar6);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar5 = System_String__FormatHelper(0,uVar3,&local_38,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar5,0);
    if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SingDataStorage_TypeInfo);
    }
    pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFloatData;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__float____o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_float[]>_ContainsKey__ + 0x18
                    ) + 0xc0) + 0x88);
      iVar4 = (*(code *)*puVar2)(pSVar1,singID,puVar2);
      if (iVar4 < 0) {
        if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(SingDataStorage_TypeInfo);
        }
        pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFloatData;
        uVar5 = FUN_18010dcc0(float___TypeInfo,(int)list->max_length);
        if (pSVar1 == (System_Collections_Generic_Dictionary_int__float____o *)0x0)
        goto LAB_18073a733;
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_float[]>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar2)(pSVar1,singID,uVar5,2,puVar2);
      }
      while( true ) {
        if ((int)list->max_length <= (int)uVar8) {
          return;
        }
        if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(SingDataStorage_TypeInfo);
        }
        pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFloatData;
        if (pSVar1 == (System_Collections_Generic_Dictionary_int__float____o *)0x0) break;
        lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,singID,
                           Method_System_Collections_Generic_Dictionary<int,_float[]>_get_Item__);
        if ((uint)list->max_length <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (lVar7 == 0) break;
        if (*(uint *)(lVar7 + 0x18) <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        *(float *)(lVar7 + 0x20 + (longlong)(int)uVar8 * 4) = list->m_Items[(int)uVar8];
        uVar8 = uVar8 + 1;
      }
    }
  }
LAB_18073a733:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$SetSingASongData @ 18073a760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__SetSingASongData(int32_t singID,SingASongData_o *data,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  KTVData_o *pKVar7;
  System_Collections_Generic_Dictionary_int__SingASongData__o *pSVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4341 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43df4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4341 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
     (((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
       (pKVar7 = (pPVar6->fields).ktvData, pKVar7 != (KTVData_o *)0x0)) &&
      (pSVar8 = (pKVar7->fields).SingData,
      pSVar8 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0)))) {
    puVar9 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_SingASongData>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar10 = (*(code *)*puVar9)(pSVar8,singID,puVar9);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar10 < 0) {
      if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
         && (((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
              (pKVar7 = (pPVar6->fields).ktvData, pKVar7 != (KTVData_o *)0x0)) &&
             (pSVar8 = (pKVar7->fields).SingData, data != (SingASongData_o *)0x0)))) {
        fVar1 = (data->fields).MaxScore;
        fVar2 = (data->fields).LastScore;
        lVar11 = FUN_18011e230(SingASongData_TypeInfo);
        *(float *)(lVar11 + 0x10) = fVar1;
        *(float *)(lVar11 + 0x14) = fVar2;
        if (pSVar8 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0) {
          puVar9 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_SingASongData>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar9)(pSVar8,singID,lVar11,2,puVar9);
          return;
        }
      }
    }
    else if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)
             ) && ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                   pPVar5 != (PlayerDataSystem_o *)0x0 &&
                   ((((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                      (pKVar7 = (pPVar6->fields).ktvData, pKVar7 != (KTVData_o *)0x0)) &&
                     (pSVar8 = (pKVar7->fields).SingData,
                     pSVar8 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0))
                    && ((lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                            (pSVar8,singID,
                                             Method_System_Collections_Generic_Dictionary<int,_SingASongData>_get_Item__
                                            ), lVar11 != 0 && (data != (SingASongData_o *)0x0)))))))
            ) {
      fVar1 = (data->fields).MaxScore;
      if (*(float *)(lVar11 + 0x10) <= fVar1 && fVar1 != *(float *)(lVar11 + 0x10)) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0
                || (((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                     (pKVar7 = (pPVar6->fields).ktvData, pKVar7 == (KTVData_o *)0x0)) ||
                    (pSVar8 = (pKVar7->fields).SingData,
                    pSVar8 == (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0))))
               || (lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar8,singID,
                                       Method_System_Collections_Generic_Dictionary<int,_SingASongData>_get_Item__
                                      ), lVar11 == 0)))) goto LAB_18073aa9f;
        *(float *)(lVar11 + 0x10) = (data->fields).MaxScore;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
          && ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0 &&
              ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
               (pKVar7 = (pPVar6->fields).ktvData, pKVar7 != (KTVData_o *)0x0)))))) &&
         ((pSVar8 = (pKVar7->fields).SingData,
          pSVar8 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0 &&
          (lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar8,singID,
                               Method_System_Collections_Generic_Dictionary<int,_SingASongData>_get_Item__
                              ), lVar11 != 0)))) {
        *(float *)(lVar11 + 0x14) = (data->fields).LastScore;
        return;
      }
    }
  }
LAB_18073aa9f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$GetAudioClip @ 18073aab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip_o * SingDataStorage__GetAudioClip(int32_t singID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__AudioClip__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  UnityEngine_AudioClip_o *pUVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar4 = (UnityEngine_AudioClip_o *)0x0;
  if (DAT_1826c43d3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d3 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFileData;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0) {
LAB_18073abc7:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_AudioClip>_ContainsKey__ + 0x18)
              + 0xc0) + 0x88);
  iVar3 = (*(code *)*puVar2)(pSVar1,singID,puVar2);
  if (-1 < iVar3) {
    if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SingDataStorage_TypeInfo);
    }
    pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFileData;
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0)
    goto LAB_18073abc7;
    pUVar4 = (UnityEngine_AudioClip_o *)
             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar1,singID,
                        Method_System_Collections_Generic_Dictionary<int,_AudioClip>_get_Item__);
  }
  return pUVar4;
}


// ==== SingDataStorage$$SetAudioClip @ 18073abd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__SetAudioClip(int32_t singID,UnityEngine_AudioClip_o *clip,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__AudioClip__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4363 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43de4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4363 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFileData;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_AudioClip>_ContainsKey__ + 0x18
                  ) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,singID,puVar2);
    if (iVar3 < 0) {
      if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(SingDataStorage_TypeInfo);
      }
      pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFileData;
      if (pSVar1 != (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_AudioClip>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar2)(pSVar1,singID,clip,2,puVar2);
        return;
      }
    }
    else {
      if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(SingDataStorage_TypeInfo);
      }
      pSVar1 = SingDataStorage_TypeInfo->static_fields->RecFileData;
      if (pSVar1 != (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_AudioClip>_set_Item__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar2)(pSVar1,singID,clip,1,puVar2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$HzToFrep @ 18073ad80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SingDataStorage__HzToFrep(float hzCnt,int32_t frequency,float length,MethodInfo *method)

{
  return (((float)frequency * DAT_182365e44) / length) * hzCnt;
}


// ==== SingDataStorage$$RootHzToFrep @ 18073ada0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SingDataStorage__RootHzToFrep(float hzCnt,MethodInfo *method)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c431a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dcc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c431a = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return hzCnt * _DAT_182366150;
}


// ==== SingDataStorage$$SaveBytesToFile @ 18073ae40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__SaveBytesToFile
               (System_Byte_array *byteArr,System_String_o *file_name,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 local_res10 [2];
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar6;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  if (DAT_1826c4398 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dd4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4398 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar1 = SingDataStorage_TypeInfo->static_fields->savePath;
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar2 = System_IO_Path__Combine(pSVar1,file_name,0);
  plVar3 = (longlong *)FUN_18011e230(System_IO_FileStream_TypeInfo);
  if (plVar3 != (longlong *)0x0) {
    System_IO_FileStream___ctor(plVar3,uVar2,4,3,CONCAT44(uVar6,1),0x1000,0,0,0);
    plVar4 = (longlong *)FUN_18011e230(System_IO_BinaryWriter_TypeInfo);
    System_IO_BinaryWriter___ctor(plVar4,plVar3,0);
    uVar2 = System_String__Concat(file_name,STR_______272e1f0,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar2,0);
    if ((byteArr != (System_Byte_array *)0x0) && (plVar4 != (longlong *)0x0)) {
      (**(code **)(*plVar4 + 0x1e0))
                (plVar4,byteArr,0,(int)byteArr->max_length,*(undefined8 *)(*plVar4 + 0x1e8));
      local_res10[0] = (undefined4)byteArr->max_length;
      uVar5 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar2 = STR__0_____________1__272f428;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694f60(&local_58,file_name,uVar5);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar2 = System_String__FormatHelper(0,uVar2,&local_38,0);
      UnityEngine_Debug__Log(uVar2,0);
      (**(code **)(*plVar4 + 0x180))(plVar4,*(undefined8 *)(*plVar4 + 0x188));
                    /* WARNING: Could not recover jumptable at 0x00018073b09e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x220))(plVar3,*(undefined8 *)(*plVar3 + 0x228));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$BeAudioFile @ 18073b0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SingDataStorage__BeAudioFile(System_String_o *file_name,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4388 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4388 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar1 = SingDataStorage_TypeInfo->static_fields->savePath;
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_IO_Path__Combine(pSVar1,file_name,0);
  uVar2 = System_IO_Directory__Exists(uVar3,0);
  return (bool)uVar2;
}


// ==== SingDataStorage$$WavToRTC @ 18073b190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__WavToRTC(System_String_o *file_name,MethodInfo *method)

{
  System_String_o *pSVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c7 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar1 = SingDataStorage_TypeInfo->static_fields->savePath;
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_IO_Path__Combine(pSVar1,file_name,0);
  cVar2 = System_IO_Directory__Exists(uVar3,0);
  if (cVar2 == '\0') {
    uVar3 = System_String__Concat(STR_Error__272ea98,uVar3,STR_________272eee8,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar3,0);
  }
  return;
}


// ==== SingDataStorage$$SaveWavToFile @ 18073b2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__SaveWavToFile
               (UnityEngine_AudioClip_o *clip,System_String_o *file_name,MethodInfo *method)

{
  System_String_o *pSVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  System_IO_FileStream_o *fileStream;
  longlong lVar5;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c437a == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ddc + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c437a = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar1 = SingDataStorage_TypeInfo->static_fields->savePath;
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_IO_Path__Combine(pSVar1,file_name,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar3,0);
  cVar2 = System_IO_Directory__Exists(uVar3,0);
  if (cVar2 != '\0') {
    System_IO_Directory__Delete(uVar3,1,0);
  }
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = System_IO_Path__GetDirectoryName(uVar3,0);
  System_IO_Directory__CreateDirectory(uVar4,0);
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c433a == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d74 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c433a = '\x01';
  }
  fileStream = (System_IO_FileStream_o *)FUN_18011e230(System_IO_FileStream_TypeInfo);
  if (fileStream == (System_IO_FileStream_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_IO_FileStream___ctor(fileStream,uVar3,2,3,1,0x1000,0,0,0);
  lVar5 = 0x2c;
  do {
    (*(fileStream->klass->vtable)._29_WriteByte.methodPtr)(fileStream,0);
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  SingDataStorage__ConvertAndWrite(fileStream,clip,(MethodInfo *)0x0);
  SingDataStorage__WriteHeader(fileStream,clip,(MethodInfo *)0x0);
  FUN_1800022d0(0,System_IDisposable_TypeInfo,fileStream);
  return;
}


// ==== SingDataStorage$$TrimSilence @ 18073b590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip_o *
SingDataStorage__TrimSilence(UnityEngine_AudioClip_o *clip,float min,MethodInfo *method)

{
  undefined4 uVar1;
  int32_t channels;
  int32_t hz;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_float__o *samples;
  UnityEngine_AudioClip_o *pUVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4355 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4355 = '\x01';
  }
  if (clip == (UnityEngine_AudioClip_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d41e8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_samples()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioClip::get_samples()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d41e8 = pcVar2;
  }
  uVar1 = (*DAT_1826d41e8)(clip);
  uVar3 = FUN_18010dcc0(float___TypeInfo,uVar1);
  UnityEngine_AudioClip__GetData(clip,uVar3,0,0);
  samples = (System_Collections_Generic_List_float__o *)
            FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<float>___ctor
            (samples,uVar3,Method_System_Collections_Generic_List<float>__ctor__);
  if (DAT_1826d4308 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_channels()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioClip::get_channels()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4308 = pcVar2;
  }
  channels = (*DAT_1826d4308)(clip);
  if (DAT_1826d41d8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_frequency()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioClip::get_frequency()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d41d8 = pcVar2;
  }
  hz = (*DAT_1826d41d8)(clip);
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c43d4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d4 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar4 = SingDataStorage__TrimSilence(samples,min,channels,hz,false,false,(MethodInfo *)0x0);
  return pUVar4;
}


// ==== SingDataStorage$$TrimSilence @ 18073b810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip_o *
SingDataStorage__TrimSilence
          (System_Collections_Generic_List_float__o *samples,float min,int32_t channels,int32_t hz,
          MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c43d4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d4 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar1 = SingDataStorage__TrimSilence(samples,min,channels,hz,false,false,(MethodInfo *)0x0);
  return pUVar1;
}


// ==== SingDataStorage$$TrimSilence @ 18073b8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip_o *
SingDataStorage__TrimSilence
          (System_Collections_Generic_List_float__o *samples,float min,int32_t channels,int32_t hz,
          bool _3D,bool stream,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  UnityEngine_AudioClip_o *pUVar3;
  undefined8 uVar4;
  UnityEngine_Mathf_c *pUVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4382 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e1c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4382 = '\x01';
  }
  uVar2 = DAT_1823676f0;
  uVar6 = 0;
  if (samples != (System_Collections_Generic_List_float__o *)0x0) {
    lVar8 = 0x20;
    pUVar5 = UnityEngine_Mathf_TypeInfo;
    for (; uVar7 = (samples->fields)._size, (int)uVar6 < (int)uVar7; uVar6 = uVar6 + 1) {
      if (uVar7 <= uVar6) goto LAB_18073baf0;
      uVar7 = *(uint *)((longlong)((samples->fields)._items)->m_Items + lVar8 + -0x20);
      if ((((pUVar5->_2).bitflags2 & 2) != 0) && ((pUVar5->_2).cctor_finished == 0)) {
        FUN_180125050();
        pUVar5 = UnityEngine_Mathf_TypeInfo;
      }
      if (min < (float)(uVar7 & uVar2)) break;
      lVar8 = lVar8 + 4;
    }
    FUN_180017b80(samples,0,uVar6);
    uVar6 = (samples->fields)._size;
    uVar7 = uVar6 - 1;
    if (0 < (int)uVar7) {
      lVar8 = (longlong)(int)uVar7 * 4 + 0x20;
      pUVar5 = UnityEngine_Mathf_TypeInfo;
      do {
        if (uVar6 <= uVar7) {
LAB_18073baf0:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar1 = *(uint *)((longlong)((samples->fields)._items)->m_Items + lVar8 + -0x20);
        if ((((pUVar5->_2).bitflags2 & 2) != 0) && ((pUVar5->_2).cctor_finished == 0)) {
          FUN_180125050();
          uVar6 = (samples->fields)._size;
          pUVar5 = UnityEngine_Mathf_TypeInfo;
        }
        if (min < (float)(uVar1 & uVar2)) break;
        uVar7 = uVar7 - 1;
        lVar8 = lVar8 + -4;
      } while (0 < (int)uVar7);
    }
    FUN_180017b80(samples,uVar7,uVar6 - uVar7);
    pUVar3 = (UnityEngine_AudioClip_o *)
             UnityEngine_AudioClip__Create
                       (STR_TempClip_272e250,(samples->fields)._size,channels,hz,stream,0,0,0);
    uVar4 = FUN_18000ebc0(samples);
    if (pUVar3 != (UnityEngine_AudioClip_o *)0x0) {
      UnityEngine_AudioClip__SetData(pUVar3,uVar4,0,0);
      return pUVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$CreateEmpty @ 18073bb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IO_FileStream_o * SingDataStorage__CreateEmpty(System_String_o *filepath,MethodInfo *method)

{
  System_IO_FileStream_o *pSVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c433a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c433a = '\x01';
  }
  pSVar1 = (System_IO_FileStream_o *)FUN_18011e230(System_IO_FileStream_TypeInfo);
  if (pSVar1 == (System_IO_FileStream_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_IO_FileStream___ctor(pSVar1,filepath,2,3,1,0x1000,0,0,0);
  lVar2 = 0x2c;
  do {
    (*(pSVar1->klass->vtable)._29_WriteByte.methodPtr)
              (pSVar1,0,(pSVar1->klass->vtable)._29_WriteByte.method);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return pSVar1;
}


// ==== SingDataStorage$$ConvertAndWrite @ 18073bc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__ConvertAndWrite
               (System_IO_FileStream_o *fileStream,UnityEngine_AudioClip_o *clip,MethodInfo *method)

{
  undefined2 uVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar10 = 0;
  if (DAT_1826c4393 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d6c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4393 = '\x01';
  }
  if (clip != (UnityEngine_AudioClip_o *)0x0) {
    if (DAT_1826d41e8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_samples()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.AudioClip::get_samples()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d41e8 = pcVar5;
    }
    uVar4 = (*DAT_1826d41e8)(clip);
    lVar6 = FUN_18010dcc0(float___TypeInfo,uVar4);
    UnityEngine_AudioClip__GetData(clip,lVar6,0,0);
    if (lVar6 != 0) {
      lVar7 = FUN_18010dcc0(short___TypeInfo,*(undefined4 *)(lVar6 + 0x18));
      lVar8 = FUN_18010dcc0(byte___TypeInfo,*(int *)(lVar6 + 0x18) * 2);
      fVar3 = DAT_18236689c;
      while( true ) {
        uVar2 = *(uint *)(lVar6 + 0x18);
        if ((int)uVar2 <= (int)uVar10) break;
        lVar11 = (longlong)(int)uVar10;
        if (uVar2 <= uVar10) {
          uVar9 = FUN_180115770(uVar2,uVar10);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (lVar7 == 0) goto LAB_18073be0c;
        if (*(uint *)(lVar7 + 0x18) <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        *(short *)(lVar7 + 0x20 + lVar11 * 2) =
             (short)(int)(*(float *)(lVar6 + 0x20 + lVar11 * 4) * fVar3);
        FUN_18010dcc0(byte___TypeInfo,2);
        if (*(uint *)(lVar7 + 0x18) <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        uVar1 = *(undefined2 *)(lVar7 + 0x20 + lVar11 * 2);
        if ((((System_BitConverter_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_BitConverter_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar11 = System_BitConverter__GetBytes(uVar1,0);
        if (lVar11 == 0) goto LAB_18073be0c;
        System_Array__CopyTo(lVar11,lVar8,uVar10 * 2,0);
        uVar10 = uVar10 + 1;
      }
      if ((lVar8 != 0) && (fileStream != (System_IO_FileStream_o *)0x0)) {
        (*(fileStream->klass->vtable)._28_Write.methodPtr)
                  (fileStream,lVar8,0,(ulonglong)*(uint *)(lVar8 + 0x18),
                   (fileStream->klass->vtable)._28_Write.method);
        return;
      }
    }
  }
LAB_18073be0c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$WriteHeader @ 18073be50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage__WriteHeader
               (System_IO_FileStream_o *fileStream,UnityEngine_AudioClip_o *clip,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4397 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4397 = '\x01';
  }
  if (clip != (UnityEngine_AudioClip_o *)0x0) {
    if (DAT_1826d41d8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_frequency()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioClip::get_frequency()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d41d8 = pcVar4;
    }
    iVar1 = (*DAT_1826d41d8)(clip);
    if (DAT_1826d4308 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_channels()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioClip::get_channels()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4308 = pcVar4;
    }
    iVar2 = (*DAT_1826d4308)(clip);
    if (DAT_1826d41e8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_samples()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioClip::get_samples()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d41e8 = pcVar4;
    }
    iVar3 = (*DAT_1826d41e8)(clip);
    if (fileStream != (System_IO_FileStream_o *)0x0) {
      (*(fileStream->klass->vtable)._24_Seek.methodPtr)
                (fileStream,0,0,(fileStream->klass->vtable)._24_Seek.method);
      plVar5 = (longlong *)System_Text_Encoding__get_UTF8(0);
      if (plVar5 != (longlong *)0x0) {
        uVar6 = (**(code **)(*plVar5 + 0x250))
                          (plVar5,STR_RIFF_272e630,*(undefined8 *)(*plVar5 + 600));
        (*(fileStream->klass->vtable)._28_Write.methodPtr)
                  (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
        lVar7 = (*(fileStream->klass->vtable)._10_get_Length.methodPtr)
                          (fileStream,(fileStream->klass->vtable)._10_get_Length.method);
        if ((((System_BitConverter_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_BitConverter_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar6 = System_BitConverter__GetBytes(lVar7 + -8,0);
        (*(fileStream->klass->vtable)._28_Write.methodPtr)
                  (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
        plVar5 = (longlong *)System_Text_Encoding__get_UTF8(0);
        if (plVar5 != (longlong *)0x0) {
          uVar6 = (**(code **)(*plVar5 + 0x250))
                            (plVar5,STR_WAVE_272f258,*(undefined8 *)(*plVar5 + 600));
          (*(fileStream->klass->vtable)._28_Write.methodPtr)
                    (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
          plVar5 = (longlong *)System_Text_Encoding__get_UTF8(0);
          if (plVar5 != (longlong *)0x0) {
            uVar6 = (**(code **)(*plVar5 + 0x250))
                              (plVar5,STR_fmt__272e840,*(undefined8 *)(*plVar5 + 600));
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
            uVar6 = System_BitConverter__GetBytes(0x10);
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
            uVar6 = System_BitConverter__GetBytes(1,0);
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,2,(fileStream->klass->vtable)._28_Write.method);
            uVar6 = System_BitConverter__GetBytes(iVar2,0);
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,2,(fileStream->klass->vtable)._28_Write.method);
            uVar6 = System_BitConverter__GetBytes(iVar1,0);
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
            uVar6 = System_BitConverter__GetBytes(iVar1 * iVar2 * 2,0);
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
            uVar6 = System_BitConverter__GetBytes((short)iVar2 * 2,0);
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,2,(fileStream->klass->vtable)._28_Write.method);
            uVar6 = System_BitConverter__GetBytes(0x10,0);
            (*(fileStream->klass->vtable)._28_Write.methodPtr)
                      (fileStream,uVar6,0,2,(fileStream->klass->vtable)._28_Write.method);
            plVar5 = (longlong *)System_Text_Encoding__get_UTF8(0);
            if (plVar5 != (longlong *)0x0) {
              uVar6 = (**(code **)(*plVar5 + 0x250))
                                (plVar5,STR_data_26deab0,*(undefined8 *)(*plVar5 + 600));
              (*(fileStream->klass->vtable)._28_Write.methodPtr)
                        (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
              uVar6 = System_BitConverter__GetBytes(iVar3 * iVar2 * 2,0);
              (*(fileStream->klass->vtable)._28_Write.methodPtr)
                        (fileStream,uVar6,0,4,(fileStream->klass->vtable)._28_Write.method);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$GetBytes @ 18073c310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array * SingDataStorage__GetBytes(System_String_o *file_name,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_String_o *pSVar3;
  undefined4 uVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  System_Byte_array *pSVar9;
  undefined8 uVar10;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  if (DAT_1826c433e == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d84 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c433e = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SingDataStorage_TypeInfo);
  }
  pSVar3 = SingDataStorage_TypeInfo->static_fields->savePath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar3 == (System_String_o *)0x0) || (iVar1 = (pSVar3->fields).m_stringLength, iVar1 == 0)) {
    if ((file_name == (System_String_o *)0x0) || ((file_name->fields).m_stringLength == 0)) {
      file_name = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((file_name == (System_String_o *)0x0) ||
          (iVar2 = (file_name->fields).m_stringLength, iVar2 == 0)) {
    file_name = pSVar3;
  }
  else {
    pSVar5 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
    System_String__FillStringChecked(pSVar5,0,pSVar3,0);
    System_String__FillStringChecked(pSVar5,iVar1,file_name,0);
    file_name = pSVar5;
  }
  lVar6 = FUN_18010dcc0(byte___TypeInfo,1);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar6 + 0x18) == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  *(undefined1 *)(lVar6 + 0x20) = 0xff;
  plVar7 = (longlong *)FUN_18011e230(System_IO_FileStream_TypeInfo);
  if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_IO_FileStream___ctor(plVar7,file_name,3,3,CONCAT44(uVar4,1),0x1000,0,0,0);
  plVar8 = (longlong *)FUN_18011e230(System_IO_BinaryReader_TypeInfo);
  System_IO_BinaryReader___ctor(plVar8,plVar7,0);
  uVar4 = (**(code **)(*plVar7 + 0x1d0))(plVar7,*(undefined8 *)(*plVar7 + 0x1d8));
  pSVar9 = (System_Byte_array *)FUN_18010dcc0(byte___TypeInfo,uVar4);
  uVar4 = (**(code **)(*plVar7 + 0x1d0))(plVar7,*(undefined8 *)(*plVar7 + 0x1d8));
  if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar8 + 0x2b0))(plVar8,pSVar9,0,uVar4,*(undefined8 *)(*plVar8 + 0x2b8));
  (**(code **)(*plVar8 + 400))(plVar8,*(undefined8 *)(*plVar8 + 0x198));
  (**(code **)(*plVar7 + 0x220))(plVar7,*(undefined8 *)(*plVar7 + 0x228));
  return pSVar9;
}


// ==== SingDataStorage$$OpenFile @ 18073c620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_string__o *
SingDataStorage__OpenFile(System_String_o *file_name,MethodInfo *method)

{
  System_Threading_Tasks_Task_string__o *pSVar1;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  System_String_o *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4326 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dc4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4326 = '\x01';
  }
  local_54 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_38 = file_name;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).bitflags2 & 2)
       != 0) &&
     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).cctor_finished
      == 0)) {
    FUN_180125050();
  }
  local_68 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_58 = 0xffffffff;
  FUN_1810c6780(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<SingDataStorage_<OpenFile>d__23>__
               );
  pSVar1 = (System_Threading_Tasks_Task_string__o *)
           FUN_181649b80(&local_50,
                         Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__
                        );
  return pSVar1;
}


// ==== SingDataStorage$$LoadSpectrumData @ 18073c720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *
SingDataStorage__LoadSpectrumData(System_String_o *words,MethodInfo *method)

{
  int32_t iVar1;
  System_String_o *word;
  undefined8 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *pSVar5;
  longlong lVar6;
  longlong lVar7;
  System_Char_array *c;
  SmallGame_SingDataTime_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  int iVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  longlong local_110;
  undefined8 local_108;
  int32_t local_100;
  undefined8 local_f8;
  int32_t local_f0;
  undefined8 local_e8;
  int32_t local_e0;
  undefined8 local_d8;
  int32_t local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  SmallGame_SingDataTime_o local_88;
  undefined1 local_78 [64];
  
  if (DAT_1826c431f == '\0') {
    local_128 = 0;
    uStack_120 = 0;
    uStack_118 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43db4 + DAT_1826bf490),&local_128);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c431f = '\x01';
  }
  pSVar5 = (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>_TypeInfo)
  ;
  if (pSVar5 != (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)0x0) {
    (**(code **)**(undefined8 **)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>__ctor__
                    + 0x18) + 0xc0))(pSVar5,0,0);
    lVar6 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      *(undefined2 *)(lVar6 + 0x20) = 0x5b;
      if (words != (System_String_o *)0x0) {
        local_110 = System_String__SplitInternal(words,lVar6,0x7fffffff,0,0);
        uVar19 = 1;
        if (local_110 != 0) {
          while( true ) {
            if ((int)*(uint *)(local_110 + 0x18) <= (int)uVar19) {
              return pSVar5;
            }
            if (*(uint *)(local_110 + 0x18) <= uVar19) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            lVar6 = *(longlong *)(local_110 + 0x20 + (longlong)(int)uVar19 * 8);
            lVar7 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar7 == 0) break;
            if (*(int *)(lVar7 + 0x18) == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            *(undefined2 *)(lVar7 + 0x20) = 0x5d;
            if ((lVar6 == 0) ||
               (lVar6 = System_String__SplitInternal(lVar6,lVar7,0x7fffffff,0,0), lVar6 == 0))
            break;
            if (*(int *)(lVar6 + 0x18) == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            word = *(System_String_o **)(lVar6 + 0x20);
            c = (System_Char_array *)FUN_18010dcc0(char___TypeInfo,2);
            if (c == (System_Char_array *)0x0) break;
            uVar20 = (uint)c->max_length;
            if (uVar20 == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            c->m_Items[0] = 0x3a;
            if (uVar20 < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            c->m_Items[1] = 0x2e;
            if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar8 = SingDataStorage__ToSingDataTime(&local_88,word,c,(MethodInfo *)0x0);
            uVar11._0_4_ = (pSVar8->fields).Minute;
            uVar11._4_4_ = (pSVar8->fields).Secound;
            iVar1 = (pSVar8->fields).Millisecond;
            uStack_120 = 0;
            uStack_118 = 0;
            lVar7 = FUN_18011e230(System_Collections_Generic_Dictionary<int,_float>_TypeInfo);
            if (lVar7 == 0) break;
            puVar14 = (undefined8 *)
                      **(undefined8 **)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_float>__ctor__ + 0x18)
                        + 0xc0);
            (*(code *)*puVar14)(lVar7,0,0,puVar14);
            local_128 = lVar7;
            if (*(uint *)(lVar6 + 0x18) < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            lVar6 = *(longlong *)(lVar6 + 0x28);
            lVar9 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar9 == 0) break;
            if (*(int *)(lVar9 + 0x18) == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            *(undefined2 *)(lVar9 + 0x20) = 0x2c;
            if (lVar6 == 0) break;
            lVar6 = System_String__SplitInternal(lVar6,lVar9,0x7fffffff,0,0);
            uVar20 = 0;
            if (lVar6 == 0) break;
            for (; (int)uVar20 < (int)*(uint *)(lVar6 + 0x18); uVar20 = uVar20 + 1) {
              if (*(uint *)(lVar6 + 0x18) <= uVar20) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              lVar9 = *(longlong *)(lVar6 + 0x20 + (longlong)(int)uVar20 * 8);
              if (lVar9 != STR__270fd88) {
                if (((lVar9 != 0) && (STR__270fd88 != 0)) &&
                   (iVar13 = *(int *)(lVar9 + 0x10), iVar13 == *(int *)(STR__270fd88 + 0x10))) {
                  plVar12 = (longlong *)(lVar9 + 0x14);
                  plVar15 = (longlong *)(STR__270fd88 + 0x14);
                  for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
                    if (((*plVar12 != *plVar15) || (plVar12[1] != plVar15[1])) ||
                       (plVar12[2] != plVar15[2])) {
                      bVar3 = false;
                      goto LAB_18073cab8;
                    }
                    plVar12 = plVar12 + 3;
                    plVar15 = plVar15 + 3;
                  }
                  if (0 < iVar13) {
                    lVar16 = (longlong)plVar15 - (longlong)plVar12;
                    do {
                      if ((int)*plVar12 != *(int *)(lVar16 + (longlong)plVar12)) break;
                      plVar12 = (longlong *)((longlong)plVar12 + 4);
                      iVar13 = iVar13 + -2;
                    } while (0 < iVar13);
                  }
                  bVar3 = iVar13 < 1;
LAB_18073cab8:
                  if (bVar3) goto LAB_18073cb9b;
                }
                lVar16 = FUN_18010dcc0(char___TypeInfo,1);
                if (lVar16 == 0) goto LAB_18073ccfb;
                if (*(int *)(lVar16 + 0x18) == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                *(undefined2 *)(lVar16 + 0x20) = 0x3a;
                if ((lVar9 == 0) ||
                   (lVar9 = System_String__SplitInternal(lVar9,lVar16,0x7fffffff,0,0), lVar9 == 0))
                goto LAB_18073ccfb;
                if (*(int *)(lVar9 + 0x18) == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                uVar18 = *(undefined8 *)(lVar9 + 0x20);
                uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar4 = System_Number__ParseInt32(uVar18,7,uVar10);
                if (*(uint *)(lVar9 + 0x18) < 2) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                uVar18 = *(undefined8 *)(lVar9 + 0x28);
                uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar21 = System_Number__ParseSingle(uVar18,0xe7,uVar10,0);
                puVar14 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_Dictionary<int,_float>_Add__ +
                               0x18) + 0xc0) + 0x90);
                (*(code *)*puVar14)(lVar7,uVar4,uVar21,2,puVar14);
              }
LAB_18073cb9b:
            }
            FUN_18048d8c0(&local_128);
            puVar14 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88);
            local_108 = uVar11;
            local_100 = iVar1;
            iVar13 = (*(code *)*puVar14)(pSVar5,&local_108,puVar14);
            if (iVar13 < 0) {
              local_c8 = (undefined4)local_128;
              uStack_c4 = local_128._4_4_;
              uStack_c0 = (undefined4)uStack_120;
              uStack_bc = uStack_120._4_4_;
              local_b8 = uStack_118;
              uVar18 = 2;
              puVar17 = &local_c8;
              puVar14 = &local_f8;
              lVar6 = Method_System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>_Add__
              ;
              local_f8 = uVar11;
              local_f0 = iVar1;
LAB_18073cc96:
              puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar2)(pSVar5,puVar14,puVar17,uVar18,puVar2);
            }
            else {
              local_e8 = uVar11;
              local_e0 = iVar1;
              plVar12 = (longlong *)FUN_180017c30(local_78,pSVar5,&local_e8);
              lVar6 = *plVar12;
              if ((lVar6 == 0) || (local_128 == 0)) break;
              if (*(int *)(lVar6 + 0x20) - *(int *)(lVar6 + 0x2c) <
                  *(int *)(local_128 + 0x20) - *(int *)(local_128 + 0x2c)) {
                local_a8 = (undefined4)local_128;
                uStack_a4 = local_128._4_4_;
                uStack_a0 = (undefined4)uStack_120;
                uStack_9c = uStack_120._4_4_;
                local_98 = uStack_118;
                uVar18 = 1;
                puVar17 = &local_a8;
                puVar14 = &local_d8;
                lVar6 = 
                Method_System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>_set_Item__;
                local_d8 = uVar11;
                local_d0 = iVar1;
                goto LAB_18073cc96;
              }
            }
            uVar19 = uVar19 + 1;
          }
        }
      }
    }
  }
LAB_18073ccfb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$LoadSingLrcData @ 18073cdc0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_SingLrcData__o *
SingDataStorage__LoadSingLrcData(System_String_o *words,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_SingDataTime__o *pSVar2;
  int iVar3;
  longlong lVar4;
  SmallGame_SingLrcData_array *pSVar5;
  undefined8 *puVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  System_String_array **ppSVar11;
  System_Collections_Generic_List_SingLrcData__o *pSVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  System_Collections_Generic_List_string____o *state;
  longlong lVar16;
  undefined8 uVar17;
  System_String_array *word;
  SmallGame_SingLrcData_o *pSVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  int32_t iVar22;
  int32_t iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  SmallGame_SingLrcData_o local_68;
  
  if (DAT_1826c438b == '\0') {
    local_88 = 0;
    uStack_80 = (System_String_array *)0x0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43da8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dac + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c438b = '\x01';
  }
  pSVar12 = (System_Collections_Generic_List_SingLrcData__o *)
            FUN_18011e230(System_Collections_Generic_List<SingLrcData>_TypeInfo);
  lVar13 = Method_System_Collections_Generic_List<SingLrcData>__ctor__;
  if (pSVar12 != (System_Collections_Generic_List_SingLrcData__o *)0x0) {
    lVar14 = *(longlong *)(Method_System_Collections_Generic_List<SingLrcData>__ctor__ + 0x18);
    lVar15 = **(longlong **)(lVar14 + 0xc0);
    if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar15);
      lVar14 = *(longlong *)(lVar13 + 0x18);
    }
    if ((*(byte *)(lVar15 + 0x12f) & 2) != 0) {
      lVar15 = **(longlong **)(lVar14 + 0xc0);
      if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar15);
        lVar14 = *(longlong *)(lVar13 + 0x18);
      }
      if (*(int *)(lVar15 + 0xe0) == 0) {
        lVar15 = **(longlong **)(lVar14 + 0xc0);
        if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar15);
        }
        FUN_180125050(lVar15);
      }
    }
    lVar13 = **(longlong **)(*(longlong *)(lVar13 + 0x18) + 0xc0);
    if ((*(byte *)(lVar13 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar13);
    }
    (pSVar12->fields)._items = (SmallGame_SingLrcData_array *)**(undefined8 **)(lVar13 + 0xb8);
    lVar13 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(undefined2 *)(lVar13 + 0x20) = 0x3b;
      if (words != (System_String_o *)0x0) {
        lVar13 = System_String__SplitInternal(words,lVar13,0x7fffffff,0,0);
        uVar20 = 0;
        if (lVar13 != 0) {
          while( true ) {
            if ((int)(*(uint *)(lVar13 + 0x18) - 1) <= (int)uVar20) {
              return pSVar12;
            }
            if (*(uint *)(lVar13 + 0x18) <= uVar20) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            lVar15 = *(longlong *)(lVar13 + 0x20 + (longlong)(int)uVar20 * 8);
            lVar14 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar14 == 0) break;
            if (*(int *)(lVar14 + 0x18) == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            *(undefined2 *)(lVar14 + 0x20) = 0x5b;
            if (lVar15 == 0) break;
            lVar15 = System_String__SplitInternal(lVar15,lVar14,0x7fffffff,0,0);
            lVar14 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
            System_Collections_Generic_List<npcBriefConfig>___ctor
                      (lVar14,Method_System_Collections_Generic_List<string>__ctor__);
            state = (System_Collections_Generic_List_string____o *)
                    FUN_18011e230(System_Collections_Generic_List<string[]>_TypeInfo);
            System_Collections_Generic_List<npcBriefConfig>___ctor
                      (state,Method_System_Collections_Generic_List<string[]>__ctor__);
            uVar19 = 1;
            lVar21 = 0x20;
            if (lVar15 == 0) break;
            for (; (int)uVar19 < (int)*(uint *)(lVar15 + 0x18); uVar19 = uVar19 + 1) {
              if (*(uint *)(lVar15 + 0x18) <= uVar19) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              lVar4 = *(longlong *)(lVar15 + 0x20 + (longlong)(int)uVar19 * 8);
              lVar16 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar16 == 0) goto LAB_18073d23b;
              if (*(int *)(lVar16 + 0x18) == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              *(undefined2 *)(lVar16 + 0x20) = 0x5d;
              if (lVar4 == 0) goto LAB_18073d23b;
              uVar17 = System_String__SplitInternal(lVar4,lVar16,0x7fffffff,0,0);
              if (state == (System_Collections_Generic_List_string____o *)0x0) goto LAB_18073d23b;
              System_Collections_Generic_List<lossItemInfo>__Add
                        (state,uVar17,Method_System_Collections_Generic_List<string[]>_Add__);
              if ((int)uVar19 < *(int *)(lVar15 + 0x18) + -1) {
                if ((uint)(state->fields)._size <= uVar19 - 1) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                lVar4 = *(longlong *)((longlong)((state->fields)._items)->m_Items + lVar21 + -0x20);
                if (lVar4 == 0) goto LAB_18073d23b;
                if (*(uint *)(lVar4 + 0x18) < 2) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if (lVar14 == 0) goto LAB_18073d23b;
                System_Collections_Generic_List<lossItemInfo>__Add
                          (lVar14,*(undefined8 *)(lVar4 + 0x28),
                           Method_System_Collections_Generic_List<string>_Add__);
              }
              lVar21 = lVar21 + 8;
            }
            if (lVar14 == 0) break;
            word = (System_String_array *)
                   System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                             (lVar14,Method_System_Collections_Generic_List<string>_ToArray__);
            if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar18 = SingDataStorage__GetSingLrcData(&local_68,state,word,(MethodInfo *)0x0);
            iVar7 = (pSVar18->fields).StartTime.fields.Minute;
            iVar8 = (pSVar18->fields).StartTime.fields.Secound;
            iVar9 = (pSVar18->fields).StartTime.fields.Millisecond;
            iVar10 = (pSVar18->fields).EndTime.fields.Minute;
            local_88._0_4_ = (pSVar18->fields).EndTime.fields.Secound;
            local_88._4_4_ = (pSVar18->fields).EndTime.fields.Millisecond;
            ppSVar11 = &(pSVar18->fields).Words;
            uStack_80 = *ppSVar11;
            pSVar2 = (pSVar18->fields).Times;
            pSVar5 = (pSVar12->fields)._items;
            if (pSVar5 == (SmallGame_SingLrcData_array *)0x0) break;
            iVar3 = (pSVar12->fields)._size;
            iVar22 = (pSVar18->fields).EndTime.fields.Secound;
            iVar23 = (pSVar18->fields).EndTime.fields.Millisecond;
            uVar24 = *(undefined4 *)ppSVar11;
            uVar25 = *(undefined4 *)((longlong)&(pSVar18->fields).Words + 4);
            if (iVar3 == (int)pSVar5->max_length) {
              puVar6 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<SingLrcData>_Add__ + 0x18) +
                          0xc0) + 0x60);
              (*(code *)*puVar6)(pSVar12,iVar3 + 1,puVar6);
              iVar22 = (int32_t)local_88;
              iVar23 = local_88._4_4_;
              uVar24 = (undefined4)uStack_80;
              uVar25 = uStack_80._4_4_;
            }
            pSVar5 = (pSVar12->fields)._items;
            uVar19 = (pSVar12->fields)._size;
            (pSVar12->fields)._size = uVar19 + 1;
            if (pSVar5 == (SmallGame_SingLrcData_array *)0x0) break;
            if ((uint)pSVar5->max_length <= uVar19) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar18 = pSVar5->m_Items + (int)uVar19;
            (pSVar18->fields).StartTime.fields.Minute = iVar7;
            (pSVar18->fields).StartTime.fields.Secound = iVar8;
            (pSVar18->fields).StartTime.fields.Millisecond = iVar9;
            (pSVar18->fields).EndTime.fields.Minute = iVar10;
            piVar1 = &pSVar5->m_Items[(int)uVar19].fields.EndTime.fields.Secound;
            *piVar1 = iVar22;
            piVar1[1] = iVar23;
            piVar1[2] = uVar24;
            piVar1[3] = uVar25;
            pSVar5->m_Items[(int)uVar19].fields.Times = pSVar2;
            piVar1 = &(pSVar12->fields)._version;
            *piVar1 = *piVar1 + 1;
            uVar20 = uVar20 + 1;
          }
        }
      }
    }
  }
LAB_18073d23b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$GetSingLrcData @ 18073d2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_SingLrcData_o *
SingDataStorage__GetSingLrcData
          (SmallGame_SingLrcData_o *__return_storage_ptr__,
          System_Collections_Generic_List_string____o *state,System_String_array *word,
          MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  System_String_array *time;
  SmallGame_SingDataTime_o *pSVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  if (DAT_1826c439b == '\0') {
    local_48._0_4_ = 0;
    local_48._4_4_ = 0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d9c + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c439b = '\x01';
  }
  lVar5 = FUN_18011e230(System_Collections_Generic_List<SingDataTime>_TypeInfo);
  FUN_180012ce0(lVar5);
  uVar9 = 0;
  if (state != (System_Collections_Generic_List_string____o *)0x0) {
    lVar10 = 0x20;
    while( true ) {
      uVar1 = (state->fields)._size;
      if ((int)uVar1 <= (int)uVar9) {
        (__return_storage_ptr__->fields).StartTime.fields.Minute = 0;
        (__return_storage_ptr__->fields).StartTime.fields.Secound = 0;
        *(undefined8 *)&(__return_storage_ptr__->fields).StartTime.fields.Millisecond = 0;
        (__return_storage_ptr__->fields).EndTime.fields.Secound = 0;
        (__return_storage_ptr__->fields).EndTime.fields.Millisecond = 0;
        (__return_storage_ptr__->fields).Words = (System_String_array *)0x0;
        (__return_storage_ptr__->fields).Times =
             (System_Collections_Generic_List_SingDataTime__o *)0x0;
        FUN_18048d330(__return_storage_ptr__,word,lVar5);
        return __return_storage_ptr__;
      }
      if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((state->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar3 == 0) break;
      if (*(int *)(lVar3 + 0x18) == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      lVar3 = *(longlong *)(lVar3 + 0x20);
      lVar6 = FUN_18010dcc0(char___TypeInfo,2);
      if (lVar6 == 0) break;
      if (*(uint *)(lVar6 + 0x18) == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      *(undefined2 *)(lVar6 + 0x20) = 0x3a;
      if (*(uint *)(lVar6 + 0x18) < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      *(undefined2 *)(lVar6 + 0x22) = 0x2e;
      if (lVar3 == 0) break;
      time = (System_String_array *)System_String__SplitInternal(lVar3,lVar6,0x7fffffff,0,0);
      if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar7 = SingDataStorage__ToSingDataTime
                         ((SmallGame_SingDataTime_o *)local_48,time,(MethodInfo *)0x0);
      if (lVar5 == 0) break;
      uVar8 = *(undefined8 *)&pSVar7->fields;
      iVar2 = (pSVar7->fields).Millisecond;
      if (*(longlong *)(lVar5 + 0x10) == 0) break;
      if (*(int *)(lVar5 + 0x18) == *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<SingDataTime>_Add__ + 0x18) + 0xc0) +
                  0x60);
        (*(code *)*puVar4)(lVar5,*(int *)(lVar5 + 0x18) + 1,puVar4);
      }
      lVar3 = *(longlong *)(lVar5 + 0x10);
      uVar1 = *(uint *)(lVar5 + 0x18);
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar1) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      *(undefined8 *)(lVar3 + 0x20 + (longlong)(int)uVar1 * 0xc) = uVar8;
      *(int32_t *)(lVar3 + 0x28 + (longlong)(int)uVar1 * 0xc) = iVar2;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$OpenBytesFile @ 18073d550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SingDataStorage__OpenBytesFile(System_String_o *file_name,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  longlong *plVar2;
  System_String_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4328 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43db8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4328 = '\x01';
  }
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar1 = SingDataStorage__GetBytes(file_name,(MethodInfo *)0x0);
  plVar2 = (longlong *)System_Text_Encoding__get_ASCII(0);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018073d5fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar3 = (System_String_o *)
           (**(code **)(*plVar2 + 0x350))(plVar2,pSVar1,*(undefined8 *)(*plVar2 + 0x358));
  return pSVar3;
}


// ==== SingDataStorage$$ToSingDataTime @ 18073d610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_SingDataTime_o *
SingDataStorage__ToSingDataTime
          (SmallGame_SingDataTime_o *__return_storage_ptr__,System_String_array *time,
          MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  uint uVar8;
  System_String_o *pSVar9;
  int local_res8 [2];
  int32_t local_res10 [2];
  int32_t local_res20 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c434a == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43dfc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c434a = '\x01';
  }
  local_res10[0] = 0;
  local_res20[0] = 0;
  local_res8[0] = 0;
  if (time == (System_String_array *)0x0) goto LAB_18073da50;
  if ((int)time->max_length < 3) {
    uVar8 = 0;
    pSVar5 = STR__270fd88;
    while( true ) {
      pSVar9 = STR_________272f3b0;
      uVar1 = (uint)time->max_length;
      if ((int)uVar1 <= (int)uVar8) break;
      if (uVar1 <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar5 = (System_String_o *)
               System_String__Concat(pSVar5,time->m_Items[(int)uVar8],STR___2705e58);
      uVar8 = uVar8 + 1;
    }
    if (DAT_1826c7a10 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if (pSVar5 == (System_String_o *)0x0) {
LAB_18073d87e:
      if ((pSVar9 == (System_String_o *)0x0) || ((pSVar9->fields).m_stringLength == 0)) {
        pSVar9 = string_TypeInfo->static_fields->Empty;
      }
    }
    else {
      iVar2 = (pSVar5->fields).m_stringLength;
      if (iVar2 == 0) goto LAB_18073d87e;
      if ((pSVar9 == (System_String_o *)0x0) ||
         (iVar3 = (pSVar9->fields).m_stringLength, iVar3 == 0)) {
        pSVar9 = pSVar5;
      }
      else {
        pSVar6 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
        if (DAT_1826c7aad == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        cVar4 = DAT_1826c7aad;
        iVar3 = (pSVar5->fields).m_stringLength;
        if (pSVar6 == (System_String_o *)0x0) goto LAB_18073da50;
        if ((pSVar6->fields).m_stringLength < iVar3) {
          uVar7 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar7,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar6->fields).m_firstChar,&(pSVar5->fields).m_firstChar,iVar3 * 2,0);
        if (cVar4 == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        iVar3 = (pSVar9->fields).m_stringLength;
        if ((pSVar6->fields).m_stringLength - iVar2 < iVar3) {
          uVar7 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar7,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar6->fields).m_firstChar + iVar2,&(pSVar9->fields).m_firstChar,iVar3 * 2,0);
        pSVar9 = pSVar6;
      }
    }
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(pSVar9,0);
  }
  if ((int)time->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar5 = time->m_Items[0];
  uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Number__TryParseInt32(pSVar5,7,uVar7,local_res10,0);
  if (cVar4 == '\0') {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR_________272e848,0);
  }
  if ((uint)time->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar5 = time->m_Items[1];
  uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Number__TryParseInt32(pSVar5,7,uVar7,local_res20,0);
  if (cVar4 == '\0') {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR_________272ee08,0);
  }
  if ((uint)time->max_length < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar5 = time->m_Items[2];
  uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar4 = System_Number__TryParseInt32(pSVar5,7,uVar7,local_res8,0);
  if (cVar4 == '\0') {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR_________272ee08,0);
  }
  if ((uint)time->max_length < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if (time->m_Items[2] != (System_String_o *)0x0) {
    iVar2 = (time->m_Items[2]->fields).m_stringLength;
    if (iVar2 == 2) {
      local_res8[0] = local_res8[0] * 10;
    }
    else if (iVar2 == 1) {
      local_res8[0] = local_res8[0] * 100;
    }
    (__return_storage_ptr__->fields).Minute = local_res10[0];
    (__return_storage_ptr__->fields).Secound = local_res20[0];
    (__return_storage_ptr__->fields).Millisecond = local_res8[0];
    return __return_storage_ptr__;
  }
LAB_18073da50:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$ToSingDataTime @ 18073daf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_SingDataTime_o *
SingDataStorage__ToSingDataTime
          (SmallGame_SingDataTime_o *__return_storage_ptr__,System_String_o *word,
          System_Char_array *c,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t local_res8 [2];
  int32_t local_res10 [2];
  int32_t local_res18 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c42fa == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e04 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42fa = '\x01';
  }
  local_res8[0] = 0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  if (word != (System_String_o *)0x0) {
    lVar2 = System_String__SplitInternal(word,c,0x7fffffff,0,0);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x18) == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      uVar4 = *(undefined8 *)(lVar2 + 0x20);
      uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      cVar1 = System_Number__TryParseInt32(uVar4,7,uVar3,local_res8,0);
      if (cVar1 == '\0') {
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__LogError(STR_________272e848,0);
      }
      if (*(uint *)(lVar2 + 0x18) < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      uVar4 = *(undefined8 *)(lVar2 + 0x28);
      uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      cVar1 = System_Number__TryParseInt32(uVar4,7,uVar3,local_res10,0);
      if (cVar1 == '\0') {
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__LogError(STR_________272ee08,0);
      }
      if (*(uint *)(lVar2 + 0x18) < 3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      uVar4 = *(undefined8 *)(lVar2 + 0x30);
      uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      cVar1 = System_Number__TryParseInt32(uVar4,7,uVar3,local_res18,0);
      if (cVar1 == '\0') {
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__LogError(STR_________272ee08,0);
      }
      (__return_storage_ptr__->fields).Minute = local_res8[0];
      (__return_storage_ptr__->fields).Secound = local_res10[0];
      (__return_storage_ptr__->fields).Millisecond = local_res18[0];
      return __return_storage_ptr__;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$LoadLyricSpectrumData @ 18073dd20

/* WARNING: Removing unreachable block (ram,0x00018073e62d) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_LyricsSpectrum__o *
SingDataStorage__LoadLyricSpectrumData
          (System_Collections_Generic_List_SingLrcData__o *lrcData,
          System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *dataSpectrums,
          MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  SmallGame_LyricSpectrum_array *pSVar6;
  SmallGame_LyricsSpectrum_array *pSVar7;
  bool bVar8;
  SmallGame_LyricSpectrum_Fields *pSVar9;
  System_Collections_Generic_List_LyricsSpectrum__Fields *pSVar10;
  char cVar11;
  System_Collections_Generic_List_LyricSpectrum__o *pSVar12;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *pSVar13;
  undefined8 uVar14;
  System_Collections_Generic_List_LyricsSpectrum__o *pSVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  System_String_o *pSVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 *puVar23;
  int iVar24;
  undefined1 local_228 [16];
  int local_218;
  int local_214;
  int local_210;
  undefined1 *local_208;
  int local_200;
  uint local_1fc;
  longlong local_1f8;
  System_Collections_Generic_List_LyricsSpectrum__o *local_1f0;
  System_String_o *local_1e8;
  System_Collections_Generic_List_LyricSpectrum__o *pSStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *pSStack_1a8;
  System_String_o *local_1a0;
  System_Collections_Generic_List_LyricsSpectrum__o *local_198;
  undefined1 *local_190;
  System_Collections_Generic_List_LyricsSpectrum__Fields *local_188;
  undefined8 local_178;
  int local_170;
  System_Collections_Generic_List_SingLrcData__o *local_168;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined8 local_158;
  longlong lStack_150;
  longlong local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *local_128;
  ulonglong uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *local_e8;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  System_Collections_Generic_List_SingLrcData__o *local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong lStack_80;
  longlong local_78;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c43b7 == '\0') {
    local_1e8 = (System_String_o *)0x0;
    pSStack_1e0 = (System_Collections_Generic_List_LyricSpectrum__o *)0x0;
    local_1d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43da4 + DAT_1826bf490),&local_1e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b7 = '\x01';
  }
  local_1d0 = 0;
  iStack_1c8 = 0;
  iStack_1c4 = 0;
  iStack_1c0 = 0;
  iStack_1bc = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  pSStack_1a8 = (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)0x0;
  local_1f8 = 0;
  puVar23 = local_228;
  iVar24 = -1;
  local_218 = -1;
  local_208 = puVar23;
  local_190 = puVar23;
  local_1f0 = (System_Collections_Generic_List_LyricsSpectrum__o *)
              FUN_18011e230(System_Collections_Generic_List<LyricsSpectrum>_TypeInfo);
  lVar4 = Method_System_Collections_Generic_List<LyricsSpectrum>__ctor__;
  if (local_1f0 != (System_Collections_Generic_List_LyricsSpectrum__o *)0x0) {
    lVar17 = *(longlong *)(Method_System_Collections_Generic_List<LyricsSpectrum>__ctor__ + 0x18);
    lVar3 = **(longlong **)(lVar17 + 0xc0);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar3);
      lVar17 = *(longlong *)(lVar4 + 0x18);
    }
    if ((*(byte *)(lVar3 + 0x12f) & 2) != 0) {
      lVar3 = **(longlong **)(lVar17 + 0xc0);
      if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar3);
        lVar17 = *(longlong *)(lVar4 + 0x18);
      }
      if (*(int *)(lVar3 + 0xe0) == 0) {
        lVar3 = **(longlong **)(lVar17 + 0xc0);
        if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar3);
        }
        FUN_180125050(lVar3);
      }
    }
    lVar4 = **(longlong **)(*(longlong *)(lVar4 + 0x18) + 0xc0);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar4);
    }
    local_188 = &local_1f0->fields;
    local_188->_items = (SmallGame_LyricsSpectrum_array *)**(undefined8 **)(lVar4 + 0xb8);
    local_198 = local_1f0;
    if (lrcData != (System_Collections_Generic_List_SingLrcData__o *)0x0) {
      local_158 = 0;
      lStack_150 = 0;
      local_148 = 0;
      uStack_140 = 0;
      uStack_160 = 0;
      uStack_15c = (lrcData->fields)._version;
      local_138 = 0;
      lStack_a0 = (ulonglong)uStack_15c << 0x20;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      lStack_80 = 0;
      local_78 = 0;
      pSVar15 = local_1f0;
      local_168 = lrcData;
      local_a8 = lrcData;
      do {
        cVar11 = FUN_180017d70(&local_a8,
                               Method_System_Collections_Generic_List_Enumerator<SingLrcData>_MoveNext__
                              );
        if (cVar11 == '\0') {
          *(undefined4 *)(puVar23 + (longlong)iVar24 * 4 + 4) = 0x1ef;
          return pSVar15;
        }
        local_158 = local_88;
        lStack_150 = lStack_80;
        local_148 = local_78;
        local_1e8 = (System_String_o *)0x0;
        pSStack_1e0 = (System_Collections_Generic_List_LyricSpectrum__o *)0x0;
        pSVar12 = (System_Collections_Generic_List_LyricSpectrum__o *)
                  FUN_18011e230(System_Collections_Generic_List<LyricSpectrum>_TypeInfo);
        lVar4 = Method_System_Collections_Generic_List<LyricSpectrum>__ctor__;
        if (pSVar12 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar3 = **(longlong **)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<LyricSpectrum>__ctor__ + 0x18) + 0xc0);
        if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar3);
        }
        if ((*(byte *)(lVar3 + 0x12f) & 2) != 0) {
          lVar3 = **(longlong **)(*(longlong *)(lVar4 + 0x18) + 0xc0);
          if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
            FUN_180114120(lVar3);
          }
          if (*(int *)(lVar3 + 0xe0) == 0) {
            lVar3 = **(longlong **)(*(longlong *)(lVar4 + 0x18) + 0xc0);
            if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
              FUN_180114120(lVar3);
            }
            FUN_180125050(lVar3);
          }
        }
        lVar4 = **(longlong **)(*(longlong *)(lVar4 + 0x18) + 0xc0);
        if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar4);
        }
        (pSVar12->fields)._items = (SmallGame_LyricSpectrum_array *)**(undefined8 **)(lVar4 + 0xb8);
        local_1e8 = STR__270fd88;
        pSVar19 = STR__270fd88;
        uVar18 = 0;
        pSStack_1e0 = pSVar12;
        while( true ) {
          lVar4 = lStack_150;
          pSVar10 = local_188;
          pSVar15 = local_1f0;
          local_210 = iVar24;
          if (local_148 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar2 = *(uint *)(local_148 + 0x18);
          if ((int)(uVar2 - 1) <= (int)uVar18) break;
          local_1d0 = 0;
          iStack_1c8 = 0;
          iStack_1c4 = 0;
          iStack_1c0 = 0;
          iStack_1bc = 0;
          local_1b0 = 0;
          pSStack_1a8 = (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)0x0;
          if (uVar2 <= uVar18) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)(local_148 + 0x10);
          lVar17 = (longlong)(int)uVar18;
          local_1d0 = *(undefined8 *)(lVar3 + 0x20 + lVar17 * 0xc);
          iVar20 = *(int *)(lVar3 + 0x28 + lVar17 * 0xc);
          local_1fc = uVar18 + 1;
          local_214 = iVar20;
          iStack_1c8 = iVar20;
          if (uVar2 <= local_1fc) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar14 = *(undefined8 *)(lVar3 + 0x2c + lVar17 * 0xc);
          iStack_1c4 = (int)uVar14;
          iStack_1c0 = (int)((ulonglong)uVar14 >> 0x20);
          local_200 = *(int *)(lVar3 + 0x34 + lVar17 * 0xc);
          iStack_1bc = local_200;
          if (lStack_150 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lStack_150 + 0x18) <= uVar18) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          local_1e8 = (System_String_o *)
                      System_String__Concat
                                (pSVar19,*(undefined8 *)(lStack_150 + 0x20 + lVar17 * 8),0);
          local_1a0 = local_1e8;
          if (*(uint *)(lVar4 + 0x18) <= uVar18) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          uStack_1b8 = *(undefined8 *)(lVar4 + 0x20 + lVar17 * 8);
          iVar21 = 0;
          pSVar13 = (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)
                    FUN_18011e230(
                                 System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>_TypeInfo
                                 );
          if (pSVar13 == (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar5 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (
                       Method_System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>__ctor__
                       + 0x18) + 0xc0);
          (*(code *)*puVar5)(pSVar13,0,0,puVar5);
          bVar8 = false;
          pSStack_1a8 = pSVar13;
          if (dataSpectrums ==
              (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uStack_b0 = 2;
          uStack_e0 = (dataSpectrums->fields).version;
          uStack_dc = 0;
          local_b8 = 0;
          uStack_120 = (ulonglong)uStack_e0;
          local_118 = 0;
          uStack_110 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_f8 = 0;
          uStack_f0 = 2;
          local_128 = dataSpectrums;
          local_e8 = dataSpectrums;
          do {
            while( true ) {
              cVar11 = FUN_181261410(&local_128,
                                     Method_System_Collections_Generic_Dictionary_Enumerator<SingDataTime,_SingSpectrum>_MoveNext__
                                    );
              if (cVar11 == '\0') {
                local_218 = iVar24 + 1;
                *(undefined4 *)(puVar23 + (longlong)local_210 * 4 + 4) = 0x1b2;
                goto LAB_18073e3c2;
              }
              if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(SmallGame_SingDataTime_TypeInfo);
              }
              iVar22 = ((int)local_118 * 0x3c + (int)((ulonglong)local_118 >> 0x20)) * 1000 +
                       (int)uStack_110;
              iVar20 = iVar20 + ((int)local_1d0 * 0x3c + (int)((ulonglong)local_1d0 >> 0x20)) * 1000
              ;
              if (iVar22 != iVar20) break;
LAB_18073e3d5:
              bVar8 = true;
              iVar21 = iVar21 + (int)uStack_100;
              if (pSVar13 ==
                  (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_58 = local_108;
              uStack_50 = uStack_100;
              local_48 = local_f8;
              local_178 = local_118;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<SingDataTime,_SingSpectrum>_Add__
                            + 0x18) + 0xc0) + 0x90);
              local_170 = (int)uStack_110;
              (*(code *)*puVar5)(pSVar13,&local_178,&local_58,2,puVar5);
              puVar23 = local_208;
              iVar20 = local_214;
            }
            if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(SmallGame_SingDataTime_TypeInfo);
            }
            iVar16 = (iStack_1c4 * 0x3c + iStack_1c0) * 1000 + local_200;
            if (iVar22 == iVar16) {
LAB_18073e3cf:
              goto LAB_18073e3d5;
            }
            if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(SmallGame_SingDataTime_TypeInfo);
            }
            if (iVar20 < iVar22) {
              if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(SmallGame_SingDataTime_TypeInfo);
              }
              if (iVar22 < iVar16) goto LAB_18073e3cf;
            }
            puVar23 = local_208;
            iVar20 = local_214;
          } while (!bVar8);
          if (pSVar13 == (System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar20 = *(int32_t *)((longlong)&pSVar13->fields + 0x10) -
                   *(int32_t *)((longlong)&pSVar13->fields + 0x1c);
          if (iVar20 < 1) {
            local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
          }
          else {
            local_1b0 = CONCAT44(local_1b0._4_4_,(float)iVar21 / (float)iVar20);
          }
          if (pSVar12 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar20 = (pSVar12->fields)._size;
          pSVar6 = (pSVar12->fields)._items;
          if (pSVar6 == (SmallGame_LyricSpectrum_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (iVar20 == (int)pSVar6->max_length) {
            (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<LyricSpectrum>_Add__ + 0x18) +
                          0xc0) + 0x60))(pSVar12,iVar20 + 1);
          }
          pSVar6 = (pSVar12->fields)._items;
          uVar18 = (pSVar12->fields)._size;
          (pSVar12->fields)._size = uVar18 + 1;
          if (pSVar6 == (SmallGame_LyricSpectrum_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pSVar6->max_length <= uVar18) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          *(undefined8 *)&pSVar6->m_Items[(int)uVar18].fields = local_1d0;
          *(ulonglong *)((longlong)&pSVar6->m_Items[(int)uVar18].fields + 8) =
               CONCAT44(iStack_1c4,iStack_1c8);
          pSVar9 = &pSVar6->m_Items[(int)uVar18].fields;
          *(ulonglong *)((longlong)&pSVar9->EndTime + 4) = CONCAT44(iStack_1bc,iStack_1c0);
          pSVar9->Word = (System_String_o *)uStack_1b8;
          pSVar9 = &pSVar6->m_Items[(int)uVar18].fields;
          *(longlong *)&pSVar9->AverageHz = local_1b0;
          pSVar9->DataSpectrums = pSStack_1a8;
          piVar1 = &(pSVar12->fields)._version;
          *piVar1 = *piVar1 + 1;
          local_218 = iVar24 + 1;
          *(undefined4 *)(puVar23 + (longlong)local_210 * 4 + 4) = 0x1b2;
LAB_18073e3c2:
          iVar20 = iVar24 + 1;
          if (local_1f8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_1f8,0);
          }
          if (((iVar20 != -1) && (*(int *)(puVar23 + (longlong)iVar20 * 4) == 0x1b2)) &&
             (-1 < iVar20)) {
            iVar20 = iVar24;
            local_218 = iVar24;
          }
          iVar24 = iVar20;
          pSVar19 = local_1a0;
          uVar18 = local_1fc;
        }
        iVar20 = (local_1f0->fields)._size;
        if (local_188->_items == (SmallGame_LyricsSpectrum_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (iVar20 == (int)local_188->_items->max_length) {
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<LyricsSpectrum>_Add__ + 0x18) + 0xc0
                      ) + 0x60);
          (*(code *)*puVar5)(local_1f0,iVar20 + 1,puVar5);
        }
        pSVar7 = pSVar10->_items;
        uVar18 = (pSVar15->fields)._size;
        (pSVar15->fields)._size = uVar18 + 1;
        if (pSVar7 == (SmallGame_LyricsSpectrum_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pSVar7->max_length <= uVar18) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pSVar7->m_Items[(int)uVar18].fields.Words = local_1e8;
        pSVar7->m_Items[(int)uVar18].fields.Lyrics = pSStack_1e0;
        piVar1 = &(pSVar15->fields)._version;
        *piVar1 = *piVar1 + 1;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingDataStorage$$.cctor @ 18073e640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingDataStorage___cctor(MethodInfo *method)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_String_o *pSVar4;
  System_Collections_Generic_Dictionary_int__AudioClip__o *pSVar5;
  System_Collections_Generic_Dictionary_int__float____o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4367 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4367 = '\x01';
  }
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cd9d8 = pcVar2;
  }
  uVar3 = (*DAT_1826cd9d8)();
  pSVar4 = (System_String_o *)System_String__Concat(uVar3,STR__Music__272e730,0);
  SingDataStorage_TypeInfo->static_fields->savePath = pSVar4;
  pSVar5 = (System_Collections_Generic_Dictionary_int__AudioClip__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_AudioClip>_TypeInfo);
  if (pSVar5 != (System_Collections_Generic_Dictionary_int__AudioClip__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_AudioClip>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar5,0,0,puVar1);
    SingDataStorage_TypeInfo->static_fields->RecFileData = pSVar5;
    pSVar6 = (System_Collections_Generic_Dictionary_int__float____o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<int,_float[]>_TypeInfo);
    if (pSVar6 != (System_Collections_Generic_Dictionary_int__float____o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_float[]>__ctor__ + 0x18) +
                 0xc0);
      (*(code *)*puVar1)(pSVar6,0,0,puVar1);
      SingDataStorage_TypeInfo->static_fields->RecFloatData = pSVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


