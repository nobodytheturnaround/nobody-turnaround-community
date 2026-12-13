// ==== System.Dynamic.Utils.ExpressionUtils$$SameElements<object> @ 180386550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_ExpressionUtils__SameElements<object>
               (System_Collections_Generic_IEnumerable_T__o **replacement,
               System_Collections_Generic_IReadOnlyList_T__o *current,MethodInfo_386550 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  undefined1 uVar3;
  int iVar4;
  System_Collections_Generic_IEnumerable_T__o *pSVar5;
  
  pSVar5 = *replacement;
  if (pSVar5 == (System_Collections_Generic_IEnumerable_T__o *)current) {
    uVar3 = 1;
  }
  else if (pSVar5 == (System_Collections_Generic_IEnumerable_T__o *)0x0) {
    if (current == (System_Collections_Generic_IReadOnlyList_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar1 = method->rgctx_data->_0_System_Collections_Generic_IReadOnlyCollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    iVar4 = FUN_1800022d0(0,pIVar1,current);
    uVar3 = iVar4 == 0;
  }
  else {
    pIVar1 = method->rgctx_data->_1_System_Collections_Generic_ICollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    pSVar5 = (System_Collections_Generic_IEnumerable_T__o *)FUN_18011e180(pSVar5,pIVar1);
    if (pSVar5 == (System_Collections_Generic_IEnumerable_T__o *)0x0) {
      pMVar2 = method->rgctx_data->_2_System_Dynamic_Utils_CollectionExtensions_ToReadOnly_T_;
      pSVar5 = (System_Collections_Generic_IEnumerable_T__o *)
               (*pMVar2->methodPointer)(*replacement,pMVar2);
      *replacement = pSVar5;
    }
    pMVar2 = method->rgctx_data->_3_System_Dynamic_Utils_ExpressionUtils_SameElementsInCollection_T_
    ;
    uVar3 = (*pMVar2->methodPointer)(pSVar5,current,pMVar2);
  }
  return (bool)uVar3;
}


// ==== System.Dynamic.Utils.ExpressionUtils$$SameElementsInCollection<object> @ 180386630

/* WARNING: Removing unreachable block (ram,0x00018038688c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_ExpressionUtils__SameElementsInCollection<object>
               (System_Collections_Generic_ICollection_T__o *replacement,
               System_Collections_Generic_IReadOnlyList_T__o *current,MethodInfo_386630 *method)

{
  Il2CppClass *pIVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  bool local_res20;
  int local_88 [4];
  undefined4 local_78;
  int *local_70;
  longlong local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c2e3b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22af4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e3b = '\x01';
  }
  local_70 = local_88;
  local_78 = 0xffffffff;
  if (current != (System_Collections_Generic_IReadOnlyList_T__o *)0x0) {
    pIVar1 = method->rgctx_data->_0_System_Collections_Generic_IReadOnlyCollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    iVar4 = FUN_1800022d0(0,pIVar1,current);
    if (replacement != (System_Collections_Generic_ICollection_T__o *)0x0) {
      pIVar1 = method->rgctx_data->_1_System_Collections_Generic_ICollection_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar1);
      }
      iVar5 = FUN_1800022d0(0,pIVar1,replacement);
      if (iVar5 == iVar4) {
        if (iVar4 == 0) {
          bVar3 = true;
        }
        else {
          pIVar1 = method->rgctx_data->_2_System_Collections_Generic_IEnumerable_T_;
          if (((pIVar1->_2).bitflags1 & 1) == 0) {
            FUN_180114120(pIVar1);
          }
          lVar6 = FUN_1800022d0(0,pIVar1,replacement);
          iVar4 = 0;
          local_68 = lVar6;
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          while (cVar2 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar6),
                cVar2 != '\0') {
            pIVar1 = method->rgctx_data->_3_System_Collections_Generic_IEnumerator_T_;
            if (((pIVar1->_2).bitflags1 & 1) == 0) {
              FUN_180114120(pIVar1);
            }
            lVar7 = FUN_1800022d0(0,pIVar1,lVar6);
            pIVar1 = method->rgctx_data->_5_System_Collections_Generic_IReadOnlyList_T_;
            if (((pIVar1->_2).bitflags1 & 1) == 0) {
              FUN_180114120();
            }
            lVar8 = FUN_180009b80(0,pIVar1,current,iVar4);
            if (lVar7 != lVar8) {
              local_88[0] = 0x57;
              goto LAB_18038682e;
            }
            iVar4 = iVar4 + 1;
          }
          local_88[0] = 0x55;
LAB_18038682e:
          local_78 = 0;
          local_res20 = false;
          FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar6);
          bVar3 = true;
          if (local_88[0] == 0x57) {
            bVar3 = local_res20;
          }
        }
      }
      else {
        bVar3 = false;
      }
      return bVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.CollectionExtensions$$ToReadOnly<object> @ 180390e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ObjectModel_ReadOnlyCollection_T__o *
System_Dynamic_Utils_CollectionExtensions__ToReadOnly<object>
          (System_Collections_Generic_IEnumerable_T__o *enumerable,MethodInfo_390E70 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  System_Collections_ObjectModel_ReadOnlyCollection_T__o *pSVar3;
  longlong lVar4;
  MethodInfo_390E70_RGCTXs *pMVar5;
  
  pMVar5 = method->rgctx_data;
  if (enumerable != (System_Collections_Generic_IEnumerable_T__o *)0x0) {
    pIVar1 = pMVar5->_1_System_Runtime_CompilerServices_TrueReadOnlyCollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    pSVar3 = (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)
             FUN_18011e180(enumerable,pIVar1);
    if (pSVar3 != (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)0x0) {
      return pSVar3;
    }
    pIVar1 = method->rgctx_data->_2_System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    lVar4 = FUN_18011e180(enumerable,pIVar1);
    if (lVar4 != 0) {
      pMVar2 = method->rgctx_data->
               _3_System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__ToReadOnlyCollection;
                    /* WARNING: Could not recover jumptable at 0x000180390f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar3 = (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)
               (*pMVar2->methodPointer)(lVar4,pMVar2);
      return pSVar3;
    }
    pMVar2 = method->rgctx_data->_4_System_Collections_Generic_EnumerableHelpers_ToArray_T_;
    lVar4 = (*pMVar2->methodPointer)(enumerable,pMVar2);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar5 = method->rgctx_data;
    if (*(longlong *)(lVar4 + 0x18) != 0) {
      pIVar1 = pMVar5->_1_System_Runtime_CompilerServices_TrueReadOnlyCollection_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar1);
      }
      pSVar3 = (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)FUN_18011e230(pIVar1);
      pMVar2 = method->rgctx_data->
               _5_System_Runtime_CompilerServices_TrueReadOnlyCollection_T___ctor;
      (*pMVar2->methodPointer)(pSVar3,lVar4,pMVar2);
      return pSVar3;
    }
  }
  pIVar1 = pMVar5->_0_System_Dynamic_Utils_EmptyReadOnlyCollection_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  if (((pIVar1->_2).bitflags2 & 2) != 0) {
    pIVar1 = method->rgctx_data->_0_System_Dynamic_Utils_EmptyReadOnlyCollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    if ((pIVar1->_2).cctor_finished == 0) {
      pIVar1 = method->rgctx_data->_0_System_Dynamic_Utils_EmptyReadOnlyCollection_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar1);
      }
      FUN_180125050(pIVar1);
    }
  }
  pIVar1 = method->rgctx_data->_0_System_Dynamic_Utils_EmptyReadOnlyCollection_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  return *(System_Collections_ObjectModel_ReadOnlyCollection_T__o **)pIVar1->static_fields;
}


// ==== System.Dynamic.Utils.ExpressionUtils$$ReturnReadOnly<object> @ 180391010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ObjectModel_ReadOnlyCollection_T__o *
System_Dynamic_Utils_ExpressionUtils__ReturnReadOnly<object>
          (System_Collections_Generic_IReadOnlyList_T__o **collection,MethodInfo_391010 *method)

{
  System_Collections_Generic_IReadOnlyList_T__o *pSVar1;
  Il2CppClass *pIVar2;
  MethodInfo *pMVar3;
  System_Collections_ObjectModel_ReadOnlyCollection_T__o *pSVar4;
  System_Collections_Generic_IReadOnlyList_T__o *pSVar5;
  
  pSVar1 = *collection;
  pIVar2 = method->rgctx_data->_0_System_Collections_ObjectModel_ReadOnlyCollection_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar2);
  }
  pSVar4 = (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)FUN_18011e180(pSVar1,pIVar2);
  if (pSVar4 == (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)0x0) {
    pMVar3 = method->rgctx_data->_1_System_Dynamic_Utils_CollectionExtensions_ToReadOnly_T_;
    pSVar5 = (System_Collections_Generic_IReadOnlyList_T__o *)
             (*pMVar3->methodPointer)(pSVar1,pMVar3);
    LOCK();
    if (pSVar1 == *collection) {
      *collection = pSVar5;
    }
    UNLOCK();
    pSVar1 = *collection;
    pIVar2 = method->rgctx_data->_0_System_Collections_ObjectModel_ReadOnlyCollection_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar2);
    }
    if (pSVar1 == (System_Collections_Generic_IReadOnlyList_T__o *)0x0) {
      pSVar4 = (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)0x0;
    }
    else {
      pSVar4 = (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)
               FUN_18011e180(pSVar1,pIVar2);
      if (pSVar4 == (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar1,pIVar2);
      }
    }
  }
  return pSVar4;
}


// ==== Superpow.Utils$$SetDifficulty @ 180478de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Superpow_Utils__SetDifficulty(int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3424 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3424 = '\x01';
  }
  return;
}


// ==== Superpow.Utils$$GetDifficulty @ 180478e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Superpow_Utils__GetDifficulty(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33bc = '\x01';
  }
  uVar3 = STR_difficulty_index_2722b18;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180478ee6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,1);
  return iVar1;
}


// ==== Superpow.Utils$$SetHighScore @ 180478f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Superpow_Utils__SetHighScore(int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55abc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e9 = '\x01';
  }
  return;
}


// ==== Superpow.Utils$$GetHighScore @ 180478f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Superpow_Utils__GetHighScore(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3441 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3441 = '\x01';
  }
  uVar3 = STR_high_score_2722d08;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180479003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,0);
  return iVar1;
}


// ==== Superpow.Utils$$SetHighLine @ 180479020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Superpow_Utils__SetHighLine(int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3413 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55ab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55ab4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3413 = '\x01';
  }
  return;
}


// ==== Superpow.Utils$$GetHighLine @ 180479090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Superpow_Utils__GetHighLine(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e6 = '\x01';
  }
  uVar3 = STR_high_line_27226b8;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180479123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,0);
  return iVar1;
}


// ==== Superpow.Utils$$SetGameMode @ 180479140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Superpow_Utils__SetGameMode(int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3445 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3445 = '\x01';
  }
  return;
}


// ==== Superpow.Utils$$GetGameMode @ 1804791b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Superpow_Utils__GetGameMode(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ed = '\x01';
  }
  uVar3 = STR_game_mode_2722088;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180479243. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,0);
  return iVar1;
}


// ==== Superpow.Utils$$LoadLevelJson @ 180479260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
Superpow_Utils__LoadLevelJson(int32_t world,int32_t level,MethodInfo *method)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  System_String_o *pSVar4;
  SimpleJSON_JSONNode_o *pSVar5;
  undefined8 uVar6;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3420 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3420 = '\x01';
  }
  plVar1 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_World__2722a18 != 0) &&
     (lVar2 = FUN_18011e180(STR_World__2722a18,*(undefined8 *)(*plVar1 + 0x40)), lVar2 == 0)) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if ((int)plVar1[3] == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  plVar1[4] = STR_World__2722a18;
  local_res20[0] = world;
  lVar2 = FUN_18011de60(int_TypeInfo,local_res20);
  if ((lVar2 != 0) && (lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0)) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if (*(uint *)(plVar1 + 3) < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  plVar1[5] = lVar2;
  if ((STR__level__2721c80 != 0) &&
     (lVar2 = FUN_18011e180(STR__level__2721c80,*(undefined8 *)(*plVar1 + 0x40)), lVar2 == 0)) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if (*(uint *)(plVar1 + 3) < 3) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  plVar1[6] = STR__level__2721c80;
  local_res20[0] = level;
  lVar2 = FUN_18011de60(int_TypeInfo);
  if ((lVar2 != 0) && (lVar3 = FUN_18011e180(lVar2), lVar3 == 0)) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if (*(uint *)(plVar1 + 3) < 4) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  plVar1[7] = lVar2;
  pSVar4 = (System_String_o *)System_String__Concat(plVar1);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = CUtils__ReadFileContent(pSVar4,(MethodInfo *)0x0);
  if (pSVar4 == (System_String_o *)0x0) {
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    pSVar4 = CUtils__ReadFileContent(STR_World_1_level_1_2722350,(MethodInfo *)0x0);
  }
  pSVar5 = SimpleJSON_JSONNode__Parse(pSVar4,(MethodInfo *)0x0);
  return pSVar5;
}


// ==== Superpow.Utils$$GetPositions @ 1804794f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2__o *
Superpow_Utils__GetPositions(System_String_array *rows,MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_List_Vector2__o *pSVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c343d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a7c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c343d = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_Vector2__o *)
           FUN_18011e230(System_Collections_Generic_List<Vector2>_TypeInfo);
  FUN_180012850(pSVar2);
  uVar8 = 0;
  if (rows != (System_String_array *)0x0) {
    while( true ) {
      uVar7 = (uint)rows->max_length;
      if ((int)uVar7 <= (int)uVar8) {
        return pSVar2;
      }
      if (uVar7 <= uVar8) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (rows->m_Items[(int)uVar8] == (System_String_o *)0x0) break;
      uVar3 = System_String__TrimHelper(rows->m_Items[(int)uVar8],2);
      if ((((System_Text_RegularExpressions_Regex_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Text_RegularExpressions_Regex_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar4 = System_Text_RegularExpressions_Regex__Split(uVar3,STR__s__2722400);
      uVar7 = 0;
      if (lVar4 == 0) break;
      for (; (int)uVar7 < (int)*(uint *)(lVar4 + 0x18); uVar7 = uVar7 + 1) {
        if (*(uint *)(lVar4 + 0x18) <= uVar7) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        lVar10 = *(longlong *)(lVar4 + 0x20 + (longlong)(int)uVar7 * 8);
        if (lVar10 == STR_x_270a398) {
LAB_1804796b4:
          if (pSVar2 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_180479721;
          FUN_180012930(pSVar2);
        }
        else if (((lVar10 != 0) && (STR_x_270a398 != 0)) &&
                (iVar6 = *(int *)(lVar10 + 0x10), iVar6 == *(int *)(STR_x_270a398 + 0x10))) {
          plVar5 = (longlong *)(lVar10 + 0x14);
          plVar9 = (longlong *)(STR_x_270a398 + 0x14);
          for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
            if (((*plVar5 != *plVar9) || (plVar5[1] != plVar9[1])) || (plVar5[2] != plVar9[2])) {
              bVar1 = false;
              goto LAB_1804796b0;
            }
            plVar5 = plVar5 + 3;
            plVar9 = plVar9 + 3;
          }
          if (0 < iVar6) {
            lVar10 = (longlong)plVar9 - (longlong)plVar5;
            do {
              if ((int)*plVar5 != *(int *)(lVar10 + (longlong)plVar5)) break;
              plVar5 = (longlong *)((longlong)plVar5 + 4);
              iVar6 = iVar6 + -2;
            } while (0 < iVar6);
          }
          bVar1 = iVar6 < 1;
LAB_1804796b0:
          if (bVar1) goto LAB_1804796b4;
        }
      }
      uVar8 = uVar8 + 1;
    }
  }
LAB_180479721:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Superpow.Utils$$CalculateTotalStar @ 180479740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Superpow_Utils__CalculateTotalStar(MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int level;
  int32_t iVar4;
  int32_t world;
  
  iVar4 = 0;
  if (DAT_1826c33ba == '\0') {
    FUN_18011c660();
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c33ba = '\x01';
  }
  iVar1 = LevelController__GetUnlockWorld((MethodInfo *)0x0);
  world = 1;
  do {
    if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Const_TypeInfo);
    }
    if ((Const_TypeInfo->static_fields->NUM_WORLD < world) || (iVar1 < world)) {
      return iVar4;
    }
    iVar2 = LevelController__GetUnlockLevel(world,(MethodInfo *)0x0);
    level = 1;
    iVar3 = Superpow_Utils__GetNumLevels(world,(MethodInfo *)0x0);
    if (0 < iVar3) {
      do {
        if (iVar2 < level) break;
        iVar3 = LevelController__GetNumStar(world,level,(MethodInfo *)0x0);
        iVar4 = iVar4 + iVar3;
        level = level + 1;
        iVar3 = Superpow_Utils__GetNumLevels(world,(MethodInfo *)0x0);
      } while (level <= iVar3);
    }
    world = world + 1;
  } while( true );
}


// ==== Superpow.Utils$$GetNumLevels @ 180479860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Superpow_Utils__GetNumLevels(int32_t world,MethodInfo *method)

{
  Il2CppType *pIVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3379 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3379 = '\x01';
  }
  local_res8[0] = world;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(STR_World__2722a18,uVar2,0);
  if (DAT_1826cb1d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb1d9 = '\x01';
  }
  pIVar1 = UnityEngine_Object_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_Type__GetTypeFromHandle(pIVar1,0);
  if (DAT_1826cb528 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Resources::LoadAll(System.String,System.Type)");
    if (pcVar4 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Resources::LoadAll(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb528 = pcVar4;
  }
  lVar5 = (*DAT_1826cb528)(uVar2,uVar3);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return *(int32_t *)(lVar5 + 0x18);
}


// ==== Superpow.Utils$$GetTotalLevels @ 1804799e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Superpow_Utils__GetTotalLevels(MethodInfo *method)

{
  int32_t iVar1;
  int world;
  int iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar2 = 0;
  if (DAT_1826c337e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c337e = '\x01';
  }
  world = 1;
  while( true ) {
    if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Const_TypeInfo);
    }
    if (Const_TypeInfo->static_fields->NUM_WORLD < world) break;
    iVar1 = Superpow_Utils__GetNumLevels(world,(MethodInfo *)0x0);
    iVar2 = iVar2 + iVar1;
    world = world + 1;
  }
  return iVar2;
}


// ==== System.Dynamic.Utils.ExpressionUtils$$ReturnObject<object> @ 18079bc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Dynamic_Utils_ExpressionUtils__ReturnObject<object>
          (Il2CppObject *collectionOrT,MethodInfo_79BC40 *method)

{
  Il2CppClass *pIVar1;
  Il2CppClass *pIVar2;
  MethodInfo *pMVar3;
  longlong lVar4;
  Il2CppObject *pIVar5;
  
  pIVar1 = method->rgctx_data->_0_T;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pIVar2 = method->rgctx_data->_0_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar2);
  }
  lVar4 = FUN_18011e180(collectionOrT,pIVar2);
  if (lVar4 == 0) {
    pIVar1 = method->rgctx_data->_1_System_Collections_ObjectModel_ReadOnlyCollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    if (collectionOrT == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = FUN_18011e180(collectionOrT,pIVar1);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(collectionOrT,pIVar1);
    }
    pIVar1 = method->rgctx_data->_1_System_Collections_ObjectModel_ReadOnlyCollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    lVar4 = FUN_18011e180(collectionOrT,pIVar1);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(collectionOrT,pIVar1);
    }
    pMVar3 = method->rgctx_data->_2_System_Collections_ObjectModel_ReadOnlyCollection_T__get_Item;
    pIVar5 = (Il2CppObject *)(*pMVar3->methodPointer)(lVar4,0,pMVar3);
  }
  else {
    pIVar5 = (Il2CppObject *)FUN_18011e180(lVar4,pIVar1);
    if (pIVar5 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(lVar4,pIVar1);
    }
  }
  return pIVar5;
}


// ==== System.Dynamic.Utils.CollectionExtensions$$AddLast<object> @ 1807aa6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Object_array *
System_Dynamic_Utils_CollectionExtensions__AddLast<object>
          (System_Object_array *array,Il2CppObject *item,MethodInfo_7AA6C0 *method)

{
  uint uVar1;
  Il2CppClass *pIVar2;
  il2cpp_array_size_t iVar3;
  System_Object_array *pSVar4;
  undefined8 uVar5;
  
  if (array != (System_Object_array *)0x0) {
    iVar3 = array->max_length;
    pIVar2 = method->rgctx_data->_0_T__;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar2);
    }
    pSVar4 = (System_Object_array *)FUN_18010dcc0(pIVar2,(int)iVar3 + 1);
    System_Array__CopyTo(array,pSVar4,0,0);
    if (pSVar4 != (System_Object_array *)0x0) {
      uVar1 = (uint)array->max_length;
      if ((uint)pSVar4->max_length <= uVar1) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pSVar4->m_Items[(int)uVar1] = item;
      return pSVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.CollectionExtensions$$RemoveFirst<ParameterInfo> @ 1807aa760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_ParameterInfo_array *
System_Dynamic_Utils_CollectionExtensions__RemoveFirst<ParameterInfo>
          (System_Reflection_ParameterInfo_array *array,MethodInfo_7AA760 *method)

{
  Il2CppClass *pIVar1;
  il2cpp_array_size_t iVar2;
  System_Reflection_ParameterInfo_array *pSVar3;
  
  if (array != (System_Reflection_ParameterInfo_array *)0x0) {
    iVar2 = array->max_length;
    pIVar1 = method->rgctx_data->_0_T__;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    pSVar3 = (System_Reflection_ParameterInfo_array *)FUN_18010dcc0(pIVar1,(int)iVar2 + -1);
    if (pSVar3 != (System_Reflection_ParameterInfo_array *)0x0) {
      System_Array__Copy(array,1,pSVar3,0,(int)pSVar3->max_length,0);
      return pSVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.CollectionExtensions$$RemoveLast<ParameterInfo> @ 1807aa7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_ParameterInfo_array *
System_Dynamic_Utils_CollectionExtensions__RemoveLast<ParameterInfo>
          (System_Reflection_ParameterInfo_array *array,MethodInfo_7AA7F0 *method)

{
  Il2CppClass *pIVar1;
  il2cpp_array_size_t iVar2;
  System_Reflection_ParameterInfo_array *pSVar3;
  
  if (array != (System_Reflection_ParameterInfo_array *)0x0) {
    iVar2 = array->max_length;
    pIVar1 = method->rgctx_data->_0_T__;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    pSVar3 = (System_Reflection_ParameterInfo_array *)FUN_18010dcc0(pIVar1,(int)iVar2 + -1);
    if (pSVar3 != (System_Reflection_ParameterInfo_array *)0x0) {
      System_Array__Copy(array,0,pSVar3,0,(int)pSVar3->max_length,0);
      return pSVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.ContractUtils$$get_Unreachable @ 180a726b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Exception_o * System_Dynamic_Utils_ContractUtils__get_Unreachable(MethodInfo *method)

{
  System_Exception_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c57cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1310c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57cf = '\x01';
  }
  pSVar1 = (System_Exception_o *)FUN_18011e230(System_InvalidOperationException_TypeInfo);
  System_SystemException___ctor(pSVar1,STR_Code_supposed_to_be_unreachable_2730a40,0);
  (pSVar1->fields)._HResult = -0x7feceaf7;
  return pSVar1;
}


// ==== System.Dynamic.Utils.ContractUtils$$Requires @ 180a72740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ContractUtils__Requires
               (bool precondition,System_String_o *paramName,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c57ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57ec = '\x01';
  }
  if (precondition) {
    return;
  }
  uVar1 = System_Linq_Expressions_Error__InvalidArgumentValue(paramName,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_System_Dynamic_Utils_ContractUtils_Requires__);
}


// ==== System.Dynamic.Utils.ContractUtils$$RequiresNotNull @ 180a727e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ContractUtils__RequiresNotNull
               (Il2CppObject *value,System_String_o *paramName,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5811 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5811 = '\x01';
  }
  if (value == (Il2CppObject *)0x0) {
    uVar1 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar1,paramName,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar1,Method_System_Dynamic_Utils_ContractUtils_RequiresNotNull__);
  }
  return;
}


// ==== System.Dynamic.Utils.ContractUtils$$RequiresNotNull @ 180a72890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ContractUtils__RequiresNotNull
               (Il2CppObject *value,System_String_o *paramName,int32_t index,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 uVar2;
  
  if (DAT_1826c5875 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5875 = '\x01';
  }
  if (value == (Il2CppObject *)0x0) {
    pSVar1 = System_Dynamic_Utils_ContractUtils__GetParamName(paramName,index,(MethodInfo *)0x0);
    uVar2 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar2,pSVar1,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,Method_System_Dynamic_Utils_ContractUtils_RequiresNotNull__);
  }
  return;
}


// ==== System.Dynamic.Utils.ContractUtils$$GetParamName @ 180a72960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Dynamic_Utils_ContractUtils__GetParamName
          (System_String_o *paramName,int32_t index,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  System_String_o *pSVar3;
  int32_t local_res10 [6];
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
  
  if (DAT_1826c5861 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130d4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5861 = '\x01';
  }
  if (index < 0) {
    return paramName;
  }
  local_res10[0] = index;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar1 = STR__0___1___27307d0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694f60(&local_48,paramName,uVar2);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  pSVar3 = (System_String_o *)System_String__FormatHelper(0,uVar1,&local_28,0);
  return pSVar3;
}


// ==== System.Dynamic.Utils.ExpressionUtils$$ValidateArgumentTypes @ 180a72a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ExpressionUtils__ValidateArgumentTypes(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  System_Reflection_ParameterInfo_array *pSVar4;
  System_Linq_Expressions_Expression_o *pSVar5;
  System_Linq_Expressions_Expression_o *pSVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  longlong *in_R8;
  undefined8 in_R9;
  undefined8 uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c571f == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b0c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c571f = '\x01';
  }
  pSVar4 = System_Dynamic_Utils_ExpressionUtils__GetParametersForValidation();
  if (*in_R8 != 0) {
    FUN_180022180();
    System_Dynamic_Utils_ExpressionUtils__ValidateArgumentCount();
    plVar12 = (longlong *)0x0;
    uVar11 = 0;
    if (pSVar4 != (System_Reflection_ParameterInfo_array *)0x0) {
      iVar1 = (int)pSVar4->max_length;
      if (0 < iVar1) {
        do {
          if (*in_R8 == 0) goto LAB_180a72cf8;
          System_Collections_ObjectModel_ReadOnlyCollection<object>__System_Collections_IList_get_Item
                    (*in_R8,uVar11,
                     Method_System_Collections_ObjectModel_ReadOnlyCollection<Expression>_get_Item__
                    );
          if ((uint)pSVar4->max_length <= uVar11) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          uVar15 = 0;
          uVar9 = in_R9;
          uVar13 = STR_arguments_272f698;
          uVar14 = uVar11;
          pSVar5 = System_Dynamic_Utils_ExpressionUtils__ValidateOneArgument();
          if (plVar12 == (longlong *)0x0) {
            if (*in_R8 == 0) goto LAB_180a72cf8;
            pSVar6 = (System_Linq_Expressions_Expression_o *)
                     System_Collections_ObjectModel_ReadOnlyCollection<object>__System_Collections_IList_get_Item
                               (*in_R8,uVar11,
                                Method_System_Collections_ObjectModel_ReadOnlyCollection<Expression>_get_Item__
                               );
            if (pSVar5 != pSVar6) {
              if (*in_R8 == 0) goto LAB_180a72cf8;
              uVar3 = FUN_180022180();
              plVar12 = (longlong *)
                        FUN_18010dcc0(System_Linq_Expressions_Expression___TypeInfo,uVar3);
              uVar10 = 0;
              if (0 < (int)uVar11) {
                do {
                  if ((*in_R8 == 0) ||
                     (lVar7 = System_Collections_ObjectModel_ReadOnlyCollection<object>__System_Collections_IList_get_Item
                                        (*in_R8,uVar10,
                                         Method_System_Collections_ObjectModel_ReadOnlyCollection<Expression>_get_Item__
                                        ), plVar12 == (longlong *)0x0)) goto LAB_180a72cf8;
                  if ((lVar7 != 0) &&
                     (lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar12 + 0x40)), lVar8 == 0)) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if (*(uint *)(plVar12 + 3) <= uVar10) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  plVar12[(longlong)(int)uVar10 + 4] = lVar7;
                  uVar10 = uVar10 + 1;
                } while ((int)uVar10 < (int)uVar11);
              }
              if (plVar12 != (longlong *)0x0) goto LAB_180a72c56;
            }
          }
          else {
LAB_180a72c56:
            if ((pSVar5 != (System_Linq_Expressions_Expression_o *)0x0) &&
               (lVar7 = FUN_18011e180(pSVar5,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar12 + 3) <= uVar11) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar12[(longlong)(int)uVar11 + 4] = (longlong)pSVar5;
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < iVar1);
        if (plVar12 != (longlong *)0x0) {
          lVar7 = FUN_18011e230(
                               System_Runtime_CompilerServices_TrueReadOnlyCollection<Expression>_TypeInfo
                               );
          if (lVar7 == 0) goto LAB_180a72cf8;
          puVar2 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (
                       Method_System_Runtime_CompilerServices_TrueReadOnlyCollection<Expression>__ctor__
                       + 0x18) + 0xc0);
          (*(code *)*puVar2)(lVar7,plVar12,puVar2,puVar2,uVar9,uVar13,uVar14,uVar15);
          *in_R8 = lVar7;
        }
      }
      return;
    }
  }
LAB_180a72cf8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.ExpressionUtils$$ValidateArgumentCount @ 180a72d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ExpressionUtils__ValidateArgumentCount(void)

{
  undefined8 uVar1;
  System_Exception_o *pSVar2;
  int in_EDX;
  int in_R8D;
  longlong in_R9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5701 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c5701 = '\x01';
  }
  if (in_R9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(in_R9 + 0x18) == in_R8D) {
    return;
  }
  if (in_EDX < 0x12) {
    if (in_EDX == 6) goto LAB_180a72df7;
    if (in_EDX == 0x11) {
      uVar1 = System_Linq_Expressions_Error__IncorrectNumberOfLambdaArguments(0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar1,Method_System_Dynamic_Utils_ExpressionUtils_ValidateArgumentCount__);
    }
  }
  else {
    if (in_EDX == 0x1f) {
      uVar1 = System_Linq_Expressions_Error__IncorrectNumberOfConstructorArguments(0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar1,Method_System_Dynamic_Utils_ExpressionUtils_ValidateArgumentCount__);
    }
    if (in_EDX == 0x32) {
LAB_180a72df7:
      uVar1 = System_Linq_Expressions_Error__IncorrectNumberOfMethodCallArguments();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar1,Method_System_Dynamic_Utils_ExpressionUtils_ValidateArgumentCount__);
    }
  }
  pSVar2 = System_Dynamic_Utils_ContractUtils__get_Unreachable((MethodInfo *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(pSVar2,Method_System_Dynamic_Utils_ExpressionUtils_ValidateArgumentCount__);
}


// ==== System.Dynamic.Utils.ExpressionUtils$$ValidateOneArgument @ 180a72e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Linq_Expressions_Expression_o *
System_Dynamic_Utils_ExpressionUtils__ValidateOneArgument(void)

{
  char cVar1;
  bool bVar2;
  System_Type_o *type;
  System_Type_o *t2;
  undefined8 uVar3;
  System_Exception_o *pSVar4;
  int in_EDX;
  System_Linq_Expressions_Expression_o *in_R8;
  longlong *in_R9;
  System_Linq_Expressions_Expression_o *local_res18;
  System_String_o *in_stack_00000028;
  System_String_o *in_stack_00000030;
  int32_t in_stack_00000038;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res18 = in_R8;
  if (DAT_1826c5888 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b14 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5888 = '\x01';
  }
  System_Dynamic_Utils_ExpressionUtils__RequiresCanRead
            (in_R8,in_stack_00000030,in_stack_00000038,(MethodInfo *)0x0);
  if ((in_R9 != (longlong *)0x0) &&
     (type = (System_Type_o *)(**(code **)(*in_R9 + 0x1b0))(), type != (System_Type_o *)0x0)) {
    cVar1 = (*(type->klass->vtable)._99_unknown.methodPtr)
                      (type,(type->klass->vtable)._99_unknown.method);
    if (cVar1 != '\0') {
      type = (System_Type_o *)
             (*(type->klass->vtable)._106_unknown.methodPtr)
                       (type,(type->klass->vtable)._106_unknown.method);
    }
    if (DAT_1826c5692 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef00 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef04 + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5692 = '\x01';
    }
    System_Dynamic_Utils_TypeUtils__ValidateType(type,in_stack_00000028,-1,(MethodInfo *)0x0);
    if (in_R8 != (System_Linq_Expressions_Expression_o *)0x0) {
      t2 = (System_Type_o *)(*(in_R8->klass->vtable)._5_get_Type.methodPtr)();
      bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(type,t2,(MethodInfo *)0x0);
      if (!bVar2) {
        if (type == (System_Type_o *)0x0) goto LAB_180a73167;
        cVar1 = (*(type->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                          (type,(type->klass->vtable)._96_IsValueTypeImpl.method);
        if (cVar1 == '\0') {
          if (t2 == (System_Type_o *)0x0) goto LAB_180a73167;
          cVar1 = (*(t2->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                            (t2,(t2->klass->vtable)._96_IsValueTypeImpl.method);
          if ((cVar1 == '\0') &&
             (cVar1 = (*(type->klass->vtable)._118_IsAssignableFrom.methodPtr)(type,t2),
             cVar1 != '\0')) {
            return in_R8;
          }
        }
        bVar2 = System_Dynamic_Utils_ExpressionUtils__TryQuote(type,&local_res18,(MethodInfo *)0x0);
        if (!bVar2) {
          if (in_EDX < 0x12) {
            if (in_EDX == 6) goto LAB_180a73107;
            if (in_EDX == 0x11) {
              FUN_1800021e0(local_res18);
              uVar3 = FUN_1800022b0(5,local_res18);
              uVar3 = System_Linq_Expressions_Error__ExpressionTypeDoesNotMatchParameter
                                (uVar3,type,in_stack_00000030,in_stack_00000038,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_ExpressionUtils_ValidateOneArgument__)
              ;
            }
          }
          else {
            if (in_EDX == 0x1f) {
              FUN_1800021e0(local_res18);
              uVar3 = FUN_1800022b0(5,local_res18);
              uVar3 = System_Linq_Expressions_Error__ExpressionTypeDoesNotMatchConstructorParameter
                                (uVar3,type,in_stack_00000030,in_stack_00000038,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_ExpressionUtils_ValidateOneArgument__)
              ;
            }
            if (in_EDX == 0x32) {
LAB_180a73107:
              FUN_1800021e0(local_res18);
              uVar3 = FUN_1800022b0(5,local_res18);
              uVar3 = System_Linq_Expressions_Error__ExpressionTypeDoesNotMatchMethodParameter
                                (uVar3,type);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_ExpressionUtils_ValidateOneArgument__)
              ;
            }
          }
          pSVar4 = System_Dynamic_Utils_ContractUtils__get_Unreachable((MethodInfo *)0x0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(pSVar4,Method_System_Dynamic_Utils_ExpressionUtils_ValidateOneArgument__);
        }
        in_R8 = local_res18;
      }
      return in_R8;
    }
  }
LAB_180a73167:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.ExpressionUtils$$RequiresCanRead @ 180a731c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ExpressionUtils__RequiresCanRead
               (System_Linq_Expressions_Expression_o *expression,System_String_o *paramName,
               MethodInfo *method)

{
  System_Dynamic_Utils_ExpressionUtils__RequiresCanRead(expression,paramName,-1,(MethodInfo *)0x0);
  return;
}


// ==== System.Dynamic.Utils.ExpressionUtils$$RequiresCanRead @ 180a731d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ExpressionUtils__RequiresCanRead
               (System_Linq_Expressions_Expression_o *expression,System_String_o *paramName,
               int32_t idx,MethodInfo *method)

{
  byte bVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  System_Linq_Expressions_Expression_o *pSVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  System_Linq_Expressions_Expression_o *pSVar9;
  
  if (DAT_1826c5707 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22ae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22aec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5707 = '\x01';
  }
  if (DAT_1826c5875 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5875 = '\x01';
  }
  if (expression == (System_Linq_Expressions_Expression_o *)0x0) {
    pSVar7 = System_Dynamic_Utils_ContractUtils__GetParamName(paramName,idx,(MethodInfo *)0x0);
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,pSVar7,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_System_Dynamic_Utils_ContractUtils_RequiresNotNull__);
  }
  iVar5 = (*(expression->klass->vtable)._4_get_NodeType.methodPtr)
                    (expression,(expression->klass->vtable)._4_get_NodeType.method);
  if (iVar5 == 0x17) {
    bVar1 = (System_Linq_Expressions_MemberExpression_TypeInfo->_2).typeHierarchyDepth;
    if (((expression->klass->_2).typeHierarchyDepth < bVar1) ||
       ((expression->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Linq_Expressions_MemberExpression_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(expression);
    }
    pSVar6 = (System_Linq_Expressions_Expression_o *)
             (*expression->klass[1]._1.image)(expression,expression->klass[1]._1.gc_desc);
    if (pSVar6 != (System_Linq_Expressions_Expression_o *)0x0) {
      bVar1 = (System_Reflection_PropertyInfo_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar6->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Reflection_PropertyInfo_TypeInfo)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      pSVar9 = (System_Linq_Expressions_Expression_o *)0x0;
      if (bVar3) {
        pSVar9 = pSVar6;
      }
      if ((pSVar9 != (System_Linq_Expressions_Expression_o *)0x0) &&
         (cVar4 = (*pSVar9->klass[1]._1.fields)(pSVar9,pSVar9->klass[1]._1.events), cVar4 == '\0'))
      {
        uVar8 = System_Linq_Expressions_Error__ExpressionMustBeReadable(paramName,idx,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,Method_System_Dynamic_Utils_ExpressionUtils_RequiresCanRead__);
      }
    }
  }
  else if (iVar5 == 0x37) {
    pSVar6 = (System_Linq_Expressions_Expression_o *)0x0;
    if ((System_Linq_Expressions_IndexExpression_c *)expression->klass ==
        System_Linq_Expressions_IndexExpression_TypeInfo) {
      pSVar6 = expression;
    }
    if (pSVar6 == (System_Linq_Expressions_Expression_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(expression);
    }
    if ((pSVar6[2].klass != (System_Linq_Expressions_Expression_c *)0x0) &&
       (pvVar2 = ((pSVar6[2].klass)->_1).image,
       cVar4 = (**(code **)((longlong)pvVar2 + 0x250))
                         (pSVar6[2].klass,*(undefined8 *)((longlong)pvVar2 + 600)), cVar4 == '\0'))
    {
      uVar8 = System_Linq_Expressions_Error__ExpressionMustBeReadable(paramName,idx,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,Method_System_Dynamic_Utils_ExpressionUtils_RequiresCanRead__);
    }
  }
  return;
}


// ==== System.Dynamic.Utils.ExpressionUtils$$TryQuote @ 180a73440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_ExpressionUtils__TryQuote
               (System_Type_o *parameterType,System_Linq_Expressions_Expression_o **argument,
               MethodInfo *method)

{
  Il2CppType *pIVar1;
  bool bVar2;
  char cVar3;
  System_Type_o *t1;
  System_Linq_Expressions_Expression_o *pSVar4;
  
  if (DAT_1826c57c2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22afc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57c2 = '\x01';
  }
  pIVar1 = System_Linq_Expressions_LambdaExpression_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  t1 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
  bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(t1,parameterType,(MethodInfo *)0x0);
  if (!bVar2) {
    if (parameterType == (System_Type_o *)0x0) goto LAB_180a73588;
    cVar3 = (*(parameterType->klass->vtable)._116_IsSubclassOf.methodPtr)
                      (parameterType,t1,(parameterType->klass->vtable)._116_IsSubclassOf.method);
    if (cVar3 == '\0') {
      return false;
    }
  }
  if (parameterType != (System_Type_o *)0x0) {
    cVar3 = (*(parameterType->klass->vtable)._117_IsInstanceOfType.methodPtr)
                      (parameterType,*argument,
                       (parameterType->klass->vtable)._117_IsInstanceOfType.method);
    if (cVar3 == '\0') {
      return false;
    }
    pSVar4 = *argument;
    if ((((System_Linq_Expressions_Expression_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Linq_Expressions_Expression_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar4 = (System_Linq_Expressions_Expression_o *)
             System_Linq_Expressions_Expression__Quote(pSVar4,0);
    *argument = pSVar4;
    return true;
  }
LAB_180a73588:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.ExpressionUtils$$GetParametersForValidation @ 180a73590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_ParameterInfo_array *
System_Dynamic_Utils_ExpressionUtils__GetParametersForValidation(void)

{
  longlong lVar1;
  il2cpp_array_size_t iVar2;
  System_Reflection_ParameterInfo_array *pSVar3;
  System_Reflection_ParameterInfo_array *pSVar4;
  int in_EDX;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c584b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22ae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22ae4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c584b = '\x01';
  }
  if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar3 = System_Dynamic_Utils_TypeExtensions__GetParametersCached();
  if (in_EDX != 0x32) {
    return pSVar3;
  }
  if (pSVar3 != (System_Reflection_ParameterInfo_array *)0x0) {
    iVar2 = pSVar3->max_length;
    lVar1 = **(longlong **)
              (Method_System_Dynamic_Utils_CollectionExtensions_RemoveFirst<ParameterInfo>__ + 0x30)
    ;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    pSVar4 = (System_Reflection_ParameterInfo_array *)FUN_18010dcc0(lVar1,(int)iVar2 + -1);
    if (pSVar4 != (System_Reflection_ParameterInfo_array *)0x0) {
      System_Array__Copy(pSVar3,1,pSVar4,0,(int)pSVar4->max_length,0);
      return pSVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.ExpressionVisitorUtils$$VisitBlockExpressions @ 180a736b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Linq_Expressions_Expression_array *
System_Dynamic_Utils_ExpressionVisitorUtils__VisitBlockExpressions
          (System_Linq_Expressions_ExpressionVisitor_o *visitor,
          System_Linq_Expressions_BlockExpression_o *block,MethodInfo *method)

{
  int iVar1;
  System_Linq_Expressions_Expression_o *pSVar2;
  System_Linq_Expressions_Expression_o *pSVar3;
  System_Linq_Expressions_Expression_array *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5806 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b24 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5806 = '\x01';
  }
  pSVar4 = (System_Linq_Expressions_Expression_array *)0x0;
  uVar8 = 0;
  if (block == (System_Linq_Expressions_BlockExpression_o *)0x0) {
LAB_180a738e9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (*(block->klass->vtable)._11_get_ExpressionCount.methodPtr)
                    (block,(block->klass->vtable)._11_get_ExpressionCount.method);
  if (0 < iVar1) {
    do {
      uVar7 = (uint)uVar8;
      pSVar2 = (System_Linq_Expressions_Expression_o *)
               (*(block->klass->vtable)._10_GetExpression.methodPtr)
                         (block,uVar8,(block->klass->vtable)._10_GetExpression.method);
      if (visitor == (System_Linq_Expressions_ExpressionVisitor_o *)0x0) goto LAB_180a738e9;
      pSVar3 = (System_Linq_Expressions_Expression_o *)
               (*(visitor->klass->vtable)._4_Visit.methodPtr)
                         (visitor,pSVar2,(visitor->klass->vtable)._4_Visit.method);
      if (pSVar4 == (System_Linq_Expressions_Expression_array *)0x0) {
        if (pSVar3 != pSVar2) {
          pSVar4 = (System_Linq_Expressions_Expression_array *)
                   FUN_18010dcc0(System_Linq_Expressions_Expression___TypeInfo,iVar1);
          uVar8 = 0;
          if ((int)uVar7 < 1) {
            if (pSVar4 == (System_Linq_Expressions_Expression_array *)0x0) goto LAB_180a738e9;
          }
          else {
            do {
              uVar9 = (uint)uVar8;
              pSVar2 = (System_Linq_Expressions_Expression_o *)
                       (*(block->klass->vtable)._10_GetExpression.methodPtr)
                                 (block,uVar8,(block->klass->vtable)._10_GetExpression.method);
              if (pSVar4 == (System_Linq_Expressions_Expression_array *)0x0) goto LAB_180a738e9;
              if ((pSVar2 != (System_Linq_Expressions_Expression_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar2,(((pSVar4->obj).klass)->_1).element_class),
                 lVar5 == 0)) {
                uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              if ((uint)pSVar4->max_length <= uVar9) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              pSVar4->m_Items[(int)uVar9] = pSVar2;
              uVar8 = (ulonglong)(uVar9 + 1);
            } while ((int)(uVar9 + 1) < (int)uVar7);
          }
          if ((pSVar3 != (System_Linq_Expressions_Expression_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar3,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)pSVar4->max_length <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          goto LAB_180a73895;
        }
      }
      else {
        if ((pSVar3 != (System_Linq_Expressions_Expression_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar3,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)pSVar4->max_length <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
LAB_180a73895:
        pSVar4->m_Items[(int)uVar7] = pSVar3;
      }
      uVar8 = (ulonglong)(uVar7 + 1);
    } while ((int)(uVar7 + 1) < iVar1);
  }
  return pSVar4;
}


// ==== System.Dynamic.Utils.ExpressionVisitorUtils$$VisitParameters @ 180a73930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Linq_Expressions_ParameterExpression_array *
System_Dynamic_Utils_ExpressionVisitorUtils__VisitParameters
          (System_Linq_Expressions_ExpressionVisitor_o *visitor,
          System_Linq_Expressions_IParameterProvider_o *nodes,System_String_o *callerName,
          MethodInfo *method)

{
  int iVar1;
  System_Linq_Expressions_ParameterExpression_o *pSVar2;
  System_Linq_Expressions_ParameterExpression_o *pSVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_Linq_Expressions_ParameterExpression_array *pSVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c5885 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b2c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5885 = '\x01';
  }
  pSVar6 = (System_Linq_Expressions_ParameterExpression_array *)0x0;
  uVar7 = 0;
  if (nodes == (System_Linq_Expressions_IParameterProvider_o *)0x0) {
LAB_180a73b3d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = FUN_1800022d0(1,System_Linq_Expressions_IParameterProvider_TypeInfo,nodes);
  if (0 < iVar1) {
    do {
      pSVar2 = (System_Linq_Expressions_ParameterExpression_o *)FUN_180022560();
      if (visitor == (System_Linq_Expressions_ExpressionVisitor_o *)0x0) goto LAB_180a73b3d;
      pSVar3 = (System_Linq_Expressions_ParameterExpression_o *)
               System_Linq_Expressions_ExpressionVisitor__VisitAndConvert<object>
                         (visitor,pSVar2,callerName,
                          Method_System_Linq_Expressions_ExpressionVisitor_VisitAndConvert<ParameterExpression>__
                         );
      if (pSVar6 == (System_Linq_Expressions_ParameterExpression_array *)0x0) {
        if (pSVar3 != pSVar2) {
          pSVar6 = (System_Linq_Expressions_ParameterExpression_array *)
                   FUN_18010dcc0(System_Linq_Expressions_ParameterExpression___TypeInfo,iVar1);
          uVar8 = 0;
          if ((int)uVar7 < 1) {
            if (pSVar6 == (System_Linq_Expressions_ParameterExpression_array *)0x0)
            goto LAB_180a73b3d;
          }
          else {
            do {
              pSVar2 = (System_Linq_Expressions_ParameterExpression_o *)FUN_180022560();
              if (pSVar6 == (System_Linq_Expressions_ParameterExpression_array *)0x0)
              goto LAB_180a73b3d;
              if ((pSVar2 != (System_Linq_Expressions_ParameterExpression_o *)0x0) &&
                 (lVar4 = FUN_18011e180(pSVar2,(((pSVar6->obj).klass)->_1).element_class),
                 lVar4 == 0)) {
                uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if ((uint)pSVar6->max_length <= uVar8) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pSVar6->m_Items[(int)uVar8] = pSVar2;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < (int)uVar7);
          }
          if ((pSVar3 != (System_Linq_Expressions_ParameterExpression_o *)0x0) &&
             (lVar4 = FUN_18011e180(pSVar3,(((pSVar6->obj).klass)->_1).element_class), lVar4 == 0))
          {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)pSVar6->max_length <= uVar7) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          goto LAB_180a73aff;
        }
      }
      else {
        if ((pSVar3 != (System_Linq_Expressions_ParameterExpression_o *)0x0) &&
           (lVar4 = FUN_18011e180(pSVar3,(((pSVar6->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((uint)pSVar6->max_length <= uVar7) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
LAB_180a73aff:
        pSVar6->m_Items[(int)uVar7] = pSVar3;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar1);
  }
  return pSVar6;
}


// ==== System.Dynamic.Utils.ExpressionVisitorUtils$$VisitArguments @ 180a73ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Linq_Expressions_Expression_array *
System_Dynamic_Utils_ExpressionVisitorUtils__VisitArguments
          (System_Linq_Expressions_ExpressionVisitor_o *visitor,
          System_Linq_Expressions_IArgumentProvider_o *nodes,MethodInfo *method)

{
  int iVar1;
  System_Linq_Expressions_Expression_o *pSVar2;
  System_Linq_Expressions_Expression_o *pSVar3;
  System_Linq_Expressions_Expression_array *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5783 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x22b1c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5783 = '\x01';
  }
  pSVar4 = (System_Linq_Expressions_Expression_array *)0x0;
  uVar7 = 0;
  if (nodes == (System_Linq_Expressions_IArgumentProvider_o *)0x0) {
LAB_180a73db5:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = FUN_1800022d0(1,System_Linq_Expressions_IArgumentProvider_TypeInfo,nodes);
  if (0 < iVar1) {
    do {
      pSVar2 = (System_Linq_Expressions_Expression_o *)FUN_180022560();
      if (visitor == (System_Linq_Expressions_ExpressionVisitor_o *)0x0) goto LAB_180a73db5;
      pSVar3 = (System_Linq_Expressions_Expression_o *)
               (*(visitor->klass->vtable)._4_Visit.methodPtr)
                         (visitor,pSVar2,(visitor->klass->vtable)._4_Visit.method);
      if (pSVar4 == (System_Linq_Expressions_Expression_array *)0x0) {
        if (pSVar3 != pSVar2) {
          pSVar4 = (System_Linq_Expressions_Expression_array *)
                   FUN_18010dcc0(System_Linq_Expressions_Expression___TypeInfo,iVar1);
          uVar8 = 0;
          if ((int)uVar7 < 1) {
            if (pSVar4 == (System_Linq_Expressions_Expression_array *)0x0) goto LAB_180a73db5;
          }
          else {
            do {
              pSVar2 = (System_Linq_Expressions_Expression_o *)FUN_180022560();
              if (pSVar4 == (System_Linq_Expressions_Expression_array *)0x0) goto LAB_180a73db5;
              if ((pSVar2 != (System_Linq_Expressions_Expression_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar2,(((pSVar4->obj).klass)->_1).element_class),
                 lVar5 == 0)) {
                uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              if ((uint)pSVar4->max_length <= uVar8) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              pSVar4->m_Items[(int)uVar8] = pSVar2;
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < (int)uVar7);
          }
          if ((pSVar3 != (System_Linq_Expressions_Expression_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar3,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)pSVar4->max_length <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          goto LAB_180a73d61;
        }
      }
      else {
        if ((pSVar3 != (System_Linq_Expressions_Expression_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar3,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)pSVar4->max_length <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
LAB_180a73d61:
        pSVar4->m_Items[(int)uVar7] = pSVar3;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar1);
  }
  return pSVar4;
}


// ==== System.Dynamic.Utils.TypeExtensions$$GetAnyStaticMethodValidated @ 180a73e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_MethodInfo_o *
System_Dynamic_Utils_TypeExtensions__GetAnyStaticMethodValidated
          (System_Type_o *type,System_String_o *name,System_Type_array *types,MethodInfo *method)

{
  bool bVar1;
  System_Reflection_MethodInfo_o *mi;
  System_Reflection_MethodInfo_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5741 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4e900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4e904 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5741 = '\x01';
  }
  if (type == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  mi = (System_Reflection_MethodInfo_o *)System_Type__GetMethod(type,name,0x3a,0,types,0,0);
  if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = System_Dynamic_Utils_TypeExtensions__MatchesArgumentTypes(mi,types,(MethodInfo *)0x0);
  pSVar2 = (System_Reflection_MethodInfo_o *)0x0;
  if (bVar1) {
    pSVar2 = mi;
  }
  return pSVar2;
}


// ==== System.Dynamic.Utils.TypeExtensions$$MatchesArgumentTypes @ 180a73ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeExtensions__MatchesArgumentTypes
               (System_Reflection_MethodInfo_o *mi,System_Type_array *argTypes,MethodInfo *method)

{
  uint uVar1;
  System_Reflection_ParameterInfo_o *pSVar2;
  System_Type_o *t2;
  bool bVar3;
  char cVar4;
  System_Reflection_ParameterInfo_array *pSVar5;
  System_Type_o *t1;
  undefined8 uVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (DAT_1826c56e6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ebe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ebe4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c56e6 = '\x01';
  }
  if (DAT_1826cd737 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cd737 = '\x01';
  }
  if (mi != (System_Reflection_MethodInfo_o *)0x0) {
    if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar5 = System_Dynamic_Utils_TypeExtensions__GetParametersCached();
    if ((pSVar5 == (System_Reflection_ParameterInfo_array *)0x0) ||
       (argTypes == (System_Type_array *)0x0)) {
LAB_180a740e2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pSVar5->max_length == (int)argTypes->max_length) {
      do {
        uVar1 = (uint)pSVar5->max_length;
        if ((int)uVar1 <= (int)uVar7) {
          return true;
        }
        if (uVar1 <= uVar7) {
          uVar6 = FUN_180115770(uVar7);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pSVar2 = pSVar5->m_Items[(int)uVar7];
        if (pSVar2 == (System_Reflection_ParameterInfo_o *)0x0) goto LAB_180a740e2;
        t1 = (System_Type_o *)
             (*(pSVar2->klass->vtable)._8_get_ParameterType.methodPtr)
                       (pSVar2,(pSVar2->klass->vtable)._8_get_ParameterType.method);
        if ((uint)argTypes->max_length <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        t2 = argTypes->m_Items[(int)uVar7];
        bVar3 = System_Dynamic_Utils_TypeUtils__AreEquivalent(t1,t2,(MethodInfo *)0x0);
        if (!bVar3) {
          if (t1 == (System_Type_o *)0x0) goto LAB_180a740e2;
          cVar4 = (*(t1->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                            (t1,(t1->klass->vtable)._96_IsValueTypeImpl.method);
          if (cVar4 != '\0') {
            return false;
          }
          if (t2 == (System_Type_o *)0x0) goto LAB_180a740e2;
          cVar4 = (*(t2->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                            (t2,(t2->klass->vtable)._96_IsValueTypeImpl.method);
          if (cVar4 != '\0') {
            return false;
          }
          cVar4 = (*(t1->klass->vtable)._118_IsAssignableFrom.methodPtr)(t1);
          if (cVar4 == '\0') {
            return false;
          }
        }
        uVar7 = uVar7 + 1;
      } while( true );
    }
  }
  return false;
}


// ==== System.Dynamic.Utils.TypeExtensions$$GetReturnType @ 180a74110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_o *
System_Dynamic_Utils_TypeExtensions__GetReturnType
          (System_Reflection_MethodBase_o *mi,MethodInfo *method)

{
  byte bVar1;
  System_Reflection_MethodBase_c *pSVar2;
  char cVar3;
  System_Type_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c56f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ead0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ead4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c56f5 = '\x01';
  }
  if (mi == (System_Reflection_MethodBase_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = System_Reflection_MethodBase__get_IsConstructor(mi,0);
  pSVar2 = mi->klass;
  if (cVar3 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000180a74196. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar4 = (System_Type_o *)
             (*(pSVar2->vtable)._9_unknown.methodPtr)(mi,(pSVar2->vtable)._9_unknown.method);
    return pSVar4;
  }
  bVar1 = (System_Reflection_MethodInfo_TypeInfo->_2).typeHierarchyDepth;
  if (((pSVar2->_2).typeHierarchyDepth < bVar1) ||
     ((pSVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)System_Reflection_MethodInfo_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(mi);
  }
                    /* WARNING: Could not recover jumptable at 0x000180a741d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar4 = (System_Type_o *)(*mi->klass[1]._1.image)(mi,mi->klass[1]._1.gc_desc);
  return pSVar4;
}


// ==== System.Dynamic.Utils.TypeExtensions$$GetTypeCode @ 180a741f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Dynamic_Utils_TypeExtensions__GetTypeCode(System_Type_o *type,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c57b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eaec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57b5 = '\x01';
  }
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = System_Type__GetTypeCode(type,0);
  return iVar1;
}


// ==== System.Dynamic.Utils.TypeExtensions$$GetParametersCached @ 180a74280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_ParameterInfo_array *
System_Dynamic_Utils_TypeExtensions__GetParametersCached(void)

{
  System_Dynamic_Utils_CacheDict_MethodBase__ParameterInfo____o *pSVar1;
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *pSVar2;
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__o *pSVar3;
  Il2CppObject *pIVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  System_Reflection_ParameterInfo_array *pSVar9;
  System_Type_o *t;
  undefined8 uVar10;
  longlong *in_RCX;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c56da == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eacc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c56da = '\x01';
  }
  if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Dynamic_Utils_TypeExtensions_TypeInfo);
  }
  pSVar1 = System_Dynamic_Utils_TypeExtensions_TypeInfo->static_fields->s_paramInfoCache;
  if ((pSVar1 != (System_Dynamic_Utils_CacheDict_MethodBase__ParameterInfo____o *)0x0) &&
     (in_RCX != (longlong *)0x0)) {
    uVar8 = (**(code **)(*in_RCX + 0x150))();
    pSVar2 = (pSVar1->fields)._entries;
    if (pSVar2 != (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *)0x0) {
      uVar5 = (pSVar1->fields)._mask & uVar8;
      if ((uint)pSVar2->max_length <= uVar5) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar3 = pSVar2->m_Items[(int)uVar5];
      LOCK();
      UNLOCK();
      if ((pSVar3 != (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__o *)0x0) &&
         ((pSVar3->fields)._hash == uVar8)) {
        pIVar4 = (pSVar3->fields)._key;
        if (pIVar4 == (Il2CppObject *)0x0) goto LAB_180a7444f;
        cVar6 = (*pIVar4->klass->vtable[0].methodPtr)();
        if (cVar6 != '\0') {
          return (System_Reflection_ParameterInfo_array *)(pSVar3->fields)._value;
        }
      }
      pSVar9 = (System_Reflection_ParameterInfo_array *)(**(code **)(*in_RCX + 0x250))();
      t = (System_Type_o *)(**(code **)(*in_RCX + 0x1c0))();
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((t != (System_Type_o *)0x0) &&
         (bVar7 = System_Dynamic_Utils_TypeUtils__CanCache(t,(MethodInfo *)0x0), bVar7)) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Dynamic_Utils_CacheDict<MethodBase,_ParameterInfo[]>_set_Item__
                        + 0x18) + 0xc0) + 0x40))(pSVar1);
      }
      return pSVar9;
    }
  }
LAB_180a7444f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeExtensions$$.cctor @ 180a74460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_TypeExtensions___cctor(MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  System_Dynamic_Utils_CacheDict_MethodBase__ParameterInfo____o *pSVar4;
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5788 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ec58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ec5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5788 = '\x01';
  }
  pSVar4 = (System_Dynamic_Utils_CacheDict_MethodBase__ParameterInfo____o *)
           FUN_18011e230(System_Dynamic_Utils_CacheDict<MethodBase,_ParameterInfo[]>_TypeInfo);
  lVar2 = Method_System_Dynamic_Utils_CacheDict<MethodBase,_ParameterInfo[]>__ctor__;
  if (pSVar4 == (System_Dynamic_Utils_CacheDict_MethodBase__ParameterInfo____o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Dynamic_Utils_CacheDict<MethodBase,_ParameterInfo[]>__ctor__ + 0x18) +
             0xc0);
  iVar3 = (*(code *)*puVar1)(0x4b,puVar1);
  (pSVar4->fields)._mask = iVar3 + -1;
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x18) + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  pSVar5 = (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *)FUN_18010dcc0(lVar2,iVar3);
  (pSVar4->fields)._entries = pSVar5;
  System_Dynamic_Utils_TypeExtensions_TypeInfo->static_fields->s_paramInfoCache = pSVar4;
  return;
}


// ==== System.Dynamic.Utils.TypeUtils$$GetNonNullableType @ 180a74560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_o *
System_Dynamic_Utils_TypeUtils__GetNonNullableType(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (!bVar1) {
    return type;
  }
  if (type != (System_Type_o *)0x0) {
    lVar2 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                      (type,(type->klass->vtable)._107_GetGenericArguments.method);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x18) == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      return *(System_Type_o **)(lVar2 + 0x20);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$GetNullableType @ 180a745c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_o *
System_Dynamic_Utils_TypeUtils__GetNullableType(System_Type_o *type,MethodInfo *method)

{
  Il2CppType *pIVar1;
  char cVar2;
  bool bVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  System_Type_o *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c573b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c573b = '\x01';
  }
  if (type == (System_Type_o *)0x0) {
LAB_180a74718:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = (*(type->klass->vtable)._96_IsValueTypeImpl.methodPtr)(type);
  if (cVar2 != '\0') {
    bVar3 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
    pIVar1 = System_Nullable<T>_var;
    if (!bVar3) {
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      plVar4 = (longlong *)System_Type__GetTypeFromHandle(pIVar1,0);
      plVar5 = (longlong *)FUN_18010dcc0(System_Type___TypeInfo,1);
      if (plVar5 != (longlong *)0x0) {
        lVar6 = FUN_18011e180(type,*(undefined8 *)(*plVar5 + 0x40));
        if (lVar6 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        plVar5[4] = (longlong)type;
        if (plVar4 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a746ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar7 = (System_Type_o *)
                   (**(code **)(*plVar4 + 0x7a0))(plVar4,plVar5,*(undefined8 *)(*plVar4 + 0x7a8));
          return pSVar7;
        }
      }
      goto LAB_180a74718;
    }
  }
  return type;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsNullableType @ 180a74730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsNullableType(System_Type_o *type,MethodInfo *method)

{
  Il2CppType *pIVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c589e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eedc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c589e = '\x01';
  }
  if (type == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = (*(type->klass->vtable)._84_get_IsConstructedGenericType.methodPtr)
                    (type,(type->klass->vtable)._84_get_IsConstructedGenericType.method);
  if (cVar2 == '\0') {
    return false;
  }
  lVar3 = (*(type->klass->vtable)._108_GetGenericTypeDefinition.methodPtr)
                    (type,(type->klass->vtable)._108_GetGenericTypeDefinition.method);
  pIVar1 = System_Nullable<T>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = System_Type__GetTypeFromHandle(pIVar1,0);
  return lVar3 == lVar4;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsNullableOrReferenceType @ 180a74820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsNullableOrReferenceType
               (System_Type_o *type,MethodInfo *method)

{
  char cVar1;
  bool bVar2;
  
  if (type == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar1 = (*(type->klass->vtable)._96_IsValueTypeImpl.methodPtr)();
  if (cVar1 == '\0') {
    return true;
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  return bVar2;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsBool @ 180a74860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsBool(System_Type_o *type,MethodInfo *method)

{
  Il2CppType *pIVar1;
  bool bVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5689 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5689 = '\x01';
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (bVar2) {
    if (type != (System_Type_o *)0x0) {
      lVar3 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                        (type,(type->klass->vtable)._107_GetGenericArguments.method);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x18) == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        type = *(System_Type_o **)(lVar3 + 0x20);
        goto LAB_180a748fa;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180a748fa:
  pIVar1 = bool_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
  return type == pSVar4;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsNumeric @ 180a74950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsNumeric(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c57a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eee4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57a0 = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (bVar1) {
    if (type == (System_Type_o *)0x0) goto LAB_180a74a55;
    lVar4 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                      (type,(type->klass->vtable)._107_GetGenericArguments.method);
    if (lVar4 == 0) goto LAB_180a74a55;
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    type = *(System_Type_o **)(lVar4 + 0x20);
  }
  if (type != (System_Type_o *)0x0) {
    cVar2 = (*(type->klass->vtable)._78_get_IsEnum.methodPtr)(type);
    if (cVar2 != '\0') {
      return false;
    }
    if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(type,(MethodInfo *)0x0);
    return iVar3 - 4U < 0xb;
  }
LAB_180a74a55:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$IsInteger @ 180a74a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsInteger(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c573e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eecc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c573e = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (bVar1) {
    if (type == (System_Type_o *)0x0) goto LAB_180a74b65;
    lVar4 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                      (type,(type->klass->vtable)._107_GetGenericArguments.method);
    if (lVar4 == 0) goto LAB_180a74b65;
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    type = *(System_Type_o **)(lVar4 + 0x20);
  }
  if (type != (System_Type_o *)0x0) {
    cVar2 = (*(type->klass->vtable)._78_get_IsEnum.methodPtr)(type);
    if (cVar2 != '\0') {
      return false;
    }
    if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(type,(MethodInfo *)0x0);
    return iVar3 - 5U < 8;
  }
LAB_180a74b65:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$IsArithmetic @ 180a74b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsArithmetic(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c578a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c578a = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (bVar1) {
    if (type == (System_Type_o *)0x0) goto LAB_180a74c75;
    lVar4 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                      (type,(type->klass->vtable)._107_GetGenericArguments.method);
    if (lVar4 == 0) goto LAB_180a74c75;
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    type = *(System_Type_o **)(lVar4 + 0x20);
  }
  if (type != (System_Type_o *)0x0) {
    cVar2 = (*(type->klass->vtable)._78_get_IsEnum.methodPtr)(type);
    if (cVar2 != '\0') {
      return false;
    }
    if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(type,(MethodInfo *)0x0);
    return iVar3 - 7U < 8;
  }
LAB_180a74c75:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$IsUnsignedInt @ 180a74c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsUnsignedInt(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5879 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5879 = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (bVar1) {
    if (type == (System_Type_o *)0x0) goto LAB_180a74d9b;
    lVar4 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                      (type,(type->klass->vtable)._107_GetGenericArguments.method);
    if (lVar4 == 0) goto LAB_180a74d9b;
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    type = *(System_Type_o **)(lVar4 + 0x20);
  }
  if (type != (System_Type_o *)0x0) {
    cVar2 = (*(type->klass->vtable)._78_get_IsEnum.methodPtr)(type);
    if (cVar2 == '\0') {
      if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(type,(MethodInfo *)0x0);
      if ((iVar3 == 8) || ((iVar3 != 9 && ((iVar3 == 10 || ((iVar3 != 0xb && (iVar3 == 0xc)))))))) {
        return true;
      }
    }
    return false;
  }
LAB_180a74d9b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$IsIntegerOrBool @ 180a74db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsIntegerOrBool(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5760 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eec4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5760 = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (bVar1) {
    if (type == (System_Type_o *)0x0) goto LAB_180a74ec6;
    lVar4 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                      (type,(type->klass->vtable)._107_GetGenericArguments.method);
    if (lVar4 == 0) goto LAB_180a74ec6;
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    type = *(System_Type_o **)(lVar4 + 0x20);
  }
  if (type != (System_Type_o *)0x0) {
    cVar2 = (*(type->klass->vtable)._78_get_IsEnum.methodPtr)(type);
    if (cVar2 != '\0') {
      return false;
    }
    if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(type,(MethodInfo *)0x0);
    if (iVar3 == 3) {
      return true;
    }
    return iVar3 - 5U < 8;
  }
LAB_180a74ec6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$IsNumericOrBool @ 180a74ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsNumericOrBool(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNumeric(type,(MethodInfo *)0x0);
  if (bVar1) {
    return true;
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsBool(type,(MethodInfo *)0x0);
  return bVar1;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsValidInstanceType @ 180a74f00

/* WARNING: Removing unreachable block (ram,0x000180a75353) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsValidInstanceType
               (System_Reflection_MemberInfo_o *member,System_Type_o *instanceType,
               MethodInfo *method)

{
  Il2CppType *pIVar1;
  bool bVar2;
  char cVar3;
  System_Type_o *t1;
  System_Type_o *pSVar4;
  longlong *plVar5;
  longlong lVar6;
  bool local_res8;
  int local_78 [6];
  int *local_60;
  longlong local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5710 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eef4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5710 = '\x01';
  }
  local_res8 = false;
  local_60 = local_78;
  if (member == (System_Reflection_MemberInfo_o *)0x0) goto LAB_180a75341;
  t1 = (System_Type_o *)
       (*(member->klass->vtable)._9_unknown.methodPtr)
                 (member,(member->klass->vtable)._9_unknown.method);
  bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(t1,instanceType,(MethodInfo *)0x0);
  if (bVar2) goto LAB_180a7533d;
  if (t1 == (System_Type_o *)0x0) goto LAB_180a75341;
  cVar3 = (*(t1->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                    (t1,(t1->klass->vtable)._96_IsValueTypeImpl.method);
  if (cVar3 == '\0') {
    if (instanceType == (System_Type_o *)0x0) goto LAB_180a75341;
    cVar3 = (*(instanceType->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                      (instanceType,(instanceType->klass->vtable)._96_IsValueTypeImpl.method);
    if ((cVar3 == '\0') &&
       (cVar3 = (*(t1->klass->vtable)._118_IsAssignableFrom.methodPtr)(t1,instanceType),
       cVar3 != '\0')) goto LAB_180a7533d;
  }
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (instanceType == (System_Type_o *)0x0) goto LAB_180a75341;
  cVar3 = (*(instanceType->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                    (instanceType,(instanceType->klass->vtable)._96_IsValueTypeImpl.method);
  pIVar1 = object_var;
  if (cVar3 == '\0') {
LAB_180a75339:
    bVar2 = false;
  }
  else {
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
    bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(t1,pSVar4,(MethodInfo *)0x0);
    if (!bVar2) {
      cVar3 = (*(t1->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                        (t1,(t1->klass->vtable)._96_IsValueTypeImpl.method);
      if (cVar3 == '\0') {
        if (pSVar4 == (System_Type_o *)0x0) goto LAB_180a75341;
        cVar3 = (*(pSVar4->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                          (pSVar4,(pSVar4->klass->vtable)._96_IsValueTypeImpl.method);
        if ((cVar3 == '\0') &&
           (cVar3 = (*(t1->klass->vtable)._118_IsAssignableFrom.methodPtr)(t1,pSVar4), cVar3 != '\0'
           )) goto LAB_180a7533d;
      }
      pIVar1 = System_ValueType_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
      bVar2 = System_Dynamic_Utils_TypeUtils__AreReferenceAssignable(t1,pSVar4,(MethodInfo *)0x0);
      if (!bVar2) {
        cVar3 = (*(instanceType->klass->vtable)._78_get_IsEnum.methodPtr)
                          (instanceType,(instanceType->klass->vtable)._78_get_IsEnum.method);
        pIVar1 = System_Enum_var;
        if (cVar3 != '\0') {
          if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
          bVar2 = System_Dynamic_Utils_TypeUtils__AreReferenceAssignable
                            (t1,pSVar4,(MethodInfo *)0x0);
          if (bVar2) goto LAB_180a7533d;
        }
        cVar3 = System_Type__get_IsInterface(t1,0);
        if (cVar3 != '\0') {
          plVar5 = (longlong *)
                   System_Reflection_IntrospectionExtensions__GetTypeInfo(instanceType,0);
          if ((plVar5 != (longlong *)0x0) &&
             (lVar6 = (**(code **)(*plVar5 + 0x910))(plVar5,*(undefined8 *)(*plVar5 + 0x918)),
             lVar6 != 0)) {
            lVar6 = FUN_1800022d0(0,System_Collections_Generic_IEnumerable<Type>_TypeInfo,lVar6);
            local_58 = lVar6;
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            do {
              do {
                cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar6);
                if (cVar3 == '\0') {
                  local_78[0] = 0xaf;
                  goto LAB_180a752ef;
                }
                pSVar4 = (System_Type_o *)
                         FUN_1800022d0(0,System_Collections_Generic_IEnumerator<Type>_TypeInfo);
                bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(t1,pSVar4,(MethodInfo *)0x0);
                if (bVar2) goto LAB_180a752ad;
                cVar3 = (*(t1->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                                  (t1,(t1->klass->vtable)._96_IsValueTypeImpl.method);
              } while (cVar3 != '\0');
              if (pSVar4 == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar3 = (*(pSVar4->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                                (pSVar4,(pSVar4->klass->vtable)._96_IsValueTypeImpl.method);
            } while ((cVar3 != '\0') ||
                    (cVar3 = (*(t1->klass->vtable)._118_IsAssignableFrom.methodPtr)
                                       (t1,pSVar4,(t1->klass->vtable)._118_IsAssignableFrom.method),
                    cVar3 == '\0'));
LAB_180a752ad:
            local_res8 = true;
            local_78[0] = 0xb1;
LAB_180a752ef:
            FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar6);
            bVar2 = false;
            if (local_78[0] == 0xb1) {
              bVar2 = local_res8;
            }
            return bVar2;
          }
LAB_180a75341:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        goto LAB_180a75339;
      }
    }
LAB_180a7533d:
    bVar2 = true;
  }
  return bVar2;
}


// ==== System.Dynamic.Utils.TypeUtils$$HasIdentityPrimitiveOrNullableConversionTo @ 180a75360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__HasIdentityPrimitiveOrNullableConversionTo
               (System_Type_o *source,System_Type_o *dest,MethodInfo *method)

{
  Il2CppType *pIVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  System_Type_o *pSVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c586b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c586b = '\x01';
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(source,dest,(MethodInfo *)0x0);
  if (bVar2) {
    return true;
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(source,(MethodInfo *)0x0);
  if (bVar2) {
    bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(source,(MethodInfo *)0x0);
    if (bVar2) {
      if ((source == (System_Type_o *)0x0) ||
         (lVar4 = (*(source->klass->vtable)._107_GetGenericArguments.methodPtr)
                            (source,(source->klass->vtable)._107_GetGenericArguments.method),
         lVar4 == 0)) goto LAB_180a755ee;
      if (*(int *)(lVar4 + 0x18) == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar5 = *(System_Type_o **)(lVar4 + 0x20);
    }
    else {
      pSVar5 = source;
    }
    bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(dest,pSVar5,(MethodInfo *)0x0);
    if (bVar2) {
      return true;
    }
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(dest,(MethodInfo *)0x0);
  if (bVar2) {
    bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(dest,(MethodInfo *)0x0);
    if (bVar2) {
      if ((dest == (System_Type_o *)0x0) ||
         (lVar4 = (*(dest->klass->vtable)._107_GetGenericArguments.methodPtr)
                            (dest,(dest->klass->vtable)._107_GetGenericArguments.method), lVar4 == 0
         )) goto LAB_180a755ee;
      if (*(int *)(lVar4 + 0x18) == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar5 = *(System_Type_o **)(lVar4 + 0x20);
    }
    else {
      pSVar5 = dest;
    }
    bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(source,pSVar5,(MethodInfo *)0x0);
    if (bVar2) {
      return true;
    }
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__IsConvertible(source,(MethodInfo *)0x0);
  if (bVar2) {
    bVar2 = System_Dynamic_Utils_TypeUtils__IsConvertible(dest,(MethodInfo *)0x0);
    if (!bVar2) {
      return false;
    }
    bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(dest,(MethodInfo *)0x0);
    if (bVar2) {
      if ((dest == (System_Type_o *)0x0) ||
         (lVar4 = (*(dest->klass->vtable)._107_GetGenericArguments.methodPtr)
                            (dest,(dest->klass->vtable)._107_GetGenericArguments.method), lVar4 == 0
         )) goto LAB_180a755ee;
      if (*(int *)(lVar4 + 0x18) == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      dest = *(System_Type_o **)(lVar4 + 0x20);
    }
    pIVar1 = bool_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar5 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
    if (dest != pSVar5) {
      return true;
    }
    if (source == (System_Type_o *)0x0) {
LAB_180a755ee:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar3 = (*(source->klass->vtable)._78_get_IsEnum.methodPtr)
                      (source,(source->klass->vtable)._78_get_IsEnum.method);
    if (cVar3 != '\0') {
      lVar4 = (*(source->klass->vtable)._112_GetEnumUnderlyingType.methodPtr)
                        (source,(source->klass->vtable)._112_GetEnumUnderlyingType.method);
      pIVar1 = bool_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar6 = System_Type__GetTypeFromHandle(pIVar1,0);
      return lVar4 == lVar6;
    }
  }
  return false;
}


// ==== System.Dynamic.Utils.TypeUtils$$HasReferenceConversionTo @ 180a75630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__HasReferenceConversionTo
               (System_Type_o *source,System_Type_o *dest,MethodInfo *method)

{
  Il2CppType *pIVar1;
  bool bVar2;
  char cVar3;
  System_Type_o *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  System_Type_o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c57d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57d7 = '\x01';
  }
  pIVar1 = void_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1);
  pIVar1 = void_var;
  if (source == pSVar4) {
    return false;
  }
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1);
  if (dest == pSVar4) {
    return false;
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(source,(MethodInfo *)0x0);
  if (bVar2) {
    if ((source == (System_Type_o *)0x0) ||
       (lVar5 = (*(source->klass->vtable)._107_GetGenericArguments.methodPtr)(source), lVar5 == 0))
    goto LAB_180a758b6;
    if (*(int *)(lVar5 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar4 = *(System_Type_o **)(lVar5 + 0x20);
  }
  else {
    pSVar4 = source;
  }
  bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(dest,(MethodInfo *)0x0);
  if (bVar2) {
    if ((dest == (System_Type_o *)0x0) ||
       (lVar5 = (*(dest->klass->vtable)._107_GetGenericArguments.methodPtr)
                          (dest,(dest->klass->vtable)._107_GetGenericArguments.method), lVar5 == 0))
    goto LAB_180a758b6;
    if (*(int *)(lVar5 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar7 = *(System_Type_o **)(lVar5 + 0x20);
  }
  else {
    pSVar7 = dest;
  }
  if (pSVar4 == (System_Type_o *)0x0) {
LAB_180a758b6:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = (*(pSVar4->klass->vtable)._118_IsAssignableFrom.methodPtr)
                    (pSVar4,pSVar7,(pSVar4->klass->vtable)._118_IsAssignableFrom.method);
  if (cVar3 == '\0') {
    if (pSVar7 == (System_Type_o *)0x0) goto LAB_180a758b6;
    cVar3 = (*(pSVar7->klass->vtable)._118_IsAssignableFrom.methodPtr)(pSVar7,pSVar4);
    if (cVar3 == '\0') {
      if (source == (System_Type_o *)0x0) goto LAB_180a758b6;
      cVar3 = System_Type__get_IsInterface(source,0);
      if (cVar3 == '\0') {
        if (dest == (System_Type_o *)0x0) goto LAB_180a758b6;
        cVar3 = System_Type__get_IsInterface(dest,0);
        if ((cVar3 == '\0') &&
           (bVar2 = System_Dynamic_Utils_TypeUtils__IsLegalExplicitVariantDelegateConversion
                              (source,dest,(MethodInfo *)0x0), pIVar1 = object_var, !bVar2)) {
          if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
          pIVar1 = object_var;
          if (source != pSVar4) {
            if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
            return dest == pSVar4;
          }
        }
      }
    }
  }
  return true;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsCovariant @ 180a758e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsCovariant(System_Type_o *t,MethodInfo *method)

{
  byte bVar1;
  
  if (t == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (*(t->klass->vtable)._66_get_GenericParameterAttributes.methodPtr)
                    (t,(t->klass->vtable)._66_get_GenericParameterAttributes.method);
  return (bool)(bVar1 & 1);
}


// ==== System.Dynamic.Utils.TypeUtils$$IsContravariant @ 180a75910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsContravariant(System_Type_o *t,MethodInfo *method)

{
  ulonglong uVar1;
  
  if (t == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (*(t->klass->vtable)._66_get_GenericParameterAttributes.methodPtr)
                    (t,(t->klass->vtable)._66_get_GenericParameterAttributes.method);
  return (uVar1 & 2) != 0;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsInvariant @ 180a75940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsInvariant(System_Type_o *t,MethodInfo *method)

{
  ulonglong uVar1;
  
  if (t == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (*(t->klass->vtable)._66_get_GenericParameterAttributes.methodPtr)
                    (t,(t->klass->vtable)._66_get_GenericParameterAttributes.method);
  return (uVar1 & 3) == 0;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsDelegate @ 180a75970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsDelegate(System_Type_o *t,MethodInfo *method)

{
  Il2CppType *pIVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c569d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c569d = '\x01';
  }
  pIVar1 = System_MulticastDelegate_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_Type__GetTypeFromHandle(pIVar1,0);
  if (t == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180a75a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(t->klass->vtable)._116_IsSubclassOf.methodPtr)
                    (t,uVar3,(t->klass->vtable)._116_IsSubclassOf.method);
  return (bool)uVar2;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsLegalExplicitVariantDelegateConversion @ 180a75a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsLegalExplicitVariantDelegateConversion
               (System_Type_o *source,System_Type_o *dest,MethodInfo *method)

{
  System_Type_o *t1;
  System_Type_o *t2;
  bool bVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar10 = 0;
  if (DAT_1826c57d2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eed4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57d2 = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsDelegate(source,(MethodInfo *)0x0);
  if ((bVar1) && (bVar1 = System_Dynamic_Utils_TypeUtils__IsDelegate(dest,(MethodInfo *)0x0), bVar1)
     ) {
    if (source == (System_Type_o *)0x0) {
LAB_180a75d0c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar2 = (*(source->klass->vtable)._82_get_IsGenericType.methodPtr)
                      (source,(source->klass->vtable)._82_get_IsGenericType.method);
    if (cVar2 != '\0') {
      if (dest == (System_Type_o *)0x0) goto LAB_180a75d0c;
      cVar2 = (*(dest->klass->vtable)._82_get_IsGenericType.methodPtr)
                        (dest,(dest->klass->vtable)._82_get_IsGenericType.method);
      if (cVar2 != '\0') {
        plVar3 = (longlong *)
                 (*(source->klass->vtable)._108_GetGenericTypeDefinition.methodPtr)
                           (source,(source->klass->vtable)._108_GetGenericTypeDefinition.method);
        plVar4 = (longlong *)
                 (*(dest->klass->vtable)._108_GetGenericTypeDefinition.methodPtr)
                           (dest,(dest->klass->vtable)._108_GetGenericTypeDefinition.method);
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (plVar4 == plVar3) {
          if (plVar3 != (longlong *)0x0) {
            lVar5 = (**(code **)(*plVar3 + 0x7e0))(plVar3,*(undefined8 *)(*plVar3 + 0x7e8));
            lVar6 = (*(source->klass->vtable)._107_GetGenericArguments.methodPtr)
                              (source,(source->klass->vtable)._107_GetGenericArguments.method);
            lVar7 = (*(dest->klass->vtable)._107_GetGenericArguments.methodPtr)
                              (dest,(dest->klass->vtable)._107_GetGenericArguments.method);
            if (lVar5 != 0) {
              while( true ) {
                if (*(int *)(lVar5 + 0x18) <= (int)uVar10) {
                  return true;
                }
                if (lVar6 == 0) break;
                lVar11 = (longlong)(int)uVar10;
                if (*(uint *)(lVar6 + 0x18) <= uVar10) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                t1 = *(System_Type_o **)(lVar6 + 0x20 + lVar11 * 8);
                if (lVar7 == 0) break;
                if (*(uint *)(lVar7 + 0x18) <= uVar10) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                t2 = *(System_Type_o **)(lVar7 + 0x20 + lVar11 * 8);
                bVar1 = System_Dynamic_Utils_TypeUtils__AreEquivalent(t1,t2,(MethodInfo *)0x0);
                if (!bVar1) {
                  if (*(uint *)(lVar5 + 0x18) <= uVar10) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  plVar3 = *(longlong **)(lVar5 + 0x20 + lVar11 * 8);
                  if (plVar3 == (longlong *)0x0) break;
                  uVar8 = (**(code **)(*plVar3 + 0x550))(plVar3,*(undefined8 *)(*plVar3 + 0x558));
                  if ((uVar8 & 3) == 0) {
                    return false;
                  }
                  uVar8 = (**(code **)(*plVar3 + 0x550))(plVar3,*(undefined8 *)(*plVar3 + 0x558));
                  if ((uVar8 & 1) == 0) {
                    uVar8 = (**(code **)(*plVar3 + 0x550))(plVar3);
                    if ((uVar8 & 2) != 0) {
                      if (t1 == (System_Type_o *)0x0) break;
                      cVar2 = (*(t1->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                                        (t1,(t1->klass->vtable)._96_IsValueTypeImpl.method);
                      if (cVar2 != '\0') {
                        return false;
                      }
                      if (t2 == (System_Type_o *)0x0) break;
                      cVar2 = (*(t2->klass->vtable)._96_IsValueTypeImpl.methodPtr)(t2);
                      if (cVar2 != '\0') {
                        return false;
                      }
                    }
                  }
                  else {
                    bVar1 = System_Dynamic_Utils_TypeUtils__HasReferenceConversionTo
                                      (t1,t2,(MethodInfo *)0x0);
                    if (!bVar1) {
                      return false;
                    }
                  }
                }
                uVar10 = uVar10 + 1;
              }
            }
          }
          goto LAB_180a75d0c;
        }
      }
    }
  }
  return false;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsConvertible @ 180a75d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsConvertible(System_Type_o *type,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5864 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5864 = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(type,(MethodInfo *)0x0);
  if (bVar1) {
    if (type == (System_Type_o *)0x0) goto LAB_180a75e46;
    lVar4 = (*(type->klass->vtable)._107_GetGenericArguments.methodPtr)
                      (type,(type->klass->vtable)._107_GetGenericArguments.method);
    if (lVar4 == 0) goto LAB_180a75e46;
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    type = *(System_Type_o **)(lVar4 + 0x20);
  }
  if (type != (System_Type_o *)0x0) {
    cVar2 = (*(type->klass->vtable)._78_get_IsEnum.methodPtr)(type);
    if (cVar2 == '\0') {
      if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(type,(MethodInfo *)0x0);
      if (0xb < iVar3 - 3U) {
        return false;
      }
    }
    return true;
  }
LAB_180a75e46:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$HasReferenceEquality @ 180a75e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__HasReferenceEquality
               (System_Type_o *left,System_Type_o *right,MethodInfo *method)

{
  char cVar1;
  bool bVar2;
  
  if (left == (System_Type_o *)0x0) {
LAB_180a75ef9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar1 = (*(left->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                    (left,(left->klass->vtable)._96_IsValueTypeImpl.method);
  if (cVar1 == '\0') {
    if (right == (System_Type_o *)0x0) goto LAB_180a75ef9;
    cVar1 = (*(right->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                      (right,(right->klass->vtable)._96_IsValueTypeImpl.method);
    if (cVar1 == '\0') {
      cVar1 = System_Type__get_IsInterface(left,0);
      if (cVar1 == '\0') {
        cVar1 = System_Type__get_IsInterface(right,0);
        if (cVar1 == '\0') {
          bVar2 = System_Dynamic_Utils_TypeUtils__AreReferenceAssignable
                            (left,right,(MethodInfo *)0x0);
          if (!bVar2) {
            bVar2 = System_Dynamic_Utils_TypeUtils__AreReferenceAssignable
                              (right,left,(MethodInfo *)0x0);
            return bVar2;
          }
        }
      }
      return true;
    }
  }
  return false;
}


// ==== System.Dynamic.Utils.TypeUtils$$HasBuiltInEqualityOperator @ 180a75f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__HasBuiltInEqualityOperator
               (System_Type_o *left,System_Type_o *right,MethodInfo *method)

{
  Il2CppType *pIVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  System_Type_o *pSVar6;
  undefined8 uVar7;
  
  if (DAT_1826c5768 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5768 = '\x01';
  }
  if (left != (System_Type_o *)0x0) {
    cVar2 = System_Type__get_IsInterface(left,0);
    if (cVar2 != '\0') {
      if (right == (System_Type_o *)0x0) goto LAB_180a76154;
      cVar2 = (*(right->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                        (right,(right->klass->vtable)._96_IsValueTypeImpl.method);
      if (cVar2 == '\0') {
        return true;
      }
    }
    if (right != (System_Type_o *)0x0) {
      cVar2 = System_Type__get_IsInterface(right,0);
      if ((cVar2 != '\0') &&
         (cVar2 = (*(left->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                            (left,(left->klass->vtable)._96_IsValueTypeImpl.method), cVar2 == '\0'))
      {
        return true;
      }
      cVar2 = (*(left->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                        (left,(left->klass->vtable)._96_IsValueTypeImpl.method);
      if ((cVar2 == '\0') &&
         (cVar2 = (*(right->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                            (right,(right->klass->vtable)._96_IsValueTypeImpl.method), cVar2 == '\0'
         )) {
        bVar3 = System_Dynamic_Utils_TypeUtils__AreEquivalent(left,right,(MethodInfo *)0x0);
        if (bVar3) {
          return true;
        }
        cVar2 = (*(left->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                          (left,(left->klass->vtable)._96_IsValueTypeImpl.method);
        if (((cVar2 == '\0') &&
            (cVar2 = (*(right->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                               (right,(right->klass->vtable)._96_IsValueTypeImpl.method),
            cVar2 == '\0')) &&
           (cVar2 = (*(left->klass->vtable)._118_IsAssignableFrom.methodPtr)(left,right),
           cVar2 != '\0')) {
          return true;
        }
        bVar3 = System_Dynamic_Utils_TypeUtils__AreReferenceAssignable(right,left,(MethodInfo *)0x0)
        ;
        if (bVar3) {
          return true;
        }
      }
      bVar3 = System_Dynamic_Utils_TypeUtils__AreEquivalent(left,right,(MethodInfo *)0x0);
      if (!bVar3) {
        return false;
      }
      bVar3 = System_Dynamic_Utils_TypeUtils__IsNullableType(left,(MethodInfo *)0x0);
      if (bVar3) {
        lVar5 = (*(left->klass->vtable)._107_GetGenericArguments.methodPtr)(left);
        if (lVar5 == 0) goto LAB_180a76154;
        if (*(int *)(lVar5 + 0x18) == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        left = *(System_Type_o **)(lVar5 + 0x20);
      }
      pIVar1 = bool_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar6 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1);
      if ((left == pSVar6) ||
         (bVar3 = System_Dynamic_Utils_TypeUtils__IsNumeric(left,(MethodInfo *)0x0), bVar3)) {
        return true;
      }
      if (left != (System_Type_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a76130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(left->klass->vtable)._78_get_IsEnum.methodPtr)
                          (left,(left->klass->vtable)._78_get_IsEnum.method);
        return (bool)uVar4;
      }
    }
  }
LAB_180a76154:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$IsImplicitlyConvertibleTo @ 180a76160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsImplicitlyConvertibleTo
               (System_Type_o *source,System_Type_o *destination,MethodInfo *method)

{
  Il2CppType *pIVar1;
  bool bVar2;
  char cVar3;
  int32_t iVar4;
  int32_t iVar5;
  System_Type_o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  bVar2 = System_Dynamic_Utils_TypeUtils__AreEquivalent(source,destination,(MethodInfo *)0x0);
  if (bVar2) {
    return true;
  }
  if (DAT_1826c585f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eebc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c585f = '\x01';
  }
  if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar4 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(source,(MethodInfo *)0x0);
  iVar5 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(destination,(MethodInfo *)0x0);
  switch(iVar4) {
  case 4:
    bVar2 = iVar5 - 8U < 7;
    bVar9 = iVar5 - 8U == 7;
    break;
  case 5:
    switch(iVar5) {
    case 7:
    case 9:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      return true;
    }
    goto switchD_180a76236_default;
  case 6:
    bVar2 = iVar5 - 7U < 8;
    bVar9 = iVar5 - 7U == 8;
    break;
  case 7:
    switch(iVar5) {
    case 9:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      return true;
    }
    goto switchD_180a76236_default;
  case 8:
    bVar2 = iVar5 - 9U < 6;
    bVar9 = iVar5 - 9U == 6;
    break;
  case 9:
    if (iVar5 == 0xb) {
      return true;
    }
  case 0xb:
  case 0xc:
    bVar2 = iVar5 - 0xdU < 2;
    bVar9 = iVar5 - 0xdU == 2;
    break;
  case 10:
    bVar2 = iVar5 - 0xbU < 4;
    bVar9 = iVar5 - 0xbU == 4;
    break;
  case 0xd:
    if (iVar5 == 0xe) {
      return true;
    }
  default:
    goto switchD_180a76236_default;
  }
  if (bVar2 || bVar9) {
    return true;
  }
switchD_180a76236_default:
  if (destination != (System_Type_o *)0x0) {
    cVar3 = (*(destination->klass->vtable)._118_IsAssignableFrom.methodPtr)(destination,source);
    if (cVar3 != '\0') {
      return true;
    }
    if (DAT_1826c586a == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeb0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeb4 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c586a = '\x01';
    }
    if (source != (System_Type_o *)0x0) {
      cVar3 = (*(source->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                        (source,(source->klass->vtable)._96_IsValueTypeImpl.method);
      pIVar1 = object_var;
      if (cVar3 != '\0') {
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar6 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
        pIVar1 = System_ValueType_var;
        if (destination == pSVar6) {
          return true;
        }
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar6 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
        if (destination == pSVar6) {
          return true;
        }
      }
      cVar3 = (*(source->klass->vtable)._78_get_IsEnum.methodPtr)(source);
      pIVar1 = System_Enum_var;
      if (cVar3 != '\0') {
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar6 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1);
        if (destination == pSVar6) {
          return true;
        }
      }
      bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(destination,(MethodInfo *)0x0);
      if (!bVar2) {
        return false;
      }
      bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(source,(MethodInfo *)0x0);
      if (bVar2) {
        lVar7 = (*(source->klass->vtable)._107_GetGenericArguments.methodPtr)(source);
        if (lVar7 == 0) goto LAB_180a764a2;
        if (*(int *)(lVar7 + 0x18) == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        source = *(System_Type_o **)(lVar7 + 0x20);
      }
      bVar2 = System_Dynamic_Utils_TypeUtils__IsNullableType(destination,(MethodInfo *)0x0);
      if (bVar2) {
        lVar7 = (*(destination->klass->vtable)._107_GetGenericArguments.methodPtr)
                          (destination,(destination->klass->vtable)._107_GetGenericArguments.method)
        ;
        if (lVar7 == 0) goto LAB_180a764a2;
        if (*(int *)(lVar7 + 0x18) == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        destination = *(System_Type_o **)(lVar7 + 0x20);
      }
      bVar2 = System_Dynamic_Utils_TypeUtils__IsImplicitlyConvertibleTo
                        (source,destination,(MethodInfo *)0x0);
      return bVar2;
    }
  }
LAB_180a764a2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$GetUserDefinedCoercionMethod @ 180a76520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_MethodInfo_o *
System_Dynamic_Utils_TypeUtils__GetUserDefinedCoercionMethod
          (System_Type_o *convertFrom,System_Type_o *convertToType,MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  System_Reflection_MethodInfo_array *methods;
  System_Reflection_MethodInfo_o *pSVar3;
  System_Reflection_MethodInfo_array *methods_00;
  undefined8 uVar4;
  System_Type_o *t1;
  System_Type_o *t1_00;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(convertFrom,(MethodInfo *)0x0);
  if (bVar1) {
    if ((convertFrom == (System_Type_o *)0x0) ||
       (lVar2 = (*(convertFrom->klass->vtable)._107_GetGenericArguments.methodPtr)(convertFrom),
       lVar2 == 0)) goto LAB_180a767b2;
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    t1 = *(System_Type_o **)(lVar2 + 0x20);
  }
  else {
    t1 = convertFrom;
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(convertToType,(MethodInfo *)0x0);
  if (bVar1) {
    if ((convertToType == (System_Type_o *)0x0) ||
       (lVar2 = (*(convertToType->klass->vtable)._107_GetGenericArguments.methodPtr)
                          (convertToType,
                           (convertToType->klass->vtable)._107_GetGenericArguments.method),
       lVar2 == 0)) goto LAB_180a767b2;
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    t1_00 = *(System_Type_o **)(lVar2 + 0x20);
  }
  else {
    t1_00 = convertToType;
  }
  if (t1 == (System_Type_o *)0x0) {
LAB_180a767b2:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  methods = (System_Reflection_MethodInfo_array *)
            (*(t1->klass->vtable)._44_unknown.methodPtr)
                      (t1,0x38,(t1->klass->vtable)._44_unknown.method);
  pSVar3 = System_Dynamic_Utils_TypeUtils__FindConversionOperator
                     (methods,convertFrom,convertToType,(MethodInfo *)0x0);
  if (DAT_1826cd737 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d54 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cd737 = '\x01';
  }
  if (pSVar3 == (System_Reflection_MethodInfo_o *)0x0) {
    if (t1_00 == (System_Type_o *)0x0) goto LAB_180a767b2;
    methods_00 = (System_Reflection_MethodInfo_array *)
                 (*(t1_00->klass->vtable)._44_unknown.methodPtr)
                           (t1_00,0x38,(t1_00->klass->vtable)._44_unknown.method);
    pSVar3 = System_Dynamic_Utils_TypeUtils__FindConversionOperator
                       (methods_00,convertFrom,convertToType,(MethodInfo *)0x0);
    if (DAT_1826cd737 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d50 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d54 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd737 = '\x01';
    }
    if (pSVar3 == (System_Reflection_MethodInfo_o *)0x0) {
      bVar1 = System_Dynamic_Utils_TypeUtils__AreEquivalent(t1,convertFrom,(MethodInfo *)0x0);
      if ((bVar1) &&
         (bVar1 = System_Dynamic_Utils_TypeUtils__AreEquivalent
                            (t1_00,convertToType,(MethodInfo *)0x0), bVar1)) {
        return (System_Reflection_MethodInfo_o *)0x0;
      }
      pSVar3 = System_Dynamic_Utils_TypeUtils__FindConversionOperator
                         (methods,t1,t1_00,(MethodInfo *)0x0);
      if (pSVar3 != (System_Reflection_MethodInfo_o *)0x0) {
        return pSVar3;
      }
      pSVar3 = System_Dynamic_Utils_TypeUtils__FindConversionOperator
                         (methods_00,t1,t1_00,(MethodInfo *)0x0);
      if (pSVar3 != (System_Reflection_MethodInfo_o *)0x0) {
        return pSVar3;
      }
      pSVar3 = System_Dynamic_Utils_TypeUtils__FindConversionOperator
                         (methods,t1,convertToType,(MethodInfo *)0x0);
      if (pSVar3 == (System_Reflection_MethodInfo_o *)0x0) {
        pSVar3 = System_Dynamic_Utils_TypeUtils__FindConversionOperator
                           (methods_00,t1,convertToType,(MethodInfo *)0x0);
        return pSVar3;
      }
      return pSVar3;
    }
  }
  return pSVar3;
}


// ==== System.Dynamic.Utils.TypeUtils$$FindConversionOperator @ 180a767d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_MethodInfo_o *
System_Dynamic_Utils_TypeUtils__FindConversionOperator
          (System_Reflection_MethodInfo_array *methods,System_Type_o *typeFrom,System_Type_o *typeTo
          ,MethodInfo *method)

{
  uint uVar1;
  System_Reflection_MethodInfo_o *pSVar2;
  System_Reflection_ParameterInfo_o *pSVar3;
  bool bVar4;
  longlong lVar5;
  System_Type_o *pSVar6;
  System_Reflection_ParameterInfo_array *pSVar7;
  undefined8 uVar8;
  longlong *plVar9;
  int iVar10;
  uint uVar11;
  longlong *plVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar11 = 0;
  if (DAT_1826c5705 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5705 = '\x01';
  }
  if (methods != (System_Reflection_MethodInfo_array *)0x0) {
    while( true ) {
      uVar1 = (uint)methods->max_length;
      if ((int)uVar1 <= (int)uVar11) {
        return (System_Reflection_MethodInfo_o *)0x0;
      }
      if (uVar1 <= uVar11) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar2 = methods->m_Items[(int)uVar11];
      if (pSVar2 == (System_Reflection_MethodInfo_o *)0x0) break;
      lVar5 = (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                        (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
      if (lVar5 == STR_op_Implicit_27321d8) {
LAB_180a769f0:
        pSVar6 = (System_Type_o *)
                 (*(pSVar2->klass->vtable)._42_get_ReturnType.methodPtr)
                           (pSVar2,(pSVar2->klass->vtable)._42_get_ReturnType.method);
        bVar4 = System_Dynamic_Utils_TypeUtils__AreEquivalent(pSVar6,typeTo,(MethodInfo *)0x0);
        if (bVar4) {
          if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar7 = System_Dynamic_Utils_TypeExtensions__GetParametersCached();
          if (pSVar7 == (System_Reflection_ParameterInfo_array *)0x0) break;
          if ((int)pSVar7->max_length == 1) {
            pSVar3 = pSVar7->m_Items[0];
            if (pSVar3 == (System_Reflection_ParameterInfo_o *)0x0) break;
            pSVar6 = (System_Type_o *)
                     (*(pSVar3->klass->vtable)._8_get_ParameterType.methodPtr)
                               (pSVar3,(pSVar3->klass->vtable)._8_get_ParameterType.method);
            bVar4 = System_Dynamic_Utils_TypeUtils__AreEquivalent(pSVar6,typeFrom,(MethodInfo *)0x0)
            ;
            if (bVar4) {
              return pSVar2;
            }
          }
        }
      }
      else {
        if (((lVar5 != 0) && (STR_op_Implicit_27321d8 != 0)) &&
           (iVar10 = *(int *)(lVar5 + 0x10), iVar10 == *(int *)(STR_op_Implicit_27321d8 + 0x10))) {
          plVar9 = (longlong *)(lVar5 + 0x14);
          plVar12 = (longlong *)(STR_op_Implicit_27321d8 + 0x14);
          for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
            if (((*plVar9 != *plVar12) || (plVar9[1] != plVar12[1])) || (plVar9[2] != plVar12[2])) {
              bVar4 = false;
              goto LAB_180a76928;
            }
            plVar9 = plVar9 + 3;
            plVar12 = plVar12 + 3;
          }
          if (0 < iVar10) {
            lVar5 = (longlong)plVar12 - (longlong)plVar9;
            do {
              if ((int)*plVar9 != *(int *)(lVar5 + (longlong)plVar9)) break;
              plVar9 = (longlong *)((longlong)plVar9 + 4);
              iVar10 = iVar10 + -2;
            } while (0 < iVar10);
          }
          bVar4 = iVar10 < 1;
LAB_180a76928:
          if (bVar4) goto LAB_180a769f0;
        }
        lVar5 = (*(pSVar2->klass->vtable)._8_unknown.methodPtr)(pSVar2);
        if (lVar5 == STR_op_Explicit_272f958) goto LAB_180a769f0;
        if (((lVar5 != 0) && (STR_op_Explicit_272f958 != 0)) &&
           (iVar10 = *(int *)(lVar5 + 0x10), iVar10 == *(int *)(STR_op_Explicit_272f958 + 0x10))) {
          plVar9 = (longlong *)(lVar5 + 0x14);
          plVar12 = (longlong *)(STR_op_Explicit_272f958 + 0x14);
          for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
            if (((*plVar9 != *plVar12) || (plVar9[1] != plVar12[1])) || (plVar9[2] != plVar12[2])) {
              bVar4 = false;
              goto LAB_180a769e8;
            }
            plVar9 = plVar9 + 3;
            plVar12 = plVar12 + 3;
          }
          if (0 < iVar10) {
            lVar5 = (longlong)plVar12 - (longlong)plVar9;
            do {
              if ((int)*plVar9 != *(int *)(lVar5 + (longlong)plVar9)) break;
              plVar9 = (longlong *)((longlong)plVar9 + 4);
              iVar10 = iVar10 + -2;
            } while (0 < iVar10);
          }
          bVar4 = iVar10 < 1;
LAB_180a769e8:
          if (bVar4) goto LAB_180a769f0;
        }
      }
      uVar11 = uVar11 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$IsImplicitNumericConversion @ 180a76ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsImplicitNumericConversion
               (System_Type_o *source,System_Type_o *destination,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  bool bVar3;
  bool bVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c585f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eebc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c585f = '\x01';
  }
  if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(source,(MethodInfo *)0x0);
  iVar2 = System_Dynamic_Utils_TypeExtensions__GetTypeCode(destination,(MethodInfo *)0x0);
  switch(iVar1) {
  case 4:
    bVar3 = iVar2 - 8U < 7;
    bVar4 = iVar2 - 8U == 7;
    break;
  case 5:
    switch(iVar2) {
    case 7:
    case 9:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      goto switchD_180a76bd3_caseD_0;
    default:
      goto switchD_180a76b8a_default;
    }
  case 6:
    bVar3 = iVar2 - 7U < 8;
    bVar4 = iVar2 - 7U == 8;
    break;
  case 7:
    switch(iVar2) {
    case 9:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      goto switchD_180a76bd3_caseD_0;
    default:
      return false;
    }
  case 8:
    bVar3 = iVar2 - 9U < 6;
    bVar4 = iVar2 - 9U == 6;
    break;
  case 9:
    if (iVar2 == 0xb) {
      return true;
    }
    bVar3 = iVar2 - 0xdU < 2;
    bVar4 = iVar2 - 0xdU == 2;
    break;
  case 10:
    if (iVar2 - 0xbU < 5) {
      return true;
    }
    return false;
  case 0xb:
  case 0xc:
    return iVar2 - 0xdU < 3;
  case 0xd:
    return iVar2 == 0xe;
  default:
    goto switchD_180a76b8a_default;
  }
  if (bVar3 || bVar4) {
switchD_180a76bd3_caseD_0:
    return true;
  }
switchD_180a76b8a_default:
  return false;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsImplicitBoxingConversion @ 180a76cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsImplicitBoxingConversion
               (System_Type_o *source,System_Type_o *destination,MethodInfo *method)

{
  Il2CppType *pIVar1;
  char cVar2;
  System_Type_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c586a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eeb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c586a = '\x01';
  }
  if (source == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = (*(source->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                    (source,(source->klass->vtable)._96_IsValueTypeImpl.method);
  pIVar1 = object_var;
  if (cVar2 == '\0') {
LAB_180a76dc9:
    cVar2 = (*(source->klass->vtable)._78_get_IsEnum.methodPtr)
                      (source,(source->klass->vtable)._78_get_IsEnum.method);
    pIVar1 = System_Enum_var;
    if (cVar2 == '\0') {
      return false;
    }
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar3 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
    return destination == pSVar3;
  }
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar3 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
  pIVar1 = System_ValueType_var;
  if (destination != pSVar3) {
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar3 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
    if (destination != pSVar3) goto LAB_180a76dc9;
  }
  return true;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsImplicitNullableConversion @ 180a76e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsImplicitNullableConversion
               (System_Type_o *source,System_Type_o *destination,MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(destination,(MethodInfo *)0x0);
  if (!bVar1) {
    return false;
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(source,(MethodInfo *)0x0);
  if (bVar1) {
    if (source == (System_Type_o *)0x0) goto LAB_180a76eeb;
    lVar2 = (*(source->klass->vtable)._107_GetGenericArguments.methodPtr)(source);
    if (lVar2 == 0) goto LAB_180a76eeb;
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    source = *(System_Type_o **)(lVar2 + 0x20);
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__IsNullableType(destination,(MethodInfo *)0x0);
  if (bVar1) {
    if (destination != (System_Type_o *)0x0) {
      lVar2 = (*(destination->klass->vtable)._107_GetGenericArguments.methodPtr)
                        (destination,(destination->klass->vtable)._107_GetGenericArguments.method);
      if (lVar2 != 0) {
        if (*(int *)(lVar2 + 0x18) == 0) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        destination = *(System_Type_o **)(lVar2 + 0x20);
        goto LAB_180a76ed3;
      }
    }
LAB_180a76eeb:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180a76ed3:
  bVar1 = System_Dynamic_Utils_TypeUtils__IsImplicitlyConvertibleTo
                    (source,destination,(MethodInfo *)0x0);
  return bVar1;
}


// ==== System.Dynamic.Utils.TypeUtils$$FindGenericType @ 180a76f20

/* WARNING: Removing unreachable block (ram,0x000180a771fd) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_o *
System_Dynamic_Utils_TypeUtils__FindGenericType
          (System_Type_o *definition,System_Type_o *type,MethodInfo *method)

{
  int iVar1;
  Il2CppType *pIVar2;
  char cVar3;
  bool bVar4;
  System_Type_o *pSVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int local_88 [4];
  int local_78;
  int *local_70;
  System_Type_o *local_68;
  longlong local_60;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c57a8 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57a8 = '\x01';
  }
  local_68 = (System_Type_o *)0x0;
  iVar8 = -1;
  local_70 = local_88;
  while( true ) {
    pIVar2 = object_var;
    if (type == (System_Type_o *)0x0) {
      return (System_Type_o *)0x0;
    }
    local_78 = iVar8;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar5 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar2,0);
    if (type == pSVar5) {
      return (System_Type_o *)0x0;
    }
    cVar3 = (*(type->klass->vtable)._84_get_IsConstructedGenericType.methodPtr)
                      (type,(type->klass->vtable)._84_get_IsConstructedGenericType.method);
    if (cVar3 != '\0') {
      pSVar5 = (System_Type_o *)
               (*(type->klass->vtable)._108_GetGenericTypeDefinition.methodPtr)
                         (type,(type->klass->vtable)._108_GetGenericTypeDefinition.method);
      bVar4 = System_Dynamic_Utils_TypeUtils__AreEquivalent(pSVar5,definition,(MethodInfo *)0x0);
      if (bVar4) {
        return type;
      }
    }
    if (definition == (System_Type_o *)0x0) break;
    cVar3 = System_Type__get_IsInterface(definition,0);
    iVar9 = iVar8;
    if (cVar3 != '\0') {
      plVar6 = (longlong *)System_Reflection_IntrospectionExtensions__GetTypeInfo(type,0);
      if ((plVar6 == (longlong *)0x0) ||
         (lVar7 = (**(code **)(*plVar6 + 0x910))(plVar6,*(undefined8 *)(*plVar6 + 0x918)),
         lVar7 == 0)) break;
      lVar7 = FUN_1800022d0(0,System_Collections_Generic_IEnumerable<Type>_TypeInfo,lVar7);
      local_60 = lVar7;
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      do {
        cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar7);
        if (cVar3 == '\0') {
          local_88[(longlong)local_78 + 1] = 0x65;
          goto LAB_180a7717a;
        }
        pSVar5 = (System_Type_o *)
                 FUN_1800022d0(0,System_Collections_Generic_IEnumerator<Type>_TypeInfo);
        pSVar5 = System_Dynamic_Utils_TypeUtils__FindGenericType
                           (definition,pSVar5,(MethodInfo *)0x0);
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
      } while (pSVar5 == (System_Type_o *)0x0);
      local_68 = pSVar5;
      local_88[(longlong)local_78 + 1] = 0x84;
LAB_180a7717a:
      iVar9 = iVar8 + 1;
      FUN_1800022d0(0,System_IDisposable_TypeInfo);
      if (iVar9 != -1) {
        iVar1 = local_88[iVar9];
        if (iVar1 == 0x84) {
          return local_68;
        }
        if ((iVar1 == 0x65) && (-1 < iVar9)) {
          iVar9 = iVar8;
        }
      }
    }
    iVar8 = iVar9;
    type = (System_Type_o *)(*(type->klass->vtable)._31_unknown.methodPtr)(type);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$GetBooleanOperator @ 180a77210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_MethodInfo_o *
System_Dynamic_Utils_TypeUtils__GetBooleanOperator
          (System_Type_o *type,System_String_o *name,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  System_Type_c *pSVar2;
  void *pvVar3;
  char cVar4;
  System_Type_array *types;
  longlong lVar5;
  System_Type_o *pSVar6;
  System_Reflection_MethodInfo_o *pSVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c569f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee64 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c569f = '\x01';
  }
  while (types = (System_Type_array *)FUN_18010dcc0(System_Type___TypeInfo,1),
        types != (System_Type_array *)0x0) {
    if (type != (System_Type_o *)0x0) {
      pIVar1 = (((types->obj).klass)->_1).element_class;
      pSVar2 = type->klass;
      cVar4 = FUN_180110520(pIVar1,pSVar2);
      if (cVar4 == '\0') {
        if (((pSVar2->_2).bitflags2 & 8) == 0) {
LAB_180a7746b:
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((((((pIVar1->_2).flags & 0x20) == 0) &&
             (cVar4 = *(char *)((longlong)&(pIVar1->_1).byval_arg.bits + 2), cVar4 != '\x13')) &&
            (cVar4 != '\x1e')) ||
           (((pvVar3 = (pIVar1->_1).interopData, pvVar3 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar3 + 0x28) == 0)) ||
            (lVar5 = FUN_180137c50(type), lVar5 == 0)))) {
          pSVar6 = (System_Type_o *)0x0;
          if (pIVar1 == DAT_1826be1d8) {
            pSVar6 = type;
          }
          if (pSVar6 == (System_Type_o *)0x0) goto LAB_180a7746b;
        }
      }
    }
    if ((int)types->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    types->m_Items[0] = type;
    if ((((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Dynamic_Utils_TypeExtensions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = System_Dynamic_Utils_TypeExtensions__GetAnyStaticMethodValidated
                       (type,name,types,(MethodInfo *)0x0);
    if (DAT_1826cd737 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d50 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32d54 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd737 = '\x01';
    }
    if (((pSVar7 != (System_Reflection_MethodInfo_o *)0x0) &&
        (uVar8 = (*(pSVar7->klass->vtable)._21_unknown.methodPtr)
                           (pSVar7,(pSVar7->klass->vtable)._21_unknown.method), (uVar8 & 0x800) != 0
        )) && (cVar4 = (*(pSVar7->klass->vtable)._26_get_ContainsGenericParameters.methodPtr)
                                 (pSVar7,(pSVar7->klass->vtable)._26_get_ContainsGenericParameters.
                                         method), cVar4 == '\0')) {
      return pSVar7;
    }
    if (type == (System_Type_o *)0x0) break;
    type = (System_Type_o *)
           (*(type->klass->vtable)._31_unknown.methodPtr)
                     (type,(type->klass->vtable)._31_unknown.method);
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (type == (System_Type_o *)0x0) {
      return (System_Reflection_MethodInfo_o *)0x0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.TypeUtils$$GetNonRefType @ 180a77480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_o *
System_Dynamic_Utils_TypeUtils__GetNonRefType(System_Type_o *type,MethodInfo *method)

{
  char cVar1;
  System_Type_o *pSVar2;
  
  if (type == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar1 = (*(type->klass->vtable)._99_unknown.methodPtr)
                    (type,(type->klass->vtable)._99_unknown.method);
  if (cVar1 == '\0') {
    return type;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a774b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar2 = (System_Type_o *)
           (*(type->klass->vtable)._106_unknown.methodPtr)
                     (type,(type->klass->vtable)._106_unknown.method);
  return pSVar2;
}


// ==== System.Dynamic.Utils.TypeUtils$$AreEquivalent @ 180a774d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__AreEquivalent
               (System_Type_o *t1,System_Type_o *t2,MethodInfo *method)

{
  undefined1 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c57fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c57fb = '\x01';
  }
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (t1 == (System_Type_o *)0x0) {
    return false;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a77584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(t1->klass->vtable)._119_IsEquivalentTo.methodPtr)
                    (t1,t2,(t1->klass->vtable)._119_IsEquivalentTo.method);
  return (bool)uVar1;
}


// ==== System.Dynamic.Utils.TypeUtils$$AreReferenceAssignable @ 180a77590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__AreReferenceAssignable
               (System_Type_o *dest,System_Type_o *src,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  
  bVar1 = System_Dynamic_Utils_TypeUtils__AreEquivalent(dest,src,(MethodInfo *)0x0);
  if (bVar1) {
    return true;
  }
  if (dest == (System_Type_o *)0x0) {
LAB_180a7761f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = (*(dest->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                    (dest,(dest->klass->vtable)._96_IsValueTypeImpl.method);
  if (cVar2 == '\0') {
    if (src == (System_Type_o *)0x0) goto LAB_180a7761f;
    cVar2 = (*(src->klass->vtable)._96_IsValueTypeImpl.methodPtr)
                      (src,(src->klass->vtable)._96_IsValueTypeImpl.method);
    if (cVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000180a775fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(dest->klass->vtable)._118_IsAssignableFrom.methodPtr)
                        (dest,src,(dest->klass->vtable)._118_IsAssignableFrom.method);
      return (bool)uVar3;
    }
  }
  return false;
}


// ==== System.Dynamic.Utils.TypeUtils$$IsSameOrSubclass @ 180a77630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__IsSameOrSubclass
               (System_Type_o *type,System_Type_o *subType,MethodInfo *method)

{
  bool bVar1;
  undefined1 uVar2;
  
  bVar1 = System_Dynamic_Utils_TypeUtils__AreEquivalent(type,subType,(MethodInfo *)0x0);
  if (bVar1) {
    return true;
  }
  if (subType == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180a77678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(subType->klass->vtable)._116_IsSubclassOf.methodPtr)
                    (subType,type,(subType->klass->vtable)._116_IsSubclassOf.method);
  return (bool)uVar2;
}


// ==== System.Dynamic.Utils.TypeUtils$$ValidateType @ 180a77690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_TypeUtils__ValidateType
               (System_Type_o *type,System_String_o *paramName,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5692 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5692 = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__ValidateType(type,paramName,-1,(MethodInfo *)0x0);
  if (bVar1) {
    if (type == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar2 = (*(type->klass->vtable)._99_unknown.methodPtr)
                      (type,(type->klass->vtable)._99_unknown.method);
    if (cVar2 != '\0') {
      uVar3 = System_Linq_Expressions_Error__TypeMustNotBeByRef(paramName,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_TypeUtils_ValidateType__);
    }
    cVar2 = (*(type->klass->vtable)._100_unknown.methodPtr)
                      (type,(type->klass->vtable)._100_unknown.method);
    if (cVar2 != '\0') {
      uVar3 = System_Linq_Expressions_Error__TypeMustNotBePointer(paramName,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_TypeUtils_ValidateType__);
    }
  }
  return;
}


// ==== System.Dynamic.Utils.TypeUtils$$ValidateType @ 180a77790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_TypeUtils__ValidateType
               (System_Type_o *type,System_String_o *paramName,bool allowByRef,bool allowPointer,
               MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5692 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5692 = '\x01';
  }
  bVar1 = System_Dynamic_Utils_TypeUtils__ValidateType(type,paramName,-1,(MethodInfo *)0x0);
  if (bVar1) {
    if (!allowByRef) {
      if (type == (System_Type_o *)0x0) goto LAB_180a77875;
      cVar2 = (*(type->klass->vtable)._99_unknown.methodPtr)
                        (type,(type->klass->vtable)._99_unknown.method);
      if (cVar2 != '\0') {
        uVar3 = System_Linq_Expressions_Error__TypeMustNotBeByRef(paramName,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_TypeUtils_ValidateType__);
      }
    }
    if (!allowPointer) {
      if (type == (System_Type_o *)0x0) {
LAB_180a77875:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar2 = (*(type->klass->vtable)._100_unknown.methodPtr)
                        (type,(type->klass->vtable)._100_unknown.method);
      if (cVar2 != '\0') {
        uVar3 = System_Linq_Expressions_Error__TypeMustNotBePointer(paramName,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_TypeUtils_ValidateType__);
      }
    }
  }
  return;
}


// ==== System.Dynamic.Utils.TypeUtils$$ValidateType @ 180a778b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__ValidateType
               (System_Type_o *type,System_String_o *paramName,int32_t index,MethodInfo *method)

{
  Il2CppType *pIVar1;
  char cVar2;
  bool bVar3;
  System_Type_o *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c582d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eefc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c582d = '\x01';
  }
  pIVar1 = void_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1,0);
  if (type == pSVar4) {
    bVar3 = false;
  }
  else {
    if (type == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar2 = (*(type->klass->vtable)._87_get_ContainsGenericParameters.methodPtr)
                      (type,(type->klass->vtable)._87_get_ContainsGenericParameters.method);
    if (cVar2 != '\0') {
      FUN_1800021e0(type);
      cVar2 = FUN_1800022b0(0x53,type);
      if (cVar2 == '\0') {
        uVar5 = System_Linq_Expressions_Error__TypeContainsGenericParameters(type,paramName,index,0)
        ;
      }
      else {
        uVar5 = System_Linq_Expressions_Error__TypeIsGeneric();
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,Method_System_Dynamic_Utils_TypeUtils_ValidateType__);
    }
    bVar3 = true;
  }
  return bVar3;
}


// ==== System.Dynamic.Utils.TypeUtils$$get_MsCorLib @ 180a779e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_Assembly_o * System_Dynamic_Utils_TypeUtils__get_MsCorLib(MethodInfo *method)

{
  Il2CppType *pIVar1;
  longlong *plVar2;
  System_Reflection_Assembly_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c570f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c570f = '\x01';
  }
  pIVar1 = object_var;
  pSVar3 = System_Dynamic_Utils_TypeUtils_TypeInfo->static_fields->s_mscorlib;
  if (pSVar3 == (System_Reflection_Assembly_o *)0x0) {
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    plVar2 = (longlong *)System_Type__GetTypeFromHandle(pIVar1,0);
    if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    pSVar3 = (System_Reflection_Assembly_o *)
             (**(code **)(*plVar2 + 0x2c0))(plVar2,*(undefined8 *)(*plVar2 + 0x2c8));
    System_Dynamic_Utils_TypeUtils_TypeInfo->static_fields->s_mscorlib = pSVar3;
  }
  return pSVar3;
}


// ==== System.Dynamic.Utils.TypeUtils$$CanCache @ 180a77ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_TypeUtils__CanCache(System_Type_o *t,MethodInfo *method)

{
  Il2CppType *pIVar1;
  char cVar2;
  bool bVar3;
  System_Reflection_Assembly_o *pSVar4;
  longlong *plVar5;
  System_Reflection_Assembly_o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (t == (System_Type_o *)0x0) goto LAB_180a77c87;
  pSVar4 = (System_Reflection_Assembly_o *)
           (*(t->klass->vtable)._25_unknown.methodPtr)(t,(t->klass->vtable)._25_unknown.method);
  uVar9 = 0;
  if (DAT_1826c570f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ef0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c570f = '\x01';
  }
  pIVar1 = object_var;
  pSVar6 = System_Dynamic_Utils_TypeUtils_TypeInfo->static_fields->s_mscorlib;
  if (pSVar6 == (System_Reflection_Assembly_o *)0x0) {
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    plVar5 = (longlong *)System_Type__GetTypeFromHandle(pIVar1,0);
    if (plVar5 == (longlong *)0x0) goto LAB_180a77c87;
    pSVar6 = (System_Reflection_Assembly_o *)
             (**(code **)(*plVar5 + 0x2c0))(plVar5,*(undefined8 *)(*plVar5 + 0x2c8));
    System_Dynamic_Utils_TypeUtils_TypeInfo->static_fields->s_mscorlib = pSVar6;
  }
  if (pSVar4 == pSVar6) {
LAB_180a77c03:
    cVar2 = (*(t->klass->vtable)._82_get_IsGenericType.methodPtr)
                      (t,(t->klass->vtable)._82_get_IsGenericType.method);
    if (cVar2 != '\0') {
      lVar7 = (*(t->klass->vtable)._107_GetGenericArguments.methodPtr)
                        (t,(t->klass->vtable)._107_GetGenericArguments.method);
      if (lVar7 == 0) {
LAB_180a77c87:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      while( true ) {
        if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) break;
        if (*(uint *)(lVar7 + 0x18) <= uVar9) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        bVar3 = System_Dynamic_Utils_TypeUtils__CanCache
                          (*(System_Type_o **)(lVar7 + 0x20 + (longlong)(int)uVar9 * 8),
                           (MethodInfo *)0x0);
        if (!bVar3) goto LAB_180a77c5b;
        uVar9 = uVar9 + 1;
      }
    }
    bVar3 = true;
  }
  else {
    if ((pSVar6 == (System_Reflection_Assembly_o *)0x0) ==
        (pSVar4 == (System_Reflection_Assembly_o *)0x0)) {
      if (pSVar4 == (System_Reflection_Assembly_o *)0x0) goto LAB_180a77c87;
      cVar2 = (*(pSVar4->klass->vtable)._0_Equals.methodPtr)
                        (pSVar4,pSVar6,(pSVar4->klass->vtable)._0_Equals.method);
      if (cVar2 != '\0') goto LAB_180a77c03;
    }
LAB_180a77c5b:
    bVar3 = false;
  }
  return bVar3;
}


// ==== System.Dynamic.Utils.TypeUtils$$GetInvokeMethod @ 180a77c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_MethodInfo_o *
System_Dynamic_Utils_TypeUtils__GetInvokeMethod(System_Type_o *delegateType,MethodInfo *method)

{
  System_Reflection_MethodInfo_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c56a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ee6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c56a6 = '\x01';
  }
  if (delegateType == (System_Type_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = (System_Reflection_MethodInfo_o *)
           System_Type__GetMethod(delegateType,STR_Invoke_26e92c0,0x34);
  return pSVar1;
}


// ==== System.Dynamic.Utils.CollectionExtensions$$AddFirst<object> @ 180b69100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Runtime_CompilerServices_TrueReadOnlyCollection_T__o *
System_Dynamic_Utils_CollectionExtensions__AddFirst<object>
          (System_Collections_ObjectModel_ReadOnlyCollection_T__o *list,Il2CppObject *item,
          MethodInfo_B69100 *method)

{
  MethodInfo *pMVar1;
  Il2CppClass *pIVar2;
  int iVar3;
  longlong lVar4;
  System_Runtime_CompilerServices_TrueReadOnlyCollection_T__o *pSVar5;
  undefined8 uVar6;
  
  if (list != (System_Collections_ObjectModel_ReadOnlyCollection_T__o *)0x0) {
    pMVar1 = method->rgctx_data->_0_System_Collections_ObjectModel_ReadOnlyCollection_T__get_Count;
    iVar3 = (*pMVar1->methodPointer)(list,pMVar1);
    pIVar2 = method->rgctx_data->_1_T__;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar2);
    }
    lVar4 = FUN_18010dcc0(pIVar2,iVar3 + 1);
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      *(Il2CppObject **)(lVar4 + 0x20) = item;
      pMVar1 = method->rgctx_data->_2_System_Collections_ObjectModel_ReadOnlyCollection_T__CopyTo;
      (*pMVar1->methodPointer)(list,lVar4,1,pMVar1);
      pIVar2 = method->rgctx_data->_3_System_Runtime_CompilerServices_TrueReadOnlyCollection_T_;
      if (((pIVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar2);
      }
      pSVar5 = (System_Runtime_CompilerServices_TrueReadOnlyCollection_T__o *)FUN_18011e230(pIVar2);
      pMVar1 = method->rgctx_data->
               _4_System_Runtime_CompilerServices_TrueReadOnlyCollection_T___ctor;
      (*pMVar1->methodPointer)(pSVar5,lVar4,pMVar1);
      return pSVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Utils$$CreateGameObjec @ 180ecf910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
LOLMini_Utils__CreateGameObjec
          (System_String_o *name,UnityEngine_Transform_o *parent,UnityEngine_Vector3_o *scale,
          UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  UnityEngine_Vector2_Fields local_38;
  float local_30;
  UnityEngine_Vector2_Fields local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c7917 == '\0') {
    lVar4 = (longlong)*(int *)(DAT_1826bf4b8 + 0xb8);
    local_28.x = 0.0;
    local_28.y = 0.0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)(lVar4 + 0x55a18 + DAT_1826bf490),
                  *(undefined4 *)(lVar4 + 0x55a1c + DAT_1826bf490),&local_28,lVar4,pos.fields);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7917 = '\x01';
  }
  pUVar1 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(pUVar1,name,0);
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb658 = pcVar2;
      }
      (*DAT_1826cb658)(lVar4,parent,1);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar4 != 0) {
        local_38.x = (scale->fields).x;
        local_38.y = (scale->fields).y;
        local_30 = (scale->fields).z;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cae70 = pcVar2;
        }
        (*DAT_1826cae70)(lVar4,&local_38);
        lVar4 = UnityEngine_GameObject__AddComponent<object>
                          (pUVar1,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_30 = 0.0;
        local_38 = pos.fields;
        if (lVar4 != 0) {
          local_20 = local_20 & 0xffffffff00000000;
          local_28 = pos.fields;
          UnityEngine_RectTransform__set_anchoredPosition3D(lVar4,&local_28,0);
          return pUVar1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Utils$$CreateImage @ 180ecfb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
LOLMini_Utils__CreateImage
          (System_String_o *name,UnityEngine_Transform_o *parent,UnityEngine_Vector2_o pos,
          UnityEngine_Sprite_o *sprite,MethodInfo *method)

{
  undefined8 *puVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Vector3_Fields local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7862 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7862 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar1 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
  local_48._0_8_ = *puVar1;
  local_48.z = *(float *)(puVar1 + 1);
  pUVar2 = LOLMini_Utils__CreateGameObjec
                     (name,parent,(UnityEngine_Vector3_o *)&local_48,pos,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_UI_Image_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar2,Method_UnityEngine_GameObject_AddComponent<Image>__);
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar3,sprite,0);
      (*(pUVar3->klass->vtable)._45_SetNativeSize.methodPtr)
                (pUVar3,(pUVar3->klass->vtable)._45_SetNativeSize.method);
      return pUVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Utils$$CreateImage @ 180ecfcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
LOLMini_Utils__CreateImage
          (System_String_o *name,UnityEngine_Transform_o *parent,UnityEngine_Vector2_o pos,
          MethodInfo *method)

{
  undefined8 *puVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Vector3_Fields local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c78a2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a24 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a2 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar1 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
  local_48._0_8_ = *puVar1;
  local_48.z = *(float *)(puVar1 + 1);
  pUVar2 = LOLMini_Utils__CreateGameObjec
                     (name,parent,(UnityEngine_Vector3_o *)&local_48,pos,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_UI_Image_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar2,Method_UnityEngine_GameObject_AddComponent<Image>__);
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar3,0,0);
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar3,0);
      return pUVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Utils$$Instantiate @ 180ecfe30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
LOLMini_Utils__Instantiate
          (UnityEngine_GameObject_o *prefab,UnityEngine_Transform_o *parent,
          UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a6 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar1 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     (prefab,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      UnityEngine_Transform__set_parent(lVar3,parent,0);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar3 = (*DAT_1826cbf40)(pUVar1);
      if (lVar3 != 0) {
        local_38._0_4_ = (pos->fields).x;
        local_38._4_4_ = (pos->fields).y;
        local_30 = (pos->fields).z;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ca9c0 = pcVar2;
        }
        (*DAT_1826ca9c0)(lVar3,&local_38);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(pUVar1);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar4 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
        if (lVar3 != 0) {
          local_38 = *puVar4;
          local_30 = *(float *)(puVar4 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cae70 = pcVar2;
          }
          (*DAT_1826cae70)(lVar3,&local_38);
          return pUVar1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.ContractUtils$$RequiresArrayRange<KeyValuePair<string,-object>> @ 181293510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ContractUtils__RequiresArrayRange<KeyValuePair<string,_object>>
               (System_Collections_Generic_IList_T__o *array,int32_t offset,int32_t count,
               System_String_o *offsetName,System_String_o *countName,MethodInfo_1293510 *method)

{
  Il2CppClass *pIVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c96be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c96be = '\x01';
  }
  if (count < 0) {
    uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
    System_ArgumentOutOfRangeException___ctor(uVar3,countName,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,
                  Method_System_Dynamic_Utils_ContractUtils_RequiresArrayRange<KeyValuePair<object,_object>>__
                 );
  }
  if (-1 < offset) {
    if (array == (System_Collections_Generic_IList_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar1 = method->rgctx_data->_0_System_Collections_Generic_ICollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    iVar2 = FUN_1800022d0(0,pIVar1,array);
    if (count <= iVar2 - offset) {
      return;
    }
  }
  uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
  System_ArgumentOutOfRangeException___ctor(uVar3,offsetName,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,
                Method_System_Dynamic_Utils_ContractUtils_RequiresArrayRange<KeyValuePair<object,_object>>__
               );
}


// ==== System.Dynamic.Utils.ContractUtils$$RequiresArrayRange<string> @ 181293650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ContractUtils__RequiresArrayRange<string>
               (System_Collections_Generic_IList_T__o *array,int32_t offset,int32_t count,
               System_String_o *offsetName,System_String_o *countName,MethodInfo_1293650 *method)

{
  Il2CppClass *pIVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c96b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c96b0 = '\x01';
  }
  if (count < 0) {
    uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
    System_ArgumentOutOfRangeException___ctor(uVar3,countName,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_ContractUtils_RequiresArrayRange<object>__);
  }
  if (-1 < offset) {
    if (array == (System_Collections_Generic_IList_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar1 = method->rgctx_data->_0_System_Collections_Generic_ICollection_T_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    iVar2 = FUN_1800022d0(0,pIVar1,array);
    if (count <= iVar2 - offset) {
      return;
    }
  }
  uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
  System_ArgumentOutOfRangeException___ctor(uVar3,offsetName,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,Method_System_Dynamic_Utils_ContractUtils_RequiresArrayRange<object>__);
}


// ==== System.Dynamic.Utils.ContractUtils$$RequiresNotNullItems<object> @ 181293790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_ContractUtils__RequiresNotNullItems<object>
               (System_Collections_Generic_IList_T__o *array,System_String_o *arrayName,
               MethodInfo_1293790 *method)

{
  Il2CppClass *pIVar1;
  int iVar2;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  int index;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  index = 0;
  if (DAT_1826c968e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c968e = '\x01';
  }
  if (DAT_1826c5811 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130fc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5811 = '\x01';
  }
  if (array == (System_Collections_Generic_IList_T__o *)0x0) {
    uVar5 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar5,arrayName,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,Method_System_Dynamic_Utils_ContractUtils_RequiresNotNull__);
  }
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_ICollection_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  iVar2 = FUN_1800022d0(0,pIVar1,array);
  if (0 < iVar2) {
    do {
      pIVar1 = method->rgctx_data->_1_System_Collections_Generic_IList_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar1);
      }
      lVar3 = FUN_180009b80(0,pIVar1,array,index);
      if (lVar3 == 0) {
        pSVar4 = System_Dynamic_Utils_ContractUtils__GetParamName(arrayName,index,(MethodInfo *)0x0)
        ;
        uVar5 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
        System_ArgumentNullException___ctor(uVar5,pSVar4,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,Method_System_Dynamic_Utils_ContractUtils_RequiresNotNullItems<object>__
                     );
      }
      index = index + 1;
    } while (index < iVar2);
  }
  return;
}


// ==== System.Dynamic.Utils.CacheDict.Entry<object,-object>$$.ctor @ 181826b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_CacheDict_Entry<object,_object>___ctor
               (System_Dynamic_Utils_CacheDict_Entry_object__object__o *__this,int32_t hash,
               Il2CppObject *key,Il2CppObject *value,MethodInfo_1826B30 *method)

{
  if (__this == (System_Dynamic_Utils_CacheDict_Entry_object__object__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._hash = hash;
  (__this->fields)._key = key;
  (__this->fields)._value = value;
  return;
}


// ==== System.Dynamic.Utils.CacheDict<Type,-MethodInfo>$$.ctor @ 181826b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_CacheDict<Type,_MethodInfo>___ctor
               (System_Dynamic_Utils_CacheDict_Type__MethodInfo__o *__this,int32_t size,
               MethodInfo_1826B50 *method)

{
  MethodInfo *pMVar1;
  Il2CppClass *pIVar2;
  int iVar3;
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *pSVar4;
  
  if (__this == (System_Dynamic_Utils_CacheDict_Type__MethodInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar1 = method->klass->rgctx_data->_0_System_Dynamic_Utils_CacheDict_TKey__TValue__AlignSize;
  iVar3 = (*pMVar1->methodPointer)((ulonglong)(uint)size,pMVar1);
  (__this->fields)._mask = iVar3 + -1;
  pIVar2 = method->klass->rgctx_data->_2_System_Dynamic_Utils_CacheDict_Entry_TKey__TValue___;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar2);
  }
  pSVar4 = (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *)FUN_18010dcc0(pIVar2,iVar3);
  (__this->fields)._entries = pSVar4;
  return;
}


// ==== System.Dynamic.Utils.CacheDict<Type,-MethodInfo>$$TryGetValue @ 181826bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Dynamic_Utils_CacheDict<Type,_MethodInfo>__TryGetValue
               (System_Dynamic_Utils_CacheDict_Type__MethodInfo__o *__this,System_Type_o *key,
               System_Reflection_MethodInfo_o **value,MethodInfo_1826BD0 *method)

{
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *pSVar1;
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__o *pSVar2;
  Il2CppObject *pIVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (key != (System_Type_o *)0x0) {
    uVar6 = (*(key->klass->vtable)._2_GetHashCode.methodPtr)
                      (key,(key->klass->vtable)._2_GetHashCode.method);
    pSVar1 = (__this->fields)._entries;
    if (pSVar1 != (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *)0x0) {
      uVar4 = (__this->fields)._mask & uVar6;
      if ((uint)pSVar1->max_length <= uVar4) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar2 = pSVar1->m_Items[(int)uVar4];
      LOCK();
      UNLOCK();
      if ((pSVar2 != (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__o *)0x0) &&
         ((pSVar2->fields)._hash == uVar6)) {
        pIVar3 = (pSVar2->fields)._key;
        if (pIVar3 == (Il2CppObject *)0x0) goto LAB_181826c7e;
        cVar5 = (*pIVar3->klass->vtable[0].methodPtr)(pIVar3,key,pIVar3->klass->vtable[0].method);
        if (cVar5 != '\0') {
          *value = (System_Reflection_MethodInfo_o *)(pSVar2->fields)._value;
          return true;
        }
      }
      *value = (System_Reflection_MethodInfo_o *)0x0;
      return false;
    }
  }
LAB_181826c7e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.CacheDict<object,-object>$$Add @ 181826ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_CacheDict<object,_object>__Add
               (System_Dynamic_Utils_CacheDict_object__object__o *__this,Il2CppObject *key,
               Il2CppObject *value,MethodInfo_1826CA0 *method)

{
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *pSVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  MethodInfo *pMVar4;
  char cVar5;
  uint uVar6;
  System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__o *pSVar7;
  undefined8 uVar8;
  uint uVar9;
  
  if (key != (Il2CppObject *)0x0) {
    uVar6 = (*key->klass->vtable[2].methodPtr)(key,key->klass->vtable[2].method);
    uVar9 = uVar6 & (__this->fields)._mask;
    pSVar1 = (__this->fields)._entries;
    if (pSVar1 != (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar1->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar7 = pSVar1->m_Items[(int)uVar9];
      LOCK();
      UNLOCK();
      if ((pSVar7 != (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__o *)0x0) &&
         ((pSVar7->fields)._hash == uVar6)) {
        pIVar2 = (pSVar7->fields)._key;
        if (pIVar2 == (Il2CppObject *)0x0) goto LAB_181826dc1;
        cVar5 = (*pIVar2->klass->vtable[0].methodPtr)(pIVar2,key,pIVar2->klass->vtable[0].method);
        if (cVar5 != '\0') {
          return;
        }
      }
      pSVar1 = (__this->fields)._entries;
      if (pSVar1 != (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__array *)0x0) {
        pIVar3 = method->klass->rgctx_data->_5_System_Dynamic_Utils_CacheDict_Entry_TKey__TValue_;
        if (((pIVar3->_2).bitflags1 & 1) == 0) {
          FUN_180114120(pIVar3);
        }
        pSVar7 = (System_Dynamic_Utils_CacheDict_Entry_TKey__TValue__o *)FUN_18011e230(pIVar3);
        pMVar4 = method->klass->rgctx_data->
                 _6_System_Dynamic_Utils_CacheDict_Entry_TKey__TValue___ctor;
        (*pMVar4->methodPointer)(pSVar7,(ulonglong)uVar6,key,value,pMVar4);
        if ((uint)pSVar1->max_length <= uVar9) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        LOCK();
        UNLOCK();
        pSVar1->m_Items[(int)uVar9] = pSVar7;
        return;
      }
    }
  }
LAB_181826dc1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Dynamic.Utils.CacheDict<Type,-MethodInfo>$$set_Item @ 181826df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_CacheDict<Type,_MethodInfo>__set_Item
               (System_Dynamic_Utils_CacheDict_Type__MethodInfo__o *__this,System_Type_o *key,
               System_Reflection_MethodInfo_o *value,MethodInfo_1826DF0 *method)

{
  if (__this == (System_Dynamic_Utils_CacheDict_Type__MethodInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181826e0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*method->klass->rgctx_data->_8_System_Dynamic_Utils_CacheDict_TKey__TValue__Add->methodPointer)()
  ;
  return;
}


// ==== System.Dynamic.Utils.EmptyReadOnlyCollection<object>$$.cctor @ 181826e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Dynamic_Utils_EmptyReadOnlyCollection<object>___cctor(MethodInfo_1826E20 *method)

{
  System_Dynamic_Utils_EmptyReadOnlyCollection_T__c *pSVar1;
  System_Dynamic_Utils_EmptyReadOnlyCollection_T__c *pSVar2;
  Il2CppClass *pIVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pSVar1 = method->klass;
  if (((pSVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pSVar1);
  }
  pSVar2 = method->klass;
  if (((pSVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pSVar2);
  }
  uVar4 = (*pSVar2->rgctx_data->_0_System_Array_Empty_T_->methodPointer)
                    (pSVar1->rgctx_data->_0_System_Array_Empty_T_);
  pSVar1 = method->klass;
  if (((pSVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pSVar1);
  }
  pIVar3 = pSVar1->rgctx_data->_1_System_Runtime_CompilerServices_TrueReadOnlyCollection_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar3);
  }
  uVar5 = FUN_18011e230(pIVar3);
  pSVar1 = method->klass;
  if (((pSVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pSVar1);
  }
  pSVar2 = method->klass;
  if (((pSVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pSVar2);
  }
  (*pSVar2->rgctx_data->_2_System_Runtime_CompilerServices_TrueReadOnlyCollection_T___ctor->
    methodPointer)(uVar5,uVar4,
                   pSVar1->rgctx_data->
                   _2_System_Runtime_CompilerServices_TrueReadOnlyCollection_T___ctor);
  pSVar1 = method->klass;
  if (((pSVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pSVar1);
  }
  pIVar3 = pSVar1->rgctx_data->_3_System_Dynamic_Utils_EmptyReadOnlyCollection_T_;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar3);
  }
  *(undefined8 *)pIVar3->static_fields = uVar5;
  return;
}


