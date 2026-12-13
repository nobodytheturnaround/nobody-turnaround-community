// ==== FrameWork.DataManager.<PreLoadAllConfig>d__132$$MoveNext @ 18023cd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager_<PreLoadAllConfig>d__132__MoveNext
               (FrameWork_DataManager__PreLoadAllConfig_d__132_o *__this,MethodInfo *method)

{
  FUN_181cf5740(&(__this->fields).__4__this);
  return;
}


// ==== FrameWork.DataManager.<PreLoadAssetData>d__134$$MoveNext @ 18023cd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager_<PreLoadAssetData>d__134__MoveNext
               (FrameWork_DataManager__PreLoadAssetData_d__134_o *__this,MethodInfo *method)

{
  FUN_181cf5960(&(__this->fields).__4__this);
  return;
}


// ==== FrameWork.DataManager$$PreLoadAllConfig @ 180283700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_DataManager__PreLoadAllConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  ulonglong local_28;
  ET_ETAsyncTaskMethodBuilder_o local_20;
  FrameWork_DataManager_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c0877 == '\0') {
    local_28 = 0;
    local_20.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_18 = (FrameWork_DataManager_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c0877 = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_10 = 0;
  local_18 = __this;
  local_20 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_181cf5740(&local_28);
  return local_20.fields.tcs.tcs;
}


// ==== FrameWork.DataManager$$PreLoadAssetData @ 1802837b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_DataManager__PreLoadAssetData(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  ET_ETAsyncTaskMethodBuilder_o local_28;
  FrameWork_DataManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c08cb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fcc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c08cb = '\x01';
  }
  local_2c = 0;
  local_18 = 0;
  local_20 = __this;
  local_28 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_30 = 0xffffffff;
  FUN_181cf5960(&local_30,0);
  return local_28.fields.tcs.tcs;
}


// ==== FrameWork.DataManager$$�������������� @ 180283860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager________________
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameParamConfig__o *pSVar1;
  Il2CppType *pIVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c3 = '\x01';
  }
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ce550 = pcVar5;
  }
  iVar4 = (*DAT_1826ce550)();
  if (iVar4 != 7) {
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce550 = pcVar5;
    }
    iVar4 = (*DAT_1826ce550)();
    if (iVar4 != 0) {
      if (DAT_1826cdb68 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_dataPath()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Application::get_dataPath()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdb68 = pcVar5;
      }
      uVar6 = (*DAT_1826cdb68)();
      pSVar1 = (__this->fields).GameParamConfigDic;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) &&
         (lVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                            (pSVar1,STR_GameAssemblyName_2711d50,
                             Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                            ), lVar7 != 0)) {
        lVar7 = System_String__Concat(uVar6,STR______2713c50,*(undefined8 *)(lVar7 + 0x18),0);
        pIVar2 = Tools_var;
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar8 = System_Type__GetTypeFromHandle(pIVar2,0);
        pSVar1 = (__this->fields).GameParamConfigDic;
        if (((pSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) &&
            (lVar9 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                               (pSVar1,STR_MdfFcuntion_2711e58,
                                Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                               ), lVar9 != 0)) && (lVar8 != 0)) {
          plVar10 = (longlong *)System_Type__GetMethod(lVar8,*(undefined8 *)(lVar9 + 0x18),0);
          plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,1);
          if (plVar11 != (longlong *)0x0) {
            if ((lVar7 != 0) &&
               (lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar8 == 0)) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            if ((int)plVar11[3] == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            plVar11[4] = lVar7;
            if (plVar10 != (longlong *)0x0) {
              plVar10 = (longlong *)
                        (**(code **)(*plVar10 + 0x290))
                                  (plVar10,0,0,0,plVar11,0,*(undefined8 *)(*plVar10 + 0x298));
              pSVar1 = (__this->fields).GameParamConfigDic;
              if (((pSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)
                              0x0) &&
                  (lVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                     (pSVar1,STR_GameAssemblymdfive_27130b0,
                                      Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                                     ), lVar7 != 0)) && (plVar10 != (longlong *)0x0)) {
                plVar11 = (longlong *)0x0;
                if ((System_String_c *)*plVar10 == string_TypeInfo) {
                  plVar11 = plVar10;
                }
                if (plVar11 != (longlong *)0x0) {
                  cVar3 = System_String__Equals(plVar11,*(undefined8 *)(lVar7 + 0x18),0);
                  if (cVar3 != '\0') {
                    return;
                  }
                  lVar7 = System_Diagnostics_Process__GetCurrentProcess(0);
                  if (lVar7 != 0) {
                    System_Diagnostics_Process__Kill(lVar7,0);
                    return;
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
  }
  return;
}


// ==== FrameWork.DataManager$$CheckisGAGEINAFNWE @ 180283b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__CheckisGAGEINAFNWE(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameParamConfig__o *pSVar1;
  Il2CppType *pIVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c086c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c086c = '\x01';
  }
  uVar12 = STR_StLocalPath_270fdb0;
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar5 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ce550 = pcVar5;
  }
  iVar4 = (*DAT_1826ce550)();
  if (iVar4 == 7) {
    uVar12 = STR_EditorStLocalPath_2710948;
  }
  if (DAT_1826cdb68 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_dataPath()");
    if (pcVar5 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Application::get_dataPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdb68 = pcVar5;
  }
  uVar6 = (*DAT_1826cdb68)();
  pSVar1 = (__this->fields).GameParamConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) {
    lVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                      (pSVar1,uVar12,
                       Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                      );
    if (lVar7 != 0) {
      lVar7 = System_String__Concat(uVar6,STR__Plugins__27131a8,*(undefined8 *)(lVar7 + 0x18),0);
      pIVar2 = Tools_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = System_Type__GetTypeFromHandle(pIVar2,0);
      pSVar1 = (__this->fields).GameParamConfigDic;
      if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) {
        lVar9 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (pSVar1,STR_MdfFcuntion_2711e58,
                           Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                          );
        if ((lVar9 != 0) && (lVar8 != 0)) {
          plVar10 = (longlong *)System_Type__GetMethod(lVar8,*(undefined8 *)(lVar9 + 0x18),0);
          plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,1);
          if (plVar11 != (longlong *)0x0) {
            if (lVar7 != 0) {
              lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar11 + 0x40));
              if (lVar8 == 0) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            if ((int)plVar11[3] == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            plVar11[4] = lVar7;
            if (plVar10 != (longlong *)0x0) {
              plVar10 = (longlong *)
                        (**(code **)(*plVar10 + 0x290))
                                  (plVar10,0,0,0,plVar11,0,*(undefined8 *)(*plVar10 + 0x298));
              pSVar1 = (__this->fields).GameParamConfigDic;
              if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0)
              {
                lVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                  (pSVar1,STR_Filemdfive_2712e20);
                if ((lVar7 != 0) && (plVar10 != (longlong *)0x0)) {
                  plVar11 = (longlong *)0x0;
                  if ((System_String_c *)*plVar10 == string_TypeInfo) {
                    plVar11 = plVar10;
                  }
                  if (plVar11 != (longlong *)0x0) {
                    cVar3 = System_String__Equals(plVar11);
                    if (cVar3 == '\0') {
                      FrameWork_DataManager_____________________
                                (__this,0,(MethodInfo *)0x0);
                    }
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


// ==== FrameWork.DataManager$$������������������� @ 180283e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager_____________________
               (FrameWork_DataManager_o *__this,int64_t fileLen,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameParamConfig__o *pSVar1;
  Il2CppType *pIVar2;
  undefined8 uVar3;
  Il2CppObject *message;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int64_t local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c088d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c088d = '\x01';
  }
  if (fileLen != 0) {
    local_res8 = fileLen;
    uVar3 = FUN_18011de60(long_TypeInfo,&local_res8);
    message = (Il2CppObject *)System_String__Concat(STR_size_len_________2711f90,uVar3,0);
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(message,(MethodInfo *)0x0);
  }
  pIVar2 = Tools_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = System_Type__GetTypeFromHandle(pIVar2,0);
  pSVar1 = (__this->fields).GameParamConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) {
    lVar5 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                      (pSVar1,STR_ResDeleFunction_2710b18,
                       Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                      );
    if ((lVar5 != 0) && (lVar4 != 0)) {
      plVar6 = (longlong *)System_Type__GetMethod(lVar4,*(undefined8 *)(lVar5 + 0x18),0);
      uVar3 = FUN_18010dcc0(object___TypeInfo,0);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x290))(plVar6,0,0,0,uVar3,0,*(undefined8 *)(*plVar6 + 0x298));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadChatConfig @ 180284000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadChatConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  ChatConfig_o *__this_00;
  undefined8 *puVar3;
  bool bVar4;
  Il2CppType *pIVar5;
  int iVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  longlong lVar9;
  System_Collections_Generic_Dictionary_int__List_ChatConfig___o *pSVar10;
  Il2CppObject *pIVar11;
  uint uVar12;
  longlong lVar13;
  
  uVar12 = 0;
  if (DAT_1826c08d7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d7 = '\x01';
  }
  pSVar10 = (__this->fields).ChatConfigDic;
  if (pSVar10 != (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar10,Method_System_Collections_Generic_Dictionary<int,_List<ChatConfig>>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_ChatConfig_2712bd0);
    pIVar5 = System_Collections_Generic_List<ChatConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<ChatConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<ChatConfig>_TypeInfo)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      pIVar11 = (Il2CppObject *)0x0;
      if (bVar4) {
        pIVar11 = pIVar7;
      }
      if (pIVar11 != (Il2CppObject *)0x0) {
        lVar13 = 0x20;
        while( true ) {
          if ((int)*(uint *)&pIVar11[1].monitor <= (int)uVar12) {
            return;
          }
          if (*(uint *)&pIVar11[1].monitor <= uVar12) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          __this_00 = *(ChatConfig_o **)
                       ((longlong)&(((Il2CppClass *)((pIVar11[1].klass)->vtable + -0x13))->_1).image
                       + lVar13);
          if (__this_00 == (ChatConfig_o *)0x0) break;
          ChatConfig__Init(__this_00,(MethodInfo *)0x0);
          pSVar10 = (__this->fields).ChatConfigDic;
          if (pSVar10 == (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)0x0)
          break;
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<int,_List<ChatConfig>>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88);
          iVar6 = (*(code *)*puVar3)(pSVar10,(__this_00->fields).type,puVar3);
          pSVar10 = (__this->fields).ChatConfigDic;
          iVar2 = (__this_00->fields).type;
          if (iVar6 < 0) {
            uVar8 = FUN_18011e230(System_Collections_Generic_List<ChatConfig>_TypeInfo);
            System_Collections_Generic_List<npcBriefConfig>___ctor
                      (uVar8,Method_System_Collections_Generic_List<ChatConfig>__ctor__);
            if (pSVar10 == (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)0x0)
            break;
            puVar3 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_List<ChatConfig>>_Add__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar3)(pSVar10,iVar2,uVar8,2,puVar3);
            pSVar10 = (__this->fields).ChatConfigDic;
            if (pSVar10 == (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)0x0)
            break;
            iVar2 = (__this_00->fields).type;
          }
          else if (pSVar10 == (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)0x0)
          break;
          lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar10,iVar2,
                             Method_System_Collections_Generic_Dictionary<int,_List<ChatConfig>>_get_Item__
                            );
          if (lVar9 == 0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (lVar9,__this_00,Method_System_Collections_Generic_List<ChatConfig>_Add__);
          uVar12 = uVar12 + 1;
          lVar13 = lVar13 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadWorkConf @ 180284280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadWorkConf(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  Il2CppType *pIVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_WorkConfig__o *pSVar6;
  System_Collections_Generic_List_WorkConfig__o *pSVar7;
  uint uVar8;
  longlong lVar9;
  
  uVar8 = 0;
  if (DAT_1826c08d1 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 90000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d1 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_WorkConfig_2710768);
  pIVar5 = System_Collections_Generic_List<WorkConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
  pSVar6 = (System_Collections_Generic_List_WorkConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pSVar6 == (System_Collections_Generic_List_WorkConfig__o *)0x0) {
    (__this->fields).workConfigs = (System_Collections_Generic_List_WorkConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<WorkConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar6->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar6->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<WorkConfig>_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pSVar7 = (System_Collections_Generic_List_WorkConfig__o *)0x0;
    if (bVar4) {
      pSVar7 = pSVar6;
    }
    (__this->fields).workConfigs = pSVar7;
    if (pSVar7 != (System_Collections_Generic_List_WorkConfig__o *)0x0) {
      lVar9 = 0x20;
      do {
        if ((pSVar7->fields)._size <= (int)uVar8) {
          return;
        }
        if (pSVar7 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
        if ((uint)(pSVar7->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar9 + -0x20);
        if (lVar3 == 0) break;
        iVar2 = *(int *)(lVar3 + 0x14);
        if (iVar2 == 1) {
          pSVar6 = (__this->fields).onestarworkConfigs;
          if (pSVar6 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar6,lVar3,Method_System_Collections_Generic_List<WorkConfig>_Add__);
          if (*(int *)(lVar3 + 0x10) != 1) {
            pSVar6 = (__this->fields).specialworkConfigs;
            goto LAB_180284412;
          }
        }
        else {
          if (iVar2 == 2) {
            pSVar6 = (__this->fields).twostarworkConfigs;
          }
          else if (iVar2 == 3) {
            pSVar6 = (__this->fields).thirdstarworkConfigs;
          }
          else {
            pSVar6 = (__this->fields).threestarworkConfigs;
          }
LAB_180284412:
          if (pSVar6 == (System_Collections_Generic_List_WorkConfig__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar6,lVar3,Method_System_Collections_Generic_List<WorkConfig>_Add__);
        }
        uVar8 = uVar8 + 1;
        lVar9 = lVar9 + 8;
        pSVar7 = (__this->fields).workConfigs;
      } while (pSVar7 != (System_Collections_Generic_List_WorkConfig__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetCurWorkConfig @ 180284470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WorkConfig_o *
FrameWork_DataManager__GetCurWorkConfig
          (FrameWork_DataManager_o *__this,int32_t workid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_WorkConfig__o *pSVar2;
  WorkConfig_array *pWVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c08b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b3 = '\x01';
  }
  pSVar2 = (__this->fields).workConfigs;
  if (pSVar2 != (System_Collections_Generic_List_WorkConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (WorkConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pWVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pWVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == workid) {
        return pWVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetWorkStartConfig @ 180284550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WorkStartConfig_o *
FrameWork_DataManager__GetWorkStartConfig
          (FrameWork_DataManager_o *__this,int32_t workid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0937 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0937 = '\x01';
  }
  pSVar1 = (__this->fields).workStartConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,workid,puVar2);
    if ((int)uVar4 < 0) {
      return (WorkStartConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (WorkStartConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadDistributionTakeOutConfig @ 180284640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadDistributionTakeOutConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_DistributionConfig__o *pSVar4;
  System_Collections_Generic_List_DistributionConfig__o *pSVar5;
  
  if (DAT_1826c092a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15db8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c092a = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_DistributionConfig_2711a50);
  pIVar3 = System_Collections_Generic_List<DistributionConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_DistributionConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_DistributionConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_DistributionConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<DistributionConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<DistributionConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).distributionConfigs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadMovingConfig @ 180284760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadMovingConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_MovingConfig__o *pSVar4;
  System_Collections_Generic_List_MovingConfig__o *pSVar5;
  
  if (DAT_1826c095d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15eb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c095d = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_MovingConfig_2710a00);
  pIVar3 = System_Collections_Generic_List<MovingConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_MovingConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_MovingConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_MovingConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<MovingConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<MovingConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).movingConfigs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadnpcBriefConfig @ 180284880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadnpcBriefConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  npcBriefConfig_o *__this_00;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar4;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (DAT_1826c088f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c088f = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_npcBriefConfig_2712f98);
  pIVar3 = System_Collections_Generic_List<npcBriefConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_npcBriefConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pSVar4 == (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
    (__this->fields).npcBriefConfigs = (System_Collections_Generic_List_npcBriefConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<npcBriefConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<npcBriefConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pSVar5 = (System_Collections_Generic_List_npcBriefConfig__o *)0x0;
    if (bVar2) {
      pSVar5 = pSVar4;
    }
    (__this->fields).npcBriefConfigs = pSVar5;
    if (pSVar5 != (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
      lVar6 = 0x20;
      do {
        if ((pSVar5->fields)._size <= (int)uVar7) {
          return;
        }
        if (pSVar5 == (System_Collections_Generic_List_npcBriefConfig__o *)0x0) break;
        if ((uint)(pSVar5->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(npcBriefConfig_o **)
                     ((longlong)((pSVar5->fields)._items)->m_Items + lVar6 + -0x20);
        if (__this_00 == (npcBriefConfig_o *)0x0) break;
        npcBriefConfig__Init(__this_00,(MethodInfo *)0x0);
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
        pSVar5 = (__this->fields).npcBriefConfigs;
      } while (pSVar5 != (System_Collections_Generic_List_npcBriefConfig__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetNpcInfo @ 180284a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

npcBriefConfig_o *
FrameWork_DataManager__GetNpcInfo(FrameWork_DataManager_o *__this,int32_t npcid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar2;
  npcBriefConfig_array *pnVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c08e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e6 = '\x01';
  }
  pSVar2 = (__this->fields).npcBriefConfigs;
  if (pSVar2 != (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (npcBriefConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pnVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pnVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == npcid) {
        return pnVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetDistributionConfig @ 180284af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DistributionConfig_o *
FrameWork_DataManager__GetDistributionConfig
          (FrameWork_DataManager_o *__this,int32_t takeoutid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_DistributionConfig__o *pSVar2;
  DistributionConfig_array *pDVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c08ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ff = '\x01';
  }
  pSVar2 = (__this->fields).distributionConfigs;
  if (pSVar2 != (System_Collections_Generic_List_DistributionConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (DistributionConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pDVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pDVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == takeoutid) {
        return pDVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetMovingConfig @ 180284bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MovingConfig_o *
FrameWork_DataManager__GetMovingConfig
          (FrameWork_DataManager_o *__this,int32_t id,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_MovingConfig__o *pSVar2;
  MovingConfig_array *pMVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c085f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c085f = '\x01';
  }
  pSVar2 = (__this->fields).movingConfigs;
  if (pSVar2 != (System_Collections_Generic_List_MovingConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (MovingConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pMVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pMVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == id) {
        return pMVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadBodyStateConfig @ 180284cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBodyStateConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_bodyStateConfig__o *pSVar4;
  System_Collections_Generic_List_bodyStateConfig__o *pSVar5;
  
  if (DAT_1826c0889 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0889 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_bodyStateConfig_2713ea8);
  pIVar3 = System_Collections_Generic_List<bodyStateConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_bodyStateConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_bodyStateConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_bodyStateConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<bodyStateConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<bodyStateConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).bodyStateConfigs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadLyricConfig @ 180284dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  LyricConfig1_o *__this_00;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_LyricConfig1__o *pSVar4;
  System_Collections_Generic_List_LyricConfig1__o *pSVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (DAT_1826c0906 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0906 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_LyricConfig1_2710d50);
  pIVar3 = System_Collections_Generic_List<LyricConfig1>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_LyricConfig1__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pSVar4 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    (__this->fields).lyricConfigs = (System_Collections_Generic_List_LyricConfig1__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<LyricConfig1>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<LyricConfig1>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pSVar5 = (System_Collections_Generic_List_LyricConfig1__o *)0x0;
    if (bVar2) {
      pSVar5 = pSVar4;
    }
    (__this->fields).lyricConfigs = pSVar5;
    if (pSVar5 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
      lVar6 = 0x20;
      do {
        if ((pSVar5->fields)._size <= (int)uVar7) {
          return;
        }
        if (pSVar5 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) break;
        if ((uint)(pSVar5->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(LyricConfig1_o **)
                     ((longlong)((pSVar5->fields)._items)->m_Items + lVar6 + -0x20);
        if (__this_00 == (LyricConfig1_o *)0x0) break;
        LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
        pSVar5 = (__this->fields).lyricConfigs;
      } while (pSVar5 != (System_Collections_Generic_List_LyricConfig1__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLyricConfig2 @ 180284f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfig2(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_LyricConfig1__o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  LyricConfig1_array *pLVar9;
  undefined8 *puVar10;
  bool bVar11;
  Il2CppType *pIVar12;
  System_String_o *pSVar13;
  System_Type_o *pType;
  Il2CppObject *pIVar14;
  LyricConfig1_o *__this_00;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *fileName;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c095c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e6c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c095c = '\x01';
  }
  pSVar6 = (__this->fields).lyricConfigs2;
  if (pSVar6 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_LyricConfig2_2711870;
    pSVar7 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar7 == (System_String_o *)0x0) || (iVar3 = (pSVar7->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar7;
    }
    else {
      pSVar13 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar13,0,pSVar7,0);
      System_String__FillStringChecked(pSVar13,iVar3,fileName,0);
      fileName = pSVar13;
    }
    pIVar12 = System_Collections_Generic_List<LyricConfig2>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
    pIVar14 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar14 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<LyricConfig2>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LyricConfig2>_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pIVar17 = (Il2CppObject *)0x0;
      if (bVar11) {
        pIVar17 = pIVar14;
      }
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = 0x20;
        do {
          if (*(int *)&pIVar17[1].monitor <= (int)uVar16) {
            return;
          }
          __this_00 = (LyricConfig1_o *)FUN_18011e230(LyricConfig1_TypeInfo);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) {
LAB_18028528b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if ((lVar8 == 0) || (__this_00 == (LyricConfig1_o *)0x0)) break;
          (__this_00->fields).starttime = *(System_String_o **)(lVar8 + 0x10);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_18028528b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).overtime = *(System_String_o **)(lVar8 + 0x18);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_18028528b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).content = *(System_String_o **)(lVar8 + 0x20);
          LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).lyricConfigs2;
          if ((pSVar6 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) ||
             (pLVar9 = (pSVar6->fields)._items, pLVar9 == (LyricConfig1_array *)0x0)) break;
          iVar3 = (pSVar6->fields)._size;
          if (iVar3 == (int)pLVar9->max_length) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<LyricConfig1>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(pSVar6,iVar3 + 1,puVar10);
          }
          pLVar9 = (pSVar6->fields)._items;
          uVar5 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar5 + 1;
          if (pLVar9 == (LyricConfig1_array *)0x0) break;
          if ((uint)pLVar9->max_length <= uVar5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pLVar9->m_Items[(int)uVar5] = __this_00;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar16 = uVar16 + 1;
          lVar18 = lVar18 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLyricConfig3 @ 1802852a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfig3(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_LyricConfig1__o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  LyricConfig1_array *pLVar9;
  undefined8 *puVar10;
  bool bVar11;
  Il2CppType *pIVar12;
  System_String_o *pSVar13;
  System_Type_o *pType;
  Il2CppObject *pIVar14;
  LyricConfig1_o *__this_00;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *fileName;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c0934 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e74 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0934 = '\x01';
  }
  pSVar6 = (__this->fields).lyricConfigs3;
  if (pSVar6 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_LyricConfig3_2710a08;
    pSVar7 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar7 == (System_String_o *)0x0) || (iVar3 = (pSVar7->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar7;
    }
    else {
      pSVar13 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar13,0,pSVar7,0);
      System_String__FillStringChecked(pSVar13,iVar3,fileName,0);
      fileName = pSVar13;
    }
    pIVar12 = System_Collections_Generic_List<LyricConfig3>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
    pIVar14 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar14 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<LyricConfig3>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LyricConfig3>_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pIVar17 = (Il2CppObject *)0x0;
      if (bVar11) {
        pIVar17 = pIVar14;
      }
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = 0x20;
        do {
          if (*(int *)&pIVar17[1].monitor <= (int)uVar16) {
            return;
          }
          __this_00 = (LyricConfig1_o *)FUN_18011e230(LyricConfig1_TypeInfo);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) {
LAB_1802855cb:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if ((lVar8 == 0) || (__this_00 == (LyricConfig1_o *)0x0)) break;
          (__this_00->fields).starttime = *(System_String_o **)(lVar8 + 0x10);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_1802855cb;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).overtime = *(System_String_o **)(lVar8 + 0x18);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_1802855cb;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).content = *(System_String_o **)(lVar8 + 0x20);
          LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).lyricConfigs3;
          if ((pSVar6 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) ||
             (pLVar9 = (pSVar6->fields)._items, pLVar9 == (LyricConfig1_array *)0x0)) break;
          iVar3 = (pSVar6->fields)._size;
          if (iVar3 == (int)pLVar9->max_length) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<LyricConfig1>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(pSVar6,iVar3 + 1,puVar10);
          }
          pLVar9 = (pSVar6->fields)._items;
          uVar5 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar5 + 1;
          if (pLVar9 == (LyricConfig1_array *)0x0) break;
          if ((uint)pLVar9->max_length <= uVar5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pLVar9->m_Items[(int)uVar5] = __this_00;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar16 = uVar16 + 1;
          lVar18 = lVar18 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLyricConfig4 @ 1802855e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfig4(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_LyricConfig1__o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  LyricConfig1_array *pLVar9;
  undefined8 *puVar10;
  bool bVar11;
  Il2CppType *pIVar12;
  System_String_o *pSVar13;
  System_Type_o *pType;
  Il2CppObject *pIVar14;
  LyricConfig1_o *__this_00;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *fileName;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c08aa == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e7c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08aa = '\x01';
  }
  pSVar6 = (__this->fields).lyricConfigs4;
  if (pSVar6 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_LyricConfig4_2710890;
    pSVar7 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar7 == (System_String_o *)0x0) || (iVar3 = (pSVar7->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar7;
    }
    else {
      pSVar13 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar13,0,pSVar7,0);
      System_String__FillStringChecked(pSVar13,iVar3,fileName,0);
      fileName = pSVar13;
    }
    pIVar12 = System_Collections_Generic_List<LyricConfig4>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
    pIVar14 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar14 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<LyricConfig4>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LyricConfig4>_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pIVar17 = (Il2CppObject *)0x0;
      if (bVar11) {
        pIVar17 = pIVar14;
      }
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = 0x20;
        do {
          if (*(int *)&pIVar17[1].monitor <= (int)uVar16) {
            return;
          }
          __this_00 = (LyricConfig1_o *)FUN_18011e230(LyricConfig1_TypeInfo);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) {
LAB_18028590b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if ((lVar8 == 0) || (__this_00 == (LyricConfig1_o *)0x0)) break;
          (__this_00->fields).starttime = *(System_String_o **)(lVar8 + 0x10);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_18028590b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).overtime = *(System_String_o **)(lVar8 + 0x18);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_18028590b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).content = *(System_String_o **)(lVar8 + 0x20);
          LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).lyricConfigs4;
          if ((pSVar6 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) ||
             (pLVar9 = (pSVar6->fields)._items, pLVar9 == (LyricConfig1_array *)0x0)) break;
          iVar3 = (pSVar6->fields)._size;
          if (iVar3 == (int)pLVar9->max_length) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<LyricConfig1>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(pSVar6,iVar3 + 1,puVar10);
          }
          pLVar9 = (pSVar6->fields)._items;
          uVar5 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar5 + 1;
          if (pLVar9 == (LyricConfig1_array *)0x0) break;
          if ((uint)pLVar9->max_length <= uVar5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pLVar9->m_Items[(int)uVar5] = __this_00;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar16 = uVar16 + 1;
          lVar18 = lVar18 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLyricConfig5 @ 180285920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfig5(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_LyricConfig1__o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  LyricConfig1_array *pLVar9;
  undefined8 *puVar10;
  bool bVar11;
  Il2CppType *pIVar12;
  System_String_o *pSVar13;
  System_Type_o *pType;
  Il2CppObject *pIVar14;
  LyricConfig1_o *__this_00;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *fileName;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c087c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e84 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c087c = '\x01';
  }
  pSVar6 = (__this->fields).lyricConfigs5;
  if (pSVar6 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_LyricConfig5_27105b8;
    pSVar7 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar7 == (System_String_o *)0x0) || (iVar3 = (pSVar7->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar7;
    }
    else {
      pSVar13 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar13,0,pSVar7,0);
      System_String__FillStringChecked(pSVar13,iVar3,fileName,0);
      fileName = pSVar13;
    }
    pIVar12 = System_Collections_Generic_List<LyricConfig5>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
    pIVar14 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar14 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<LyricConfig5>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LyricConfig5>_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pIVar17 = (Il2CppObject *)0x0;
      if (bVar11) {
        pIVar17 = pIVar14;
      }
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = 0x20;
        do {
          if (*(int *)&pIVar17[1].monitor <= (int)uVar16) {
            return;
          }
          __this_00 = (LyricConfig1_o *)FUN_18011e230(LyricConfig1_TypeInfo);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) {
LAB_180285c4b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if ((lVar8 == 0) || (__this_00 == (LyricConfig1_o *)0x0)) break;
          (__this_00->fields).starttime = *(System_String_o **)(lVar8 + 0x10);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_180285c4b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).overtime = *(System_String_o **)(lVar8 + 0x18);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_180285c4b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).content = *(System_String_o **)(lVar8 + 0x20);
          LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).lyricConfigs5;
          if ((pSVar6 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) ||
             (pLVar9 = (pSVar6->fields)._items, pLVar9 == (LyricConfig1_array *)0x0)) break;
          iVar3 = (pSVar6->fields)._size;
          if (iVar3 == (int)pLVar9->max_length) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<LyricConfig1>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(pSVar6,iVar3 + 1,puVar10);
          }
          pLVar9 = (pSVar6->fields)._items;
          uVar5 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar5 + 1;
          if (pLVar9 == (LyricConfig1_array *)0x0) break;
          if ((uint)pLVar9->max_length <= uVar5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pLVar9->m_Items[(int)uVar5] = __this_00;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar16 = uVar16 + 1;
          lVar18 = lVar18 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLyricConfignv1 @ 180285c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfignv1(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_LyricConfig1__o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  LyricConfig1_array *pLVar9;
  undefined8 *puVar10;
  bool bVar11;
  Il2CppType *pIVar12;
  System_String_o *pSVar13;
  System_Type_o *pType;
  Il2CppObject *pIVar14;
  LyricConfig1_o *__this_00;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *fileName;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c094f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c094f = '\x01';
  }
  pSVar6 = (__this->fields).lyricConfigsnv1;
  if (pSVar6 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_LyricConfignv1_2713098;
    pSVar7 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar7 == (System_String_o *)0x0) || (iVar3 = (pSVar7->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar7;
    }
    else {
      pSVar13 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar13,0,pSVar7,0);
      System_String__FillStringChecked(pSVar13,iVar3,fileName,0);
      fileName = pSVar13;
    }
    pIVar12 = System_Collections_Generic_List<LyricConfignv1>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
    pIVar14 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar14 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<LyricConfignv1>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LyricConfignv1>_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pIVar17 = (Il2CppObject *)0x0;
      if (bVar11) {
        pIVar17 = pIVar14;
      }
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = 0x20;
        do {
          if (*(int *)&pIVar17[1].monitor <= (int)uVar16) {
            return;
          }
          __this_00 = (LyricConfig1_o *)FUN_18011e230(LyricConfig1_TypeInfo);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) {
LAB_180285f8b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if ((lVar8 == 0) || (__this_00 == (LyricConfig1_o *)0x0)) break;
          (__this_00->fields).starttime = *(System_String_o **)(lVar8 + 0x10);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_180285f8b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).overtime = *(System_String_o **)(lVar8 + 0x18);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_180285f8b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).content = *(System_String_o **)(lVar8 + 0x20);
          LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).lyricConfigsnv1;
          if ((pSVar6 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) ||
             (pLVar9 = (pSVar6->fields)._items, pLVar9 == (LyricConfig1_array *)0x0)) break;
          iVar3 = (pSVar6->fields)._size;
          if (iVar3 == (int)pLVar9->max_length) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<LyricConfig1>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(pSVar6,iVar3 + 1,puVar10);
          }
          pLVar9 = (pSVar6->fields)._items;
          uVar5 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar5 + 1;
          if (pLVar9 == (LyricConfig1_array *)0x0) break;
          if ((uint)pLVar9->max_length <= uVar5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pLVar9->m_Items[(int)uVar5] = __this_00;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar16 = uVar16 + 1;
          lVar18 = lVar18 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLyricConfignv2 @ 180285fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfignv2(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_LyricConfig1__o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  LyricConfig1_array *pLVar9;
  undefined8 *puVar10;
  bool bVar11;
  Il2CppType *pIVar12;
  System_String_o *pSVar13;
  System_Type_o *pType;
  Il2CppObject *pIVar14;
  LyricConfig1_o *__this_00;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *fileName;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c086b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e9c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c086b = '\x01';
  }
  pSVar6 = (__this->fields).lyricConfigsnv2;
  if (pSVar6 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_LyricConfignv2_270fc28;
    pSVar7 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar7 == (System_String_o *)0x0) || (iVar3 = (pSVar7->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar7;
    }
    else {
      pSVar13 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar13,0,pSVar7,0);
      System_String__FillStringChecked(pSVar13,iVar3,fileName,0);
      fileName = pSVar13;
    }
    pIVar12 = System_Collections_Generic_List<LyricConfignv2>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
    pIVar14 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar14 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<LyricConfignv2>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LyricConfignv2>_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pIVar17 = (Il2CppObject *)0x0;
      if (bVar11) {
        pIVar17 = pIVar14;
      }
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = 0x20;
        do {
          if (*(int *)&pIVar17[1].monitor <= (int)uVar16) {
            return;
          }
          __this_00 = (LyricConfig1_o *)FUN_18011e230(LyricConfig1_TypeInfo);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) {
LAB_1802862cb:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if ((lVar8 == 0) || (__this_00 == (LyricConfig1_o *)0x0)) break;
          (__this_00->fields).starttime = *(System_String_o **)(lVar8 + 0x10);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_1802862cb;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).overtime = *(System_String_o **)(lVar8 + 0x18);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_1802862cb;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).content = *(System_String_o **)(lVar8 + 0x20);
          LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).lyricConfigsnv2;
          if ((pSVar6 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) ||
             (pLVar9 = (pSVar6->fields)._items, pLVar9 == (LyricConfig1_array *)0x0)) break;
          iVar3 = (pSVar6->fields)._size;
          if (iVar3 == (int)pLVar9->max_length) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<LyricConfig1>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(pSVar6,iVar3 + 1,puVar10);
          }
          pLVar9 = (pSVar6->fields)._items;
          uVar5 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar5 + 1;
          if (pLVar9 == (LyricConfig1_array *)0x0) break;
          if ((uint)pLVar9->max_length <= uVar5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pLVar9->m_Items[(int)uVar5] = __this_00;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar16 = uVar16 + 1;
          lVar18 = lVar18 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLyricConfignv3 @ 1802862e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLyricConfignv3(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_LyricConfig1__o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  LyricConfig1_array *pLVar9;
  undefined8 *puVar10;
  bool bVar11;
  Il2CppType *pIVar12;
  System_String_o *pSVar13;
  System_Type_o *pType;
  Il2CppObject *pIVar14;
  LyricConfig1_o *__this_00;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *fileName;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c0952 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ea4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0952 = '\x01';
  }
  pSVar6 = (__this->fields).lyricConfigsnv3;
  if (pSVar6 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_LyricConfignv3_2713448;
    pSVar7 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar7 == (System_String_o *)0x0) || (iVar3 = (pSVar7->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar7;
    }
    else {
      pSVar13 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar13,0,pSVar7,0);
      System_String__FillStringChecked(pSVar13,iVar3,fileName,0);
      fileName = pSVar13;
    }
    pIVar12 = System_Collections_Generic_List<LyricConfignv3>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
    pIVar14 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar14 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<LyricConfignv3>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LyricConfignv3>_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pIVar17 = (Il2CppObject *)0x0;
      if (bVar11) {
        pIVar17 = pIVar14;
      }
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = 0x20;
        do {
          if (*(int *)&pIVar17[1].monitor <= (int)uVar16) {
            return;
          }
          __this_00 = (LyricConfig1_o *)FUN_18011e230(LyricConfig1_TypeInfo);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) {
LAB_18028660b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if ((lVar8 == 0) || (__this_00 == (LyricConfig1_o *)0x0)) break;
          (__this_00->fields).starttime = *(System_String_o **)(lVar8 + 0x10);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_18028660b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).overtime = *(System_String_o **)(lVar8 + 0x18);
          if (*(uint *)&pIVar17[1].monitor <= uVar16) goto LAB_18028660b;
          lVar8 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar17[1].klass)->vtable + -0x13))->_1).image +
                   lVar18);
          if (lVar8 == 0) break;
          (__this_00->fields).content = *(System_String_o **)(lVar8 + 0x20);
          LyricConfig1__Init(__this_00,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).lyricConfigsnv3;
          if ((pSVar6 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) ||
             (pLVar9 = (pSVar6->fields)._items, pLVar9 == (LyricConfig1_array *)0x0)) break;
          iVar3 = (pSVar6->fields)._size;
          if (iVar3 == (int)pLVar9->max_length) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<LyricConfig1>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(pSVar6,iVar3 + 1,puVar10);
          }
          pLVar9 = (pSVar6->fields)._items;
          uVar5 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar5 + 1;
          if (pLVar9 == (LyricConfig1_array *)0x0) break;
          if ((uint)pLVar9->max_length <= uVar5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pLVar9->m_Items[(int)uVar5] = __this_00;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar16 = uVar16 + 1;
          lVar18 = lVar18 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$�������������� @ 180286620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager________________
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_FoodConfig__o *pSVar4;
  System_Collections_Generic_List_FoodConfig__o *pSVar5;
  
  if (DAT_1826c0939 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0939 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_FoodConfig_270f8a8);
  pIVar3 = System_Collections_Generic_List<FoodConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_FoodConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_FoodConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_FoodConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<FoodConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<FoodConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).foodConfigs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$GetFoodConfig @ 180286740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FoodConfig_o *
FrameWork_DataManager__GetFoodConfig
          (FrameWork_DataManager_o *__this,int32_t foodid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_FoodConfig__o *pSVar2;
  FoodConfig_array *pFVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c090c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c090c = '\x01';
  }
  pSVar2 = (__this->fields).foodConfigs;
  if (pSVar2 != (System_Collections_Generic_List_FoodConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (FoodConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pFVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == foodid) {
        return pFVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadBasicAttributeLevelUpConfig @ 180286820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBasicAttributeLevelUpConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar4;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar5;
  
  if (DAT_1826c086f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c086f = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BasicAttLevelUpConfig_2710360);
  pIVar3 = System_Collections_Generic_List<BasicAttLevelUpConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<BasicAttLevelUpConfig>_TypeInfo->_2).typeHierarchyDepth
    ;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<BasicAttLevelUpConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).basicAttLevelUpConfigs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadbasicExpConfigs @ 180286940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadbasicExpConfigs(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar4;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar5;
  
  if (DAT_1826c0893 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0893 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BasicExpConfig_2713ef8);
  pIVar3 = System_Collections_Generic_List<BasicExpConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_BasicExpConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_BasicExpConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_BasicExpConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<BasicExpConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<BasicExpConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).basicExpConfigs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadWorkStartConfig @ 180286a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadWorkStartConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  bool bVar6;
  Il2CppType *pIVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar15;
  Il2CppObject *pIVar16;
  longlong lVar17;
  uint uVar18;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c093d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c093d = '\x01';
  }
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cd9d8 = pcVar9;
  }
  uVar10 = (*DAT_1826cd9d8)();
  fileName = (System_String_o *)System_String__Concat(uVar10,STR__T_WorkStartConfig_2711ec8);
  pIVar7 = System_Collections_Generic_List<WorkStartConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar7,0);
  pIVar11 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar11 == (Il2CppObject *)0x0) {
    pIVar16 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<WorkStartConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar11->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar11->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<WorkStartConfig>_TypeInfo)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    pIVar16 = (Il2CppObject *)0x0;
    if (bVar6) {
      pIVar16 = pIVar11;
    }
  }
  pSVar15 = (__this->fields).workStartConfigDic;
  if (pSVar15 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar15,Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Clear__);
    pSVar15 = (__this->fields).workStartConfigDic1Star;
    if (pSVar15 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
      System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                (pSVar15,Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Clear__)
      ;
      pSVar15 = (__this->fields).workStartConfigDic2Star;
      if (pSVar15 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
        System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                  (pSVar15,
                   Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Clear__);
        pSVar15 = (__this->fields).workStartConfigDic3Star;
        if (pSVar15 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
          System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                    (pSVar15,
                     Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Clear__);
          pSVar15 = (__this->fields).workStartConfigDic4Star;
          if (pSVar15 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
            System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                      (pSVar15,
                       Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Clear__);
            uVar18 = 0;
            if (pIVar16 != (Il2CppObject *)0x0) {
              lVar17 = 0x20;
              do {
                if ((int)*(uint *)&pIVar16[1].monitor <= (int)uVar18) {
                  return;
                }
                if (*(uint *)&pIVar16[1].monitor <= uVar18) {
LAB_180286ed5:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                lVar4 = *(longlong *)
                         ((longlong)
                          &(((Il2CppClass *)((pIVar16[1].klass)->vtable + -0x13))->_1).image +
                         lVar17);
                if (lVar4 == 0) break;
                uVar2 = *(undefined4 *)(lVar4 + 0x10);
                if (DAT_1826c0b8b == '\0') {
                  local_48 = 0;
                  local_40 = 0;
                  local_38 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fe0 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fe4 +
                                    DAT_1826bf490),&local_48);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c0b8b = '\x01';
                }
                lVar13 = *(longlong *)(lVar4 + 0x58);
                lVar12 = FUN_18010dcc0(char___TypeInfo,1);
                if (lVar12 == 0) break;
                if (*(int *)(lVar12 + 0x18) == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                *(undefined2 *)(lVar12 + 0x20) = 0x2c;
                if (lVar13 == 0) break;
                lVar13 = System_String__SplitInternal(lVar13,lVar12,0x7fffffff,0,0);
                if ((lVar13 != 0) && (1 < *(int *)(lVar13 + 0x18))) {
                  if (*(int *)(lVar13 + 0x18) == 0) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  uVar10 = *(undefined8 *)(lVar13 + 0x20);
                  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar8 = System_Number__ParseInt32(uVar10,7,uVar14);
                  *(undefined4 *)(lVar4 + 0xd0) = uVar8;
                  if (*(uint *)(lVar13 + 0x18) < 2) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  uVar10 = *(undefined8 *)(lVar13 + 0x28);
                  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar8 = System_Number__ParseInt32(uVar10,7,uVar14);
                  *(undefined4 *)(lVar4 + 0xd4) = uVar8;
                }
                pSVar15 = (__this->fields).workStartConfigDic;
                if (*(uint *)&pIVar16[1].monitor <= uVar18) goto LAB_180286ed5;
                if (pSVar15 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)
                break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Add__
                              + 0x18) + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar15,uVar2,
                                   *(undefined8 *)
                                    ((longlong)
                                     &(((Il2CppClass *)((pIVar16[1].klass)->vtable + -0x13))->_1).
                                      image + lVar17),2,puVar5);
                if (*(uint *)&pIVar16[1].monitor <= uVar18) goto LAB_180286ed5;
                lVar4 = *(longlong *)
                         ((longlong)
                          &(((Il2CppClass *)((pIVar16[1].klass)->vtable + -0x13))->_1).image +
                         lVar17);
                if (lVar4 == 0) break;
                iVar3 = *(int *)(lVar4 + 0xb0);
                if (iVar3 == 1) {
                  pSVar15 = (__this->fields).workStartConfigDic1Star;
LAB_180286e2c:
                  if (pSVar15 ==
                      (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) break;
                  lVar13 = *(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Add__
                              + 0x18) + 0xc0);
LAB_180286e43:
                  (*(code *)**(undefined8 **)(lVar13 + 0x90))
                            (pSVar15,uVar2,lVar4,2,*(undefined8 **)(lVar13 + 0x90));
                }
                else {
                  if (iVar3 == 2) {
                    pSVar15 = (__this->fields).workStartConfigDic2Star;
                    goto LAB_180286e2c;
                  }
                  if (iVar3 == 3) {
                    pSVar15 = (__this->fields).workStartConfigDic3Star;
                    goto LAB_180286e2c;
                  }
                  if (iVar3 == 4) {
                    pSVar15 = (__this->fields).workStartConfigDic4Star;
                    if (pSVar15 !=
                        (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                      lVar13 = *(longlong *)
                                (*(longlong *)
                                  (
                                  Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_Add__
                                  + 0x18) + 0xc0);
                      goto LAB_180286e43;
                    }
                    break;
                  }
                }
                uVar18 = uVar18 + 1;
                lVar17 = lVar17 + 8;
              } while( true );
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadNightLabelConfig @ 180286ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadNightLabelConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  NightLabelConfig_o *__this_00;
  System_Collections_Generic_Dictionary_int__NightLabelConfig__o *pSVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  code *pcVar7;
  undefined8 uVar8;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  uint uVar12;
  
  uVar12 = 0;
  if (DAT_1826c08a8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ec4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a8 = '\x01';
  }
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
  fileName = (System_String_o *)System_String__Concat(uVar8,STR__T_NightLabelConfig_2713218);
  pIVar6 = System_Collections_Generic_List<NightLabelConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
  pIVar9 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar9 == (Il2CppObject *)0x0) {
    pIVar10 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<NightLabelConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar9->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<NightLabelConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pIVar10 = (Il2CppObject *)0x0;
    if (bVar5) {
      pIVar10 = pIVar9;
    }
  }
  if ((__this->fields).nightLabelConfigDic !=
      (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear();
    if (pIVar10 != (Il2CppObject *)0x0) {
      lVar11 = 0x20;
      do {
        if ((int)*(uint *)&pIVar10[1].monitor <= (int)uVar12) {
          return;
        }
        if (*(uint *)&pIVar10[1].monitor <= uVar12) {
LAB_1802870e7:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(NightLabelConfig_o **)
                     ((longlong)&(((Il2CppClass *)((pIVar10[1].klass)->vtable + -0x13))->_1).image +
                     lVar11);
        if (__this_00 == (NightLabelConfig_o *)0x0) break;
        iVar2 = (__this_00->fields).sleepLableId;
        NightLabelConfig__Init(__this_00,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).nightLabelConfigDic;
        if (*(uint *)&pIVar10[1].monitor <= uVar12) goto LAB_1802870e7;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0) break;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_Add__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar3,iVar2,
                           *(undefined8 *)
                            ((longlong)
                             &(((Il2CppClass *)((pIVar10[1].klass)->vtable + -0x13))->_1).image +
                            lVar11),2,puVar4);
        uVar12 = uVar12 + 1;
        lVar11 = lVar11 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadNewsConfig @ 1802870f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadNewsConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *pSVar2;
  longlong lVar3;
  bool bVar4;
  Il2CppType *pIVar5;
  code *pcVar6;
  undefined8 uVar7;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  uint uVar11;
  
  uVar11 = 0;
  if (DAT_1826c08a4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ebc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a4 = '\x01';
  }
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cd9d8 = pcVar6;
  }
  uVar7 = (*DAT_1826cd9d8)();
  fileName = (System_String_o *)System_String__Concat(uVar7,STR__T_OneChapterNewsConfig_2712968);
  pIVar5 = System_Collections_Generic_List<OneChapterNewsConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
  pIVar8 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar8 == (Il2CppObject *)0x0) {
    pIVar10 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<OneChapterNewsConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar8->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<OneChapterNewsConfig>_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pIVar10 = (Il2CppObject *)0x0;
    if (bVar4) {
      pIVar10 = pIVar8;
    }
  }
  pSVar2 = (__this->fields).newsConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,
               Method_System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>_Clear__);
    if (pIVar10 != (Il2CppObject *)0x0) {
      lVar9 = 0x20;
      do {
        if ((int)*(uint *)&pIVar10[1].monitor <= (int)uVar11) {
          return;
        }
        if (*(uint *)&pIVar10[1].monitor <= uVar11) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)
                 ((longlong)&(((Il2CppClass *)((pIVar10[1].klass)->vtable + -0x13))->_1).image +
                 lVar9);
        if (lVar3 == 0) break;
        if (*(int *)(lVar3 + 0x14) != 0) {
          if ((__this->fields).newsConfigDic ==
              (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *)0x0) break;
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>_Add__
                          + 0x18) + 0xc0) + 0x90))();
        }
        uVar11 = uVar11 + 1;
        lVar9 = lVar9 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetDayfestivalValue @ 1802872e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager__GetDayfestivalValue
                  (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  undefined8 *puVar5;
  int32_t iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15be4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c4 = '\x01';
  }
  pSVar1 = (__this->fields).newsConfigDic;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
    iVar6 = PlayerConf__get_Days(pPVar4,(MethodInfo *)0x0);
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *)0x0) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar7 = (*(code *)*puVar5)(pSVar1,iVar6,puVar5);
      if (iVar7 < 0) {
        return 0;
      }
      pSVar1 = (__this->fields).newsConfigDic;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
        iVar6 = PlayerConf__get_Days(pPVar4,(MethodInfo *)0x0);
        if (pSVar1 != (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *)0x0) {
          lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,iVar6,
                             Method_System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>_get_Item__
                            );
          if (lVar8 != 0) {
            return *(int32_t *)(lVar8 + 0x20);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadActionJudgeConfig @ 180287440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadActionJudgeConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  ActionJudgeConfig_o *__this_00;
  System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *pSVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  code *pcVar7;
  undefined8 uVar8;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  uint uVar12;
  
  uVar12 = 0;
  if (DAT_1826c091b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c091b = '\x01';
  }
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
  fileName = (System_String_o *)System_String__Concat(uVar8,STR__T_ActionJudgeConfig_2711d90);
  pIVar6 = System_Collections_Generic_List<ActionJudgeConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
  pIVar9 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar9 == (Il2CppObject *)0x0) {
    pIVar10 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<ActionJudgeConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar9->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ActionJudgeConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pIVar10 = (Il2CppObject *)0x0;
    if (bVar5) {
      pIVar10 = pIVar9;
    }
  }
  if ((__this->fields).actionJudgeConfigDic !=
      (System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear();
    if (pIVar10 != (Il2CppObject *)0x0) {
      lVar11 = 0x20;
      do {
        if ((int)*(uint *)&pIVar10[1].monitor <= (int)uVar12) {
          return;
        }
        if (*(uint *)&pIVar10[1].monitor <= uVar12) {
LAB_180287647:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(ActionJudgeConfig_o **)
                     ((longlong)&(((Il2CppClass *)((pIVar10[1].klass)->vtable + -0x13))->_1).image +
                     lVar11);
        if (__this_00 == (ActionJudgeConfig_o *)0x0) break;
        iVar2 = (__this_00->fields).sleepLableId;
        ActionJudgeConfig__Init(__this_00,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).actionJudgeConfigDic;
        if (*(uint *)&pIVar10[1].monitor <= uVar12) goto LAB_180287647;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *)0x0) break;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_ActionJudgeConfig>_Add__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar3,iVar2,
                           *(undefined8 *)
                            ((longlong)
                             &(((Il2CppClass *)((pIVar10[1].klass)->vtable + -0x13))->_1).image +
                            lVar11),2,puVar4);
        uVar12 = uVar12 + 1;
        lVar11 = lVar11 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadThinkAloudConfig @ 180287650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadThinkAloudConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  ThinkAloudConfig_o *__this_00;
  System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *pSVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  code *pcVar7;
  undefined8 uVar8;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  uint uVar12;
  
  uVar12 = 0;
  if (DAT_1826c087a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c087a = '\x01';
  }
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
  fileName = (System_String_o *)System_String__Concat(uVar8,STR__T_ThinkAloudConfig_2711bc8);
  pIVar6 = System_Collections_Generic_List<ThinkAloudConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
  pIVar9 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar9 == (Il2CppObject *)0x0) {
    pIVar10 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<ThinkAloudConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar9->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ThinkAloudConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pIVar10 = (Il2CppObject *)0x0;
    if (bVar5) {
      pIVar10 = pIVar9;
    }
  }
  if ((__this->fields).ThinkAloudDic !=
      (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear();
    if (pIVar10 != (Il2CppObject *)0x0) {
      lVar11 = 0x20;
      do {
        if ((int)*(uint *)&pIVar10[1].monitor <= (int)uVar12) {
          return;
        }
        if (*(uint *)&pIVar10[1].monitor <= uVar12) {
LAB_180287857:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(ThinkAloudConfig_o **)
                     ((longlong)&(((Il2CppClass *)((pIVar10[1].klass)->vtable + -0x13))->_1).image +
                     lVar11);
        if (__this_00 == (ThinkAloudConfig_o *)0x0) break;
        iVar2 = (__this_00->fields).stateID;
        ThinkAloudConfig__Init(__this_00,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).ThinkAloudDic;
        if (*(uint *)&pIVar10[1].monitor <= uVar12) goto LAB_180287857;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0) break;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_Add__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar3,iVar2,
                           *(undefined8 *)
                            ((longlong)
                             &(((Il2CppClass *)((pIVar10[1].klass)->vtable + -0x13))->_1).image +
                            lVar11),2,puVar4);
        uVar12 = uVar12 + 1;
        lVar11 = lVar11 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetJudgeNightEvent @ 180287860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActionJudgeConfig_o *
FrameWork_DataManager__GetJudgeNightEvent(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o **ppSVar1;
  float fVar2;
  undefined4 uVar3;
  int32_t iVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *pSVar7;
  PlayerConf_o *pPVar8;
  BuffSystem_o *__this_00;
  Il2CppObject *pIVar9;
  undefined8 *puVar10;
  EmotionSystem_o *pEVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  intptr_t *piVar13;
  char cVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  ActionJudgeConfig_o *pAVar22;
  System_Comparison_ActionJudgeConfig__o *pSVar23;
  code *pcVar24;
  undefined8 uVar25;
  OptionValue_c *pOVar26;
  uint uVar27;
  longlong lVar28;
  uint uVar29;
  longlong *plVar30;
  ulonglong uStack_b0;
  System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  
  if (DAT_1826c0892 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0892 = '\x01';
  }
  lVar18 = FUN_18011e230(System_Collections_Generic_List<ActionJudgeConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar18,Method_System_Collections_Generic_List<ActionJudgeConfig>__ctor__);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    ppSVar1 = &(__this->fields).actionJudgeConfigDic;
    pSVar7 = *ppSVar1;
    if (pSVar7 != (System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *)0x0) {
      uStack_b0 = (ulonglong)(uint)(pSVar7->fields).version;
      uStack_78 = uStack_b0;
      local_70 = 0;
      lStack_68 = 0;
      local_60 = 2;
      local_80 = pSVar7;
LAB_180287990:
      do {
        cVar14 = FUN_180c828a0(&local_80,
                               Method_System_Collections_Generic_Dictionary_Enumerator<int,_ActionJudgeConfig>_MoveNext__
                              );
        lVar28 = lStack_68;
        if (cVar14 == '\0') goto LAB_180287e14;
        if ((int)local_70 != 0) {
          if (lStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = *(longlong *)(lStack_68 + 0x30);
          if ((lVar20 != 0) && (*(int *)(lVar20 + 0x10) != 0)) {
            lVar19 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar19 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            *(undefined2 *)(lVar19 + 0x20) = 0x2c;
            lVar20 = System_String__SplitInternal(lVar20,lVar19,0x7fffffff,0,0);
            if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar8 = (pFVar6->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar2 = (pPVar8->fields)._stamina;
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar20 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x20);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar16 = System_Number__ParseInt32(uVar25,7);
            if (fVar2 < (float)iVar16) goto LAB_180287990;
            pPVar8 = (pFVar6->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar2 = (pPVar8->fields)._stamina;
            if (*(uint *)(lVar20 + 0x18) < 2) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x28);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar16 = System_Number__ParseInt32(uVar25,7);
            if ((float)iVar16 < fVar2) goto LAB_180287990;
          }
          lVar20 = *(longlong *)(lVar28 + 0x38);
          if ((lVar20 != 0) && (*(int *)(lVar20 + 0x10) != 0)) {
            lVar19 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar19 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            *(undefined2 *)(lVar19 + 0x20) = 0x2c;
            lVar20 = System_String__SplitInternal(lVar20,lVar19,0x7fffffff,0,0);
            if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar8 = (pFVar6->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar2 = (pPVar8->fields)._healthy;
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar20 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x20);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar16 = System_Number__ParseInt32(uVar25,7);
            if (fVar2 < (float)iVar16) goto LAB_180287990;
            pPVar8 = (pFVar6->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar2 = (pPVar8->fields)._healthy;
            if (*(uint *)(lVar20 + 0x18) < 2) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x28);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar16 = System_Number__ParseInt32(uVar25,7);
            if ((float)iVar16 < fVar2) goto LAB_180287990;
          }
          if (*(int *)(lVar28 + 0x40) != 0) {
            if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_00 = (pFVar6->fields).PlayerBuffSystem;
            if (__this_00 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            bVar15 = BuffSystem__CheckisHoldDebuff
                               (__this_00,*(int *)(lVar28 + 0x40),(MethodInfo *)0x0);
            if (!bVar15) goto LAB_180287990;
          }
          lVar20 = *(longlong *)(lVar28 + 0x48);
          if ((lVar20 != 0) && (*(int *)(lVar20 + 0x10) != 0)) {
            lVar19 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar19 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            *(undefined2 *)(lVar19 + 0x20) = 0x2c;
            lVar20 = System_String__SplitInternal(lVar20,lVar19,0x7fffffff,0,0);
            if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar8 = (pFVar6->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar16 = (pPVar8->fields).emotionValue;
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar20 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x20);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar17 = System_Number__ParseInt32(uVar25,7);
            if (iVar16 < iVar17) goto LAB_180287990;
            pPVar8 = (pFVar6->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar16 = (pPVar8->fields).emotionValue;
            if (*(uint *)(lVar20 + 0x18) < 2) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x28);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar17 = System_Number__ParseInt32(uVar25,7);
            if (iVar17 < iVar16) goto LAB_180287990;
          }
          lVar20 = *(longlong *)(lVar28 + 0x50);
          if ((lVar20 != 0) && (*(int *)(lVar20 + 0x10) != 0)) {
            lVar19 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar19 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            *(undefined2 *)(lVar19 + 0x20) = 0x2c;
            lVar20 = System_String__SplitInternal(lVar20,lVar19,0x7fffffff,0,0);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar20 + 0x18) == 0) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x20);
            uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar16 = System_Number__ParseInt32(uVar25,7,uVar21);
            if (*(uint *)(lVar20 + 0x18) < 2) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar25 = *(undefined8 *)(lVar20 + 0x28);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar17 = System_Number__ParseInt32(uVar25,7);
            if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar8 = (pFVar6->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar2 = (pPVar8->fields)._money;
            if ((fVar2 < (float)iVar16) || ((float)iVar17 < fVar2)) goto LAB_180287990;
          }
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add(lVar18,lVar28);
        }
      } while( true );
    }
  }
LAB_180288350:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180287e14:
  if (lVar18 != 0) {
    if (*(int *)(lVar18 + 0x18) < 1) {
      pSVar7 = *ppSVar1;
      if (pSVar7 != (System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *)0x0) {
        pAVar22 = (ActionJudgeConfig_o *)
                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar7,0,
                             Method_System_Collections_Generic_Dictionary<int,_ActionJudgeConfig>_get_Item__
                            );
        return pAVar22;
      }
    }
    else {
      if ((((FrameWork_DataManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((FrameWork_DataManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar23 = FrameWork_DataManager_<>c_TypeInfo->static_fields->__9__168_0;
      if (pSVar23 == (System_Comparison_ActionJudgeConfig__o *)0x0) {
        if ((((FrameWork_DataManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((FrameWork_DataManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar9 = (Il2CppObject *)FrameWork_DataManager_<>c_TypeInfo->static_fields->__9;
        pSVar23 = (System_Comparison_ActionJudgeConfig__o *)
                  FUN_18011e230(System_Comparison<ActionJudgeConfig>_TypeInfo);
        piVar13 = Method_FrameWork_DataManager_<>c_<GetJudgeNightEvent>b__168_0__;
        (pSVar23->fields).super.super.method_ptr =
             *Method_FrameWork_DataManager_<>c_<GetJudgeNightEvent>b__168_0__;
        (pSVar23->fields).super.super.method = (intptr_t)piVar13;
        (pSVar23->fields).super.super.m_target = pIVar9;
        FrameWork_DataManager_<>c_TypeInfo->static_fields->__9__168_0 = pSVar23;
        if (pSVar23 == (System_Comparison_ActionJudgeConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException(8);
        }
      }
      if (0 < *(int *)(lVar18 + 0x18)) {
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_List<ActionJudgeConfig>_Sort__ + 0x18) +
                     0xc0) + 0x150);
        (*(code *)*puVar10)(*(undefined8 *)(lVar18 + 0x10),0,*(int *)(lVar18 + 0x18),pSVar23,puVar10
                           );
      }
      plVar30 = (longlong *)(lVar18 + 0x10);
      uVar29 = *(uint *)(lVar18 + 0x18);
      if (uVar29 == 0) {
LAB_18028849e:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar28 = *plVar30;
      if (*(longlong *)(lVar28 + 0x20) != 0) {
        iVar16 = *(int *)(*(longlong *)(lVar28 + 0x20) + 0x2c);
        uVar27 = uVar29 - 1;
        if (-1 < (int)uVar27) {
          lVar20 = (longlong)(int)uVar27 * 8 + 0x20;
          do {
            if (uVar29 <= uVar27) goto LAB_18028849e;
            if (*(longlong *)(lVar20 + lVar28) == 0) goto LAB_180288350;
            if (*(int *)(*(longlong *)(lVar20 + lVar28) + 0x2c) != iVar16) {
              System_Collections_Generic_List<SerieData>__RemoveAt
                        (lVar18,uVar27,
                         Method_System_Collections_Generic_List<ActionJudgeConfig>_RemoveAt__);
              uVar29 = *(uint *)(lVar18 + 0x18);
              lVar28 = *plVar30;
            }
            lVar20 = lVar20 + -8;
            uVar27 = uVar27 - 1;
          } while (-1 < (int)uVar27);
        }
        if (1 < (int)uVar29) {
          lVar28 = 0;
          lVar20 = 0x20;
          pOVar26 = OptionValue_TypeInfo;
          for (uVar29 = 0; uVar27 = *(uint *)(lVar18 + 0x18), (int)uVar29 < (int)uVar27;
              uVar29 = uVar29 + 1) {
            if (uVar27 <= uVar29) goto LAB_18028849e;
            lVar19 = *plVar30;
            if (*(longlong *)(lVar20 + lVar19) == 0) goto LAB_180288350;
            iVar16 = *(int *)(*(longlong *)(lVar20 + lVar19) + 0x10);
            if ((((pOVar26->_2).bitflags2 & 2) != 0) && ((pOVar26->_2).cctor_finished == 0)) {
              FUN_180125050();
              uVar27 = *(uint *)(lVar18 + 0x18);
              lVar19 = *plVar30;
              pOVar26 = OptionValue_TypeInfo;
            }
            if (pOVar26->static_fields->NightJudgeEmotionMinId <= iVar16) {
              if (uVar27 <= uVar29) goto LAB_18028849e;
              if (*(longlong *)(lVar20 + lVar19) == 0) goto LAB_180288350;
              iVar16 = *(int *)(*(longlong *)(lVar20 + lVar19) + 0x10);
              if ((((pOVar26->_2).bitflags2 & 2) != 0) && ((pOVar26->_2).cctor_finished == 0)) {
                FUN_180125050();
                lVar19 = *plVar30;
                pOVar26 = OptionValue_TypeInfo;
              }
              if (iVar16 <= pOVar26->static_fields->NightJudgeEmotionMaxId) {
                if (lVar28 == 0) {
                  lVar28 = FUN_18011e230(System_Collections_Generic_List<ActionJudgeConfig>_TypeInfo
                                        );
                  System_Collections_Generic_List<npcBriefConfig>___ctor
                            (lVar28,
                             Method_System_Collections_Generic_List<ActionJudgeConfig>__ctor__);
                  lVar19 = *plVar30;
                }
                if (*(uint *)(lVar18 + 0x18) <= uVar29) goto LAB_18028849e;
                if (lVar28 == 0) goto LAB_180288350;
                System_Collections_Generic_List<lossItemInfo>__Add
                          (lVar28,*(undefined8 *)(lVar20 + lVar19),
                           Method_System_Collections_Generic_List<ActionJudgeConfig>_Add__);
                pOVar26 = OptionValue_TypeInfo;
              }
            }
            lVar20 = lVar20 + 8;
          }
          if ((lVar28 != 0) && (uVar29 = *(uint *)(lVar28 + 0x18), 1 < (int)uVar29)) {
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
               ((pFVar6 = (pFVar5->fields).m_PlayerManager,
                pFVar6 == (FrameWork_PlayerManager_o *)0x0 ||
                (pEVar11 = (pFVar6->fields).emotionSystem, pEVar11 == (EmotionSystem_o *)0x0))))
            goto LAB_180288350;
            pSVar12 = (pEVar11->fields).NonTriggeredNightEvents;
            if ((pSVar12 != (System_Collections_Generic_List_int__o *)0x0) &&
               (0 < (pSVar12->fields)._size)) {
              uVar27 = uVar29 - 1;
              lVar20 = (longlong)(int)uVar27 * 8 + 0x20;
              do {
                if (uVar29 <= uVar27) goto LAB_18028849e;
                lVar19 = *(longlong *)(lVar20 + *(longlong *)(lVar28 + 0x10));
                if ((((lVar19 == 0) ||
                     (pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
                     pFVar5 == (FrameWork_GameManager_o *)0x0)) ||
                    (pFVar6 = (pFVar5->fields).m_PlayerManager,
                    pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                   ((pEVar11 = (pFVar6->fields).emotionSystem, pEVar11 == (EmotionSystem_o *)0x0 ||
                    (pSVar12 = (pEVar11->fields).NonTriggeredNightEvents,
                    pSVar12 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180288350;
                cVar14 = FUN_180002540(pSVar12,*(undefined4 *)(lVar19 + 0x10));
                if (cVar14 == '\0') {
                  System_Collections_Generic_List<SerieData>__RemoveAt
                            (lVar28,uVar27,
                             Method_System_Collections_Generic_List<ActionJudgeConfig>_RemoveAt__);
                  uVar29 = *(uint *)(lVar28 + 0x18);
                  if ((int)uVar29 < 2) break;
                }
                else {
                  uVar29 = *(uint *)(lVar28 + 0x18);
                }
                lVar20 = lVar20 + -8;
                uVar27 = uVar27 - 1;
              } while (-1 < (int)uVar27);
              iVar16 = *(int *)(lVar18 + 0x18);
              if (0 < iVar16) {
                System_Array__Clear(*plVar30,0,iVar16,0);
                *(undefined4 *)(lVar18 + 0x18) = 0;
                iVar16 = 0;
              }
              *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
              puVar10 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_List<ActionJudgeConfig>_AddRange__ +
                             0x18) + 0xc0) + 0x70);
              (*(code *)*puVar10)(lVar18,iVar16,lVar28,puVar10);
            }
          }
        }
        uVar3 = *(undefined4 *)(lVar18 + 0x18);
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar24 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar24 == (code *)0x0) {
            uVar25 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar25,0);
          }
          DAT_1826cef00 = pcVar24;
        }
        uVar29 = (*DAT_1826cef00)(0,uVar3);
        if (*(uint *)(lVar18 + 0x18) <= uVar29) goto LAB_18028849e;
        pAVar22 = *(ActionJudgeConfig_o **)(*plVar30 + 0x20 + (longlong)(int)uVar29 * 8);
        if (pAVar22 != (ActionJudgeConfig_o *)0x0) {
          iVar4 = (pAVar22->fields).sleepLableId;
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0
              )) && ((pEVar11 = (pFVar6->fields).emotionSystem, pEVar11 != (EmotionSystem_o *)0x0 &&
                     (pSVar12 = (pEVar11->fields).NonTriggeredNightEvents,
                     pSVar12 != (System_Collections_Generic_List_int__o *)0x0)))) {
            cVar14 = FUN_180002540(pSVar12,iVar4);
            lVar18 = Method_System_Collections_Generic_List<int>_Remove__;
            if (cVar14 != '\0') {
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar6 = (pFVar5->fields).m_PlayerManager,
                   pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pEVar11 = (pFVar6->fields).emotionSystem, pEVar11 == (EmotionSystem_o *)0x0)) ||
                 (pSVar12 = (pEVar11->fields).NonTriggeredNightEvents,
                 pSVar12 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180288350;
              puVar10 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0) +
                         0x110);
              iVar16 = (*(code *)*puVar10)(pSVar12,iVar4,puVar10);
              if (-1 < iVar16) {
                puVar10 = *(undefined8 **)
                           (*(longlong *)(*(longlong *)(lVar18 + 0x18) + 0xc0) + 0x120);
                (*(code *)*puVar10)(pSVar12,iVar16,puVar10);
              }
            }
            return pAVar22;
          }
        }
      }
    }
  }
  goto LAB_180288350;
}


// ==== FrameWork.DataManager$$LoadItemConfig @ 1802884c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadItemConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int32_t iVar5;
  uint uVar6;
  System_Collections_Generic_List_ItemGoodsConfig__o *pSVar7;
  System_String_o *pSVar8;
  ItemGoodsConfig_o *pIVar9;
  System_Collections_Generic_Dictionary_int__ItemGoodsConfig__o *pSVar10;
  undefined8 *puVar11;
  ItemGoodsConfig_array *pIVar12;
  bool bVar13;
  Il2CppType *pIVar14;
  System_String_o *pSVar15;
  System_Type_o *pType;
  Il2CppObject *pIVar16;
  undefined8 uVar17;
  System_String_o *fileName;
  Il2CppObject *pIVar18;
  uint uVar19;
  longlong lVar20;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar19 = 0;
  if (DAT_1826c08d9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d9 = '\x01';
  }
  pSVar7 = (__this->fields).ShoppingItemConfigList;
  if (pSVar7 != (System_Collections_Generic_List_ItemGoodsConfig__o *)0x0) {
    iVar3 = (pSVar7->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar7->fields)._items,0,iVar3,0);
      (pSVar7->fields)._size = 0;
    }
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_ItemGoodsConfig_2713220;
    pSVar8 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar8 == (System_String_o *)0x0) || (iVar3 = (pSVar8->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar8;
    }
    else {
      pSVar15 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar15,0,pSVar8,0);
      System_String__FillStringChecked(pSVar15,iVar3,fileName,0);
      fileName = pSVar15;
    }
    pIVar14 = System_Collections_Generic_List<ItemGoodsConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar14,0);
    pIVar16 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar16 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<ItemGoodsConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar16->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar16->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<ItemGoodsConfig>_TypeInfo)) {
        bVar13 = false;
      }
      else {
        bVar13 = true;
      }
      pIVar18 = (Il2CppObject *)0x0;
      if (bVar13) {
        pIVar18 = pIVar16;
      }
      if (pIVar18 != (Il2CppObject *)0x0) {
        lVar20 = 0x20;
        do {
          if ((int)*(uint *)&pIVar18[1].monitor <= (int)uVar19) {
            return;
          }
          if (*(uint *)&pIVar18[1].monitor <= uVar19) {
LAB_1802887e3:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pIVar9 = *(ItemGoodsConfig_o **)
                    ((longlong)&(((Il2CppClass *)((pIVar18[1].klass)->vtable + -0x13))->_1).image +
                    lVar20);
          if (pIVar9 == (ItemGoodsConfig_o *)0x0) break;
          iVar5 = (pIVar9->fields).itemID;
          ItemGoodsConfig__Init(pIVar9,(MethodInfo *)0x0);
          pSVar10 = (__this->fields).itemConfigDic;
          if (*(uint *)&pIVar18[1].monitor <= uVar19) goto LAB_1802887e3;
          if (pSVar10 == (System_Collections_Generic_Dictionary_int__ItemGoodsConfig__o *)0x0)
          break;
          puVar11 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_ItemGoodsConfig>_Add__ +
                         0x18) + 0xc0) + 0x90);
          (*(code *)*puVar11)(pSVar10,iVar5,
                              *(undefined8 *)
                               ((longlong)
                                &(((Il2CppClass *)((pIVar18[1].klass)->vtable + -0x13))->_1).image +
                               lVar20),2,puVar11);
          pSVar7 = (__this->fields).ShoppingItemConfigList;
          if (*(uint *)&pIVar18[1].monitor <= uVar19) goto LAB_1802887e3;
          pIVar9 = *(ItemGoodsConfig_o **)
                    ((longlong)&(((Il2CppClass *)((pIVar18[1].klass)->vtable + -0x13))->_1).image +
                    lVar20);
          if ((pSVar7 == (System_Collections_Generic_List_ItemGoodsConfig__o *)0x0) ||
             (pIVar12 = (pSVar7->fields)._items, pIVar12 == (ItemGoodsConfig_array *)0x0)) break;
          iVar3 = (pSVar7->fields)._size;
          if (iVar3 == (int)pIVar12->max_length) {
            puVar11 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<ItemGoodsConfig>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar11)(pSVar7,iVar3 + 1,puVar11);
          }
          pIVar12 = (pSVar7->fields)._items;
          uVar6 = (pSVar7->fields)._size;
          (pSVar7->fields)._size = uVar6 + 1;
          if (pIVar12 == (ItemGoodsConfig_array *)0x0) break;
          if ((uint)pIVar12->max_length <= uVar6) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pIVar12->m_Items[(int)uVar6] = pIVar9;
          piVar1 = &(pSVar7->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar19 = uVar19 + 1;
          lVar20 = lVar20 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadItemStallConfig @ 1802887f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadItemStallConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  ItemStallConfig_o *pIVar5;
  char cVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ItemStallConfig_o *local_28;
  
  if (DAT_1826c0927 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0927 = '\x01';
  }
  pSVar2 = (__this->fields).ItemStallConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__ItemStallConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_ItemStallConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_ItemStallConfig_2710ab0);
    pIVar4 = System_Collections_Generic_List<ItemStallConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<ItemStallConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar7->klass->_2).typeHierarchyDepth) &&
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<ItemStallConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar7[1].monitor + 4);
        local_50 = SUB84(pIVar7,0);
        uStack_4c = (undefined4)((ulonglong)pIVar7 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = (ItemStallConfig_o *)0x0;
        while( true ) {
          cVar6 = FUN_180c27ae0(&local_38);
          pIVar5 = local_28;
          if (cVar6 == '\0') {
            return;
          }
          if (local_28 == (ItemStallConfig_o *)0x0) break;
          ItemStallConfig__Init(local_28,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).ItemStallConfigDic;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__ItemStallConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_ItemStallConfig>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,(pIVar5->fields).itemID,pIVar5,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_ItemStallConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadStallPlaceConfig @ 180288a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadStallPlaceConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__StallPlaceConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  StallPlaceConfig_o *pSVar5;
  char cVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  StallPlaceConfig_o *local_28;
  
  if (DAT_1826c0880 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0880 = '\x01';
  }
  pSVar2 = (__this->fields).StallPlaceConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__StallPlaceConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_StallPlaceConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_StallPlaceConfig_27104d8);
    pIVar4 = System_Collections_Generic_List<StallPlaceConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<StallPlaceConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar7->klass->_2).typeHierarchyDepth) &&
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<StallPlaceConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar7[1].monitor + 4);
        local_50 = SUB84(pIVar7,0);
        uStack_4c = (undefined4)((ulonglong)pIVar7 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = (StallPlaceConfig_o *)0x0;
        while( true ) {
          cVar6 = FUN_180c27ae0(&local_38);
          pSVar5 = local_28;
          if (cVar6 == '\0') {
            return;
          }
          if (local_28 == (StallPlaceConfig_o *)0x0) break;
          StallPlaceConfig__Init(local_28,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).StallPlaceConfigDic;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__StallPlaceConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_StallPlaceConfig>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,(pSVar5->fields).placeID,pSVar5,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_StallPlaceConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$����������������� @ 180288c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager___________________
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c08f1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f1 = '\x01';
  }
  pSVar2 = (__this->fields).ItemJiaDianConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_ItemJiaDianConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_ItemJiaDianConfig_27113c0);
    pIVar4 = System_Collections_Generic_List<ItemJiaDianConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<ItemJiaDianConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<ItemJiaDianConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<ItemJiaDianConfig>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).ItemJiaDianConfigDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_ItemJiaDianConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_ItemJiaDianConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetJiaDianConfig @ 180288e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemJiaDianConfig_o *
FrameWork_DataManager__GetJiaDianConfig
          (FrameWork_DataManager_o *__this,int32_t Id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c095e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c095e = '\x01';
  }
  pSVar1 = (__this->fields).ItemJiaDianConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<int,_ItemJiaDianConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,Id,puVar2);
    if ((int)uVar4 < 0) {
      return (ItemJiaDianConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (ItemJiaDianConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadHouseConfig @ 180288f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadHouseConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__HouseConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c0929 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0929 = '\x01';
  }
  pSVar2 = (__this->fields).HouseConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__HouseConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_HouseConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_HouseConfig_2712fb8);
    pIVar4 = System_Collections_Generic_List<HouseConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<HouseConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<HouseConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<HouseConfig>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).HouseConfigDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__HouseConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_HouseConfig>_Add__ + 0x18
                        ) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_HouseConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetHouseConfig @ 180289100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HouseConfig_o *
FrameWork_DataManager__GetHouseConfig
          (FrameWork_DataManager_o *__this,int32_t houseId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__HouseConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0894 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0894 = '\x01';
  }
  pSVar1 = (__this->fields).HouseConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__HouseConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_HouseConfig>_TryGetValue__ +
                  0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,houseId,puVar2);
    if ((int)uVar4 < 0) {
      return (HouseConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (HouseConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadMapCoordinateConfig @ 1802891f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadMapCoordinateConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__MapCoordinate__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c08e8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15eac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e8 = '\x01';
  }
  pSVar2 = (__this->fields).MapCoordinatesDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__MapCoordinate__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_MapCoordinate>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_MapCoordinate_2710938);
    pIVar4 = System_Collections_Generic_List<MapCoordinate>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<MapCoordinate>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<MapCoordinate>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<MapCoordinate>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).MapCoordinatesDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__MapCoordinate__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_MapCoordinate>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_MapCoordinate>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLocalBaoNewsConfig @ 1802893f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLocalBaoNewsConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c0895 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0895 = '\x01';
  }
  pSVar2 = (__this->fields).LocalBaoNewsDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_LocalBaoNewsConfig>_Clear__)
    ;
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_LocalBaoNewsConfig_2710088);
    pIVar4 = System_Collections_Generic_List<LocalBaoNewsConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<LocalBaoNewsConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<LocalBaoNewsConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<LocalBaoNewsConfig>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).LocalBaoNewsDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_LocalBaoNewsConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_LocalBaoNewsConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetLocalNewConfig @ 1802895f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LocalBaoNewsConfig_o *
FrameWork_DataManager__GetLocalNewConfig
          (FrameWork_DataManager_o *__this,int32_t newsID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0928 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0928 = '\x01';
  }
  pSVar1 = (__this->fields).LocalBaoNewsDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<int,_LocalBaoNewsConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,newsID,puVar2);
    if ((int)uVar4 < 0) {
      return (LocalBaoNewsConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (LocalBaoNewsConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadRankTargetConfig @ 1802896e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadRankTargetConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c090d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c090d = '\x01';
  }
  pSVar2 = (__this->fields).RankTargetConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_RankTargetConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_RankTargetConfig_2712ad8);
    pIVar4 = System_Collections_Generic_List<RankTargetConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<RankTargetConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<RankTargetConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<RankTargetConfig>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).RankTargetConfigDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_RankTargetConfig>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_RankTargetConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetRankTargetConfig @ 1802898e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RankTargetConfig_o *
FrameWork_DataManager__GetRankTargetConfig
          (FrameWork_DataManager_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08da == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08da = '\x01';
  }
  pSVar1 = (__this->fields).RankTargetConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_RankTargetConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,id,puVar2);
    if ((int)uVar4 < 0) {
      return (RankTargetConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (RankTargetConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadGameAchievement @ 1802899d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadGameAchievement(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__GameAchievement__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c092d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15df4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c092d = '\x01';
  }
  pSVar2 = (__this->fields).GameAchievementDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__GameAchievement__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_GameAchievement>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_GameAchievement_2711da0);
    pIVar4 = System_Collections_Generic_List<GameAchievement>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<GameAchievement>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<GameAchievement>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<GameAchievement>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).GameAchievementDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__GameAchievement__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_GameAchievement>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_GameAchievement>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadLoopTaskConfig @ 180289bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLoopTaskConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  System_String_o *pSVar6;
  longlong lVar7;
  Il2CppType *pIVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Type_o *pType;
  Il2CppObject *pIVar11;
  System_String_o *fileName;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c0866 == '\0') {
    local_60 = (Il2CppObject *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e64 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0866 = '\x01';
  }
  pSVar5 = (__this->fields).looptasklist;
  if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
    iVar3 = (pSVar5->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_briefQuestLoopConfig_2710c38;
    pSVar6 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_60 = (Il2CppObject *)0x0;
      lStack_58 = 0;
      local_50 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar6 == (System_String_o *)0x0) || (iVar3 = (pSVar6->fields).m_stringLength, iVar3 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
      fileName = pSVar6;
    }
    else {
      pSVar10 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
      System_String__FillStringChecked(pSVar10,0,pSVar6,0);
      System_String__FillStringChecked(pSVar10,iVar3,fileName,0);
      fileName = pSVar10;
    }
    pIVar8 = System_Collections_Generic_List<briefQuestLoopConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar8,0);
    pIVar11 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar11 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<briefQuestLoopConfig>_TypeInfo->_2).
              typeHierarchyDepth;
      if ((bVar2 <= (pIVar11->klass->_2).typeHierarchyDepth) &&
         ((pIVar11->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<briefQuestLoopConfig>_TypeInfo)) {
        uStack_3c = *(uint *)((longlong)&pIVar11[1].monitor + 4);
        lStack_58 = (ulonglong)uStack_3c << 0x20;
        local_50 = 0;
        local_60._0_4_ = SUB84(pIVar11,0);
        local_60._4_4_ = (undefined4)((ulonglong)pIVar11 >> 0x20);
        local_48 = (undefined4)local_60;
        uStack_44 = local_60._4_4_;
        uStack_40 = 0;
        local_38 = 0;
        local_60 = pIVar11;
        while( true ) {
          cVar9 = FUN_180c27ae0(&local_48,
                                Method_System_Collections_Generic_List_Enumerator<briefQuestLoopConfig>_MoveNext__
                               );
          if (cVar9 == '\0') {
            return;
          }
          if (local_38 == 0) break;
          lVar7 = *(longlong *)(local_38 + 0x18);
          if ((lVar7 != 0) && (*(int *)(lVar7 + 0x10) != 0)) {
            pSVar5 = (__this->fields).looptasklist;
            if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar5,lVar7,Method_System_Collections_Generic_List<string>_Add__);
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadEventDocumentConfig @ 180289ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadEventDocumentConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  undefined4 uVar2;
  System_Collections_Generic_Dictionary_int__List_string___o *pSVar3;
  undefined8 *puVar4;
  Il2CppType *pIVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar9;
  longlong lVar10;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  
  if (DAT_1826c0873 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0873 = '\x01';
  }
  pSVar3 = (__this->fields).specialNpcContentDic;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__List_string___o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar3,Method_System_Collections_Generic_Dictionary<int,_List<string>>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_EventDocuments_2711c00);
    pIVar5 = System_Collections_Generic_List<EventDocuments>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
    pIVar9 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar9 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<EventDocuments>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar9->klass->_2).typeHierarchyDepth) &&
         ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<EventDocuments>_TypeInfo)) {
        uStack_3c = *(undefined4 *)((longlong)&pIVar9[1].monitor + 4);
        local_60 = SUB84(pIVar9,0);
        uStack_5c = (undefined4)((ulonglong)pIVar9 >> 0x20);
        local_48 = local_60;
        uStack_44 = uStack_5c;
        uStack_40 = 0;
        local_38 = 0;
        while( true ) {
          while( true ) {
            cVar7 = FUN_180c27ae0(&local_48,
                                  Method_System_Collections_Generic_List_Enumerator<EventDocuments>_MoveNext__
                                 );
            lVar6 = local_38;
            if (cVar7 == '\0') {
              return;
            }
            pSVar3 = (__this->fields).specialNpcContentDic;
            if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (pSVar3 == (System_Collections_Generic_Dictionary_int__List_string___o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar4 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<int,_List<string>>_ContainsKey__
                          + 0x18) + 0xc0) + 0x88);
            iVar8 = (*(code *)*puVar4)(pSVar3,*(undefined4 *)(local_38 + 0x14),puVar4);
            pSVar3 = (__this->fields).specialNpcContentDic;
            if (iVar8 < 0) break;
            if (pSVar3 == (System_Collections_Generic_Dictionary_int__List_string___o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar3,*(undefined4 *)(lVar6 + 0x14),
                                Method_System_Collections_Generic_Dictionary<int,_List<string>>_get_Item__
                               );
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add
                      (lVar10,*(undefined8 *)(lVar6 + 0x18),
                       Method_System_Collections_Generic_List<string>_Add__);
          }
          uVar2 = *(undefined4 *)(lVar6 + 0x14);
          lVar10 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (lVar10,Method_System_Collections_Generic_List<string>__ctor__);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (lVar10,*(undefined8 *)(lVar6 + 0x18),
                     Method_System_Collections_Generic_List<string>_Add__);
          if (pSVar3 == (System_Collections_Generic_Dictionary_int__List_string___o *)0x0) break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_List<string>>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar3,uVar2,lVar10,2,puVar4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetAchievementInfo @ 18028a170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameAchievement_o *
FrameWork_DataManager__GetAchievementInfo
          (FrameWork_DataManager_o *__this,int32_t achid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__GameAchievement__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0875 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0875 = '\x01';
  }
  pSVar1 = (__this->fields).GameAchievementDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__GameAchievement__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_GameAchievement>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,achid,puVar2);
    if ((int)uVar4 < 0) {
      return (GameAchievement_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (GameAchievement_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadSweetConfig @ 18028a260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadSweetConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__SweetWork__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c08a1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a1 = '\x01';
  }
  pSVar2 = (__this->fields).SweetWorksDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__SweetWork__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_SweetWork>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_SweetWork_2710380);
    pIVar4 = System_Collections_Generic_List<SweetWork>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<SweetWork>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<SweetWork>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<SweetWork>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).SweetWorksDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__SweetWork__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_SweetWork>_Add__ + 0x18)
                      + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_SweetWork>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetSweetWorkConfigById @ 18028a460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SweetWork_o *
FrameWork_DataManager__GetSweetWorkConfigById
          (FrameWork_DataManager_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__SweetWork__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c087f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c087f = '\x01';
  }
  pSVar1 = (__this->fields).SweetWorksDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__SweetWork__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_SweetWork>_TryGetValue__ + 0x18
                  ) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,id,puVar2);
    if ((int)uVar4 < 0) {
      return (SweetWork_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (SweetWork_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadItemCarConfig @ 18028a550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadItemCarConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__ItemCarConfig__o *pSVar3;
  undefined8 *puVar4;
  float fVar5;
  Il2CppType *pIVar6;
  longlong lVar7;
  char cVar8;
  System_String_o *fileName;
  System_Type_o *pType;
  float fVar9;
  Il2CppObject *local_60;
  longlong lStack_58;
  undefined8 local_50;
  Il2CppObject *local_48;
  longlong lStack_40;
  longlong local_38;
  
  if (DAT_1826c0916 == '\0') {
    local_60 = (Il2CppObject *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0916 = '\x01';
  }
  pSVar3 = (__this->fields).ItemCarConfigDic;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__ItemCarConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar3,Method_System_Collections_Generic_Dictionary<int,_ItemCarConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_ItemCarConfig_2711ef8);
    pIVar6 = System_Collections_Generic_List<ItemCarConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    local_48 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    fVar5 = DAT_182365c88;
    if (local_48 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<ItemCarConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (local_48->klass->_2).typeHierarchyDepth) &&
         ((local_48->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<ItemCarConfig>_TypeInfo)) {
        lStack_58 = (ulonglong)*(uint *)((longlong)&local_48[1].monitor + 4) << 0x20;
        local_50 = 0;
        lStack_40 = lStack_58;
        local_38 = 0;
        local_60 = local_48;
        while( true ) {
          cVar8 = FUN_180c27ae0(&local_48);
          lVar7 = local_38;
          if (cVar8 == '\0') {
            return;
          }
          if (local_38 == 0) break;
          if (DAT_1826c3eae == '\0') {
            local_60 = (Il2CppObject *)0x0;
            lStack_58 = 0;
            local_50 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a7f8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a7fc + DAT_1826bf490),
                          &local_60);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3eae = '\x01';
          }
          iVar2 = *(int *)(lVar7 + 0x6c);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar9 = Tools__FloatToN2((float)iVar2 * fVar5,(MethodInfo *)0x0);
          *(float *)(lVar7 + 0x78) = fVar9;
          pSVar3 = (__this->fields).ItemCarConfigDic;
          if (pSVar3 == (System_Collections_Generic_Dictionary_int__ItemCarConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_ItemCarConfig>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar3,*(undefined4 *)(lVar7 + 0x10),lVar7,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_ItemCarConfig>_Add__
                                              + 0x18) >> 8),2),puVar4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetCarConfig @ 18028a800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemCarConfig_o *
FrameWork_DataManager__GetCarConfig
          (FrameWork_DataManager_o *__this,int32_t carid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ItemCarConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b9 = '\x01';
  }
  pSVar1 = (__this->fields).ItemCarConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ItemCarConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_ItemCarConfig>_TryGetValue__ +
                  0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,carid,puVar2);
    if ((int)uVar4 < 0) {
      return (ItemCarConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (ItemCarConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadGarbageConfig @ 18028a8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadGarbageConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar3;
  ItemGarbageConfig_o *__this_00;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c0885 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0885 = '\x01';
  }
  pSVar3 = (__this->fields).itemgarbageDic;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar3,Method_System_Collections_Generic_Dictionary<int,_ItemGarbageConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_ItemGarbageConfig_2712630);
    pIVar6 = System_Collections_Generic_List<ItemGarbageConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<ItemGarbageConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<ItemGarbageConfig>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar8 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar8 = pIVar7;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = 0x20;
        do {
          if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
            return;
          }
          if (*(uint *)&pIVar8[1].monitor <= uVar10) {
LAB_18028aab5:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          __this_00 = *(ItemGarbageConfig_o **)
                       ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image
                       + lVar9);
          if (__this_00 == (ItemGarbageConfig_o *)0x0) break;
          iVar2 = (__this_00->fields).itemID;
          ItemGarbageConfig__Init(__this_00,(MethodInfo *)0x0);
          pSVar3 = (__this->fields).itemgarbageDic;
          if (*(uint *)&pIVar8[1].monitor <= uVar10) goto LAB_18028aab5;
          if (pSVar3 == (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0)
          break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_ItemGarbageConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar3,iVar2,
                             *(undefined8 *)
                              ((longlong)
                               &(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                              lVar9),2,puVar4);
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadEventRadomConfig @ 18028aac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadEventRadomConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__EventRandomConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c08c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c6 = '\x01';
  }
  pSVar2 = (__this->fields).eventRandomConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__EventRandomConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_EventRandomConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_EventRandomConfig_2710bc0);
    pIVar6 = System_Collections_Generic_List<EventRandomConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<EventRandomConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<EventRandomConfig>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar8 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar8 = pIVar7;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = 0x20;
        while( true ) {
          if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
            return;
          }
          if (*(uint *)&pIVar8[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                   lVar9);
          if ((lVar3 == 0) ||
             (pSVar2 = (__this->fields).eventRandomConfigDic,
             pSVar2 == (System_Collections_Generic_Dictionary_int__EventRandomConfig__o *)0x0))
          break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_EventRandomConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar2,*(undefined4 *)(lVar3 + 0x10),lVar3,2,puVar4);
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadEventWorkConfig @ 18028ac70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadEventWorkConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__EventWorkConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c0903 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ddc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0903 = '\x01';
  }
  pSVar2 = (__this->fields).eventWorkConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__EventWorkConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_EventWorkConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_EventWorkConfig_2712d40);
    pIVar6 = System_Collections_Generic_List<EventWorkConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<EventWorkConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<EventWorkConfig>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar8 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar8 = pIVar7;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = 0x20;
        while( true ) {
          if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
            return;
          }
          if (*(uint *)&pIVar8[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                   lVar9);
          if ((lVar3 == 0) ||
             (pSVar2 = (__this->fields).eventWorkConfigDic,
             pSVar2 == (System_Collections_Generic_Dictionary_int__EventWorkConfig__o *)0x0)) break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_EventWorkConfig>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar2,*(undefined4 *)(lVar3 + 0x10),lVar3,2,puVar4);
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadResultConfig @ 18028ae20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadResultConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  System_String_o *pSVar5;
  bool bVar6;
  Il2CppType *pIVar7;
  System_String_o *pSVar8;
  System_Type_o *pType;
  System_Collections_Generic_List_ResultConfig__o *pSVar9;
  System_String_o *fileName;
  System_Collections_Generic_List_ResultConfig__o *pSVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c089a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f34 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c089a = '\x01';
  }
  pSVar10 = (__this->fields).resultConfigList;
  if (pSVar10 == (System_Collections_Generic_List_ResultConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pSVar10->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar10->fields)._items,0,iVar3,0);
    (pSVar10->fields)._size = 0;
  }
  piVar1 = &(pSVar10->fields)._version;
  *piVar1 = *piVar1 + 1;
  fileName = STR_ResultConfig_2711b58;
  pSVar5 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar5 == (System_String_o *)0x0) || (iVar3 = (pSVar5->fields).m_stringLength, iVar3 == 0)) {
    if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
      fileName = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((fileName == (System_String_o *)0x0) ||
          (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
    fileName = pSVar5;
  }
  else {
    pSVar8 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
    System_String__FillStringChecked(pSVar8,0,pSVar5,0);
    System_String__FillStringChecked(pSVar8,iVar3,fileName,0);
    fileName = pSVar8;
  }
  pIVar7 = System_Collections_Generic_List<ResultConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar7,0);
  pSVar9 = (System_Collections_Generic_List_ResultConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar10 = (System_Collections_Generic_List_ResultConfig__o *)0x0;
  if (pSVar9 != (System_Collections_Generic_List_ResultConfig__o *)0x0) {
    bVar2 = (System_Collections_Generic_List<ResultConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar9->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar9->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ResultConfig>_TypeInfo)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pSVar10 = pSVar9;
    }
  }
  (__this->fields).resultConfigList = pSVar10;
  return;
}


// ==== FrameWork.DataManager$$LoadmajorConfig @ 18028b030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadmajorConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__MajorConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c093b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c093b = '\x01';
  }
  pSVar2 = (__this->fields).majorConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__MajorConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_MajorConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_MajorConfig_2713c58);
    pIVar6 = System_Collections_Generic_List<MajorConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<MajorConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<MajorConfig>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar8 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar8 = pIVar7;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = 0x20;
        while( true ) {
          if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
            return;
          }
          pSVar2 = (__this->fields).majorConfigDic;
          if (*(uint *)&pIVar8[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                   lVar9);
          if ((lVar3 == 0) ||
             (pSVar2 == (System_Collections_Generic_Dictionary_int__MajorConfig__o *)0x0)) break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_MajorConfig>_Add__ + 0x18
                        ) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar2,*(undefined4 *)(lVar3 + 0x10),lVar3,2,puVar4);
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetClothesProtesConfig @ 18028b1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BasicLableConfig_o *
FrameWork_DataManager__GetClothesProtesConfig
          (FrameWork_DataManager_o *__this,int32_t configid,MethodInfo *method)

{
  System_Collections_Generic_List_BasicLableConfig__o *pSVar1;
  char cVar2;
  BasicLableConfig_o *pBVar3;
  BasicLableConfig_o *pBVar4;
  int local_88 [6];
  int *local_70;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  BasicLableConfig_o *local_38;
  
  if (DAT_1826c093a == '\0') {
    local_60 = (System_Collections_Generic_List_BasicLableConfig__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bcc + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c093a = '\x01';
  }
  pBVar4 = (BasicLableConfig_o *)0x0;
  local_70 = local_88;
  pSVar1 = (__this->fields).clothesbasiclabellist;
  if (pSVar1 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar1->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar1,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = (BasicLableConfig_o *)0x0;
  local_60 = pSVar1;
  do {
    cVar2 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<BasicLableConfig>_MoveNext__
                         );
    if (cVar2 == '\0') {
      local_88[0] = 0x3c;
      goto LAB_18028b31e;
    }
    if (local_38 == (BasicLableConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while ((local_38->fields).LableId != configid);
  local_88[0] = 0x3e;
  pBVar4 = local_38;
LAB_18028b31e:
  pBVar3 = (BasicLableConfig_o *)0x0;
  if (local_88[0] == 0x3e) {
    pBVar3 = pBVar4;
  }
  return pBVar3;
}


// ==== FrameWork.DataManager$$LoadItemToolConfig @ 18028b360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadItemToolConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar4;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar5;
  
  if (DAT_1826c08c8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c8 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_ItemToolConfig_27102e0);
  pIVar3 = System_Collections_Generic_List<ItemToolConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_ItemToolConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_ItemToolConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_ItemToolConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<ItemToolConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ItemToolConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).itemtoolconfigList = pSVar5;
  FrameWork_DataManager__CheckisGAGEINAFNWE(__this,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.DataManager$$LoadLanguageConfig @ 18028b490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadLanguageConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  undefined8 *puVar2;
  longlong lVar3;
  bool bVar4;
  Il2CppType *pIVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_string__LanguageConfig__o *pSVar7;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  uint uVar11;
  
  uVar11 = 0;
  if (DAT_1826c0924 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0924 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_LanguageConfig>_TypeInfo);
  if (pSVar7 != (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>__ctor__ +
                 0x18) + 0xc0);
    (*(code *)*puVar2)(pSVar7,8000,0,puVar2);
    (__this->fields).LanguageConfigDic = pSVar7;
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_LanguageConfig_27100c0);
    pIVar5 = System_Collections_Generic_List<LanguageConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
    pIVar8 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar8 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<LanguageConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar8->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<LanguageConfig>_TypeInfo)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      pIVar9 = (Il2CppObject *)0x0;
      if (bVar4) {
        pIVar9 = pIVar8;
      }
      if (pIVar9 != (Il2CppObject *)0x0) {
        lVar10 = 0x20;
        do {
          if ((int)*(uint *)&pIVar9[1].monitor <= (int)uVar11) {
            return;
          }
          pSVar7 = (__this->fields).LanguageConfigDic;
          if (*(uint *)&pIVar9[1].monitor <= uVar11) {
LAB_18028b72b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar9[1].klass)->vtable + -0x13))->_1).image +
                   lVar10);
          if ((lVar3 == 0) ||
             (pSVar7 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0))
          break;
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88);
          iVar6 = (*(code *)*puVar2)(pSVar7,*(undefined8 *)(lVar3 + 0x10),puVar2);
          if (iVar6 < 0) {
            pSVar7 = (__this->fields).LanguageConfigDic;
            if (*(uint *)&pIVar9[1].monitor <= uVar11) goto LAB_18028b72b;
            lVar3 = *(longlong *)
                     ((longlong)&(((Il2CppClass *)((pIVar9[1].klass)->vtable + -0x13))->_1).image +
                     lVar10);
            if ((lVar3 == 0) ||
               (pSVar7 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0))
            break;
            puVar2 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_Add__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar2)(pSVar7,*(undefined8 *)(lVar3 + 0x10),lVar3,2,puVar2);
            uVar11 = uVar11 + 1;
            lVar10 = lVar10 + 8;
          }
          else {
            if (*(uint *)&pIVar9[1].monitor <= uVar11) goto LAB_18028b72b;
            lVar3 = *(longlong *)
                     ((longlong)&(((Il2CppClass *)((pIVar9[1].klass)->vtable + -0x13))->_1).image +
                     lVar10);
            if (lVar3 == 0) break;
            pIVar8 = (Il2CppObject *)
                     System_String__Concat
                               (STR_LanguageConfig________key_____key___2712210,
                                *(undefined8 *)(lVar3 + 0x10),0);
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Log__Error(pIVar8,(MethodInfo *)0x0);
            uVar11 = uVar11 + 1;
            lVar10 = lVar10 + 8;
          }
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadDialogLanguageConfig @ 18028b740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadDialogLanguageConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  int iVar7;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  uint uVar11;
  
  uVar11 = 0;
  if (DAT_1826c08c7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15db4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c7 = '\x01';
  }
  pSVar2 = (__this->fields).DialogLanguageConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,
               Method_System_Collections_Generic_Dictionary<string,_DialogLanguageConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_DialogLanguageConfig_2711e10);
    pIVar6 = System_Collections_Generic_List<DialogLanguageConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar8 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar8 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<DialogLanguageConfig>_TypeInfo->_2).
              typeHierarchyDepth;
      if (((pIVar8->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<DialogLanguageConfig>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar9 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar9 = pIVar8;
      }
      if (pIVar9 != (Il2CppObject *)0x0) {
        lVar10 = 0x20;
        do {
          if ((int)*(uint *)&pIVar9[1].monitor <= (int)uVar11) {
            return;
          }
          pSVar2 = (__this->fields).DialogLanguageConfigDic;
          if (*(uint *)&pIVar9[1].monitor <= uVar11) {
LAB_18028b93c:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar9[1].klass)->vtable + -0x13))->_1).image +
                   lVar10);
          if ((lVar3 == 0) ||
             (pSVar2 == (System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *)0x0
             )) break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<string,_DialogLanguageConfig>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88);
          iVar7 = (*(code *)*puVar4)(pSVar2,*(undefined8 *)(lVar3 + 0x10),puVar4);
          if (iVar7 < 0) {
            pSVar2 = (__this->fields).DialogLanguageConfigDic;
            if (*(uint *)&pIVar9[1].monitor <= uVar11) goto LAB_18028b93c;
            lVar3 = *(longlong *)
                     ((longlong)&(((Il2CppClass *)((pIVar9[1].klass)->vtable + -0x13))->_1).image +
                     lVar10);
            if ((lVar3 == 0) ||
               (pSVar2 == (System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *)
                          0x0)) break;
            puVar4 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<string,_DialogLanguageConfig>_Add__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar4)(pSVar2,*(undefined8 *)(lVar3 + 0x10),lVar3,2,puVar4);
          }
          uVar11 = uVar11 + 1;
          lVar10 = lVar10 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadSurTheInternetConfig @ 18028b950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadSurTheInternetConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  System_String_o *pSVar5;
  bool bVar6;
  Il2CppType *pIVar7;
  System_String_o *pSVar8;
  System_Type_o *pType;
  System_Collections_Generic_List_SurfTheInternetConfig__o *pSVar9;
  System_String_o *fileName;
  System_Collections_Generic_List_SurfTheInternetConfig__o *pSVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c08b1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f5c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b1 = '\x01';
  }
  pSVar10 = (__this->fields).SurfTheInternetConfigList;
  if (pSVar10 == (System_Collections_Generic_List_SurfTheInternetConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pSVar10->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar10->fields)._items,0,iVar3,0);
    (pSVar10->fields)._size = 0;
  }
  piVar1 = &(pSVar10->fields)._version;
  *piVar1 = *piVar1 + 1;
  fileName = STR_SurfTheInternetConfig_2710c98;
  pSVar5 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar5 == (System_String_o *)0x0) || (iVar3 = (pSVar5->fields).m_stringLength, iVar3 == 0)) {
    if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
      fileName = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((fileName == (System_String_o *)0x0) ||
          (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
    fileName = pSVar5;
  }
  else {
    pSVar8 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
    System_String__FillStringChecked(pSVar8,0,pSVar5,0);
    System_String__FillStringChecked(pSVar8,iVar3,fileName,0);
    fileName = pSVar8;
  }
  pIVar7 = System_Collections_Generic_List<SurfTheInternetConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar7,0);
  pSVar9 = (System_Collections_Generic_List_SurfTheInternetConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar10 = (System_Collections_Generic_List_SurfTheInternetConfig__o *)0x0;
  if (pSVar9 != (System_Collections_Generic_List_SurfTheInternetConfig__o *)0x0) {
    bVar2 = (System_Collections_Generic_List<SurfTheInternetConfig>_TypeInfo->_2).typeHierarchyDepth
    ;
    if (((((Il2CppClass *)pSVar9->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar9->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<SurfTheInternetConfig>_TypeInfo)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pSVar10 = pSVar9;
    }
  }
  (__this->fields).SurfTheInternetConfigList = pSVar10;
  return;
}


// ==== FrameWork.DataManager$$InitRankLabelConfig @ 18028bb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__InitRankLabelConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  System_Collections_Generic_List_RankLableConfig__o *pSVar3;
  System_Collections_Generic_List_RankLableConfig__o *pSVar4;
  undefined8 *puVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c093e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c093e = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_RankLableConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<RankLableConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<RankLableConfig>__ctor__);
  (__this->fields).RankLableConfigList = pSVar3;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    iVar1 = (pFVar2->fields).StroyID;
    if (iVar1 != 1) {
      if (iVar1 == 4) {
        if (pSVar3 == (System_Collections_Generic_List_RankLableConfig__o *)0x0) goto LAB_18028bca2;
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<RankLableConfig>_AddRange__ + 0x18) +
                    0xc0) + 0x70);
        pSVar4 = (__this->fields).RankLableConfigList4;
      }
      else {
        if (iVar1 != 5) {
          return;
        }
        if (pSVar3 == (System_Collections_Generic_List_RankLableConfig__o *)0x0) goto LAB_18028bca2;
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<RankLableConfig>_AddRange__ + 0x18) +
                    0xc0) + 0x70);
        pSVar4 = (__this->fields).RankLableConfigList5;
      }
LAB_18028bc40:
      (*(code *)*puVar5)(pSVar3,(pSVar3->fields)._size,pSVar4,puVar5);
      return;
    }
    if (pSVar3 != (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<RankLableConfig>_AddRange__ + 0x18) +
                  0xc0) + 0x70);
      pSVar4 = (__this->fields).RankLableConfigList1;
      goto LAB_18028bc40;
    }
  }
LAB_18028bca2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$������������������� @ 18028bcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager_____________________
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_RankLableConfig__o **ppSVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  System_String_o *pSVar6;
  bool bVar7;
  Il2CppType *pIVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Type_o *pType;
  System_Collections_Generic_List_RankLableConfig__o *pSVar11;
  System_Collections_Generic_List_RankLableConfig__o *pSVar12;
  System_String_o *fileName;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826c0852 == '\0') {
    local_70 = (System_Collections_Generic_List_RankLableConfig__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f04 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0852 = '\x01';
  }
  ppSVar2 = &(__this->fields).RankLableConfigList;
  pSVar11 = *ppSVar2;
  if (pSVar11 != (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
    iVar4 = (pSVar11->fields)._size;
    if (0 < iVar4) {
      System_Array__Clear((pSVar11->fields)._items,0,iVar4,0);
      (pSVar11->fields)._size = 0;
    }
    piVar1 = &(pSVar11->fields)._version;
    *piVar1 = *piVar1 + 1;
    fileName = STR_RankLableConfig_270f810;
    pSVar6 = (__this->fields).fullpath;
    if (DAT_1826c7a10 == '\0') {
      local_70 = (System_Collections_Generic_List_RankLableConfig__o *)0x0;
      lStack_68 = 0;
      local_60 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar6 == (System_String_o *)0x0) || (iVar4 = (pSVar6->fields).m_stringLength, iVar4 == 0))
    {
      if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
        fileName = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((fileName == (System_String_o *)0x0) ||
            (iVar5 = (fileName->fields).m_stringLength, iVar5 == 0)) {
      fileName = pSVar6;
    }
    else {
      pSVar10 = (System_String_o *)FUN_180125890(iVar5 + iVar4);
      System_String__FillStringChecked(pSVar10,0,pSVar6,0);
      System_String__FillStringChecked(pSVar10,iVar4,fileName,0);
      fileName = pSVar10;
    }
    pIVar8 = System_Collections_Generic_List<RankLableConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar8,0);
    pSVar11 = (System_Collections_Generic_List_RankLableConfig__o *)
              IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pSVar11 == (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
      pSVar12 = (System_Collections_Generic_List_RankLableConfig__o *)0x0;
    }
    else {
      bVar3 = (System_Collections_Generic_List<RankLableConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((((Il2CppClass *)pSVar11->klass)->_2).typeHierarchyDepth < bVar3) ||
         ((((Il2CppClass *)pSVar11->klass)->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<RankLableConfig>_TypeInfo)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      pSVar12 = (System_Collections_Generic_List_RankLableConfig__o *)0x0;
      if (bVar7) {
        pSVar12 = pSVar11;
      }
    }
    *ppSVar2 = pSVar12;
    pSVar11 = (__this->fields).RankLableConfigList1;
    if (pSVar11 != (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
      iVar4 = (pSVar11->fields)._size;
      if (0 < iVar4) {
        System_Array__Clear((pSVar11->fields)._items,0,iVar4,0);
        (pSVar11->fields)._size = 0;
      }
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar11 = (__this->fields).RankLableConfigList4;
      if (pSVar11 != (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
        iVar4 = (pSVar11->fields)._size;
        if (0 < iVar4) {
          System_Array__Clear((pSVar11->fields)._items,0,iVar4,0);
          (pSVar11->fields)._size = 0;
        }
        piVar1 = &(pSVar11->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar11 = (__this->fields).RankLableConfigList5;
        if (pSVar11 != (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
          iVar4 = (pSVar11->fields)._size;
          if (0 < iVar4) {
            System_Array__Clear((pSVar11->fields)._items,0,iVar4,0);
            (pSVar11->fields)._size = 0;
          }
          piVar1 = &(pSVar11->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar11 = *ppSVar2;
          if (pSVar11 != (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
            uStack_4c = (pSVar11->fields)._version;
            lStack_68 = (ulonglong)uStack_4c << 0x20;
            local_60 = 0;
            local_70._0_4_ = SUB84(pSVar11,0);
            local_70._4_4_ = (undefined4)((ulonglong)pSVar11 >> 0x20);
            local_58 = (undefined4)local_70;
            uStack_54 = local_70._4_4_;
            uStack_50 = 0;
            local_48 = 0;
            local_70 = pSVar11;
            while( true ) {
              cVar9 = FUN_180c27ae0(&local_58,
                                    Method_System_Collections_Generic_List_Enumerator<RankLableConfig>_MoveNext__
                                   );
              if (cVar9 == '\0') {
                *ppSVar2 = (System_Collections_Generic_List_RankLableConfig__o *)0x0;
                return;
              }
              if (local_48 == 0) break;
              iVar4 = *(int *)(local_48 + 0x10);
              if (iVar4 == 1) {
                pSVar11 = (__this->fields).RankLableConfigList1;
                if (pSVar11 == (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar11,local_48,
                           Method_System_Collections_Generic_List<RankLableConfig>_Add__);
              }
              else if (iVar4 == 4) {
                pSVar11 = (__this->fields).RankLableConfigList4;
                if (pSVar11 == (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar11,local_48,
                           Method_System_Collections_Generic_List<RankLableConfig>_Add__);
              }
              else if (iVar4 == 5) {
                pSVar11 = (__this->fields).RankLableConfigList5;
                if (pSVar11 == (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar11,local_48,
                           Method_System_Collections_Generic_List<RankLableConfig>_Add__);
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadGameParamConfig @ 18028c070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadGameParamConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameParamConfig__o **ppSVar1;
  byte bVar2;
  FrameWork_GameManager_o *pFVar3;
  Il2CppType *pIVar4;
  char cVar5;
  int32_t iVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  
  if (DAT_1826c08f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f7 = '\x01';
  }
  ppSVar1 = &(__this->fields).GameParamConfigDic;
  if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (*ppSVar1,
               Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_GameParamConfig_27130f0);
    pIVar4 = System_Collections_Generic_List<GameParamConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar2 = (System_Collections_Generic_List<GameParamConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar2 <= (pIVar7->klass->_2).typeHierarchyDepth) &&
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<GameParamConfig>_TypeInfo)) {
        uStack_3c = *(undefined4 *)((longlong)&pIVar7[1].monitor + 4);
        local_60 = SUB84(pIVar7,0);
        uStack_5c = (undefined4)((ulonglong)pIVar7 >> 0x20);
        local_48 = local_60;
        uStack_44 = uStack_5c;
        uStack_40 = 0;
        local_38 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_48,
                                Method_System_Collections_Generic_List_Enumerator<GameParamConfig>_MoveNext__
                               );
          if (cVar5 == '\0') break;
          if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*ppSVar1 == (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined8 *)(local_38 + 0x10));
          }
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_Add__
                          + 0x18) + 0xc0) + 0x90))();
        }
        if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0) {
          lVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                            (*ppSVar1,STR_DeadLine_2713270,
                             Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                            );
          if (lVar8 != 0) {
            lVar8 = *(longlong *)(lVar8 + 0x18);
            lVar9 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar9 != 0) {
              if (*(int *)(lVar9 + 0x18) == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              *(undefined2 *)(lVar9 + 0x20) = 0x23;
              if (lVar8 != 0) {
                lVar8 = System_String__SplitInternal(lVar8,lVar9,0x7fffffff,0,0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (lVar8 != 0) {
                  if (*(int *)(lVar8 + 0x18) == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  uVar11 = *(undefined8 *)(lVar8 + 0x20);
                  uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  iVar6 = System_Number__ParseInt32(uVar11,7,uVar10);
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    (pFVar3->fields).Year = iVar6;
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (*(uint *)(lVar8 + 0x18) < 2) {
                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    uVar11 = *(undefined8 *)(lVar8 + 0x28);
                    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    iVar6 = System_Number__ParseInt32(uVar11,7,uVar10);
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      (pFVar3->fields).Month = iVar6;
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (*(uint *)(lVar8 + 0x18) < 3) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      uVar11 = *(undefined8 *)(lVar8 + 0x30);
                      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      iVar6 = System_Number__ParseInt32(uVar11,7,uVar10);
                      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                        (pFVar3->fields).Day = iVar6;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadZhanBuConfig @ 18028c400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadZhanBuConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__ZhanBuConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c08a9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a9 = '\x01';
  }
  pSVar2 = (__this->fields).ZhanBuConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__ZhanBuConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_ZhanBuConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_ZhanBuConfig_27120d0);
    pIVar4 = System_Collections_Generic_List<ZhanBuConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<ZhanBuConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<ZhanBuConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<ZhanBuConfig>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).ZhanBuConfigDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__ZhanBuConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_ZhanBuConfig>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_ZhanBuConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadItemVegetablesConfig @ 18028c600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadItemVegetablesConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar4;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar5;
  
  if (DAT_1826c08dc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08dc = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_ItemVegetablesConfig_2713798);
  pIVar3 = System_Collections_Generic_List<ItemVegetablesConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_ItemVegetablesConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<ItemVegetablesConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ItemVegetablesConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).ItemVegetablesConfigList = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadCustomNameConfig @ 18028c720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadCustomNameConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_CustomerNameConfig__o *pSVar4;
  System_Collections_Generic_List_CustomerNameConfig__o *pSVar5;
  
  if (DAT_1826c0909 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15da4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0909 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_CustomerNameConfig_2710078);
  pIVar3 = System_Collections_Generic_List<CustomerNameConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_CustomerNameConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_CustomerNameConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_CustomerNameConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<CustomerNameConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CustomerNameConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).CustomerNameConfigList = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadOnlineShopCreditScoreConfig @ 18028c840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadOnlineShopCreditScoreConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *pSVar4;
  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *pSVar5;
  
  if (DAT_1826c095f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15edc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c095f = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat
                       ((__this->fields).fullpath,STR_OnlineShopCreditScoreConfig_2712938);
  pIVar3 = System_Collections_Generic_List<OnlineShopCreditScoreConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<OnlineShopCreditScoreConfig>_TypeInfo->_2).
            typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<OnlineShopCreditScoreConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).OnlineShopCreditScoreConfigList = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadOnlineShopEvaluateDesConfig @ 18028c960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadOnlineShopEvaluateDesConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  OnlineShopEvaluateDes_o *pOVar5;
  char cVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  OnlineShopEvaluateDes_o *local_28;
  
  if (DAT_1826c08b8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ee4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b8 = '\x01';
  }
  pSVar2 = (__this->fields).OnlineShopEvaluateDesDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,
               Method_System_Collections_Generic_Dictionary<int,_OnlineShopEvaluateDes>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_OnlineShopEvaluateDes_2712288);
    pIVar4 = System_Collections_Generic_List<OnlineShopEvaluateDes>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<OnlineShopEvaluateDes>_TypeInfo->_2).
              typeHierarchyDepth;
      if ((bVar1 <= (pIVar7->klass->_2).typeHierarchyDepth) &&
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<OnlineShopEvaluateDes>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar7[1].monitor + 4);
        local_50 = SUB84(pIVar7,0);
        uStack_4c = (undefined4)((ulonglong)pIVar7 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = (OnlineShopEvaluateDes_o *)0x0;
        while( true ) {
          cVar6 = FUN_180c27ae0(&local_38);
          pOVar5 = local_28;
          if (cVar6 == '\0') {
            return;
          }
          if (local_28 == (OnlineShopEvaluateDes_o *)0x0) break;
          OnlineShopEvaluateDes__Init(local_28,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).OnlineShopEvaluateDesDic;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<int,_OnlineShopEvaluateDes>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,(pOVar5->fields).itemID,pOVar5,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_OnlineShopEvaluateDes>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadOnlingShopEventConfig @ 18028cb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadOnlingShopEventConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o *pSVar2;
  System_Collections_Generic_List_OnlingShopEventConfig__o *pSVar3;
  undefined8 *puVar4;
  Il2CppType *pIVar5;
  OnlingShopEventConfig_o *pOVar6;
  char cVar7;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar8;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  OnlingShopEventConfig_o *local_28;
  
  if (DAT_1826c08cf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15eec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08cf = '\x01';
  }
  pSVar2 = (__this->fields).OnlingShopEventConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,
               Method_System_Collections_Generic_Dictionary<int,_OnlingShopEventConfig>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_OnlingShopEventConfig_2713a00);
    pIVar5 = System_Collections_Generic_List<OnlingShopEventConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
    pIVar8 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar8 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<OnlingShopEventConfig>_TypeInfo->_2).
              typeHierarchyDepth;
      if ((bVar1 <= (pIVar8->klass->_2).typeHierarchyDepth) &&
         ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<OnlingShopEventConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar8[1].monitor + 4);
        local_50 = SUB84(pIVar8,0);
        uStack_4c = (undefined4)((ulonglong)pIVar8 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = (OnlingShopEventConfig_o *)0x0;
        while( true ) {
          cVar7 = FUN_180c27ae0(&local_38);
          pOVar6 = local_28;
          if (cVar7 == '\0') {
            return;
          }
          if (local_28 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          OnlingShopEventConfig__Init(local_28,(MethodInfo *)0x0);
          if ((pOVar6->fields).type == 1) {
            pSVar3 = (__this->fields).OnlingShopBestSellEvent;
            if (pSVar3 == (System_Collections_Generic_List_OnlingShopEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar3,pOVar6,
                       Method_System_Collections_Generic_List<OnlingShopEventConfig>_Add__);
          }
          else {
            pSVar3 = (__this->fields).OnlingShopUnSellEvent;
            if (pSVar3 == (System_Collections_Generic_List_OnlingShopEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar3,pOVar6,
                       Method_System_Collections_Generic_List<OnlingShopEventConfig>_Add__);
          }
          pSVar2 = (__this->fields).OnlingShopEventConfigDic;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o *)0x0)
          break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<int,_OnlingShopEventConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar2,(pOVar6->fields).eventID,pOVar6,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_OnlingShopEventConfig>_Add__
                                              + 0x18) >> 8),2),puVar4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadHappyPlayConfig @ 18028cdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadHappyPlayConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  System_String_o *pSVar5;
  bool bVar6;
  Il2CppType *pIVar7;
  System_String_o *pSVar8;
  System_Type_o *pType;
  System_Collections_Generic_List_HappyPlayConfig__o *pSVar9;
  System_String_o *fileName;
  System_Collections_Generic_List_HappyPlayConfig__o *pSVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c0861 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0861 = '\x01';
  }
  pSVar10 = (__this->fields).HappyPlayConfigList;
  if (pSVar10 == (System_Collections_Generic_List_HappyPlayConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pSVar10->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar10->fields)._items,0,iVar3,0);
    (pSVar10->fields)._size = 0;
  }
  piVar1 = &(pSVar10->fields)._version;
  *piVar1 = *piVar1 + 1;
  fileName = STR_HappyPlayConfig_2713578;
  pSVar5 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar5 == (System_String_o *)0x0) || (iVar3 = (pSVar5->fields).m_stringLength, iVar3 == 0)) {
    if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
      fileName = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((fileName == (System_String_o *)0x0) ||
          (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
    fileName = pSVar5;
  }
  else {
    pSVar8 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
    System_String__FillStringChecked(pSVar8,0,pSVar5,0);
    System_String__FillStringChecked(pSVar8,iVar3,fileName,0);
    fileName = pSVar8;
  }
  pIVar7 = System_Collections_Generic_List<HappyPlayConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar7,0);
  pSVar9 = (System_Collections_Generic_List_HappyPlayConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar10 = (System_Collections_Generic_List_HappyPlayConfig__o *)0x0;
  if (pSVar9 != (System_Collections_Generic_List_HappyPlayConfig__o *)0x0) {
    bVar2 = (System_Collections_Generic_List<HappyPlayConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar9->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar9->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<HappyPlayConfig>_TypeInfo)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pSVar10 = pSVar9;
    }
  }
  (__this->fields).HappyPlayConfigList = pSVar10;
  return;
}


// ==== FrameWork.DataManager$$GetOnLineCreditLevelByScore @ 18028cfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OnlineShopCreditScoreConfig_o *
FrameWork_DataManager__GetOnLineCreditLevelByScore
          (FrameWork_DataManager_o *__this,int32_t _score,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *pSVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  OnlineShopCreditScoreConfig_o *pOVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0884 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0884 = '\x01';
  }
  lVar4 = FUN_18011e230(FrameWork_DataManager_<>c__DisplayClass209_0_TypeInfo);
  if (lVar4 != 0) {
    *(int32_t *)(lVar4 + 0x10) = _score;
    pSVar2 = (__this->fields).OnlineShopCreditScoreConfigList;
    lVar5 = FUN_18011e230(System_Predicate<OnlineShopCreditScoreConfig>_TypeInfo);
    puVar3 = Method_FrameWork_DataManager_<>c__DisplayClass209_0_<GetOnLineCreditLevelByScore>b__0__
    ;
    *(undefined8 *)(lVar5 + 0x10) =
         *Method_FrameWork_DataManager_<>c__DisplayClass209_0_<GetOnLineCreditLevelByScore>b__0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar3;
    *(longlong *)(lVar5 + 0x20) = lVar4;
    if (pSVar2 != (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0) {
      pOVar6 = (OnlineShopCreditScoreConfig_o *)
               System_Collections_Generic_List<ulong>__Find
                         (pSVar2,lVar5,
                          Method_System_Collections_Generic_List<OnlineShopCreditScoreConfig>_Find__
                         );
      if (pOVar6 == (OnlineShopCreditScoreConfig_o *)0x0) {
        pSVar2 = (__this->fields).OnlineShopCreditScoreConfigList;
        if (pSVar2 == (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0)
        goto LAB_18028d0e6;
        uVar1 = (pSVar2->fields)._size;
        if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pOVar6 = ((pSVar2->fields)._items)->m_Items[(longlong)(int)uVar1 + -1];
      }
      return pOVar6;
    }
  }
LAB_18028d0e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadWeChatConfig @ 18028d0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadWeChatConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  System_String_o *pSVar6;
  longlong lVar7;
  longlong lVar8;
  Il2CppType *pIVar9;
  char cVar10;
  System_String_o *pSVar11;
  System_Type_o *pType;
  Il2CppObject *pIVar12;
  System_String_o *fileName;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c08a5 == '\0') {
    local_60 = (Il2CppObject *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f84 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a5 = '\x01';
  }
  pSVar5 = (__this->fields).normalWeChatList;
  if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
    iVar3 = (pSVar5->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this->fields).happyWeChatList;
    if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
      iVar3 = (pSVar5->fields)._size;
      if (0 < iVar3) {
        System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
        (pSVar5->fields)._size = 0;
      }
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this->fields).happyEmoWeChatList;
      if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
        iVar3 = (pSVar5->fields)._size;
        if (0 < iVar3) {
          System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
          (pSVar5->fields)._size = 0;
        }
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = (__this->fields).angryWeChatList;
        if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
          iVar3 = (pSVar5->fields)._size;
          if (0 < iVar3) {
            System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
            (pSVar5->fields)._size = 0;
          }
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          fileName = STR_WebChat_2713498;
          pSVar6 = (__this->fields).fullpath;
          if (DAT_1826c7a10 == '\0') {
            local_60 = (Il2CppObject *)0x0;
            lStack_58 = 0;
            local_50 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7a10 = '\x01';
          }
          if ((pSVar6 == (System_String_o *)0x0) ||
             (iVar3 = (pSVar6->fields).m_stringLength, iVar3 == 0)) {
            if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
              fileName = string_TypeInfo->static_fields->Empty;
            }
          }
          else if ((fileName == (System_String_o *)0x0) ||
                  (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
            fileName = pSVar6;
          }
          else {
            pSVar11 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
            System_String__FillStringChecked(pSVar11,0,pSVar6,0);
            System_String__FillStringChecked(pSVar11,iVar3,fileName,0);
            fileName = pSVar11;
          }
          pIVar9 = System_Collections_Generic_List<WebChat>_var;
          if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar9,0);
          pIVar12 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
          if (pIVar12 != (Il2CppObject *)0x0) {
            bVar2 = (System_Collections_Generic_List<WebChat>_TypeInfo->_2).typeHierarchyDepth;
            if ((bVar2 <= (pIVar12->klass->_2).typeHierarchyDepth) &&
               ((pIVar12->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                (Il2CppClass *)System_Collections_Generic_List<WebChat>_TypeInfo)) {
              uStack_3c = *(uint *)((longlong)&pIVar12[1].monitor + 4);
              lStack_58 = (ulonglong)uStack_3c << 0x20;
              local_50 = 0;
              local_60._0_4_ = SUB84(pIVar12,0);
              local_60._4_4_ = (undefined4)((ulonglong)pIVar12 >> 0x20);
              local_48 = (undefined4)local_60;
              uStack_44 = local_60._4_4_;
              uStack_40 = 0;
              local_38 = 0;
              local_60 = pIVar12;
              while( true ) {
                cVar10 = FUN_180c27ae0(&local_48,
                                       Method_System_Collections_Generic_List_Enumerator<WebChat>_MoveNext__
                                      );
                lVar8 = local_38;
                if (cVar10 == '\0') {
                  return;
                }
                if (local_38 == 0) break;
                lVar7 = *(longlong *)(local_38 + 0x10);
                if ((lVar7 != 0) && (*(int *)(lVar7 + 0x10) != 0)) {
                  pSVar5 = (__this->fields).normalWeChatList;
                  if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar5,lVar7,Method_System_Collections_Generic_List<string>_Add__);
                }
                lVar7 = *(longlong *)(lVar8 + 0x18);
                if ((lVar7 != 0) && (*(int *)(lVar7 + 0x10) != 0)) {
                  pSVar5 = (__this->fields).happyWeChatList;
                  if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar5,lVar7,Method_System_Collections_Generic_List<string>_Add__);
                }
                lVar7 = *(longlong *)(lVar8 + 0x20);
                if ((lVar7 != 0) && (*(int *)(lVar7 + 0x10) != 0)) {
                  pSVar5 = (__this->fields).happyEmoWeChatList;
                  if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar5,lVar7,Method_System_Collections_Generic_List<string>_Add__);
                }
                lVar8 = *(longlong *)(lVar8 + 0x28);
                if ((lVar8 != 0) && (*(int *)(lVar8 + 0x10) != 0)) {
                  pSVar5 = (__this->fields).angryWeChatList;
                  if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar5,lVar8,Method_System_Collections_Generic_List<string>_Add__);
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadGarbageOutPutConfig @ 18028d4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadGarbageOutPutConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  
  if (DAT_1826c0874 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15e0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0874 = '\x01';
  }
  pSVar2 = (__this->fields).GarbageOutputDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_GarbageOutputConfig>_Clear__
              );
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_GarbageOutputConfig_2710608);
    pIVar4 = System_Collections_Generic_List<GarbageOutputConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<GarbageOutputConfig>_TypeInfo->_2).typeHierarchyDepth
      ;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<GarbageOutputConfig>_TypeInfo)) {
        uStack_2c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_50 = SUB84(pIVar6,0);
        uStack_4c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_38 = local_50;
        uStack_34 = uStack_4c;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<GarbageOutputConfig>_MoveNext__
                               );
          if (cVar5 == '\0') {
            return;
          }
          pSVar2 = (__this->fields).GarbageOutputDic;
          if (local_28 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<int,_GarbageOutputConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined4 *)(local_28 + 0x10),local_28,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_GarbageOutputConfig>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$�������������������� @ 18028d6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager______________________
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  undefined8 *puVar3;
  Il2CppType *pIVar4;
  char cVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  
  if (DAT_1826c0946 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ed4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0946 = '\x01';
  }
  pSVar2 = (__this->fields).OnlineShopConfigDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_OnlineShopConfig_2710c20);
    pIVar4 = System_Collections_Generic_List<OnlineShopConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar4,0);
    pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<OnlineShopConfig>_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
         ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_List<OnlineShopConfig>_TypeInfo)) {
        uStack_3c = *(undefined4 *)((longlong)&pIVar6[1].monitor + 4);
        local_60 = SUB84(pIVar6,0);
        uStack_5c = (undefined4)((ulonglong)pIVar6 >> 0x20);
        local_48 = local_60;
        uStack_44 = uStack_5c;
        uStack_40 = 0;
        local_38 = 0;
        while( true ) {
          cVar5 = FUN_180c27ae0(&local_48);
          if (cVar5 == '\0') {
            FrameWork_DataManager________________
                      (__this,(MethodInfo *)0x0);
            return;
          }
          pSVar2 = (__this->fields).OnlineShopConfigDic;
          if (local_38 == 0) break;
          if (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined8 *)(local_38 + 0x10),*(undefined4 *)(local_38 + 0x18));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,*(undefined8 *)(local_38 + 0x10),
                             *(undefined4 *)(local_38 + 0x18),
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadAbilityImproveConfigData @ 18028d8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadAbilityImproveConfigData
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_AbilityImproveConfig__o **ppSVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  bool bVar10;
  ulonglong uVar11;
  Il2CppType *pIVar12;
  char cVar13;
  int iVar14;
  System_String_o *pSVar15;
  System_Type_o *pType;
  System_Collections_Generic_List_AbilityImproveConfig__o *pSVar16;
  System_Collections_Generic_List_AbilityImproveConfig__o *pSVar17;
  System_String_o *fileName;
  System_Collections_Generic_List_AbilityImproveConfig__o *local_70;
  longlong lStack_68;
  AbilityImproveConfig_o *local_60;
  System_Collections_Generic_List_AbilityImproveConfig__o *local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826c0921 == '\0') {
    local_58 = (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0;
    lStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d14 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0921 = '\x01';
  }
  pSVar6 = (__this->fields).AbilityImproveConfigHelpDic;
  if (pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar6,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
    ppSVar2 = &(__this->fields).AbilityImproveConfigList;
    pSVar16 = *ppSVar2;
    if (pSVar16 != (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0) {
      iVar14 = (pSVar16->fields)._size;
      if (0 < iVar14) {
        System_Array__Clear((pSVar16->fields)._items,0,iVar14,0);
        (pSVar16->fields)._size = 0;
      }
      piVar1 = &(pSVar16->fields)._version;
      *piVar1 = *piVar1 + 1;
      fileName = STR_AbilityImproveConfig_2713000;
      pSVar7 = (__this->fields).fullpath;
      if (DAT_1826c7a10 == '\0') {
        local_58 = (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0;
        lStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar7 == (System_String_o *)0x0) ||
         (iVar14 = (pSVar7->fields).m_stringLength, iVar14 == 0)) {
        if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
          fileName = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((fileName == (System_String_o *)0x0) ||
              (iVar4 = (fileName->fields).m_stringLength, iVar4 == 0)) {
        fileName = pSVar7;
      }
      else {
        pSVar15 = (System_String_o *)FUN_180125890(iVar4 + iVar14);
        System_String__FillStringChecked(pSVar15,0,pSVar7,0);
        System_String__FillStringChecked(pSVar15,iVar14,fileName,0);
        fileName = pSVar15;
      }
      pIVar12 = System_Collections_Generic_List<AbilityImproveConfig>_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar12,0);
      pSVar16 = (System_Collections_Generic_List_AbilityImproveConfig__o *)
                IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
      if (pSVar16 == (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0) {
        *ppSVar2 = (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0;
      }
      else {
        bVar3 = (System_Collections_Generic_List<AbilityImproveConfig>_TypeInfo->_2).
                typeHierarchyDepth;
        if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar3) ||
           ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<AbilityImproveConfig>_TypeInfo)) {
          bVar10 = false;
        }
        else {
          bVar10 = true;
        }
        pSVar17 = (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0;
        if (bVar10) {
          pSVar17 = pSVar16;
        }
        *ppSVar2 = pSVar17;
        if (pSVar17 != (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0) {
          lStack_50 = (ulonglong)(uint)(pSVar17->fields)._version << 0x20;
          local_48 = 0;
          lStack_68 = lStack_50;
          local_60 = (AbilityImproveConfig_o *)0x0;
          local_70 = pSVar17;
          local_58 = pSVar17;
          while (cVar13 = FUN_180c27ae0(&local_70,
                                        Method_System_Collections_Generic_List_Enumerator<AbilityImproveConfig>_MoveNext__
                                       ), cVar13 != '\0') {
            if (local_60 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar5 = *(undefined4 *)((longlong)local_60 + 0x10);
            uVar8 = *(undefined8 *)((longlong)local_60 + 0x18);
            pSVar6 = (__this->fields).AbilityImproveConfigHelpDic;
            if (pSVar6 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar9 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__ +
                          0x18) + 0xc0) + 0x88);
            iVar14 = (*(code *)*puVar9)(pSVar6,uVar8,puVar9);
            if (iVar14 < 0) {
              pSVar6 = (__this->fields).AbilityImproveConfigHelpDic;
              if (pSVar6 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar9 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18)
                          + 0xc0) + 0x90);
              (*(code *)*puVar9)(pSVar6,uVar8,uVar5,
                                 CONCAT71((int7)((ulonglong)
                                                 *(longlong *)
                                                  (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                                  + 0x18) >> 8),2),puVar9);
            }
            else {
              if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Log_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              Log__Error(STR_name_____2710ba0,(MethodInfo *)0x0);
            }
          }
          pSVar16 = *ppSVar2;
          if (pSVar16 != (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0) {
            uVar11 = (ulonglong)(uint)(pSVar16->fields)._version;
            lStack_50 = uVar11 << 0x20;
            local_48 = 0;
            lStack_68 = uVar11 << 0x20;
            local_60 = (AbilityImproveConfig_o *)0x0;
            local_70 = pSVar16;
            local_58 = pSVar16;
            while( true ) {
              cVar13 = FUN_180c27ae0(&local_70);
              if (cVar13 == '\0') {
                return;
              }
              if (local_60 == (AbilityImproveConfig_o *)0x0) break;
              AbilityImproveConfig__InitConfig(local_60,(MethodInfo *)0x0);
            }
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetAbilityImproveConfig @ 18028dd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AbilityImproveConfig_o *
FrameWork_DataManager__GetAbilityImproveConfig
          (FrameWork_DataManager_o *__this,int32_t _id,MethodInfo *method)

{
  System_Collections_Generic_List_AbilityImproveConfig__o *pSVar1;
  char cVar2;
  AbilityImproveConfig_o *pAVar3;
  int local_88 [6];
  int *local_70;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  AbilityImproveConfig_o *local_38;
  
  if (DAT_1826c08e9 == '\0') {
    local_60 = (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15b94 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e9 = '\x01';
  }
  pAVar3 = (AbilityImproveConfig_o *)0x0;
  local_70 = local_88;
  if (0 < _id) {
    pSVar1 = (__this->fields).AbilityImproveConfigList;
    if (pSVar1 == (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_3c = (pSVar1->fields)._version;
    lStack_58 = (ulonglong)uStack_3c << 0x20;
    local_50 = 0;
    local_60._0_4_ = SUB84(pSVar1,0);
    local_60._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_48 = (undefined4)local_60;
    uStack_44 = local_60._4_4_;
    uStack_40 = 0;
    local_38 = (AbilityImproveConfig_o *)0x0;
    local_60 = pSVar1;
    do {
      cVar2 = FUN_180c27ae0(&local_48,
                            Method_System_Collections_Generic_List_Enumerator<AbilityImproveConfig>_MoveNext__
                           );
      if (cVar2 == '\0') {
        local_88[0] = 0x42;
        goto LAB_18028de98;
      }
      if (local_38 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while ((local_38->fields).id != _id);
    local_88[0] = 0x44;
    pAVar3 = local_38;
LAB_18028de98:
    if (local_88[0] == 0x44) {
      return pAVar3;
    }
  }
  return (AbilityImproveConfig_o *)0x0;
}


// ==== FrameWork.DataManager$$GetRankLabelCondigById @ 18028ded0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RankLableConfig_o *
FrameWork_DataManager__GetRankLabelCondigById
          (FrameWork_DataManager_o *__this,int32_t rid,MethodInfo *method)

{
  System_Collections_Generic_List_RankLableConfig__o *pSVar1;
  char cVar2;
  RankLableConfig_o *pRVar3;
  RankLableConfig_o *pRVar4;
  int local_88 [6];
  int *local_70;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  RankLableConfig_o *local_38;
  
  if (DAT_1826c08d3 == '\0') {
    local_60 = (System_Collections_Generic_List_RankLableConfig__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cac + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d3 = '\x01';
  }
  pRVar4 = (RankLableConfig_o *)0x0;
  local_70 = local_88;
  if ((__this->fields).RankLableConfigList ==
      (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
    FrameWork_DataManager__InitRankLabelConfig(__this,(MethodInfo *)0x0);
  }
  pSVar1 = (__this->fields).RankLableConfigList;
  if (pSVar1 == (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar1->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar1,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = (RankLableConfig_o *)0x0;
  local_60 = pSVar1;
  do {
    cVar2 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<RankLableConfig>_MoveNext__
                         );
    if (cVar2 == '\0') {
      local_88[0] = 0x4a;
      goto LAB_18028e02d;
    }
    if (local_38 == (RankLableConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while ((local_38->fields).RLid != rid);
  local_88[0] = 0x4c;
  pRVar4 = local_38;
LAB_18028e02d:
  pRVar3 = (RankLableConfig_o *)0x0;
  if (local_88[0] == 0x4c) {
    pRVar3 = pRVar4;
  }
  return pRVar3;
}


// ==== FrameWork.DataManager$$GetToolConfig @ 18028e070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemToolConfig_o *
FrameWork_DataManager__GetToolConfig
          (FrameWork_DataManager_o *__this,int32_t itemid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar2;
  ItemToolConfig_array *pIVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c0863 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0863 = '\x01';
  }
  pSVar2 = (__this->fields).itemtoolconfigList;
  if (pSVar2 != (System_Collections_Generic_List_ItemToolConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (ItemToolConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pIVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pIVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == itemid) {
        return pIVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadBasicLabelConfig @ 18028e150

/* WARNING: Removing unreachable block (ram,0x00018028e706) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBasicLabelConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  bool bVar7;
  char cVar8;
  Il2CppType *pIVar9;
  System_String_o *pSVar10;
  System_Type_o *pSVar11;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar12;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar13;
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar14;
  undefined8 uVar15;
  uint uVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c0887 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0887 = '\x01';
  }
  pSVar12 = (__this->fields).positivebasiclabellist;
  if (pSVar12 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
LAB_18028e760:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pSVar12->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar12->fields)._items,0,iVar3,0);
    (pSVar12->fields)._size = 0;
  }
  piVar1 = &(pSVar12->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this->fields).negativebasiclabellist;
  if (pSVar12 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) goto LAB_18028e760;
  iVar3 = (pSVar12->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar12->fields)._items,0,iVar3,0);
    (pSVar12->fields)._size = 0;
  }
  piVar1 = &(pSVar12->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this->fields).specialbasiclabellist;
  if (pSVar12 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) goto LAB_18028e760;
  iVar3 = (pSVar12->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar12->fields)._items,0,iVar3,0);
    (pSVar12->fields)._size = 0;
  }
  piVar1 = &(pSVar12->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (__this->fields).clothesbasiclabellist;
  if (pSVar12 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) goto LAB_18028e760;
  iVar3 = (pSVar12->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar12->fields)._items,0,iVar3,0);
    (pSVar12->fields)._size = 0;
  }
  piVar1 = &(pSVar12->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar17 = STR_BasicLableConfig_2710cd8;
  pSVar5 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar5 == (System_String_o *)0x0) || (iVar3 = (pSVar5->fields).m_stringLength, iVar3 == 0)) {
    if ((pSVar17 == (System_String_o *)0x0) || ((pSVar17->fields).m_stringLength == 0)) {
      pSVar17 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar17 == (System_String_o *)0x0) ||
          (iVar4 = (pSVar17->fields).m_stringLength, iVar4 == 0)) {
    pSVar17 = pSVar5;
  }
  else {
    pSVar10 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
    System_String__FillStringChecked(pSVar10,0,pSVar5,0);
    System_String__FillStringChecked(pSVar10,iVar3,pSVar17,0);
    pSVar17 = pSVar10;
  }
  pIVar9 = System_Collections_Generic_List<BasicLableConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar11 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar9,0);
  pSVar12 = (System_Collections_Generic_List_BasicLableConfig__o *)
            IOHelper__GetData(pSVar17,pSVar11,(MethodInfo *)0x0);
  if (pSVar12 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
    (__this->fields).basiclabellist = (System_Collections_Generic_List_BasicLableConfig__o *)0x0;
    goto LAB_18028e760;
  }
  bVar2 = (System_Collections_Generic_List<BasicLableConfig>_TypeInfo->_2).typeHierarchyDepth;
  if (((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchyDepth < bVar2) ||
     ((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<BasicLableConfig>_TypeInfo)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  pSVar13 = (System_Collections_Generic_List_BasicLableConfig__o *)0x0;
  if (bVar7) {
    pSVar13 = pSVar12;
  }
  (__this->fields).basiclabellist = pSVar13;
  uVar16 = 0;
  if (pSVar13 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) goto LAB_18028e760;
  lVar18 = 0x20;
  while ((int)uVar16 < (pSVar13->fields)._size) {
    if (pSVar13 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) goto LAB_18028e760;
    if ((uint)(pSVar13->fields)._size <= uVar16) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar6 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar18 + -0x20);
    if (lVar6 == 0) goto LAB_18028e760;
    iVar3 = *(int *)(lVar6 + 0x20);
    if (iVar3 == 1) {
      pSVar12 = (__this->fields).positivebasiclabellist;
LAB_18028e45a:
      if (pSVar12 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) goto LAB_18028e760;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar12,lVar6,Method_System_Collections_Generic_List<BasicLableConfig>_Add__);
    }
    else {
      if (iVar3 == 2) {
        pSVar12 = (__this->fields).negativebasiclabellist;
        goto LAB_18028e45a;
      }
      if (iVar3 == 3) {
        pSVar12 = (__this->fields).specialbasiclabellist;
        goto LAB_18028e45a;
      }
      if (iVar3 == 4) {
        pSVar12 = (__this->fields).clothesbasiclabellist;
        goto LAB_18028e45a;
      }
      if (iVar3 == 5) {
        pSVar12 = (__this->fields).specialRoleLableList;
        goto LAB_18028e45a;
      }
    }
    uVar16 = uVar16 + 1;
    lVar18 = lVar18 + 8;
    pSVar13 = (__this->fields).basiclabellist;
    if (pSVar13 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) goto LAB_18028e760;
  }
  pSVar14 = (__this->fields).roleSettingList;
  if (pSVar14 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) goto LAB_18028e760;
  iVar3 = (pSVar14->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((pSVar14->fields)._items,0,iVar3,0);
    (pSVar14->fields)._size = 0;
  }
  piVar1 = &(pSVar14->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar17 = STR_RoleSettingConfig_27134f0;
  pSVar5 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar5 != (System_String_o *)0x0) {
    iVar3 = (pSVar5->fields).m_stringLength;
    if (iVar3 != 0) {
      if ((pSVar17 != (System_String_o *)0x0) &&
         (iVar4 = (pSVar17->fields).m_stringLength, iVar4 != 0)) {
        pSVar10 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
        if (DAT_1826c7aad == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        cVar8 = DAT_1826c7aad;
        iVar4 = (pSVar5->fields).m_stringLength;
        if (pSVar10 != (System_String_o *)0x0) {
          if ((pSVar10->fields).m_stringLength < iVar4) {
            uVar15 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar15,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar10->fields).m_firstChar,&(pSVar5->fields).m_firstChar,iVar4 * 2,0);
          if (cVar8 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          iVar4 = (pSVar17->fields).m_stringLength;
          if ((pSVar10->fields).m_stringLength - iVar3 < iVar4) {
            uVar15 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar15,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar10->fields).m_firstChar + iVar3,&(pSVar17->fields).m_firstChar,iVar4 * 2
                     ,0);
          pSVar17 = pSVar10;
          goto LAB_18028e684;
        }
        goto LAB_18028e760;
      }
      pSVar17 = pSVar5;
      goto LAB_18028e684;
    }
  }
  if ((pSVar17 == (System_String_o *)0x0) || ((pSVar17->fields).m_stringLength == 0)) {
    pSVar17 = string_TypeInfo->static_fields->Empty;
  }
LAB_18028e684:
  pIVar9 = System_Collections_Generic_List<RoleSettingConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar11 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar9,0);
  pSVar14 = (System_Collections_Generic_List_RoleSettingConfig__o *)
            IOHelper__GetData(pSVar17,pSVar11,(MethodInfo *)0x0);
  if (pSVar14 != (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) {
    bVar2 = (System_Collections_Generic_List<RoleSettingConfig>_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar2 <= (((Il2CppClass *)pSVar14->klass)->_2).typeHierarchyDepth) &&
       ((((Il2CppClass *)pSVar14->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)System_Collections_Generic_List<RoleSettingConfig>_TypeInfo)) {
      (__this->fields).roleSettingList = pSVar14;
      return;
    }
  }
  (__this->fields).roleSettingList = (System_Collections_Generic_List_RoleSettingConfig__o *)0x0;
  return;
}


// ==== FrameWork.DataManager$$GetRoleSettingConfig @ 18028e7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RoleSettingConfig_o *
FrameWork_DataManager__GetRoleSettingConfig
          (FrameWork_DataManager_o *__this,int32_t roleid,MethodInfo *method)

{
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar1;
  char cVar2;
  RoleSettingConfig_o *pRVar3;
  RoleSettingConfig_o *pRVar4;
  int local_88 [6];
  int *local_70;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  RoleSettingConfig_o *local_38;
  
  if (DAT_1826c08de == '\0') {
    local_60 = (System_Collections_Generic_List_RoleSettingConfig__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cc4 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08de = '\x01';
  }
  pRVar4 = (RoleSettingConfig_o *)0x0;
  local_70 = local_88;
  pSVar1 = (__this->fields).roleSettingList;
  if (pSVar1 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar1->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar1,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = (RoleSettingConfig_o *)0x0;
  local_60 = pSVar1;
  do {
    cVar2 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<RoleSettingConfig>_MoveNext__
                         );
    if (cVar2 == '\0') {
      local_88[0] = 0x3c;
      goto LAB_18028e8de;
    }
    if (local_38 == (RoleSettingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while ((local_38->fields).ID != roleid);
  local_88[0] = 0x3e;
  pRVar4 = local_38;
LAB_18028e8de:
  pRVar3 = (RoleSettingConfig_o *)0x0;
  if (local_88[0] == 0x3e) {
    pRVar3 = pRVar4;
  }
  return pRVar3;
}


// ==== FrameWork.DataManager$$GetBasicLabelConfig @ 18028e920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BasicLableConfig_o *
FrameWork_DataManager__GetBasicLabelConfig
          (FrameWork_DataManager_o *__this,int32_t id,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar2;
  BasicLableConfig_array *pBVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c092b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c092b = '\x01';
  }
  pSVar2 = (__this->fields).basiclabellist;
  if (pSVar2 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (BasicLableConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == id) {
        return pBVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetMajorConfig @ 18028ea00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MajorConfig_o *
FrameWork_DataManager__GetMajorConfig
          (FrameWork_DataManager_o *__this,int32_t classid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__MajorConfig__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  MajorConfig_o *pMVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0911 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0911 = '\x01';
  }
  pSVar1 = (__this->fields).majorConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__MajorConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_MajorConfig>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,classid,puVar2);
    if (iVar3 < 0) {
      return (MajorConfig_o *)0x0;
    }
    pSVar1 = (__this->fields).majorConfigDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__MajorConfig__o *)0x0) {
      pMVar4 = (MajorConfig_o *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar1,classid,
                          Method_System_Collections_Generic_Dictionary<int,_MajorConfig>_get_Item__)
      ;
      return pMVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetReultConfig @ 18028eae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ResultConfig_o *
FrameWork_DataManager__GetReultConfig
          (FrameWork_DataManager_o *__this,int32_t configid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ResultConfig__o *pSVar2;
  ResultConfig_array *pRVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c08e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e5 = '\x01';
  }
  pSVar2 = (__this->fields).resultConfigList;
  if (pSVar2 != (System_Collections_Generic_List_ResultConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (ResultConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pRVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == configid) {
        return pRVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadBriefQuestConfig @ 18028ebc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBriefQuestConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  briefQuestConfig_o *__this_00;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_briefQuestConfig__o *pSVar4;
  System_Collections_Generic_List_briefQuestConfig__o *pSVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (DAT_1826c0932 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0932 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_briefQuestConfig_2710d48);
  pIVar3 = System_Collections_Generic_List<briefQuestConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_briefQuestConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pSVar4 == (System_Collections_Generic_List_briefQuestConfig__o *)0x0) {
    (__this->fields).briefQuestConfigs = (System_Collections_Generic_List_briefQuestConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<briefQuestConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<briefQuestConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pSVar5 = (System_Collections_Generic_List_briefQuestConfig__o *)0x0;
    if (bVar2) {
      pSVar5 = pSVar4;
    }
    (__this->fields).briefQuestConfigs = pSVar5;
    if (pSVar5 != (System_Collections_Generic_List_briefQuestConfig__o *)0x0) {
      lVar6 = 0x20;
      do {
        if ((pSVar5->fields)._size <= (int)uVar7) {
          return;
        }
        if (pSVar5 == (System_Collections_Generic_List_briefQuestConfig__o *)0x0) break;
        if ((uint)(pSVar5->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(briefQuestConfig_o **)
                     ((longlong)((pSVar5->fields)._items)->m_Items + lVar6 + -0x20);
        if (__this_00 == (briefQuestConfig_o *)0x0) break;
        briefQuestConfig__Init(__this_00,(MethodInfo *)0x0);
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
        pSVar5 = (__this->fields).briefQuestConfigs;
      } while (pSVar5 != (System_Collections_Generic_List_briefQuestConfig__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadPlayerbarkConfig @ 18028ed50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadPlayerbarkConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_string__playerBarkConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  Il2CppType *pIVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  longlong lVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (DAT_1826c087e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15efc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c087e = '\x01';
  }
  pSVar2 = (__this->fields).playerbarkconfigDic;
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__playerBarkConfig__o *)0x0) {
LAB_18028ef0e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar2,Method_System_Collections_Generic_Dictionary<string,_playerBarkConfig>_Clear__);
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_playerBarkConfig_2713190);
  pIVar5 = System_Collections_Generic_List<playerBarkConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
  pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar6 != (Il2CppObject *)0x0) {
    bVar1 = (System_Collections_Generic_List<playerBarkConfig>_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
       ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)System_Collections_Generic_List<playerBarkConfig>_TypeInfo)) {
      lVar7 = 0x20;
      while( true ) {
        if ((int)*(uint *)&pIVar6[1].monitor <= (int)uVar8) {
          return;
        }
        if (*(uint *)&pIVar6[1].monitor <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)
                 ((longlong)&(((Il2CppClass *)((pIVar6[1].klass)->vtable + -0x13))->_1).image +
                 lVar7);
        pSVar2 = (__this->fields).playerbarkconfigDic;
        if ((lVar3 == 0) ||
           (pSVar2 == (System_Collections_Generic_Dictionary_string__playerBarkConfig__o *)0x0))
        break;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_playerBarkConfig>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar2,*(undefined8 *)(lVar3 + 0x18),lVar3,2,puVar4);
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 8;
      }
      goto LAB_18028ef0e;
    }
  }
  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Log__Error(STR___playerBark____2711898,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.DataManager$$LoadNightNewEventConfig @ 18028ef20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadNightNewEventConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar3;
  NightEventConfig_o *__this_00;
  undefined8 *puVar4;
  Il2CppType *pIVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  longlong lVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (DAT_1826c0878 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ecc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0878 = '\x01';
  }
  pSVar3 = (__this->fields).nightNewEventDic;
  if (pSVar3 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0) {
LAB_18028f0c1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar3,Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>_Clear__);
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_NightEventConfig_2710bd0);
  pIVar5 = System_Collections_Generic_List<NightEventConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
  pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar6 != (Il2CppObject *)0x0) {
    bVar1 = (System_Collections_Generic_List<NightEventConfig>_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) &&
       ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)System_Collections_Generic_List<NightEventConfig>_TypeInfo)) {
      lVar7 = 0x20;
      for (; (int)uVar8 < (int)*(uint *)&pIVar6[1].monitor; uVar8 = uVar8 + 1) {
        if (*(uint *)&pIVar6[1].monitor <= uVar8) {
LAB_18028f0c7:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(NightEventConfig_o **)
                     ((longlong)&(((Il2CppClass *)((pIVar6[1].klass)->vtable + -0x13))->_1).image +
                     lVar7);
        if (__this_00 == (NightEventConfig_o *)0x0) goto LAB_18028f0c1;
        iVar2 = (__this_00->fields).eventId;
        NightEventConfig__Init(__this_00,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).nightNewEventDic;
        if (*(uint *)&pIVar6[1].monitor <= uVar8) goto LAB_18028f0c7;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0)
        goto LAB_18028f0c1;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>_Add__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar3,iVar2,
                           *(undefined8 *)
                            ((longlong)
                             &(((Il2CppClass *)((pIVar6[1].klass)->vtable + -0x13))->_1).image +
                            lVar7),2,puVar4);
        lVar7 = lVar7 + 8;
      }
    }
  }
  return;
}


// ==== FrameWork.DataManager$$LoadCalculatorConfig @ 18028f0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadCalculatorConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_CalculatorCfg__o *pSVar4;
  System_Collections_Generic_List_CalculatorCfg__o *pSVar5;
  
  if (DAT_1826c0888 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0888 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_CalculatorCfg_2710e60);
  pIVar3 = System_Collections_Generic_List<CalculatorCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_CalculatorCfg__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_CalculatorCfg__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_CalculatorCfg__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<CalculatorCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CalculatorCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).calculatorCfgs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$GetIsHaveChat @ 18028f1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_DataManager__GetIsHaveChat
               (FrameWork_DataManager_o *__this,int32_t _npcID,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_WordsPoolCfg__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c0882 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0882 = '\x01';
  }
  pSVar2 = (__this->fields).wordsPoolCfgs;
  if (pSVar2 != (System_Collections_Generic_List_WordsPoolCfg__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return false;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      if (*(int *)(lVar3 + 0x2c) == _npcID) {
        return true;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadWordsPoolConfig @ 18028f2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadWordsPoolConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *pSVar4;
  System_Type_o *pSVar5;
  System_Collections_Generic_List_WordsCfg__o *pSVar6;
  System_Collections_Generic_List_WordsCfg__o *pSVar7;
  System_Collections_Generic_List_WordsPoolCfg__o *pSVar8;
  System_Collections_Generic_List_WordsPoolCfg__o *pSVar9;
  
  if (DAT_1826c0942 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0942 = '\x01';
  }
  pSVar4 = (System_String_o *)System_String__Concat((__this->fields).fullpath,STR_WordsCfg_2713890);
  pIVar3 = System_Collections_Generic_List<WordsCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar5 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar6 = (System_Collections_Generic_List_WordsCfg__o *)
           IOHelper__GetData(pSVar4,pSVar5,(MethodInfo *)0x0);
  if (pSVar6 == (System_Collections_Generic_List_WordsCfg__o *)0x0) {
    pSVar7 = (System_Collections_Generic_List_WordsCfg__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<WordsCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar6->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar6->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<WordsCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pSVar7 = (System_Collections_Generic_List_WordsCfg__o *)0x0;
    if (bVar2) {
      pSVar7 = pSVar6;
    }
  }
  (__this->fields).wordsCfgs = pSVar7;
  pSVar4 = (System_String_o *)
           System_String__Concat((__this->fields).fullpath,STR_WordsPoolCfg_2712a98);
  pSVar5 = (System_Type_o *)
           System_Type__GetTypeFromHandle(System_Collections_Generic_List<WordsPoolCfg>_var,0);
  pSVar8 = (System_Collections_Generic_List_WordsPoolCfg__o *)
           IOHelper__GetData(pSVar4,pSVar5,(MethodInfo *)0x0);
  pSVar9 = (System_Collections_Generic_List_WordsPoolCfg__o *)0x0;
  if (pSVar8 != (System_Collections_Generic_List_WordsPoolCfg__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<WordsPoolCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar8->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<WordsPoolCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar9 = pSVar8;
    }
  }
  (__this->fields).wordsPoolCfgs = pSVar9;
  return;
}


// ==== FrameWork.DataManager$$LoadCardSkillConfig @ 18028f470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadCardSkillConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *pSVar4;
  System_Type_o *pSVar5;
  System_Collections_Generic_List_CardSkillConfig__o *pSVar6;
  System_Collections_Generic_List_CardSkillConfig__o *pSVar7;
  System_Collections_Generic_List_CardTypeConfig__o *pSVar8;
  System_Collections_Generic_List_CardTypeConfig__o *pSVar9;
  
  if (DAT_1826c0953 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0953 = '\x01';
  }
  pSVar4 = (System_String_o *)
           System_String__Concat((__this->fields).fullpath,STR_CardSkillConfig_27133d0);
  pIVar3 = System_Collections_Generic_List<CardSkillConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar5 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar6 = (System_Collections_Generic_List_CardSkillConfig__o *)
           IOHelper__GetData(pSVar4,pSVar5,(MethodInfo *)0x0);
  if (pSVar6 == (System_Collections_Generic_List_CardSkillConfig__o *)0x0) {
    pSVar7 = (System_Collections_Generic_List_CardSkillConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<CardSkillConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar6->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar6->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CardSkillConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pSVar7 = (System_Collections_Generic_List_CardSkillConfig__o *)0x0;
    if (bVar2) {
      pSVar7 = pSVar6;
    }
  }
  (__this->fields).cardSkillConfigs = pSVar7;
  pSVar4 = (System_String_o *)
           System_String__Concat((__this->fields).fullpath,STR_CardTypeConfig_270fef8);
  pSVar5 = (System_Type_o *)
           System_Type__GetTypeFromHandle(System_Collections_Generic_List<CardTypeConfig>_var,0);
  pSVar8 = (System_Collections_Generic_List_CardTypeConfig__o *)
           IOHelper__GetData(pSVar4,pSVar5,(MethodInfo *)0x0);
  pSVar9 = (System_Collections_Generic_List_CardTypeConfig__o *)0x0;
  if (pSVar8 != (System_Collections_Generic_List_CardTypeConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<CardTypeConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar8->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CardTypeConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar9 = pSVar8;
    }
  }
  (__this->fields).cardTypeConfigs = pSVar9;
  return;
}


// ==== FrameWork.DataManager$$LoadCookConfig @ 18028f610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadCookConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  System_String_o **ppSVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  CookStageCfg_array *pCVar5;
  CookStageCfg_o *pCVar6;
  bool bVar7;
  ulonglong uVar8;
  Il2CppType *pIVar9;
  longlong lVar10;
  char cVar11;
  System_String_o *pSVar12;
  System_Type_o *pSVar13;
  System_Collections_Generic_List_KitchenFoodCfg__o *pSVar14;
  System_Collections_Generic_List_KitchenFoodCfg__o *pSVar15;
  System_Collections_Generic_List_CookStageCfg__o *pSVar16;
  System_Int32_array *pSVar17;
  System_String_o *pSVar18;
  System_Collections_Generic_List_CookCommonCfg__o *pSVar19;
  System_Collections_Generic_List_CookCommonCfg__o *pSVar20;
  System_Collections_Generic_List_CookStageCfg__o *pSVar21;
  undefined8 uVar22;
  longlong *plVar23;
  int iVar24;
  System_String_o *pSVar25;
  uint uVar26;
  longlong *plVar27;
  longlong lVar28;
  int iVar29;
  int local_b8 [4];
  System_Collections_Generic_List_CookStageCfg__o *local_a8;
  longlong lStack_a0;
  longlong local_98;
  System_Collections_Generic_List_CookStageCfg__o *local_90;
  longlong lStack_88;
  undefined8 local_80;
  int *local_78;
  int *local_70;
  System_String_o **local_68;
  FrameWork_DataManager_o *local_60;
  
  local_60 = __this;
  if (DAT_1826c094a == '\0') {
    local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c094a = '\x01';
  }
  local_78 = local_b8;
  ppSVar1 = &(__this->fields).fullpath;
  local_70 = local_78;
  local_68 = ppSVar1;
  pSVar12 = (System_String_o *)System_String__Concat(*ppSVar1,STR_KitchenFoodCfg_2712870);
  pIVar9 = System_Collections_Generic_List<KitchenFoodCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar9,0);
  pSVar14 = (System_Collections_Generic_List_KitchenFoodCfg__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar14 == (System_Collections_Generic_List_KitchenFoodCfg__o *)0x0) {
    pSVar15 = (System_Collections_Generic_List_KitchenFoodCfg__o *)0x0;
  }
  else {
    bVar2 = (System_Collections_Generic_List<KitchenFoodCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar14->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar14->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<KitchenFoodCfg>_TypeInfo)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    pSVar15 = (System_Collections_Generic_List_KitchenFoodCfg__o *)0x0;
    if (bVar7) {
      pSVar15 = pSVar14;
    }
  }
  (__this->fields).kitchenFoodCfgs = pSVar15;
  pSVar12 = (System_String_o *)System_String__Concat(*ppSVar1,STR_KitchenPoolCfg_2710f78);
  pSVar13 = (System_Type_o *)
            System_Type__GetTypeFromHandle(System_Collections_Generic_List<KitchenPoolCfg>_var,0);
  pSVar16 = (System_Collections_Generic_List_CookStageCfg__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar16 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) {
    (__this->fields).kitchenPoolCfgs = (System_Collections_Generic_List_KitchenPoolCfg__o *)0x0;
    goto LAB_180290554;
  }
  bVar2 = (System_Collections_Generic_List<KitchenPoolCfg>_TypeInfo->_2).typeHierarchyDepth;
  if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar2) ||
     ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<KitchenPoolCfg>_TypeInfo)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  pSVar21 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
  if (bVar7) {
    pSVar21 = pSVar16;
  }
  (__this->fields).kitchenPoolCfgs = (System_Collections_Generic_List_KitchenPoolCfg__o *)pSVar21;
  if (pSVar21 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) goto LAB_180290554;
  uVar8 = (ulonglong)(uint)(pSVar21->fields)._version;
  lStack_88 = uVar8 << 0x20;
  local_80 = 0;
  lStack_a0 = uVar8 << 0x20;
  local_98 = 0;
  local_a8 = pSVar21;
  local_90 = pSVar21;
  while( true ) {
    cVar11 = FUN_180c27ae0(&local_a8);
    lVar10 = local_98;
    pSVar12 = STR_CookStageCfg_27129f0;
    if (cVar11 == '\0') break;
    if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c5022 == '\0') {
      local_90 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
      lStack_88 = 0;
      local_80 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ddd0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5022 = '\x01';
    }
    pSVar12 = *(System_String_o **)(lVar10 + 0x18);
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar17 = RZInsert__StringToIntArray(pSVar12,(MethodInfo *)0x0);
    *(System_Int32_array **)(lVar10 + 0x28) = pSVar17;
  }
  local_b8[0] = 0x87;
  pSVar25 = *local_68;
  if (DAT_1826c7a10 == '\0') {
    local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar25 == (System_String_o *)0x0) ||
     (iVar24 = (pSVar25->fields).m_stringLength, iVar24 == 0)) {
    if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields).m_stringLength == 0)) {
      pSVar12 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar12 == (System_String_o *)0x0) ||
          (iVar29 = (pSVar12->fields).m_stringLength, iVar29 == 0)) {
    pSVar12 = pSVar25;
  }
  else {
    pSVar18 = (System_String_o *)FUN_180125890(iVar29 + iVar24);
    System_String__FillStringChecked(pSVar18,0,pSVar25,0);
    System_String__FillStringChecked(pSVar18,iVar24,pSVar12,0);
    pSVar12 = pSVar18;
  }
  pIVar9 = System_Collections_Generic_List<CookStageCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar9,0);
  pSVar16 = (System_Collections_Generic_List_CookStageCfg__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar16 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) {
    (local_60->fields).cookStageCfgs = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    goto LAB_180290554;
  }
  bVar2 = (System_Collections_Generic_List<CookStageCfg>_TypeInfo->_2).typeHierarchyDepth;
  if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar2) ||
     ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<CookStageCfg>_TypeInfo)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  pSVar21 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
  if (bVar7) {
    pSVar21 = pSVar16;
  }
  (__this->fields).cookStageCfgs = pSVar21;
  if (pSVar21 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) goto LAB_180290554;
  uVar3 = (pSVar21->fields)._version;
  lStack_88 = (ulonglong)uVar3 << 0x20;
  local_80 = 0;
  lStack_a0 = (ulonglong)uVar3 << 0x20;
  local_98 = 0;
  uVar26 = 0;
  local_a8 = pSVar21;
  local_90 = pSVar21;
  while( true ) {
    if (pSVar21 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uVar3 != (pSVar21->fields)._version) || ((uint)(pSVar21->fields)._size <= uVar26)) break;
    pCVar5 = (pSVar21->fields)._items;
    if (pCVar5 == (CookStageCfg_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pCVar5->max_length <= uVar26) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pCVar6 = pCVar5->m_Items[(int)uVar26];
    uVar26 = uVar26 + 1;
    if (pCVar6 == (CookStageCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c4125 == '\0') {
      local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
      lStack_a0 = 0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138a8 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4125 = '\x01';
    }
    pSVar12 = (pCVar6->fields).foodTypeArray;
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar17 = RZInsert__StringToIntArray(pSVar12,(MethodInfo *)0x0);
    (pCVar6->fields).foodArray = pSVar17;
    pSVar17 = RZInsert__StringToIntArray((pCVar6->fields).cutNeedArray,(MethodInfo *)0x0);
    (pCVar6->fields).needArray = pSVar17;
    pSVar17 = RZInsert__StringToIntArray((pCVar6->fields).condimentArray,(MethodInfo *)0x0);
    (pCVar6->fields).condArray = pSVar17;
    pSVar17 = RZInsert__StringToIntArray((pCVar6->fields).finishTimeRatingArray,(MethodInfo *)0x0);
    (pCVar6->fields).finishArray = pSVar17;
    pSVar17 = RZInsert__StringToIntArray((pCVar6->fields).scoreRatingArray,(MethodInfo *)0x0);
    (pCVar6->fields).scoreArray = pSVar17;
  }
  if ((*(byte *)(*(longlong *)
                  (Method_System_Collections_Generic_List_Enumerator<CookStageCfg>_MoveNext__ + 0x18
                  ) + 0x12e) & 1) == 0) {
    FUN_180114120();
  }
  pSVar12 = STR_CookCommonCfg_2712ad0;
  if (uVar3 != (pSVar21->fields)._version) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowInvalidOperationException(0x20);
  }
  *local_78 = 0xe4;
  iVar24 = 0;
  if (*local_78 == 0xe4) {
    iVar24 = -1;
  }
  pSVar25 = *local_68;
  if (DAT_1826c7a10 == '\0') {
    local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar25 == (System_String_o *)0x0) ||
     (iVar29 = (pSVar25->fields).m_stringLength, iVar29 == 0)) {
    if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields).m_stringLength == 0)) {
      pSVar12 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar12 == (System_String_o *)0x0) ||
          (iVar4 = (pSVar12->fields).m_stringLength, iVar4 == 0)) {
    pSVar12 = pSVar25;
  }
  else {
    pSVar18 = (System_String_o *)FUN_180125890(iVar4 + iVar29);
    if (DAT_1826c7aad == '\0') {
      local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
      lStack_a0 = 0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),&local_a8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7aad = '\x01';
    }
    iVar4 = (pSVar25->fields).m_stringLength;
    if (pSVar18 == (System_String_o *)0x0) goto LAB_180290554;
    if ((pSVar18->fields).m_stringLength < iVar4) {
      uVar22 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
      System_IndexOutOfRangeException___ctor(uVar22,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,Method_System_String_FillStringChecked__);
    }
    System_Buffer__Memcpy(&(pSVar18->fields).m_firstChar,&(pSVar25->fields).m_firstChar,iVar4 * 2,0)
    ;
    System_String__FillStringChecked(pSVar18,iVar29,pSVar12,0);
    pSVar12 = pSVar18;
  }
  pIVar9 = System_Collections_Generic_List<CookCommonCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar9,0);
  pSVar19 = (System_Collections_Generic_List_CookCommonCfg__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar19 == (System_Collections_Generic_List_CookCommonCfg__o *)0x0) {
    pSVar20 = (System_Collections_Generic_List_CookCommonCfg__o *)0x0;
  }
  else {
    bVar2 = (System_Collections_Generic_List<CookCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar19->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar19->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CookCommonCfg>_TypeInfo)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    pSVar20 = (System_Collections_Generic_List_CookCommonCfg__o *)0x0;
    if (bVar7) {
      pSVar20 = pSVar19;
    }
  }
  (__this->fields).cookCommonCfgs = pSVar20;
  pSVar25 = STR_CookDishCfg_27135e0;
  pSVar12 = *local_68;
  if (DAT_1826c7a10 == '\0') {
    local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar12 == (System_String_o *)0x0) ||
     (iVar29 = (pSVar12->fields).m_stringLength, iVar29 == 0)) {
    if ((pSVar25 == (System_String_o *)0x0) || ((pSVar25->fields).m_stringLength == 0)) {
      pSVar25 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar25 == (System_String_o *)0x0) ||
          (iVar4 = (pSVar25->fields).m_stringLength, iVar4 == 0)) {
    pSVar25 = pSVar12;
  }
  else {
    pSVar18 = (System_String_o *)FUN_180125890(iVar4 + iVar29);
    if (DAT_1826c7aad == '\0') {
      local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
      lStack_a0 = 0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),&local_a8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7aad = '\x01';
    }
    iVar4 = (pSVar12->fields).m_stringLength;
    if (pSVar18 == (System_String_o *)0x0) goto LAB_180290554;
    if ((pSVar18->fields).m_stringLength < iVar4) {
      uVar22 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
      System_IndexOutOfRangeException___ctor(uVar22,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,Method_System_String_FillStringChecked__);
    }
    System_Buffer__Memcpy(&(pSVar18->fields).m_firstChar,&(pSVar12->fields).m_firstChar,iVar4 * 2,0)
    ;
    System_String__FillStringChecked(pSVar18,iVar29,pSVar25,0);
    pSVar25 = pSVar18;
  }
  pSVar13 = (System_Type_o *)
            System_Type__GetTypeFromHandle(System_Collections_Generic_List<CookDishCfg>_var,0);
  pSVar16 = (System_Collections_Generic_List_CookStageCfg__o *)
            IOHelper__GetData(pSVar25,pSVar13,(MethodInfo *)0x0);
  if (pSVar16 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) {
    (local_60->fields).cookDishCfgs = (System_Collections_Generic_List_CookDishCfg__o *)0x0;
    goto LAB_180290554;
  }
  bVar2 = (System_Collections_Generic_List<CookDishCfg>_TypeInfo->_2).typeHierarchyDepth;
  if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar2) ||
     ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<CookDishCfg>_TypeInfo)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  pSVar21 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
  if (bVar7) {
    pSVar21 = pSVar16;
  }
  (__this->fields).cookDishCfgs = (System_Collections_Generic_List_CookDishCfg__o *)pSVar21;
  if (pSVar21 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) goto LAB_180290554;
  uVar3 = (pSVar21->fields)._version;
  lStack_88 = (ulonglong)uVar3 << 0x20;
  local_80 = 0;
  lStack_a0 = (ulonglong)uVar3 << 0x20;
  local_98 = 0;
  uVar26 = 0;
  local_a8 = pSVar21;
  local_90 = pSVar21;
  while( true ) {
    if (pSVar21 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uVar3 != (pSVar21->fields)._version) || ((uint)(pSVar21->fields)._size <= uVar26)) break;
    pCVar5 = (pSVar21->fields)._items;
    if (pCVar5 == (CookStageCfg_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pCVar5->max_length <= uVar26) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pCVar6 = pCVar5->m_Items[(int)uVar26];
    uVar26 = uVar26 + 1;
    if (pCVar6 == (CookStageCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c415d == '\0') {
      local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
      lStack_a0 = 0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13778 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c415d = '\x01';
    }
    pSVar17 = *(System_Int32_array **)&(pCVar6->fields).stirFoodType;
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar17 = RZInsert__StringToIntArray((System_String_o *)pSVar17,(MethodInfo *)0x0);
    *(System_Int32_array **)&(pCVar6->fields).dishType = pSVar17;
  }
  if ((*(byte *)(*(longlong *)
                  (Method_System_Collections_Generic_List_Enumerator<CookDishCfg>_MoveNext__ + 0x18)
                + 0x12e) & 1) == 0) {
    FUN_180114120();
  }
  pSVar12 = STR_CookFoodCfg_2712ab0;
  if (uVar3 != (pSVar21->fields)._version) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowInvalidOperationException(0x20);
  }
  iVar29 = iVar24 + 1;
  local_78[(longlong)iVar24 + 1] = 0x16b;
  if (((iVar29 != -1) && (local_78[iVar29] == 0x16b)) && (-1 < iVar29)) {
    iVar29 = iVar24;
  }
  pSVar25 = *local_68;
  if (DAT_1826c7a10 == '\0') {
    local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar25 == (System_String_o *)0x0) {
LAB_180290312:
    if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields).m_stringLength == 0)) {
      pSVar12 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar24 = (pSVar25->fields).m_stringLength;
    if (iVar24 == 0) goto LAB_180290312;
    if ((pSVar12 == (System_String_o *)0x0) ||
       (iVar4 = (pSVar12->fields).m_stringLength, iVar4 == 0)) {
      pSVar12 = pSVar25;
    }
    else {
      pSVar18 = (System_String_o *)FUN_180125890(iVar4 + iVar24);
      if (DAT_1826c7aad == '\0') {
        local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
        lStack_a0 = 0;
        local_98 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_a8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar11 = DAT_1826c7aad;
      iVar4 = (pSVar25->fields).m_stringLength;
      if (pSVar18 == (System_String_o *)0x0) goto LAB_180290554;
      if ((pSVar18->fields).m_stringLength < iVar4) {
        uVar22 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar22,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar18->fields).m_firstChar,&(pSVar25->fields).m_firstChar,iVar4 * 2,0);
      if (cVar11 == '\0') {
        local_a8 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
        lStack_a0 = 0;
        local_98 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_a8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar4 = (pSVar12->fields).m_stringLength;
      if ((pSVar18->fields).m_stringLength - iVar24 < iVar4) {
        uVar22 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar22,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar18->fields).m_firstChar + iVar24,&(pSVar12->fields).m_firstChar,iVar4 * 2,0)
      ;
      pSVar12 = pSVar18;
    }
  }
  pIVar9 = System_Collections_Generic_List<CookFoodCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar9,0);
  pSVar16 = (System_Collections_Generic_List_CookStageCfg__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar16 == (System_Collections_Generic_List_CookStageCfg__o *)0x0) {
    (local_60->fields).cookFoodCfgs = (System_Collections_Generic_List_CookFoodCfg__o *)0x0;
  }
  else {
    bVar2 = (System_Collections_Generic_List<CookFoodCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CookFoodCfg>_TypeInfo)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    pSVar21 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    if (bVar7) {
      pSVar21 = pSVar16;
    }
    (__this->fields).cookFoodCfgs = (System_Collections_Generic_List_CookFoodCfg__o *)pSVar21;
    if (pSVar21 != (System_Collections_Generic_List_CookStageCfg__o *)0x0) {
      uVar8 = (ulonglong)(uint)(pSVar21->fields)._version;
      lStack_88 = uVar8 << 0x20;
      local_80 = 0;
      lStack_a0 = uVar8 << 0x20;
      local_98 = 0;
      local_a8 = pSVar21;
      local_90 = pSVar21;
      do {
        while( true ) {
          cVar11 = FUN_180c27ae0(&local_a8,
                                 Method_System_Collections_Generic_List_Enumerator<CookFoodCfg>_MoveNext__
                                );
          lVar10 = local_98;
          if (cVar11 == '\0') {
            local_78[(longlong)iVar29 + 1] = 0x1c8;
            return;
          }
          if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826c4160 == '\0') {
            local_90 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
            lStack_88 = 0;
            local_80 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137b8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137bc + DAT_1826bf490),
                          &local_90);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4160 = '\x01';
          }
          lVar28 = *(longlong *)(lVar10 + 0x28);
          if (lVar28 != STR_false_26fe5f8) break;
LAB_18029050c:
          *(undefined1 *)(lVar10 + 0x30) = 0;
        }
        if (((lVar28 != 0) && (STR_false_26fe5f8 != 0)) &&
           (iVar24 = *(int *)(lVar28 + 0x10), iVar24 == *(int *)(STR_false_26fe5f8 + 0x10))) {
          plVar23 = (longlong *)(lVar28 + 0x14);
          plVar27 = (longlong *)(STR_false_26fe5f8 + 0x14);
          for (; 0xb < iVar24; iVar24 = iVar24 + -0xc) {
            if (((*plVar23 != *plVar27) || (plVar23[1] != plVar27[1])) || (plVar23[2] != plVar27[2])
               ) {
              bVar7 = false;
              goto LAB_1802904fb;
            }
            plVar23 = plVar23 + 3;
            plVar27 = plVar27 + 3;
          }
          if (0 < iVar24) {
            lVar28 = (longlong)plVar27 - (longlong)plVar23;
            do {
              if ((int)*plVar23 != *(int *)((longlong)plVar23 + lVar28)) break;
              plVar23 = (longlong *)((longlong)plVar23 + 4);
              iVar24 = iVar24 + -2;
            } while (0 < iVar24);
          }
          bVar7 = iVar24 < 1;
LAB_1802904fb:
          if (bVar7) goto LAB_18029050c;
        }
        *(undefined1 *)(lVar10 + 0x30) = 1;
      } while( true );
    }
  }
LAB_180290554:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadBrickCommonConfig @ 180290680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBrickCommonConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_BrickCommonCfg__o *pSVar4;
  System_Collections_Generic_List_BrickCommonCfg__o *pSVar5;
  
  if (DAT_1826c0905 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0905 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BrickCommonCfg_2712c68);
  pIVar3 = System_Collections_Generic_List<BrickCommonCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_BrickCommonCfg__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_BrickCommonCfg__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_BrickCommonCfg__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<BrickCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<BrickCommonCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).brickCommonCfgs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadTravelAgencyConfig @ 1802907a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadTravelAgencyConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar4;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar5;
  
  if (DAT_1826c0862 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0862 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_TravelAgencyConfig_2713160);
  pIVar3 = System_Collections_Generic_List<TravelAgencyConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_TravelAgencyConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<TravelAgencyConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<TravelAgencyConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).travelAgencyCfgs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadChefCommonConfig @ 1802908c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadChefCommonConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  System_String_o **ppSVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  System_String_o *pSVar6;
  ChefRankCfg_array *pCVar7;
  ChefRankCfg_o *pCVar8;
  bool bVar9;
  Il2CppType *pIVar10;
  char cVar11;
  System_String_o *pSVar12;
  System_Type_o *pSVar13;
  System_Collections_Generic_List_ChefFoodCfg__o *pSVar14;
  System_Collections_Generic_List_ChefFoodCfg__o *pSVar15;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar16;
  System_String_o *pSVar17;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar18;
  System_Int32_array *pSVar19;
  undefined8 uVar20;
  uint uVar21;
  undefined4 local_a8 [4];
  System_Collections_Generic_List_ChefRankCfg__o *local_98;
  longlong lStack_90;
  ChefPoolCfg_o *local_88;
  System_Collections_Generic_List_ChefRankCfg__o *local_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined8 local_70;
  undefined4 *local_68;
  System_String_o **local_60;
  FrameWork_DataManager_o *local_58;
  
  local_58 = __this;
  if (DAT_1826c08ce == '\0') {
    local_98 = (System_Collections_Generic_List_ChefRankCfg__o *)0x0;
    lStack_90 = 0;
    local_88 = (ChefPoolCfg_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ce = '\x01';
  }
  local_68 = local_a8;
  ppSVar1 = &(__this->fields).fullpath;
  local_60 = ppSVar1;
  pSVar12 = (System_String_o *)System_String__Concat(*ppSVar1,STR_ChefFoodCfg_2713460);
  pIVar10 = System_Collections_Generic_List<ChefFoodCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar10,0);
  pSVar14 = (System_Collections_Generic_List_ChefFoodCfg__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar14 == (System_Collections_Generic_List_ChefFoodCfg__o *)0x0) {
    pSVar15 = (System_Collections_Generic_List_ChefFoodCfg__o *)0x0;
  }
  else {
    bVar2 = (System_Collections_Generic_List<ChefFoodCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar14->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar14->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ChefFoodCfg>_TypeInfo)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    pSVar15 = (System_Collections_Generic_List_ChefFoodCfg__o *)0x0;
    if (bVar9) {
      pSVar15 = pSVar14;
    }
  }
  (__this->fields).chefFoodCfgs = pSVar15;
  pSVar12 = (System_String_o *)System_String__Concat(*ppSVar1,STR_ChefPoolCfg_2712590);
  pSVar13 = (System_Type_o *)
            System_Type__GetTypeFromHandle(System_Collections_Generic_List<ChefPoolCfg>_var,0);
  pSVar16 = (System_Collections_Generic_List_ChefRankCfg__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar16 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0) {
    (__this->fields).chefPoolCfgs = (System_Collections_Generic_List_ChefPoolCfg__o *)0x0;
  }
  else {
    bVar2 = (System_Collections_Generic_List<ChefPoolCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar2) ||
       ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ChefPoolCfg>_TypeInfo)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    pSVar18 = (System_Collections_Generic_List_ChefRankCfg__o *)0x0;
    if (bVar9) {
      pSVar18 = pSVar16;
    }
    (__this->fields).chefPoolCfgs = (System_Collections_Generic_List_ChefPoolCfg__o *)pSVar18;
    if (pSVar18 != (System_Collections_Generic_List_ChefRankCfg__o *)0x0) {
      uStack_78 = 0;
      uStack_74 = (pSVar18->fields)._version;
      local_70 = 0;
      lStack_90 = (ulonglong)uStack_74 << 0x20;
      local_88 = (ChefPoolCfg_o *)0x0;
      local_98 = pSVar18;
      local_80 = pSVar18;
      while( true ) {
        cVar11 = FUN_180c27ae0(&local_98);
        pSVar12 = STR_ChefRankCfg_2712668;
        if (cVar11 == '\0') break;
        if (local_88 == (ChefPoolCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ChefPoolCfg__Init(local_88,(MethodInfo *)0x0);
      }
      local_a8[0] = 0x87;
      pSVar6 = *ppSVar1;
      if (DAT_1826c7a10 == '\0') {
        local_98 = (System_Collections_Generic_List_ChefRankCfg__o *)0x0;
        lStack_90 = 0;
        local_88 = (ChefPoolCfg_o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar6 == (System_String_o *)0x0) ||
         (iVar3 = (pSVar6->fields).m_stringLength, iVar3 == 0)) {
        if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields).m_stringLength == 0)) {
          pSVar12 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar12 == (System_String_o *)0x0) ||
              (iVar4 = (pSVar12->fields).m_stringLength, iVar4 == 0)) {
        pSVar12 = pSVar6;
      }
      else {
        pSVar17 = (System_String_o *)FUN_180125890(iVar4 + iVar3);
        System_String__FillStringChecked(pSVar17,0,pSVar6,0);
        System_String__FillStringChecked(pSVar17,iVar3,pSVar12,0);
        pSVar12 = pSVar17;
      }
      pIVar10 = System_Collections_Generic_List<ChefRankCfg>_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar10,0);
      pSVar16 = (System_Collections_Generic_List_ChefRankCfg__o *)
                IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
      if (pSVar16 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0) {
        (__this->fields).chefRankCfgs = (System_Collections_Generic_List_ChefRankCfg__o *)0x0;
      }
      else {
        bVar2 = (System_Collections_Generic_List<ChefRankCfg>_TypeInfo->_2).typeHierarchyDepth;
        if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar2) ||
           ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<ChefRankCfg>_TypeInfo)) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        pSVar18 = (System_Collections_Generic_List_ChefRankCfg__o *)0x0;
        if (bVar9) {
          pSVar18 = pSVar16;
        }
        (__this->fields).chefRankCfgs = pSVar18;
        if (pSVar18 != (System_Collections_Generic_List_ChefRankCfg__o *)0x0) {
          uStack_78 = 0;
          uVar5 = (pSVar18->fields)._version;
          local_70 = 0;
          lStack_90 = (ulonglong)uVar5 << 0x20;
          local_88 = (ChefPoolCfg_o *)0x0;
          uVar21 = 0;
          local_98 = pSVar18;
          local_80 = pSVar18;
          uStack_74 = uVar5;
          while( true ) {
            if (pSVar18 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uVar5 != (pSVar18->fields)._version) || ((uint)(pSVar18->fields)._size <= uVar21))
            {
              if ((*(byte *)(*(longlong *)
                              (
                              Method_System_Collections_Generic_List_Enumerator<ChefRankCfg>_MoveNext__
                              + 0x18) + 0x12e) & 1) == 0) {
                FUN_180114120();
              }
              if (uVar5 != (pSVar18->fields)._version) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowInvalidOperationException(0x20);
              }
              return;
            }
            pCVar7 = (pSVar18->fields)._items;
            if (pCVar7 == (ChefRankCfg_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pCVar7->max_length <= uVar21) break;
            pCVar8 = pCVar7->m_Items[(int)uVar21];
            uVar21 = uVar21 + 1;
            if (pCVar8 == (ChefRankCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (DAT_1826d5818 == '\0') {
              local_98 = (System_Collections_Generic_List_ChefRankCfg__o *)0x0;
              lStack_90 = 0;
              local_88 = (ChefPoolCfg_o *)0x0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ec0 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ec4 + DAT_1826bf490),
                            &local_98);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d5818 = '\x01';
            }
            pSVar12 = (pCVar8->fields).doneness;
            if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar19 = RZInsert__StringToIntArray(pSVar12,(MethodInfo *)0x0);
            (pCVar8->fields).donenessArr = pSVar19;
            pSVar19 = RZInsert__StringToIntArray((pCVar8->fields).delicious,(MethodInfo *)0x0);
            (pCVar8->fields).deliciousArr = pSVar19;
          }
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadSecurityPoolConfig @ 180290e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadSecurityPoolConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__SecurityPoolCfg__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_SecurityPoolCfg__o *pSVar7;
  System_Collections_Generic_List_SecurityPoolCfg__o *pSVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c08fd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08fd = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_SecurityPoolCfg_2713040);
  pIVar6 = System_Collections_Generic_List<SecurityPoolCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
  pSVar7 = (System_Collections_Generic_List_SecurityPoolCfg__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pSVar7 == (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<SecurityPoolCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar7->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar7->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<SecurityPoolCfg>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pSVar8 = (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0;
    if (bVar5) {
      pSVar8 = pSVar7;
    }
  }
  (__this->fields).securityPoolCfgs = pSVar8;
  pSVar2 = (__this->fields).SecurityPoolDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__SecurityPoolCfg__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_SecurityPoolCfg>_Clear__);
    pSVar7 = (__this->fields).securityPoolCfgs;
    if (pSVar7 != (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0) {
      lVar9 = 0x20;
      while( true ) {
        if ((pSVar7->fields)._size <= (int)uVar10) {
          return;
        }
        if (pSVar7 == (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0) break;
        if ((uint)(pSVar7->fields)._size <= uVar10) {
LAB_18029108e:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar9 + -0x20);
        if (lVar3 == 0) break;
        if (*(int *)(lVar3 + 0x28) == 1) {
          pSVar7 = (__this->fields).richsecurityPoolCfgs;
        }
        else {
          pSVar7 = (__this->fields).poolsecurityPoolCfgs;
        }
        if (pSVar7 == (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar7,lVar3,Method_System_Collections_Generic_List<SecurityPoolCfg>_Add__);
        pSVar2 = (__this->fields).SecurityPoolDic;
        pSVar7 = (__this->fields).securityPoolCfgs;
        if (pSVar7 == (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0) break;
        if ((uint)(pSVar7->fields)._size <= uVar10) goto LAB_18029108e;
        lVar3 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar9 + -0x20);
        if ((lVar3 == 0) ||
           (pSVar2 == (System_Collections_Generic_Dictionary_int__SecurityPoolCfg__o *)0x0)) break;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_SecurityPoolCfg>_Add__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar2,*(undefined4 *)(lVar3 + 0x10),lVar3,2,puVar4);
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 8;
        pSVar7 = (__this->fields).securityPoolCfgs;
        if (pSVar7 == (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadDayTaskConfig @ 1802910a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadDayTaskConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c08f5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15da8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f5 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_briefQuestDayConfig_27101b0);
  pIVar6 = System_Collections_Generic_List<briefQuestDayConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
  pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar7 == (Il2CppObject *)0x0) {
    pIVar8 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<briefQuestDayConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<briefQuestDayConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pIVar8 = (Il2CppObject *)0x0;
    if (bVar5) {
      pIVar8 = pIVar7;
    }
  }
  pSVar2 = (__this->fields).questDayDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<int,_briefQuestDayConfig>_Clear__
              );
    if (pIVar8 != (Il2CppObject *)0x0) {
      lVar9 = 0x20;
      while( true ) {
        if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
          return;
        }
        pSVar2 = (__this->fields).questDayDic;
        if (*(uint *)&pIVar8[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)
                 ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                 lVar9);
        if ((lVar3 == 0) ||
           (pSVar2 == (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *)0x0))
        break;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_briefQuestDayConfig>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar2,*(undefined4 *)(lVar3 + 0x10),lVar3,2,puVar4);
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadBasicSkillInfoConfig @ 180291250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBasicSkillInfoConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__BasicSkillInfoConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c088c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c088c = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BasicSkillInfoConfig_2710c30);
  pIVar6 = System_Collections_Generic_List<BasicSkillInfoConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
  pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar7 != (Il2CppObject *)0x0) {
    bVar1 = (System_Collections_Generic_List<BasicSkillInfoConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<BasicSkillInfoConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pIVar8 = (Il2CppObject *)0x0;
    if (bVar5) {
      pIVar8 = pIVar7;
    }
    if (pIVar8 != (Il2CppObject *)0x0) {
      lVar9 = 0x20;
      while( true ) {
        if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
          return;
        }
        pSVar2 = (__this->fields).BasicSkillInfoConfigDic;
        if (*(uint *)&pIVar8[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)
                 ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                 lVar9);
        if ((lVar3 == 0) ||
           (pSVar2 == (System_Collections_Generic_Dictionary_int__BasicSkillInfoConfig__o *)0x0))
        break;
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_BasicSkillInfoConfig>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar2,*(undefined4 *)(lVar3 + 0x10),lVar3,2,puVar4);
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadBasicSkillConfig @ 1802913e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBasicSkillConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  Il2CppType *pIVar5;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar6;
  System_Collections_Generic_List_BasicSkillConfig__o *pSVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c0930 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0930 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BasicSkillConfig_27109e8);
  pIVar5 = System_Collections_Generic_List<BasicSkillConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar5,0);
  pIVar6 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  if (pIVar6 != (Il2CppObject *)0x0) {
    bVar1 = (System_Collections_Generic_List<BasicSkillConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar6->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<BasicSkillConfig>_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pIVar9 = (Il2CppObject *)0x0;
    if (bVar4) {
      pIVar9 = pIVar6;
    }
    if (pIVar9 != (Il2CppObject *)0x0) {
      lVar8 = 0x20;
      while( true ) {
        if ((int)*(uint *)&pIVar9[1].monitor <= (int)uVar10) {
          return;
        }
        if (*(uint *)&pIVar9[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)
                 ((longlong)&(((Il2CppClass *)((pIVar9[1].klass)->vtable + -0x13))->_1).image +
                 lVar8);
        if (lVar3 == 0) break;
        iVar2 = *(int *)(lVar3 + 0x10);
        if (iVar2 == 1) {
          pSVar7 = (__this->fields).PhysicbasicSkillConfigs;
LAB_180291549:
          if (pSVar7 == (System_Collections_Generic_List_BasicSkillConfig__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar7,lVar3,Method_System_Collections_Generic_List<BasicSkillConfig>_Add__);
        }
        else {
          if (iVar2 == 2) {
            pSVar7 = (__this->fields).intelligencebasicSkillConfigs;
            goto LAB_180291549;
          }
          if (iVar2 == 3) {
            pSVar7 = (__this->fields).agilitybasicSkillConfigs;
            goto LAB_180291549;
          }
          if (iVar2 == 4) {
            pSVar7 = (__this->fields).mentailitybasicSkillConfigs;
            goto LAB_180291549;
          }
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadClothesConfig @ 180291590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadClothesConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar4;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar5;
  
  if (DAT_1826c08af == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08af = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_ItemChothesConfig_2711948);
  pIVar3 = System_Collections_Generic_List<ItemChothesConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_ItemChothesConfig__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_ItemChothesConfig__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_ItemChothesConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<ItemChothesConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ItemChothesConfig>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).itemChothesConfigList = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadBrickPoolConfig @ 1802916b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadBrickPoolConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_BrickPoolCfg__o *pSVar4;
  System_Collections_Generic_List_BrickPoolCfg__o *pSVar5;
  
  if (DAT_1826c0864 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0864 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_BrickPoolCfg_2711700);
  pIVar3 = System_Collections_Generic_List<BrickPoolCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_BrickPoolCfg__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_BrickPoolCfg__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_BrickPoolCfg__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<BrickPoolCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<BrickPoolCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).brickPoolCfgs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadCarWashCommonConfig @ 1802917d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadCarWashCommonConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_CarWashCommonCfg__o *pSVar4;
  System_Collections_Generic_List_CarWashCommonCfg__o *pSVar5;
  
  if (DAT_1826c093c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c093c = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_CarWashCommonCfg_2711b48);
  pIVar3 = System_Collections_Generic_List<CarWashCommonCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_CarWashCommonCfg__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_CarWashCommonCfg__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_CarWashCommonCfg__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<CarWashCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CarWashCommonCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).carWashCommonCfgs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadDoormanCommonConfig @ 1802918f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadDoormanCommonConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_DoormanCommonCfg__o *pSVar4;
  System_Collections_Generic_List_DoormanCommonCfg__o *pSVar5;
  
  if (DAT_1826c0936 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15dc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0936 = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_DoormanCommonCfg_2713868);
  pIVar3 = System_Collections_Generic_List<DoormanCommonCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_DoormanCommonCfg__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_DoormanCommonCfg__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_DoormanCommonCfg__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<DoormanCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<DoormanCommonCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).doormanCommonCfgs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadSteelCommonConfig @ 180291a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadSteelCommonConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppType *pIVar3;
  System_String_o *fileName;
  System_Type_o *pType;
  System_Collections_Generic_List_SteelCommonCfg__o *pSVar4;
  System_Collections_Generic_List_SteelCommonCfg__o *pSVar5;
  
  if (DAT_1826c08eb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08eb = '\x01';
  }
  fileName = (System_String_o *)
             System_String__Concat((__this->fields).fullpath,STR_SteelCommonCfg_27122c0);
  pIVar3 = System_Collections_Generic_List<SteelCommonCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar3,0);
  pSVar4 = (System_Collections_Generic_List_SteelCommonCfg__o *)
           IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_SteelCommonCfg__o *)0x0;
  if (pSVar4 != (System_Collections_Generic_List_SteelCommonCfg__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<SteelCommonCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<SteelCommonCfg>_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar5 = pSVar4;
    }
  }
  (__this->fields).steelCommonCfgs = pSVar5;
  return;
}


// ==== FrameWork.DataManager$$LoadExpressageStageAndCubeConfig @ 180291b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadExpressageStageAndCubeConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  System_String_o *pSVar5;
  ExpressageStageCfg_array *pEVar6;
  bool bVar7;
  Il2CppType *pIVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Type_o *pSVar11;
  System_Collections_Generic_List_ExpressageStageCfg__o *pSVar12;
  System_String_o *pSVar13;
  System_Collections_Generic_List_ExpressageStageCfg__o *pSVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint uVar17;
  undefined4 local_a8 [4];
  System_Collections_Generic_List_ExpressageStageCfg__o *local_98;
  longlong lStack_90;
  ExpressageStageCfg_o *local_88;
  System_Collections_Generic_List_ExpressageStageCfg__o *local_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined8 local_70;
  undefined4 *local_68;
  FrameWork_DataManager_o *local_60;
  System_String_o **local_58;
  
  local_60 = __this;
  if (DAT_1826c08f2 == '\0') {
    local_98 = (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0;
    lStack_90 = 0;
    local_88 = (ExpressageStageCfg_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15de4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f2 = '\x01';
  }
  local_68 = local_a8;
  local_58 = &(__this->fields).fullpath;
  pSVar10 = (System_String_o *)System_String__Concat(*local_58,STR_ExpressageStageCfg_2710350);
  pIVar8 = System_Collections_Generic_List<ExpressageStageCfg>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar11 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar8,0);
  pSVar12 = (System_Collections_Generic_List_ExpressageStageCfg__o *)
            IOHelper__GetData(pSVar10,pSVar11,(MethodInfo *)0x0);
  if (pSVar12 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
    (__this->fields).expressageStageCfgs =
         (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<ExpressageStageCfg>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ExpressageStageCfg>_TypeInfo)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    pSVar14 = (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0;
    if (bVar7) {
      pSVar14 = pSVar12;
    }
    (__this->fields).expressageStageCfgs = pSVar14;
    if (pSVar14 != (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
      uStack_78 = 0;
      uStack_74 = (pSVar14->fields)._version;
      local_70 = 0;
      lStack_90 = (ulonglong)uStack_74 << 0x20;
      local_88 = (ExpressageStageCfg_o *)0x0;
      local_98 = pSVar14;
      local_80 = pSVar14;
      while( true ) {
        cVar9 = FUN_180c27ae0(&local_98);
        pSVar10 = STR_ExpressageCubeCfg_2712d78;
        if (cVar9 == '\0') break;
        if (local_88 == (ExpressageStageCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ExpressageStageCfg__Init(local_88,(MethodInfo *)0x0);
      }
      local_a8[0] = 0x5d;
      pSVar5 = *local_58;
      if (DAT_1826c7a10 == '\0') {
        local_98 = (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0;
        lStack_90 = 0;
        local_88 = (ExpressageStageCfg_o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar5 == (System_String_o *)0x0) ||
         (iVar2 = (pSVar5->fields).m_stringLength, iVar2 == 0)) {
        if ((pSVar10 == (System_String_o *)0x0) || ((pSVar10->fields).m_stringLength == 0)) {
          pSVar10 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar10 == (System_String_o *)0x0) ||
              (iVar3 = (pSVar10->fields).m_stringLength, iVar3 == 0)) {
        pSVar10 = pSVar5;
      }
      else {
        pSVar13 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
        System_String__FillStringChecked(pSVar13,0,pSVar5,0);
        System_String__FillStringChecked(pSVar13,iVar2,pSVar10,0);
        pSVar10 = pSVar13;
      }
      pIVar8 = System_Collections_Generic_List<ExpressageCubeCfg>_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar11 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar8,0);
      pSVar12 = (System_Collections_Generic_List_ExpressageStageCfg__o *)
                IOHelper__GetData(pSVar10,pSVar11,(MethodInfo *)0x0);
      if (pSVar12 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
        (__this->fields).expressageCubeCfgs =
             (System_Collections_Generic_List_ExpressageCubeCfg__o *)0x0;
      }
      else {
        bVar1 = (System_Collections_Generic_List<ExpressageCubeCfg>_TypeInfo->_2).typeHierarchyDepth
        ;
        if (((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchyDepth < bVar1) ||
           ((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<ExpressageCubeCfg>_TypeInfo)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        pSVar14 = (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0;
        if (bVar7) {
          pSVar14 = pSVar12;
        }
        (__this->fields).expressageCubeCfgs =
             (System_Collections_Generic_List_ExpressageCubeCfg__o *)pSVar14;
        if (pSVar14 != (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
          uStack_78 = 0;
          uVar4 = (pSVar14->fields)._version;
          lStack_90 = (ulonglong)uVar4 << 0x20;
          uVar17 = 0;
          local_98 = pSVar14;
          local_80 = pSVar14;
          uStack_74 = uVar4;
          while( true ) {
            if (pSVar14 == (System_Collections_Generic_List_ExpressageStageCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uVar4 != (pSVar14->fields)._version) || ((uint)(pSVar14->fields)._size <= uVar17))
            {
              if ((*(byte *)(*(longlong *)
                              (
                              Method_System_Collections_Generic_List_Enumerator<ExpressageCubeCfg>_MoveNext__
                              + 0x18) + 0x12e) & 1) == 0) {
                FUN_180114120();
              }
              if (uVar4 != (pSVar14->fields)._version) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowInvalidOperationException(0x20);
              }
              return;
            }
            pEVar6 = (pSVar14->fields)._items;
            if (pEVar6 == (ExpressageStageCfg_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar16 = (longlong)(int)uVar17;
            if ((uint)pEVar6->max_length <= uVar17) break;
            uVar17 = uVar17 + 1;
            if (pEVar6->m_Items[lVar16] == (ExpressageStageCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            ExpressageCubeCfg__Init
                      ((ExpressageCubeCfg_o *)pEVar6->m_Items[lVar16],(MethodInfo *)0x0);
          }
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadStroyEventConf @ 180291fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadStroyEventConf(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_string__StroyEventConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c0870 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0870 = '\x01';
  }
  pSVar2 = (__this->fields).stroyeventDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__StroyEventConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,Method_System_Collections_Generic_Dictionary<string,_StroyEventConfig>_Clear__
              );
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_StroyEventConfig_2712db0);
    pIVar6 = System_Collections_Generic_List<StroyEventConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<StroyEventConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<StroyEventConfig>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar8 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar8 = pIVar7;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = 0x20;
        while( true ) {
          if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
            return;
          }
          if (*(uint *)&pIVar8[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                   lVar9);
          if ((lVar3 == 0) ||
             (pSVar2 = (__this->fields).stroyeventDic,
             pSVar2 == (System_Collections_Generic_Dictionary_string__StroyEventConfig__o *)0x0))
          break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<string,_StroyEventConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar2,*(undefined8 *)(lVar3 + 0x10),lVar3,2,puVar4);
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadRestuarantMenu @ 180292170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadRestuarantMenu(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar3;
  CookBook_o *__this_00;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c08f4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f4 = '\x01';
  }
  pSVar3 = (__this->fields).cookBookDic;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar3,Method_System_Collections_Generic_Dictionary<int,_CookBook>_Clear__);
    fileName = (System_String_o *)
               System_String__Concat((__this->fields).fullpath,STR_CookBook_27118b0);
    pIVar6 = System_Collections_Generic_List<CookBook>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<CookBook>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<CookBook>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar8 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar8 = pIVar7;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = 0x20;
        do {
          if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
            return;
          }
          if (*(uint *)&pIVar8[1].monitor <= uVar10) {
LAB_180292335:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          __this_00 = *(CookBook_o **)
                       ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image
                       + lVar9);
          if (__this_00 == (CookBook_o *)0x0) break;
          iVar2 = (__this_00->fields).cookID;
          CookBook__Init(__this_00,(MethodInfo *)0x0);
          pSVar3 = (__this->fields).cookBookDic;
          if (*(uint *)&pIVar8[1].monitor <= uVar10) goto LAB_180292335;
          if (pSVar3 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_CookBook>_Add__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar3,iVar2,
                             *(undefined8 *)
                              ((longlong)
                               &(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                              lVar9),2,puVar4);
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadRestuarantBorn @ 180292340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadRestuarantBorn(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  Il2CppType *pIVar6;
  System_String_o *fileName;
  System_Type_o *pType;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c0954 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0954 = '\x01';
  }
  pSVar2 = (__this->fields).restaurantBorn;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar2,
               Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_Clear__)
    ;
    fileName = (System_String_o *)
               System_String__Concat
                         ((__this->fields).fullpath,STR_RestaurantDinerBornConfig_2713320);
    pIVar6 = System_Collections_Generic_List<RestaurantDinerBornConfig>_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pType = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar6,0);
    pIVar7 = IOHelper__GetData(fileName,pType,(MethodInfo *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<RestaurantDinerBornConfig>_TypeInfo->_2).
              typeHierarchyDepth;
      if (((pIVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<RestaurantDinerBornConfig>_TypeInfo)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      pIVar8 = (Il2CppObject *)0x0;
      if (bVar5) {
        pIVar8 = pIVar7;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        lVar9 = 0x20;
        while( true ) {
          if ((int)*(uint *)&pIVar8[1].monitor <= (int)uVar10) {
            return;
          }
          pSVar2 = (__this->fields).restaurantBorn;
          if (*(uint *)&pIVar8[1].monitor <= uVar10) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)
                   ((longlong)&(((Il2CppClass *)((pIVar8[1].klass)->vtable + -0x13))->_1).image +
                   lVar9);
          if ((lVar3 == 0) ||
             (pSVar2 == (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)
                        0x0)) break;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_Add__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar4)(pSVar2,*(undefined4 *)(lVar3 + 0x10),lVar3,2,puVar4);
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadRestuarantConfig @ 1802924f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadRestuarantConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_string__int__o *pSVar4;
  longlong lVar5;
  undefined8 *puVar6;
  System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *pSVar7;
  bool bVar8;
  char cVar9;
  Il2CppType *pIVar10;
  System_String_o *pSVar11;
  System_Type_o *pSVar12;
  Il2CppObject *pIVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  Il2CppObject *pIVar16;
  uint uVar17;
  System_String_o *fileName;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar18 = 0;
  if (DAT_1826c08f6 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f6 = '\x01';
  }
  pSVar4 = (__this->fields).restaurantConfig;
  if (pSVar4 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_18029297a;
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar4,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
  pSVar11 = (System_String_o *)
            System_String__Concat((__this->fields).fullpath,STR_RestaurantConfig_2712540);
  pIVar10 = System_Collections_Generic_List<RestaurantConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar12 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar10,0);
  pIVar13 = IOHelper__GetData(pSVar11,pSVar12,(MethodInfo *)0x0);
  if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18029297a;
  bVar1 = (System_Collections_Generic_List<RestaurantConfig>_TypeInfo->_2).typeHierarchyDepth;
  if (((pIVar13->klass->_2).typeHierarchyDepth < bVar1) ||
     ((pIVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<RestaurantConfig>_TypeInfo)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  pIVar16 = (Il2CppObject *)0x0;
  if (bVar8) {
    pIVar16 = pIVar13;
  }
  uVar17 = 0;
  if (pIVar16 == (Il2CppObject *)0x0) goto LAB_18029297a;
  lVar20 = 0x20;
  lVar19 = 0x20;
  for (; (int)uVar17 < (int)*(uint *)&pIVar16[1].monitor; uVar17 = uVar17 + 1) {
    pSVar4 = (__this->fields).restaurantConfig;
    if (*(uint *)&pIVar16[1].monitor <= uVar17) goto LAB_1802929d2;
    lVar5 = *(longlong *)
             ((longlong)&(((Il2CppClass *)((pIVar16[1].klass)->vtable + -0x13))->_1).image + lVar19)
    ;
    if ((lVar5 == 0) || (pSVar4 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
    goto LAB_18029297a;
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18) + 0xc0) +
              0x90);
    (*(code *)*puVar6)(pSVar4,*(undefined8 *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 0x18),2,puVar6);
    lVar19 = lVar19 + 8;
  }
  pSVar7 = (__this->fields).restaurantEvaluateDic;
  if (pSVar7 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0)
  goto LAB_18029297a;
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar7,Method_System_Collections_Generic_Dictionary<int,_RestaurantEvaluateDes>_Clear__
            );
  fileName = STR_RestaurantEvaluateDes_27119b0;
  pSVar11 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar11 == (System_String_o *)0x0) {
LAB_180292857:
    if ((fileName == (System_String_o *)0x0) || ((fileName->fields).m_stringLength == 0)) {
      fileName = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar2 = (pSVar11->fields).m_stringLength;
    if (iVar2 == 0) goto LAB_180292857;
    if ((fileName == (System_String_o *)0x0) ||
       (iVar3 = (fileName->fields).m_stringLength, iVar3 == 0)) {
      fileName = pSVar11;
    }
    else {
      pSVar14 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
      if (DAT_1826c7aad == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar9 = DAT_1826c7aad;
      iVar3 = (pSVar11->fields).m_stringLength;
      if (pSVar14 == (System_String_o *)0x0) goto LAB_18029297a;
      if ((pSVar14->fields).m_stringLength < iVar3) {
        uVar15 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar15,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar14->fields).m_firstChar,&(pSVar11->fields).m_firstChar,iVar3 * 2,0);
      if (cVar9 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar3 = (fileName->fields).m_stringLength;
      if ((pSVar14->fields).m_stringLength - iVar2 < iVar3) {
        uVar15 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar15,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar14->fields).m_firstChar + iVar2,&(fileName->fields).m_firstChar,iVar3 * 2,0)
      ;
      fileName = pSVar14;
    }
  }
  pIVar10 = System_Collections_Generic_List<RestaurantEvaluateDes>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar12 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar10,0);
  pIVar13 = IOHelper__GetData(fileName,pSVar12,(MethodInfo *)0x0);
  if (pIVar13 != (Il2CppObject *)0x0) {
    bVar1 = (System_Collections_Generic_List<RestaurantEvaluateDes>_TypeInfo->_2).typeHierarchyDepth
    ;
    if (((pIVar13->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<RestaurantEvaluateDes>_TypeInfo)) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    pIVar16 = (Il2CppObject *)0x0;
    if (bVar8) {
      pIVar16 = pIVar13;
    }
    if (pIVar16 != (Il2CppObject *)0x0) {
      do {
        if ((int)*(uint *)&pIVar16[1].monitor <= (int)uVar18) {
          return;
        }
        pSVar7 = (__this->fields).restaurantEvaluateDic;
        if (*(uint *)&pIVar16[1].monitor <= uVar18) {
LAB_1802929d2:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar19 = *(longlong *)
                  ((longlong)&(((Il2CppClass *)((pIVar16[1].klass)->vtable + -0x13))->_1).image +
                  lVar20);
        if ((lVar19 == 0) ||
           (pSVar7 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0))
        break;
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<int,_RestaurantEvaluateDes>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar6)(pSVar7,*(undefined4 *)(lVar19 + 0x10),lVar19,2,puVar6);
        uVar18 = uVar18 + 1;
        lVar20 = lVar20 + 8;
      } while( true );
    }
  }
LAB_18029297a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadCarRepairConfig @ 1802929e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadCarRepairConfig(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_int__CarEquipConfig__o *pSVar4;
  bool bVar5;
  char cVar6;
  Il2CppType *pIVar7;
  System_String_o *pSVar8;
  System_Type_o *pSVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  System_Collections_Generic_List_CarToolConfig__o *pSVar12;
  System_Collections_Generic_List_CarToolConfig__o *pSVar13;
  System_Collections_Generic_List_CarTagConfig__o *pSVar14;
  System_Collections_Generic_List_CarTagConfig__o *pSVar15;
  System_Collections_Generic_List_CarBaseConfig__o *pSVar16;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  System_String_o *pSVar19;
  uint uVar20;
  System_Collections_Generic_List_CarBaseConfig__o *pSVar21;
  longlong lVar22;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c0856 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0856 = '\x01';
  }
  pSVar4 = (__this->fields).CarRepairEquipDic;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__CarEquipConfig__o *)0x0)
  goto LAB_180293247;
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar4,Method_System_Collections_Generic_Dictionary<int,_CarEquipConfig>_Clear__);
  pSVar8 = (System_String_o *)
           System_String__Concat((__this->fields).fullpath,STR_CarEquipConfig_27129f8);
  pIVar7 = System_Collections_Generic_List<CarEquipConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar9 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar7,0);
  pIVar10 = IOHelper__GetData(pSVar8,pSVar9,(MethodInfo *)0x0);
  if (pIVar10 == (Il2CppObject *)0x0) goto LAB_180293247;
  bVar1 = (System_Collections_Generic_List<CarEquipConfig>_TypeInfo->_2).typeHierarchyDepth;
  if (((pIVar10->klass->_2).typeHierarchyDepth < bVar1) ||
     ((pIVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<CarEquipConfig>_TypeInfo)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  pIVar18 = (Il2CppObject *)0x0;
  if (bVar5) {
    pIVar18 = pIVar10;
  }
  uVar20 = 0;
  if (pIVar18 == (Il2CppObject *)0x0) goto LAB_180293247;
  lVar22 = 0x20;
  while( true ) {
    pSVar8 = STR_CarToolConfig_2710108;
    if ((int)*(uint *)&pIVar18[1].monitor <= (int)uVar20) break;
    if (*(uint *)&pIVar18[1].monitor <= uVar20) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if ((*(longlong *)
          ((longlong)&(((Il2CppClass *)((pIVar18[1].klass)->vtable + -0x13))->_1).image + lVar22) ==
         0) || ((__this->fields).CarRepairEquipDic ==
                (System_Collections_Generic_Dictionary_int__CarEquipConfig__o *)0x0))
    goto LAB_180293247;
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_CarEquipConfig>_Add__ + 0x18)
                  + 0xc0) + 0x90))();
    lVar22 = lVar22 + 8;
    uVar20 = uVar20 + 1;
  }
  pSVar19 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar19 == (System_String_o *)0x0) {
LAB_180292d1d:
    if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
      pSVar8 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar2 = (pSVar19->fields).m_stringLength;
    if (iVar2 == 0) goto LAB_180292d1d;
    if ((pSVar8 == (System_String_o *)0x0) || (iVar3 = (pSVar8->fields).m_stringLength, iVar3 == 0))
    {
      pSVar8 = pSVar19;
    }
    else {
      pSVar11 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
      if (DAT_1826c7aad == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar6 = DAT_1826c7aad;
      iVar3 = (pSVar19->fields).m_stringLength;
      if (pSVar11 == (System_String_o *)0x0) goto LAB_180293247;
      if ((pSVar11->fields).m_stringLength < iVar3) {
        uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar11->fields).m_firstChar,&(pSVar19->fields).m_firstChar,iVar3 * 2,0);
      if (cVar6 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar3 = (pSVar8->fields).m_stringLength;
      if ((pSVar11->fields).m_stringLength - iVar2 < iVar3) {
        uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar11->fields).m_firstChar + iVar2,&(pSVar8->fields).m_firstChar,iVar3 * 2,0);
      pSVar8 = pSVar11;
    }
  }
  pIVar7 = System_Collections_Generic_List<CarToolConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar9 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar7,0);
  pSVar12 = (System_Collections_Generic_List_CarToolConfig__o *)
            IOHelper__GetData(pSVar8,pSVar9,(MethodInfo *)0x0);
  if (pSVar12 == (System_Collections_Generic_List_CarToolConfig__o *)0x0) {
    pSVar13 = (System_Collections_Generic_List_CarToolConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<CarToolConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar12->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CarToolConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pSVar13 = (System_Collections_Generic_List_CarToolConfig__o *)0x0;
    if (bVar5) {
      pSVar13 = pSVar12;
    }
  }
  (__this->fields).CarRepairToolList = pSVar13;
  pSVar19 = STR_CarTagConfig_2712618;
  pSVar8 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar8 == (System_String_o *)0x0) {
LAB_180292f5f:
    if ((pSVar19 == (System_String_o *)0x0) || ((pSVar19->fields).m_stringLength == 0)) {
      pSVar19 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar2 = (pSVar8->fields).m_stringLength;
    if (iVar2 == 0) goto LAB_180292f5f;
    if ((pSVar19 == (System_String_o *)0x0) ||
       (iVar3 = (pSVar19->fields).m_stringLength, iVar3 == 0)) {
      pSVar19 = pSVar8;
    }
    else {
      pSVar11 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
      if (DAT_1826c7aad == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar6 = DAT_1826c7aad;
      iVar3 = (pSVar8->fields).m_stringLength;
      if (pSVar11 == (System_String_o *)0x0) goto LAB_180293247;
      if ((pSVar11->fields).m_stringLength < iVar3) {
        uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar11->fields).m_firstChar,&(pSVar8->fields).m_firstChar,iVar3 * 2,0);
      if (cVar6 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar3 = (pSVar19->fields).m_stringLength;
      if ((pSVar11->fields).m_stringLength - iVar2 < iVar3) {
        uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar11->fields).m_firstChar + iVar2,&(pSVar19->fields).m_firstChar,iVar3 * 2,0);
      pSVar19 = pSVar11;
    }
  }
  pSVar9 = (System_Type_o *)
           System_Type__GetTypeFromHandle(System_Collections_Generic_List<CarTagConfig>_var,0);
  pSVar14 = (System_Collections_Generic_List_CarTagConfig__o *)
            IOHelper__GetData(pSVar19,pSVar9,(MethodInfo *)0x0);
  if (pSVar14 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
    pSVar15 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<CarTagConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar14->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar14->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CarTagConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pSVar15 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
    if (bVar5) {
      pSVar15 = pSVar14;
    }
  }
  (__this->fields).CarRepairTagList = pSVar15;
  pSVar19 = STR_CarBaseConfig_2713b40;
  pSVar8 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar8 != (System_String_o *)0x0) {
    iVar2 = (pSVar8->fields).m_stringLength;
    if (iVar2 != 0) {
      if ((pSVar19 == (System_String_o *)0x0) ||
         (iVar3 = (pSVar19->fields).m_stringLength, iVar3 == 0)) {
        pSVar19 = pSVar8;
      }
      else {
        pSVar11 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
        if (DAT_1826c7aad == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        cVar6 = DAT_1826c7aad;
        iVar3 = (pSVar8->fields).m_stringLength;
        if (pSVar11 == (System_String_o *)0x0) {
LAB_180293247:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar11->fields).m_stringLength < iVar3) {
          uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar11->fields).m_firstChar,&(pSVar8->fields).m_firstChar,iVar3 * 2,0);
        if (cVar6 == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        iVar3 = (pSVar19->fields).m_stringLength;
        if ((pSVar11->fields).m_stringLength - iVar2 < iVar3) {
          uVar17 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar17,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar11->fields).m_firstChar + iVar2,&(pSVar19->fields).m_firstChar,iVar3 * 2,0
                  );
        pSVar19 = pSVar11;
      }
      goto LAB_1802931a1;
    }
  }
  if ((pSVar19 == (System_String_o *)0x0) || ((pSVar19->fields).m_stringLength == 0)) {
    pSVar19 = string_TypeInfo->static_fields->Empty;
  }
LAB_1802931a1:
  pSVar9 = (System_Type_o *)
           System_Type__GetTypeFromHandle(System_Collections_Generic_List<CarBaseConfig>_var,0);
  pSVar16 = (System_Collections_Generic_List_CarBaseConfig__o *)
            IOHelper__GetData(pSVar19,pSVar9,(MethodInfo *)0x0);
  pSVar21 = (System_Collections_Generic_List_CarBaseConfig__o *)0x0;
  if (pSVar16 != (System_Collections_Generic_List_CarBaseConfig__o *)0x0) {
    bVar1 = (System_Collections_Generic_List<CarBaseConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<CarBaseConfig>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pSVar21 = pSVar16;
    }
  }
  (__this->fields).CarBaseConfigList = pSVar21;
  return;
}


// ==== FrameWork.DataManager$$LoadRecruitEmployeConfig @ 180293330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadRecruitEmployeConfig
               (FrameWork_DataManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *pSVar4;
  longlong lVar5;
  undefined8 *puVar6;
  System_Collections_Generic_Dictionary_string__int__o *pSVar7;
  StaffJobConfig_array *pSVar8;
  bool bVar9;
  char cVar10;
  Il2CppType *pIVar11;
  System_String_o *pSVar12;
  System_Type_o *pSVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  System_Collections_Generic_List_StaffNameConfig__o *pSVar16;
  System_Collections_Generic_List_StaffNameConfig__o *pSVar17;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar18;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar19;
  undefined8 uVar20;
  uint uVar21;
  Il2CppObject *pIVar22;
  System_String_o *pSVar23;
  uint uVar24;
  longlong lVar25;
  System_Collections_Generic_List_StaffJobConfig__o *local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  if (DAT_1826c085a == '\0') {
    local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
    lStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c085a = '\x01';
  }
  pSVar4 = (__this->fields).StaffAttrsConfigDic;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)0x0)
  goto LAB_180293cb3;
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar4,Method_System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>_Clear__);
  pSVar12 = (System_String_o *)
            System_String__Concat((__this->fields).fullpath,STR_StaffAttrsConfig_27134c0);
  pIVar11 = System_Collections_Generic_List<StaffAttrsConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar11,0);
  pIVar14 = IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pIVar14 == (Il2CppObject *)0x0) goto LAB_180293cb3;
  bVar1 = (System_Collections_Generic_List<StaffAttrsConfig>_TypeInfo->_2).typeHierarchyDepth;
  if (((pIVar14->klass->_2).typeHierarchyDepth < bVar1) ||
     ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<StaffAttrsConfig>_TypeInfo)) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  pIVar22 = (Il2CppObject *)0x0;
  if (bVar9) {
    pIVar22 = pIVar14;
  }
  uVar24 = 0;
  if (pIVar22 == (Il2CppObject *)0x0) goto LAB_180293cb3;
  lVar25 = 0x20;
  for (; (int)uVar24 < (int)*(uint *)&pIVar22[1].monitor; uVar24 = uVar24 + 1) {
    pSVar4 = (__this->fields).StaffAttrsConfigDic;
    if (*(uint *)&pIVar22[1].monitor <= uVar24) goto LAB_180293c00;
    lVar5 = *(longlong *)
             ((longlong)&(((Il2CppClass *)((pIVar22[1].klass)->vtable + -0x13))->_1).image + lVar25)
    ;
    if ((lVar5 == 0) ||
       (pSVar4 == (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)0x0))
    goto LAB_180293cb3;
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>_Add__ + 0x18)
                + 0xc0) + 0x90);
    (*(code *)*puVar6)(pSVar4,*(undefined4 *)(lVar5 + 0x10),lVar5,2,puVar6);
    lVar25 = lVar25 + 8;
  }
  pSVar7 = (__this->fields).StaffParaConfigDic;
  if (pSVar7 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_180293cb3;
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar7,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
  pSVar23 = STR_StaffParaConfig_2710cc0;
  pSVar12 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
    lStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar12 == (System_String_o *)0x0) || (iVar2 = (pSVar12->fields).m_stringLength, iVar2 == 0))
  {
    if ((pSVar23 == (System_String_o *)0x0) || ((pSVar23->fields).m_stringLength == 0)) {
      pSVar23 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar23 == (System_String_o *)0x0) ||
          (iVar3 = (pSVar23->fields).m_stringLength, iVar3 == 0)) {
    pSVar23 = pSVar12;
  }
  else {
    pSVar15 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
    System_String__FillStringChecked(pSVar15,0,pSVar12,0);
    System_String__FillStringChecked(pSVar15,iVar2,pSVar23,0);
    pSVar23 = pSVar15;
  }
  pIVar11 = System_Collections_Generic_List<StaffParaConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar11,0);
  pIVar14 = IOHelper__GetData(pSVar23,pSVar13,(MethodInfo *)0x0);
  if (pIVar14 == (Il2CppObject *)0x0) goto LAB_180293cb3;
  bVar1 = (System_Collections_Generic_List<StaffParaConfig>_TypeInfo->_2).typeHierarchyDepth;
  if (((pIVar14->klass->_2).typeHierarchyDepth < bVar1) ||
     ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)System_Collections_Generic_List<StaffParaConfig>_TypeInfo)) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  pIVar22 = (Il2CppObject *)0x0;
  if (bVar9) {
    pIVar22 = pIVar14;
  }
  uVar24 = 0;
  if (pIVar22 == (Il2CppObject *)0x0) goto LAB_180293cb3;
  lVar25 = 0x20;
  while( true ) {
    pSVar12 = STR_StaffNameConfig_2712118;
    if ((int)*(uint *)&pIVar22[1].monitor <= (int)uVar24) break;
    if (*(uint *)&pIVar22[1].monitor <= uVar24) {
LAB_180293c00:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if ((*(longlong *)
          ((longlong)&(((Il2CppClass *)((pIVar22[1].klass)->vtable + -0x13))->_1).image + lVar25) ==
         0) || ((__this->fields).StaffParaConfigDic ==
                (System_Collections_Generic_Dictionary_string__int__o *)0x0)) goto LAB_180293cb3;
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18) + 0xc0)
                + 0x90))();
    lVar25 = lVar25 + 8;
    uVar24 = uVar24 + 1;
  }
  pSVar23 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
    lStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar23 == (System_String_o *)0x0) {
LAB_180293867:
    if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields).m_stringLength == 0)) {
      pSVar12 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar2 = (pSVar23->fields).m_stringLength;
    if (iVar2 == 0) goto LAB_180293867;
    if ((pSVar12 == (System_String_o *)0x0) ||
       (iVar3 = (pSVar12->fields).m_stringLength, iVar3 == 0)) {
      pSVar12 = pSVar23;
    }
    else {
      pSVar15 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
      if (DAT_1826c7aad == '\0') {
        local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
        lStack_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar10 = DAT_1826c7aad;
      iVar3 = (pSVar23->fields).m_stringLength;
      if (pSVar15 == (System_String_o *)0x0) goto LAB_180293cb3;
      if ((pSVar15->fields).m_stringLength < iVar3) {
        uVar20 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar20,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar15->fields).m_firstChar,&(pSVar23->fields).m_firstChar,iVar3 * 2,0);
      if (cVar10 == '\0') {
        local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
        lStack_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar3 = (pSVar12->fields).m_stringLength;
      if ((pSVar15->fields).m_stringLength - iVar2 < iVar3) {
        uVar20 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar20,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar15->fields).m_firstChar + iVar2,&(pSVar12->fields).m_firstChar,iVar3 * 2,0);
      pSVar12 = pSVar15;
    }
  }
  pIVar11 = System_Collections_Generic_List<StaffNameConfig>_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar13 = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar11,0);
  pSVar16 = (System_Collections_Generic_List_StaffNameConfig__o *)
            IOHelper__GetData(pSVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar16 == (System_Collections_Generic_List_StaffNameConfig__o *)0x0) {
    pSVar17 = (System_Collections_Generic_List_StaffNameConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<StaffNameConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar16->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<StaffNameConfig>_TypeInfo)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    pSVar17 = (System_Collections_Generic_List_StaffNameConfig__o *)0x0;
    if (bVar9) {
      pSVar17 = pSVar16;
    }
  }
  (__this->fields).StaffNameConfigList = pSVar17;
  pSVar23 = STR_StaffJobConfig_270f880;
  pSVar12 = (__this->fields).fullpath;
  if (DAT_1826c7a10 == '\0') {
    local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
    lStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar12 == (System_String_o *)0x0) {
LAB_180293aa9:
    if ((pSVar23 == (System_String_o *)0x0) || ((pSVar23->fields).m_stringLength == 0)) {
      pSVar23 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar2 = (pSVar12->fields).m_stringLength;
    if (iVar2 == 0) goto LAB_180293aa9;
    if ((pSVar23 == (System_String_o *)0x0) ||
       (iVar3 = (pSVar23->fields).m_stringLength, iVar3 == 0)) {
      pSVar23 = pSVar12;
    }
    else {
      pSVar15 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
      if (DAT_1826c7aad == '\0') {
        local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
        lStack_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar10 = DAT_1826c7aad;
      iVar3 = (pSVar12->fields).m_stringLength;
      if (pSVar15 == (System_String_o *)0x0) goto LAB_180293cb3;
      if ((pSVar15->fields).m_stringLength < iVar3) {
        uVar20 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar20,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar15->fields).m_firstChar,&(pSVar12->fields).m_firstChar,iVar3 * 2,0);
      if (cVar10 == '\0') {
        local_48 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
        lStack_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar3 = (pSVar23->fields).m_stringLength;
      if ((pSVar15->fields).m_stringLength - iVar2 < iVar3) {
        uVar20 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar20,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar15->fields).m_firstChar + iVar2,&(pSVar23->fields).m_firstChar,iVar3 * 2,0);
      pSVar23 = pSVar15;
    }
  }
  pSVar13 = (System_Type_o *)
            System_Type__GetTypeFromHandle(System_Collections_Generic_List<StaffJobConfig>_var,0);
  pSVar18 = (System_Collections_Generic_List_StaffJobConfig__o *)
            IOHelper__GetData(pSVar23,pSVar13,(MethodInfo *)0x0);
  if (pSVar18 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) {
    (__this->fields).StaffJobConfigList = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<StaffJobConfig>_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)pSVar18->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)pSVar18->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<StaffJobConfig>_TypeInfo)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    pSVar19 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
    if (bVar9) {
      pSVar19 = pSVar18;
    }
    (__this->fields).StaffJobConfigList = pSVar19;
    if (pSVar19 != (System_Collections_Generic_List_StaffJobConfig__o *)0x0) {
      uVar24 = (pSVar19->fields)._version;
      lStack_40 = (ulonglong)uVar24 << 0x20;
      uVar21 = 0;
      local_48 = pSVar19;
      while( true ) {
        if (pSVar19 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uVar24 != (pSVar19->fields)._version) || ((uint)(pSVar19->fields)._size <= uVar21)) {
          if ((*(byte *)(*(longlong *)
                          (
                          Method_System_Collections_Generic_List_Enumerator<StaffJobConfig>_MoveNext__
                          + 0x18) + 0x12e) & 1) == 0) {
            FUN_180114120();
          }
          if (uVar24 != (pSVar19->fields)._version) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowInvalidOperationException(0x20);
          }
          return;
        }
        pSVar8 = (pSVar19->fields)._items;
        if (pSVar8 == (StaffJobConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar25 = (longlong)(int)uVar21;
        if ((uint)pSVar8->max_length <= uVar21) break;
        uVar21 = uVar21 + 1;
        if (pSVar8->m_Items[lVar25] == (StaffJobConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        StaffJobConfig__Init(pSVar8->m_Items[lVar25],(MethodInfo *)0x0);
      }
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
  }
LAB_180293cb3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetDifficultConfig @ 180293cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BasicExpConfig_o *
FrameWork_DataManager__GetDifficultConfig
          (FrameWork_DataManager_o *__this,int32_t level,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar2;
  BasicExpConfig_array *pBVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c0935 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0935 = '\x01';
  }
  pSVar2 = (__this->fields).basicExpConfigs;
  if (pSVar2 != (System_Collections_Generic_List_BasicExpConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (BasicExpConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == level) {
        return pBVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetDifficultExpByLevel @ 180293dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager__GetDifficultExpByLevel
                  (FrameWork_DataManager_o *__this,int32_t level,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar2;
  BasicExpConfig_array *pBVar3;
  longlong lVar4;
  BasicExpConfig_o *pBVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c0910 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0910 = '\x01';
  }
  if (level != 1) {
    pSVar2 = (__this->fields).basicExpConfigs;
    if (pSVar2 == (System_Collections_Generic_List_BasicExpConfig__o *)0x0) {
LAB_180293ebb:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    lVar6 = 0x20;
    for (; (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x20);
      if (lVar4 == 0) goto LAB_180293ebb;
      if (*(int *)(lVar4 + 0x10) == level + -1) {
        pBVar5 = pBVar3->m_Items[(int)uVar7];
        if (pBVar5 != (BasicExpConfig_o *)0x0) {
          return (pBVar5->fields).ProficiencyLevel;
        }
        goto LAB_180293ebb;
      }
      lVar6 = lVar6 + 8;
    }
  }
  return 0;
}


// ==== FrameWork.DataManager$$GetAttributeExpByLevel @ 180293ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager__GetAttributeExpByLevel
                  (FrameWork_DataManager_o *__this,int32_t level,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar2;
  BasicAttLevelUpConfig_array *pBVar3;
  longlong lVar4;
  BasicAttLevelUpConfig_o *pBVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c0945 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0945 = '\x01';
  }
  if (level != 1) {
    pSVar2 = (__this->fields).basicAttLevelUpConfigs;
    if (pSVar2 == (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0) {
LAB_180293fbb:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    lVar6 = 0x20;
    for (; (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x20);
      if (lVar4 == 0) goto LAB_180293fbb;
      if (*(int *)(lVar4 + 0x10) == level + -1) {
        pBVar5 = pBVar3->m_Items[(int)uVar7];
        if (pBVar5 != (BasicAttLevelUpConfig_o *)0x0) {
          return (pBVar5->fields).expToNextLevel;
        }
        goto LAB_180293fbb;
      }
      lVar6 = lVar6 + 8;
    }
  }
  return 0;
}


// ==== FrameWork.DataManager$$GetAttributeExpCurLevel @ 180293fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager__GetAttributeExpCurLevel
                  (FrameWork_DataManager_o *__this,int32_t level,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar2;
  BasicAttLevelUpConfig_array *pBVar3;
  longlong lVar4;
  BasicAttLevelUpConfig_o *pBVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c08e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 89000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e4 = '\x01';
  }
  pSVar2 = (__this->fields).basicAttLevelUpConfigs;
  if (pSVar2 != (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar6 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        return 0;
      }
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x20);
      if (lVar4 == 0) goto LAB_1802940b2;
      if (*(int *)(lVar4 + 0x10) == level) break;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
    }
    pBVar5 = pBVar3->m_Items[(int)uVar7];
    if (pBVar5 != (BasicAttLevelUpConfig_o *)0x0) {
      return (pBVar5->fields).expRequired;
    }
  }
LAB_1802940b2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetExpGetCurLevel @ 1802940c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager__GetExpGetCurLevel
                  (FrameWork_DataManager_o *__this,int32_t level,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar2;
  BasicAttLevelUpConfig_array *pBVar3;
  longlong lVar4;
  BasicAttLevelUpConfig_o *pBVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c0854 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0854 = '\x01';
  }
  pSVar2 = (__this->fields).basicAttLevelUpConfigs;
  if (pSVar2 != (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar6 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        return 0;
      }
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x20);
      if (lVar4 == 0) goto LAB_1802941a2;
      if (*(int *)(lVar4 + 0x10) == level) break;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
    }
    pBVar5 = pBVar3->m_Items[(int)uVar7];
    if (pBVar5 != (BasicAttLevelUpConfig_o *)0x0) {
      return (pBVar5->fields).expGet;
    }
  }
LAB_1802941a2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetItemChothesConfig @ 1802941b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemChothesConfig_o *
FrameWork_DataManager__GetItemChothesConfig
          (FrameWork_DataManager_o *__this,int32_t clothID,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar2;
  ItemChothesConfig_array *pIVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c089c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c089c = '\x01';
  }
  pSVar2 = (__this->fields).itemChothesConfigList;
  if (pSVar2 != (System_Collections_Generic_List_ItemChothesConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (ItemChothesConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pIVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pIVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == clothID) {
        return pIVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetDifficultLevelUp @ 180294290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager__GetDifficultLevelUp
                  (FrameWork_DataManager_o *__this,int32_t count,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar2;
  BasicExpConfig_array *pBVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c089f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c089f = '\x01';
  }
  pSVar2 = (__this->fields).basicExpConfigs;
  if (pSVar2 == (System_Collections_Generic_List_BasicExpConfig__o *)0x0) {
LAB_1802943a1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  lVar6 = 0x18;
LAB_180294320:
  do {
    if ((int)uVar1 <= (int)uVar7) {
      return 1;
    }
    if (uVar1 <= uVar7) {
LAB_180294399:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pBVar3 = (pSVar2->fields)._items;
    lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x18);
    if (lVar4 == 0) goto LAB_1802943a1;
    if (uVar7 == 0) {
      if (count < *(int *)(lVar4 + 0x14)) goto LAB_180294371;
    }
    else if (count < *(int *)(lVar4 + 0x14)) {
      if (uVar1 <= uVar7 - 1) goto LAB_180294399;
      lVar5 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x20);
      if (lVar5 == 0) goto LAB_1802943a1;
      if (*(int *)(lVar5 + 0x14) <= count) {
LAB_180294371:
        if (*(int *)(lVar4 + 0x10) < 10) {
          return *(int *)(lVar4 + 0x10);
        }
        return 10;
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
      goto LAB_180294320;
    }
    uVar7 = uVar7 + 1;
    lVar6 = lVar6 + 8;
  } while( true );
}


// ==== FrameWork.DataManager$$GetAttributeLevelUp @ 1802943b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager__GetAttributeLevelUp
                  (FrameWork_DataManager_o *__this,int32_t count,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar2;
  BasicAttLevelUpConfig_array *pBVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c090a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c090a = '\x01';
  }
  pSVar2 = (__this->fields).basicAttLevelUpConfigs;
  if (pSVar2 == (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)0x0) {
LAB_1802944c1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  lVar6 = 0x18;
LAB_180294440:
  do {
    if ((int)uVar1 <= (int)uVar7) {
      return 1;
    }
    if (uVar1 <= uVar7) {
LAB_1802944b9:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pBVar3 = (pSVar2->fields)._items;
    lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x18);
    if (lVar4 == 0) goto LAB_1802944c1;
    if (uVar7 == 0) {
      if (count < *(int *)(lVar4 + 0x14)) goto LAB_180294491;
    }
    else if (count < *(int *)(lVar4 + 0x14)) {
      if (uVar1 <= uVar7 - 1) goto LAB_1802944b9;
      lVar5 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x20);
      if (lVar5 == 0) goto LAB_1802944c1;
      if (*(int *)(lVar5 + 0x14) <= count) {
LAB_180294491:
        if (*(int *)(lVar4 + 0x10) < 10) {
          return *(int *)(lVar4 + 0x10);
        }
        return 10;
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
      goto LAB_180294440;
    }
    uVar7 = uVar7 + 1;
    lVar6 = lVar6 + 8;
  } while( true );
}


// ==== FrameWork.DataManager$$GetQuestConfig @ 1802944d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

briefQuestConfig_o *
FrameWork_DataManager__GetQuestConfig
          (FrameWork_DataManager_o *__this,System_String_o *taskid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_briefQuestConfig__o *pSVar2;
  briefQuestConfig_array *pbVar3;
  System_String_o *pSVar4;
  bool bVar5;
  uint16_t *puVar6;
  int iVar7;
  uint uVar8;
  uint16_t *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c0901 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0901 = '\x01';
  }
  pSVar2 = (__this->fields).briefQuestConfigs;
  if (pSVar2 != (System_Collections_Generic_List_briefQuestConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar11 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar8) {
        return (briefQuestConfig_o *)0x0;
      }
      if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pbVar3 = (pSVar2->fields)._items;
      lVar10 = *(longlong *)((longlong)pbVar3->m_Items + lVar11 + -0x20);
      if (lVar10 == 0) break;
      pSVar4 = *(System_String_o **)(lVar10 + 0x10);
      if (pSVar4 == taskid) {
LAB_180294623:
        return pbVar3->m_Items[(int)uVar8];
      }
      if (((pSVar4 == (System_String_o *)0x0) || (taskid == (System_String_o *)0x0)) ||
         (iVar7 = (pSVar4->fields).m_stringLength, iVar7 != (taskid->fields).m_stringLength)) {
        uVar8 = uVar8 + 1;
        lVar11 = lVar11 + 8;
      }
      else {
        puVar6 = &(pSVar4->fields).m_firstChar;
        puVar9 = &(taskid->fields).m_firstChar;
        for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
          if (((*(longlong *)puVar6 != *(longlong *)puVar9) ||
              (*(longlong *)(puVar6 + 4) != *(longlong *)(puVar9 + 4))) ||
             (*(longlong *)(puVar6 + 8) != *(longlong *)(puVar9 + 8))) {
            bVar5 = false;
            goto LAB_180294600;
          }
          puVar6 = puVar6 + 0xc;
          puVar9 = puVar9 + 0xc;
        }
        if (0 < iVar7) {
          lVar10 = (longlong)puVar9 - (longlong)puVar6;
          do {
            if (*(int *)puVar6 != *(int *)(lVar10 + (longlong)puVar6)) break;
            puVar6 = puVar6 + 2;
            iVar7 = iVar7 + -2;
          } while (0 < iVar7);
        }
        bVar5 = iVar7 < 1;
LAB_180294600:
        if (bVar5) goto LAB_180294623;
        uVar8 = uVar8 + 1;
        lVar11 = lVar11 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetPlayerSays @ 180294660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
FrameWork_DataManager__GetPlayerSays
          (FrameWork_DataManager_o *__this,System_String_o *saykey,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__playerBarkConfig__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0925 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0925 = '\x01';
  }
  pSVar1 = (__this->fields).playerbarkconfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__playerBarkConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_playerBarkConfig>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,saykey,puVar2);
    if (iVar3 < 0) {
      return string_TypeInfo->static_fields->Empty;
    }
    pSVar1 = (__this->fields).playerbarkconfigDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__playerBarkConfig__o *)0x0) {
      lVar4 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                        (pSVar1,saykey,
                         Method_System_Collections_Generic_Dictionary<string,_playerBarkConfig>_get_Item__
                        );
      if (lVar4 != 0) {
        return *(System_String_o **)(lVar4 + 0x20);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetItemConfig @ 180294750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemGoodsConfig_o *
FrameWork_DataManager__GetItemConfig
          (FrameWork_DataManager_o *__this,int32_t itemid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ItemGoodsConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0891 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0891 = '\x01';
  }
  pSVar1 = (__this->fields).itemConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ItemGoodsConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_ItemGoodsConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,itemid,puVar2);
    if ((int)uVar4 < 0) {
      return (ItemGoodsConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (ItemGoodsConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetItemStallConfig @ 180294840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemStallConfig_o *
FrameWork_DataManager__GetItemStallConfig
          (FrameWork_DataManager_o *__this,int32_t itemid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c092f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c092f = '\x01';
  }
  pSVar1 = (__this->fields).ItemStallConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ItemStallConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_ItemStallConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,itemid,puVar2);
    if ((int)uVar4 < 0) {
      return (ItemStallConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (ItemStallConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetStallPlaceConfig @ 180294930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StallPlaceConfig_o *
FrameWork_DataManager__GetStallPlaceConfig
          (FrameWork_DataManager_o *__this,int32_t placeId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__StallPlaceConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0869 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0869 = '\x01';
  }
  pSVar1 = (__this->fields).StallPlaceConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__StallPlaceConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_StallPlaceConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,placeId,puVar2);
    if ((int)uVar4 < 0) {
      return (StallPlaceConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (StallPlaceConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetItemGarbageConfig @ 180294a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemGarbageConfig_o *
FrameWork_DataManager__GetItemGarbageConfig
          (FrameWork_DataManager_o *__this,int32_t itemid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c9 = '\x01';
  }
  pSVar1 = (__this->fields).itemgarbageDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<int,_ItemGarbageConfig>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,itemid,puVar2);
    if ((int)uVar4 < 0) {
      return (ItemGarbageConfig_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      return (ItemGarbageConfig_o *)pSVar3->m_Items[(int)uVar4].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetbodyConfig @ 180294b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bodyStateConfig_o *
FrameWork_DataManager__GetbodyConfig
          (FrameWork_DataManager_o *__this,System_String_o *buffname,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_bodyStateConfig__o *pSVar2;
  bodyStateConfig_array *pbVar3;
  System_String_o *pSVar4;
  bool bVar5;
  uint16_t *puVar6;
  int iVar7;
  uint uVar8;
  uint16_t *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c088b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c088b = '\x01';
  }
  pSVar2 = (__this->fields).bodyStateConfigs;
  if (pSVar2 != (System_Collections_Generic_List_bodyStateConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar11 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar8) {
        return (bodyStateConfig_o *)0x0;
      }
      if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pbVar3 = (pSVar2->fields)._items;
      lVar10 = *(longlong *)((longlong)pbVar3->m_Items + lVar11 + -0x20);
      if (lVar10 == 0) break;
      pSVar4 = *(System_String_o **)(lVar10 + 0x20);
      if (pSVar4 == buffname) {
LAB_180294c5e:
        return pbVar3->m_Items[(int)uVar8];
      }
      if (((pSVar4 == (System_String_o *)0x0) || (buffname == (System_String_o *)0x0)) ||
         (iVar7 = (pSVar4->fields).m_stringLength, iVar7 != (buffname->fields).m_stringLength)) {
        uVar8 = uVar8 + 1;
        lVar11 = lVar11 + 8;
      }
      else {
        puVar6 = &(pSVar4->fields).m_firstChar;
        puVar9 = &(buffname->fields).m_firstChar;
        for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
          if (((*(longlong *)puVar6 != *(longlong *)puVar9) ||
              (*(longlong *)(puVar6 + 4) != *(longlong *)(puVar9 + 4))) ||
             (*(longlong *)(puVar6 + 8) != *(longlong *)(puVar9 + 8))) {
            bVar5 = false;
            goto LAB_180294c3b;
          }
          puVar6 = puVar6 + 0xc;
          puVar9 = puVar9 + 0xc;
        }
        if (0 < iVar7) {
          lVar10 = (longlong)puVar9 - (longlong)puVar6;
          do {
            if (*(int *)puVar6 != *(int *)(lVar10 + (longlong)puVar6)) break;
            puVar6 = puVar6 + 2;
            iVar7 = iVar7 + -2;
          } while (0 < iVar7);
        }
        bVar5 = iVar7 < 1;
LAB_180294c3b:
        if (bVar5) goto LAB_180294c5e;
        uVar8 = uVar8 + 1;
        lVar11 = lVar11 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$GetbodyConfigByID @ 180294ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bodyStateConfig_o *
FrameWork_DataManager__GetbodyConfigByID
          (FrameWork_DataManager_o *__this,int32_t buffid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_bodyStateConfig__o *pSVar2;
  bodyStateConfig_array *pbVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c08c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c1 = '\x01';
  }
  pSVar2 = (__this->fields).bodyStateConfigs;
  if (pSVar2 != (System_Collections_Generic_List_bodyStateConfig__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (bodyStateConfig_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pbVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pbVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == buffid) {
        return pbVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$LoadTestConfig @ 180294d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadTestConfig
               (FrameWork_DataManager_o *__this,System_String_o *name,MethodInfo *method)

{
  byte bVar1;
  System_String_o *pSVar2;
  longlong *plVar3;
  System_Collections_Generic_Dictionary_int__TestConfig__o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  int32_t iVar12;
  undefined8 *in_stack_ffffffffffffffa8;
  undefined4 uVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c08ee == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15f6c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ee = '\x01';
  }
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cd9d8 = pcVar5;
  }
  uVar6 = (*DAT_1826cd9d8)();
  uVar6 = System_String__Concat(uVar6,STR__test_json_27120b0,0);
  lVar7 = System_IO_File__ReadAllText(uVar6,0);
  if (lVar7 != 0) {
    plVar8 = (longlong *)Json_Parser__Parse(lVar7,0);
    if (plVar8 != (longlong *)0x0) {
      bVar1 = (System_Collections_Generic_List<object>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar8 + 0x128) < bVar1) ||
         (*(System_Collections_Generic_List_object__c **)
           (*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          System_Collections_Generic_List<object>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar8);
      }
      uVar11 = 0;
      lVar7 = 0x20;
      while( true ) {
        uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
        if ((int)*(uint *)(plVar8 + 3) <= (int)uVar11) {
          return;
        }
        if (*(uint *)(plVar8 + 3) <= uVar11) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar6 = *(undefined8 *)(lVar7 + plVar8[2]);
        if (DAT_1826c7f66 == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42518 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4251c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7f66 = '\x01';
        }
        lVar9 = FUN_18011e230(Json_Serializer_TypeInfo);
        if (DAT_1826c7fdc == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42528 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4252c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7fdc = '\x01';
        }
        lVar10 = FUN_18011e230(System_Text_StringBuilder_TypeInfo);
        if (DAT_1826c9f1e == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47ef8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47efc + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c9f1e = '\x01';
        }
        pSVar2 = string_TypeInfo->static_fields->Empty;
        if (pSVar2 == (System_String_o *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = (pSVar2->fields).m_stringLength;
        }
        if (lVar10 == 0) break;
        System_Text_StringBuilder___ctor(lVar10,pSVar2,0,iVar12,CONCAT44(uVar13,0x10),0);
        *(longlong *)(lVar9 + 0x10) = lVar10;
        Json_Serializer__SerializeValue(lVar9,uVar6,0);
        plVar3 = *(longlong **)(lVar9 + 0x10);
        if (plVar3 == (longlong *)0x0) break;
        uVar6 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
        lVar9 = UnityEngine_JsonUtility__FromJson<object>
                          (uVar6,Method_UnityEngine_JsonUtility_FromJson<TestConfig>__);
        pSVar4 = (__this->fields).testdic;
        if ((lVar9 == 0) ||
           (pSVar4 == (System_Collections_Generic_Dictionary_int__TestConfig__o *)0x0)) break;
        in_stack_ffffffffffffffa8 =
             *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_TestConfig>_Add__ + 0x18) +
                0xc0) + 0x90);
        (*(code *)*in_stack_ffffffffffffffa8)
                  (pSVar4,*(undefined4 *)(lVar9 + 0x10),lVar9,2,in_stack_ffffffffffffffa8);
        uVar11 = uVar11 + 1;
        lVar7 = lVar7 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager$$SavePlayerJsonData @ 180295100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__SavePlayerJsonData
               (FrameWork_DataManager_o *__this,int32_t _hp,int32_t _mp,System_String_o *_name,
               MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e3 = '\x01';
  }
  lVar2 = FUN_18011e230(PlayerConfig_TypeInfo);
  if (lVar2 == 0) {
LAB_180295244:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(int32_t *)(lVar2 + 0x10) = _hp;
  *(int32_t *)(lVar2 + 0x14) = _mp;
  *(System_String_o **)(lVar2 + 0x18) = _name;
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cd9d8 = pcVar3;
  }
  uVar4 = (*DAT_1826cd9d8)();
  uVar4 = System_String__Concat(uVar4,STR__player_json_2710d00,0);
  cVar1 = System_IO_File__Exists(uVar4,0);
  if (cVar1 == '\0') {
    plVar5 = (longlong *)System_IO_File__Create(uVar4,0);
    if (plVar5 == (longlong *)0x0) goto LAB_180295244;
    (**(code **)(*plVar5 + 0x220))(plVar5,*(undefined8 *)(*plVar5 + 0x228));
  }
  uVar6 = UnityEngine_JsonUtility__ToJson(lVar2,1,0);
  System_IO_File__WriteAllText(uVar4,uVar6,0);
  return;
}


// ==== FrameWork.DataManager$$LoadPlayerJsonData @ 180295250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager__LoadPlayerJsonData(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0933 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15ef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0933 = '\x01';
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
  uVar2 = System_String__Concat(uVar2,STR__player_json_2710d00,0);
  uVar2 = System_IO_File__ReadAllText(uVar2,0);
  UnityEngine_JsonUtility__FromJson<object>
            (uVar2,Method_UnityEngine_JsonUtility_FromJson<PlayerConfig>__);
  return;
}


// ==== FrameWork.DataManager$$.ctor @ 180295320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager___ctor(FrameWork_DataManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  System_Collections_Generic_Dictionary_int__TestConfig__o *pSVar3;
  System_Collections_Generic_List_WorkConfig__o *pSVar4;
  System_Collections_Generic_Dictionary_string__StroyEventConfig__o *pSVar5;
  System_Collections_Generic_List_bodyStateConfig__o *pSVar6;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar7;
  System_Collections_Generic_Dictionary_string__playerBarkConfig__o *pSVar8;
  System_Collections_Generic_List_DistributionConfig__o *pSVar9;
  System_Collections_Generic_List_MovingConfig__o *pSVar10;
  System_Collections_Generic_List_ExpressageStageCfg__o *pSVar11;
  System_Collections_Generic_List_ExpressageCubeCfg__o *pSVar12;
  System_Collections_Generic_List_SteelCommonCfg__o *pSVar13;
  System_Collections_Generic_List_DoormanCommonCfg__o *pSVar14;
  System_Collections_Generic_List_BrickCommonCfg__o *pSVar15;
  System_Collections_Generic_List_CarWashCommonCfg__o *pSVar16;
  System_Collections_Generic_List_BrickPoolCfg__o *pSVar17;
  System_Collections_Generic_List_SecurityPoolCfg__o *pSVar18;
  System_Collections_Generic_List_ChefFoodCfg__o *pSVar19;
  System_Collections_Generic_List_ChefPoolCfg__o *pSVar20;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar21;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar22;
  System_Collections_Generic_List_KitchenPoolCfg__o *pSVar23;
  System_Collections_Generic_List_KitchenFoodCfg__o *pSVar24;
  System_Collections_Generic_List_CookStageCfg__o *pSVar25;
  System_Collections_Generic_List_CookCommonCfg__o *pSVar26;
  System_Collections_Generic_List_CookFoodCfg__o *pSVar27;
  System_Collections_Generic_List_CookDishCfg__o *pSVar28;
  System_Collections_Generic_List_CardTypeConfig__o *pSVar29;
  System_Collections_Generic_List_CardSkillConfig__o *pSVar30;
  System_Collections_Generic_List_WordsCfg__o *pSVar31;
  System_Collections_Generic_List_WordsPoolCfg__o *pSVar32;
  System_Collections_Generic_List_CalculatorCfg__o *pSVar33;
  System_Collections_Generic_List_briefQuestConfig__o *pSVar34;
  System_Collections_Generic_Dictionary_int__ItemGoodsConfig__o *pSVar35;
  System_Collections_Generic_List_ItemGoodsConfig__o *pSVar36;
  System_Collections_Generic_Dictionary_int__List_ChatConfig___o *pSVar37;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar38;
  System_Collections_Generic_List_BasicAttLevelUpConfig__o *pSVar39;
  System_Collections_Generic_List_BasicExpConfig__o *pSVar40;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar41;
  System_Collections_Generic_Dictionary_int__NightLabelConfig__o *pSVar42;
  System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *pSVar43;
  System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *pSVar44;
  System_Collections_Generic_Dictionary_int__SecurityPoolCfg__o *pSVar45;
  System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *pSVar46;
  System_Collections_Generic_List_LyricConfig1__o *pSVar47;
  System_Collections_Generic_List_FoodConfig__o *pSVar48;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar49;
  System_Collections_Generic_List_BasicSkillConfig__o *pSVar50;
  System_Collections_Generic_Dictionary_int__BasicSkillInfoConfig__o *pSVar51;
  System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *pSVar52;
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar53;
  System_Collections_Generic_Dictionary_int__EventRandomConfig__o *pSVar54;
  System_Collections_Generic_Dictionary_int__EventWorkConfig__o *pSVar55;
  System_Collections_Generic_List_ResultConfig__o *pSVar56;
  System_Collections_Generic_Dictionary_int__MajorConfig__o *pSVar57;
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar58;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar59;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar60;
  System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *pSVar61;
  System_Collections_Generic_List_SurfTheInternetConfig__o *pSVar62;
  System_Collections_Generic_List_RankLableConfig__o *pSVar63;
  System_Collections_Generic_List_AbilityImproveConfig__o *pSVar64;
  System_Collections_Generic_Dictionary_string__int__o *pSVar65;
  System_Collections_Generic_Dictionary_string__GameParamConfig__o *pSVar66;
  System_Collections_Generic_Dictionary_int__ZhanBuConfig__o *pSVar67;
  System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *pSVar68;
  System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *pSVar69;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar70;
  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *pSVar71;
  System_Collections_Generic_List_CustomerNameConfig__o *pSVar72;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar73;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar74;
  System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *pSVar75;
  System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o *pSVar76;
  System_Collections_Generic_List_OnlingShopEventConfig__o *pSVar77;
  System_Collections_Generic_List_HappyPlayConfig__o *pSVar78;
  HappyPlayConfig_array *pHVar79;
  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *pSVar80;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar81;
  System_Collections_Generic_List_StaffNameConfig__o *pSVar82;
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *pSVar83;
  System_Collections_Generic_Dictionary_int__StallPlaceConfig__o *pSVar84;
  System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *pSVar85;
  System_Collections_Generic_Dictionary_int__HouseConfig__o *pSVar86;
  System_Collections_Generic_Dictionary_int__ItemCarConfig__o *pSVar87;
  System_Collections_Generic_Dictionary_int__MapCoordinate__o *pSVar88;
  System_Collections_Generic_Dictionary_int__CarEquipConfig__o *pSVar89;
  System_Collections_Generic_List_CarToolConfig__o *pSVar90;
  System_Collections_Generic_List_CarTagConfig__o *pSVar91;
  System_Collections_Generic_List_CarBaseConfig__o *pSVar92;
  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *pSVar93;
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *pSVar94;
  System_Collections_Generic_Dictionary_int__SweetWork__o *pSVar95;
  System_Collections_Generic_Dictionary_int__GameAchievement__o *pSVar96;
  System_Collections_Generic_Dictionary_int__List_string___o *pSVar97;
  System_Collections_Generic_List_string__o *pSVar98;
  code *pcVar99;
  undefined8 uVar100;
  System_String_o *pSVar101;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c088e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c088e = '\x01';
  }
  pSVar3 = (System_Collections_Generic_Dictionary_int__TestConfig__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_TestConfig>_TypeInfo);
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__TestConfig__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_TestConfig>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar3,0,0,puVar1);
    (__this->fields).testdic = pSVar3;
    pSVar4 = (System_Collections_Generic_List_WorkConfig__o *)
             FUN_18011e230(System_Collections_Generic_List<WorkConfig>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<WorkConfig>__ctor__);
    (__this->fields).workConfigs = pSVar4;
    pSVar4 = (System_Collections_Generic_List_WorkConfig__o *)
             FUN_18011e230(System_Collections_Generic_List<WorkConfig>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<WorkConfig>__ctor__);
    (__this->fields).specialworkConfigs = pSVar4;
    pSVar4 = (System_Collections_Generic_List_WorkConfig__o *)
             FUN_18011e230(System_Collections_Generic_List<WorkConfig>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<WorkConfig>__ctor__);
    (__this->fields).onestarworkConfigs = pSVar4;
    pSVar4 = (System_Collections_Generic_List_WorkConfig__o *)
             FUN_18011e230(System_Collections_Generic_List<WorkConfig>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<WorkConfig>__ctor__);
    (__this->fields).twostarworkConfigs = pSVar4;
    pSVar4 = (System_Collections_Generic_List_WorkConfig__o *)
             FUN_18011e230(System_Collections_Generic_List<WorkConfig>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<WorkConfig>__ctor__);
    (__this->fields).thirdstarworkConfigs = pSVar4;
    pSVar4 = (System_Collections_Generic_List_WorkConfig__o *)
             FUN_18011e230(System_Collections_Generic_List<WorkConfig>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<WorkConfig>__ctor__);
    (__this->fields).threestarworkConfigs = pSVar4;
    pSVar5 = (System_Collections_Generic_Dictionary_string__StroyEventConfig__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<string,_StroyEventConfig>_TypeInfo)
    ;
    if (pSVar5 != (System_Collections_Generic_Dictionary_string__StroyEventConfig__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<string,_StroyEventConfig>__ctor__ +
                   0x18) + 0xc0);
      (*(code *)*puVar1)(pSVar5,0,0,puVar1);
      (__this->fields).stroyeventDic = pSVar5;
      pSVar6 = (System_Collections_Generic_List_bodyStateConfig__o *)
               FUN_18011e230(System_Collections_Generic_List<bodyStateConfig>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar6,Method_System_Collections_Generic_List<bodyStateConfig>__ctor__);
      (__this->fields).bodyStateConfigs = pSVar6;
      pSVar7 = (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_NightEventConfig>_TypeInfo);
      if (pSVar7 != (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>__ctor__ +
                     0x18) + 0xc0);
        (*(code *)*puVar1)(pSVar7,0,0,puVar1);
        (__this->fields).nightNewEventDic = pSVar7;
        pSVar8 = (System_Collections_Generic_Dictionary_string__playerBarkConfig__o *)
                 FUN_18011e230(
                              System_Collections_Generic_Dictionary<string,_playerBarkConfig>_TypeInfo
                              );
        if (pSVar8 != (System_Collections_Generic_Dictionary_string__playerBarkConfig__o *)0x0) {
          puVar1 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (
                       Method_System_Collections_Generic_Dictionary<string,_playerBarkConfig>__ctor__
                       + 0x18) + 0xc0);
          (*(code *)*puVar1)(pSVar8,0,0,puVar1);
          (__this->fields).playerbarkconfigDic = pSVar8;
          pSVar9 = (System_Collections_Generic_List_DistributionConfig__o *)
                   FUN_18011e230(System_Collections_Generic_List<DistributionConfig>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar9,Method_System_Collections_Generic_List<DistributionConfig>__ctor__);
          (__this->fields).distributionConfigs = pSVar9;
          pSVar10 = (System_Collections_Generic_List_MovingConfig__o *)
                    FUN_18011e230(System_Collections_Generic_List<MovingConfig>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar10,Method_System_Collections_Generic_List<MovingConfig>__ctor__);
          (__this->fields).movingConfigs = pSVar10;
          pSVar11 = (System_Collections_Generic_List_ExpressageStageCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<ExpressageStageCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar11,Method_System_Collections_Generic_List<ExpressageStageCfg>__ctor__);
          (__this->fields).expressageStageCfgs = pSVar11;
          pSVar12 = (System_Collections_Generic_List_ExpressageCubeCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<ExpressageCubeCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar12,Method_System_Collections_Generic_List<ExpressageCubeCfg>__ctor__);
          (__this->fields).expressageCubeCfgs = pSVar12;
          pSVar13 = (System_Collections_Generic_List_SteelCommonCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<SteelCommonCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar13,Method_System_Collections_Generic_List<SteelCommonCfg>__ctor__);
          (__this->fields).steelCommonCfgs = pSVar13;
          pSVar14 = (System_Collections_Generic_List_DoormanCommonCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<DoormanCommonCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar14,Method_System_Collections_Generic_List<DoormanCommonCfg>__ctor__);
          (__this->fields).doormanCommonCfgs = pSVar14;
          pSVar15 = (System_Collections_Generic_List_BrickCommonCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<BrickCommonCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar15,Method_System_Collections_Generic_List<BrickCommonCfg>__ctor__);
          (__this->fields).brickCommonCfgs = pSVar15;
          pSVar16 = (System_Collections_Generic_List_CarWashCommonCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<CarWashCommonCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar16,Method_System_Collections_Generic_List<CarWashCommonCfg>__ctor__);
          (__this->fields).carWashCommonCfgs = pSVar16;
          pSVar17 = (System_Collections_Generic_List_BrickPoolCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<BrickPoolCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar17,Method_System_Collections_Generic_List<BrickPoolCfg>__ctor__);
          (__this->fields).brickPoolCfgs = pSVar17;
          pSVar18 = (System_Collections_Generic_List_SecurityPoolCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<SecurityPoolCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar18,Method_System_Collections_Generic_List<SecurityPoolCfg>__ctor__);
          (__this->fields).poolsecurityPoolCfgs = pSVar18;
          pSVar18 = (System_Collections_Generic_List_SecurityPoolCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<SecurityPoolCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar18,Method_System_Collections_Generic_List<SecurityPoolCfg>__ctor__);
          (__this->fields).richsecurityPoolCfgs = pSVar18;
          pSVar18 = (System_Collections_Generic_List_SecurityPoolCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<SecurityPoolCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar18,Method_System_Collections_Generic_List<SecurityPoolCfg>__ctor__);
          (__this->fields).securityPoolCfgs = pSVar18;
          pSVar19 = (System_Collections_Generic_List_ChefFoodCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<ChefFoodCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar19,Method_System_Collections_Generic_List<ChefFoodCfg>__ctor__);
          (__this->fields).chefFoodCfgs = pSVar19;
          pSVar20 = (System_Collections_Generic_List_ChefPoolCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<ChefPoolCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar20,Method_System_Collections_Generic_List<ChefPoolCfg>__ctor__);
          (__this->fields).chefPoolCfgs = pSVar20;
          pSVar21 = (System_Collections_Generic_List_ChefRankCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<ChefRankCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar21,Method_System_Collections_Generic_List<ChefRankCfg>__ctor__);
          (__this->fields).chefRankCfgs = pSVar21;
          pSVar22 = (System_Collections_Generic_List_TravelAgencyConfig__o *)
                    FUN_18011e230(System_Collections_Generic_List<TravelAgencyConfig>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar22,Method_System_Collections_Generic_List<TravelAgencyConfig>__ctor__);
          (__this->fields).travelAgencyCfgs = pSVar22;
          pSVar23 = (System_Collections_Generic_List_KitchenPoolCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<KitchenPoolCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar23,Method_System_Collections_Generic_List<KitchenPoolCfg>__ctor__);
          (__this->fields).kitchenPoolCfgs = pSVar23;
          pSVar24 = (System_Collections_Generic_List_KitchenFoodCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<KitchenFoodCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar24,Method_System_Collections_Generic_List<KitchenFoodCfg>__ctor__);
          (__this->fields).kitchenFoodCfgs = pSVar24;
          pSVar25 = (System_Collections_Generic_List_CookStageCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<CookStageCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar25,Method_System_Collections_Generic_List<CookStageCfg>__ctor__);
          (__this->fields).cookStageCfgs = pSVar25;
          pSVar26 = (System_Collections_Generic_List_CookCommonCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<CookCommonCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar26,Method_System_Collections_Generic_List<CookCommonCfg>__ctor__);
          (__this->fields).cookCommonCfgs = pSVar26;
          pSVar27 = (System_Collections_Generic_List_CookFoodCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<CookFoodCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar27,Method_System_Collections_Generic_List<CookFoodCfg>__ctor__);
          (__this->fields).cookFoodCfgs = pSVar27;
          pSVar28 = (System_Collections_Generic_List_CookDishCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<CookDishCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar28,Method_System_Collections_Generic_List<CookDishCfg>__ctor__);
          (__this->fields).cookDishCfgs = pSVar28;
          pSVar29 = (System_Collections_Generic_List_CardTypeConfig__o *)
                    FUN_18011e230(System_Collections_Generic_List<CardTypeConfig>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar29,Method_System_Collections_Generic_List<CardTypeConfig>__ctor__);
          (__this->fields).cardTypeConfigs = pSVar29;
          pSVar30 = (System_Collections_Generic_List_CardSkillConfig__o *)
                    FUN_18011e230(System_Collections_Generic_List<CardSkillConfig>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar30,Method_System_Collections_Generic_List<CardSkillConfig>__ctor__);
          (__this->fields).cardSkillConfigs = pSVar30;
          pSVar31 = (System_Collections_Generic_List_WordsCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<WordsCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar31,Method_System_Collections_Generic_List<WordsCfg>__ctor__);
          (__this->fields).wordsCfgs = pSVar31;
          pSVar32 = (System_Collections_Generic_List_WordsPoolCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<WordsPoolCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar32,Method_System_Collections_Generic_List<WordsPoolCfg>__ctor__);
          (__this->fields).wordsPoolCfgs = pSVar32;
          pSVar33 = (System_Collections_Generic_List_CalculatorCfg__o *)
                    FUN_18011e230(System_Collections_Generic_List<CalculatorCfg>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar33,Method_System_Collections_Generic_List<CalculatorCfg>__ctor__);
          (__this->fields).calculatorCfgs = pSVar33;
          pSVar34 = (System_Collections_Generic_List_briefQuestConfig__o *)
                    FUN_18011e230(System_Collections_Generic_List<briefQuestConfig>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar34,Method_System_Collections_Generic_List<briefQuestConfig>__ctor__);
          (__this->fields).briefQuestConfigs = pSVar34;
          pSVar35 = (System_Collections_Generic_Dictionary_int__ItemGoodsConfig__o *)
                    FUN_18011e230(
                                 System_Collections_Generic_Dictionary<int,_ItemGoodsConfig>_TypeInfo
                                 );
          if (pSVar35 != (System_Collections_Generic_Dictionary_int__ItemGoodsConfig__o *)0x0) {
            puVar1 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_ItemGoodsConfig>__ctor__
                         + 0x18) + 0xc0);
            (*(code *)*puVar1)(pSVar35,0,0,puVar1);
            (__this->fields).itemConfigDic = pSVar35;
            pSVar36 = (System_Collections_Generic_List_ItemGoodsConfig__o *)
                      FUN_18011e230(System_Collections_Generic_List<ItemGoodsConfig>_TypeInfo);
            System_Collections_Generic_List<npcBriefConfig>___ctor
                      (pSVar36,Method_System_Collections_Generic_List<ItemGoodsConfig>__ctor__);
            (__this->fields).ShoppingItemConfigList = pSVar36;
            pSVar37 = (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)
                      FUN_18011e230(
                                   System_Collections_Generic_Dictionary<int,_List<ChatConfig>>_TypeInfo
                                   );
            if (pSVar37 != (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)0x0) {
              puVar1 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_List<ChatConfig>>__ctor__
                           + 0x18) + 0xc0);
              (*(code *)*puVar1)(pSVar37,0,0,puVar1);
              (__this->fields).ChatConfigDic = pSVar37;
              pSVar38 = (System_Collections_Generic_List_npcBriefConfig__o *)
                        FUN_18011e230(System_Collections_Generic_List<npcBriefConfig>_TypeInfo);
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar38,Method_System_Collections_Generic_List<npcBriefConfig>__ctor__);
              (__this->fields).npcBriefConfigs = pSVar38;
              pSVar39 = (System_Collections_Generic_List_BasicAttLevelUpConfig__o *)
                        FUN_18011e230(
                                     System_Collections_Generic_List<BasicAttLevelUpConfig>_TypeInfo
                                     );
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar39,
                         Method_System_Collections_Generic_List<BasicAttLevelUpConfig>__ctor__);
              (__this->fields).basicAttLevelUpConfigs = pSVar39;
              pSVar40 = (System_Collections_Generic_List_BasicExpConfig__o *)
                        FUN_18011e230(System_Collections_Generic_List<BasicExpConfig>_TypeInfo);
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar40,Method_System_Collections_Generic_List<BasicExpConfig>__ctor__);
              (__this->fields).basicExpConfigs = pSVar40;
              pSVar41 = (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)
                        FUN_18011e230(
                                     System_Collections_Generic_Dictionary<int,_WorkStartConfig>_TypeInfo
                                     );
              if (pSVar41 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                puVar1 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>__ctor__
                             + 0x18) + 0xc0);
                (*(code *)*puVar1)(pSVar41,0,0,puVar1);
                (__this->fields).workStartConfigDic = pSVar41;
                pSVar41 = (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)
                          FUN_18011e230(
                                       System_Collections_Generic_Dictionary<int,_WorkStartConfig>_TypeInfo
                                       );
                if (pSVar41 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)
                {
                  puVar1 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (
                               Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>__ctor__
                               + 0x18) + 0xc0);
                  (*(code *)*puVar1)(pSVar41,0,0,puVar1);
                  (__this->fields).workStartConfigDic1Star = pSVar41;
                  pSVar41 = (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)
                            FUN_18011e230(
                                         System_Collections_Generic_Dictionary<int,_WorkStartConfig>_TypeInfo
                                         );
                  if (pSVar41 !=
                      (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                    puVar1 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>__ctor__
                                 + 0x18) + 0xc0);
                    (*(code *)*puVar1)(pSVar41,0,0,puVar1);
                    (__this->fields).workStartConfigDic2Star = pSVar41;
                    pSVar41 = (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)
                              FUN_18011e230(
                                           System_Collections_Generic_Dictionary<int,_WorkStartConfig>_TypeInfo
                                           );
                    if (pSVar41 !=
                        (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                      puVar1 = (undefined8 *)
                               **(undefined8 **)
                                 (*(longlong *)
                                   (
                                   Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>__ctor__
                                   + 0x18) + 0xc0);
                      (*(code *)*puVar1)(pSVar41,0,0,puVar1);
                      (__this->fields).workStartConfigDic3Star = pSVar41;
                      pSVar41 = (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)
                                FUN_18011e230(
                                             System_Collections_Generic_Dictionary<int,_WorkStartConfig>_TypeInfo
                                             );
                      if (pSVar41 !=
                          (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                        puVar1 = (undefined8 *)
                                 **(undefined8 **)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>__ctor__
                                     + 0x18) + 0xc0);
                        (*(code *)*puVar1)(pSVar41,0,0,puVar1);
                        (__this->fields).workStartConfigDic4Star = pSVar41;
                        pSVar42 = (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)
                                  FUN_18011e230(
                                               System_Collections_Generic_Dictionary<int,_NightLabelConfig>_TypeInfo
                                               );
                        if (pSVar42 !=
                            (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0) {
                          puVar1 = (undefined8 *)
                                   **(undefined8 **)
                                     (*(longlong *)
                                       (
                                       Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>__ctor__
                                       + 0x18) + 0xc0);
                          (*(code *)*puVar1)(pSVar42,0,0,puVar1);
                          (__this->fields).nightLabelConfigDic = pSVar42;
                          pSVar43 = (System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o
                                     *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_ActionJudgeConfig>_TypeInfo
                                                  );
                          if (pSVar43 !=
                              (System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *)0x0
                             ) {
                            puVar1 = (undefined8 *)
                                     **(undefined8 **)
                                       (*(longlong *)
                                         (
                                         Method_System_Collections_Generic_Dictionary<int,_ActionJudgeConfig>__ctor__
                                         + 0x18) + 0xc0);
                            (*(code *)*puVar1)(pSVar43,0,0,puVar1);
                            (__this->fields).actionJudgeConfigDic = pSVar43;
                            pSVar44 = (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o
                                       *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_TypeInfo
                                                  );
                            if (pSVar44 !=
                                (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)
                                0x0) {
                              puVar1 = (undefined8 *)
                                       **(undefined8 **)
                                         (*(longlong *)
                                           (
                                           Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>__ctor__
                                           + 0x18) + 0xc0);
                              (*(code *)*puVar1)(pSVar44,0,0,puVar1);
                              (__this->fields).ThinkAloudDic = pSVar44;
                              pSVar45 = (System_Collections_Generic_Dictionary_int__SecurityPoolCfg__o
                                         *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_SecurityPoolCfg>_TypeInfo
                                                  );
                              if (pSVar45 !=
                                  (System_Collections_Generic_Dictionary_int__SecurityPoolCfg__o *)
                                  0x0) {
                                puVar1 = (undefined8 *)
                                         **(undefined8 **)
                                           (*(longlong *)
                                             (
                                             Method_System_Collections_Generic_Dictionary<int,_SecurityPoolCfg>__ctor__
                                             + 0x18) + 0xc0);
                                (*(code *)*puVar1)(pSVar45,0,0,puVar1);
                                (__this->fields).SecurityPoolDic = pSVar45;
                                pSVar46 = (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o
                                           *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_briefQuestDayConfig>_TypeInfo
                                                  );
                                if (pSVar46 !=
                                    (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o
                                     *)0x0) {
                                  puVar1 = (undefined8 *)
                                           **(undefined8 **)
                                             (*(longlong *)
                                               (
                                               Method_System_Collections_Generic_Dictionary<int,_briefQuestDayConfig>__ctor__
                                               + 0x18) + 0xc0);
                                  (*(code *)*puVar1)(pSVar46,0,0,puVar1);
                                  (__this->fields).questDayDic = pSVar46;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigs = pSVar47;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigs2 = pSVar47;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigs3 = pSVar47;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigs4 = pSVar47;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigs5 = pSVar47;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigsnv1 = pSVar47;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigsnv2 = pSVar47;
                                  pSVar47 = (System_Collections_Generic_List_LyricConfig1__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<LyricConfig1>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar47,
                                             Method_System_Collections_Generic_List<LyricConfig1>__ctor__
                                            );
                                  (__this->fields).lyricConfigsnv3 = pSVar47;
                                  pSVar48 = (System_Collections_Generic_List_FoodConfig__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<FoodConfig>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar48,
                                             Method_System_Collections_Generic_List<FoodConfig>__ctor__
                                            );
                                  (__this->fields).foodConfigs = pSVar48;
                                  pSVar49 = (System_Collections_Generic_List_ItemChothesConfig__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<ItemChothesConfig>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar49,
                                             Method_System_Collections_Generic_List<ItemChothesConfig>__ctor__
                                            );
                                  (__this->fields).itemChothesConfigList = pSVar49;
                                  pSVar50 = (System_Collections_Generic_List_BasicSkillConfig__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<BasicSkillConfig>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar50,
                                             Method_System_Collections_Generic_List<BasicSkillConfig>__ctor__
                                            );
                                  (__this->fields).PhysicbasicSkillConfigs = pSVar50;
                                  pSVar50 = (System_Collections_Generic_List_BasicSkillConfig__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<BasicSkillConfig>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar50,
                                             Method_System_Collections_Generic_List<BasicSkillConfig>__ctor__
                                            );
                                  (__this->fields).intelligencebasicSkillConfigs = pSVar50;
                                  pSVar50 = (System_Collections_Generic_List_BasicSkillConfig__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<BasicSkillConfig>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar50,
                                             Method_System_Collections_Generic_List<BasicSkillConfig>__ctor__
                                            );
                                  (__this->fields).agilitybasicSkillConfigs = pSVar50;
                                  pSVar50 = (System_Collections_Generic_List_BasicSkillConfig__o *)
                                            FUN_18011e230(
                                                  System_Collections_Generic_List<BasicSkillConfig>_TypeInfo
                                                  );
                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                            (pSVar50,
                                             Method_System_Collections_Generic_List<BasicSkillConfig>__ctor__
                                            );
                                  (__this->fields).mentailitybasicSkillConfigs = pSVar50;
                                  pSVar51 = (System_Collections_Generic_Dictionary_int__BasicSkillInfoConfig__o
                                             *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_BasicSkillInfoConfig>_TypeInfo
                                                  );
                                  if (pSVar51 !=
                                      (System_Collections_Generic_Dictionary_int__BasicSkillInfoConfig__o
                                       *)0x0) {
                                    puVar1 = (undefined8 *)
                                             **(undefined8 **)
                                               (*(longlong *)
                                                 (
                                                 Method_System_Collections_Generic_Dictionary<int,_BasicSkillInfoConfig>__ctor__
                                                 + 0x18) + 0xc0);
                                    (*(code *)*puVar1)(pSVar51,0,0,puVar1);
                                    (__this->fields).BasicSkillInfoConfigDic = pSVar51;
                                    pSVar52 = (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o
                                               *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>_TypeInfo
                                                  );
                                    if (pSVar52 !=
                                        (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o
                                         *)0x0) {
                                      puVar1 = (undefined8 *)
                                               **(undefined8 **)
                                                 (*(longlong *)
                                                   (
                                                  Method_System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                      (*(code *)*puVar1)(pSVar52,0,0,puVar1);
                                      (__this->fields).newsConfigDic = pSVar52;
                                      pSVar53 = (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                                 *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_ItemGarbageConfig>_TypeInfo
                                                  );
                                      if (pSVar53 !=
                                          (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                           *)0x0) {
                                        puVar1 = (undefined8 *)
                                                 **(undefined8 **)
                                                   (*(longlong *)
                                                     (
                                                  Method_System_Collections_Generic_Dictionary<int,_ItemGarbageConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                        (*(code *)*puVar1)(pSVar53,0,0,puVar1);
                                        (__this->fields).itemgarbageDic = pSVar53;
                                        pSVar54 = (
                                                  System_Collections_Generic_Dictionary_int__EventRandomConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_EventRandomConfig>_TypeInfo
                                                  );
                                        if (pSVar54 !=
                                            (System_Collections_Generic_Dictionary_int__EventRandomConfig__o
                                             *)0x0) {
                                          puVar1 = (undefined8 *)
                                                   **(undefined8 **)
                                                     (*(longlong *)
                                                       (
                                                  Method_System_Collections_Generic_Dictionary<int,_EventRandomConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                          (*(code *)*puVar1)(pSVar54,0,0,puVar1);
                                          (__this->fields).eventRandomConfigDic = pSVar54;
                                          pSVar55 = (
                                                  System_Collections_Generic_Dictionary_int__EventWorkConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_EventWorkConfig>_TypeInfo
                                                  );
                                          if (pSVar55 !=
                                              (System_Collections_Generic_Dictionary_int__EventWorkConfig__o
                                               *)0x0) {
                                            puVar1 = (undefined8 *)
                                                     **(undefined8 **)
                                                       (*(longlong *)
                                                         (
                                                  Method_System_Collections_Generic_Dictionary<int,_EventWorkConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                            (*(code *)*puVar1)(pSVar55,0,0,puVar1);
                                            (__this->fields).eventWorkConfigDic = pSVar55;
                                            pSVar56 = (
                                                  System_Collections_Generic_List_ResultConfig__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<ResultConfig>_TypeInfo
                                                  );
                                            System_Collections_Generic_List<npcBriefConfig>___ctor
                                                      (pSVar56,
                                                  Method_System_Collections_Generic_List<ResultConfig>__ctor__
                                                  );
                                            (__this->fields).resultConfigList = pSVar56;
                                            pSVar57 = (
                                                  System_Collections_Generic_Dictionary_int__MajorConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_MajorConfig>_TypeInfo
                                                  );
                                            if (pSVar57 !=
                                                (System_Collections_Generic_Dictionary_int__MajorConfig__o
                                                 *)0x0) {
                                              puVar1 = (undefined8 *)
                                                       **(undefined8 **)
                                                         (*(longlong *)
                                                           (
                                                  Method_System_Collections_Generic_Dictionary<int,_MajorConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                              (*(code *)*puVar1)(pSVar57,0,0,puVar1);
                                              (__this->fields).majorConfigDic = pSVar57;
                                              pSVar58 = (
                                                  System_Collections_Generic_List_RoleSettingConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<RoleSettingConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar58,
                                                  Method_System_Collections_Generic_List<RoleSettingConfig>__ctor__
                                                  );
                                              (__this->fields).roleSettingList = pSVar58;
                                              pSVar59 = (
                                                  System_Collections_Generic_List_BasicLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<BasicLableConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar59,
                                                  Method_System_Collections_Generic_List<BasicLableConfig>__ctor__
                                                  );
                                              (__this->fields).basiclabellist = pSVar59;
                                              pSVar59 = (
                                                  System_Collections_Generic_List_BasicLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<BasicLableConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar59,
                                                  Method_System_Collections_Generic_List<BasicLableConfig>__ctor__
                                                  );
                                              (__this->fields).positivebasiclabellist = pSVar59;
                                              pSVar59 = (
                                                  System_Collections_Generic_List_BasicLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<BasicLableConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar59,
                                                  Method_System_Collections_Generic_List<BasicLableConfig>__ctor__
                                                  );
                                              (__this->fields).negativebasiclabellist = pSVar59;
                                              pSVar59 = (
                                                  System_Collections_Generic_List_BasicLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<BasicLableConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar59,
                                                  Method_System_Collections_Generic_List<BasicLableConfig>__ctor__
                                                  );
                                              (__this->fields).specialbasiclabellist = pSVar59;
                                              pSVar59 = (
                                                  System_Collections_Generic_List_BasicLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<BasicLableConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar59,
                                                  Method_System_Collections_Generic_List<BasicLableConfig>__ctor__
                                                  );
                                              (__this->fields).clothesbasiclabellist = pSVar59;
                                              pSVar59 = (
                                                  System_Collections_Generic_List_BasicLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<BasicLableConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar59,
                                                  Method_System_Collections_Generic_List<BasicLableConfig>__ctor__
                                                  );
                                              (__this->fields).specialRoleLableList = pSVar59;
                                              pSVar60 = (
                                                  System_Collections_Generic_List_ItemToolConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<ItemToolConfig>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<npcBriefConfig>___ctor
                                                        (pSVar60,
                                                  Method_System_Collections_Generic_List<ItemToolConfig>__ctor__
                                                  );
                                              (__this->fields).itemtoolconfigList = pSVar60;
                                              pSVar61 = (
                                                  System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<string,_DialogLanguageConfig>_TypeInfo
                                                  );
                                              if (pSVar61 !=
                                                  (
                                                  System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o
                                                  *)0x0) {
                                                puVar1 = (undefined8 *)
                                                         **(undefined8 **)
                                                           (*(longlong *)
                                                             (
                                                  Method_System_Collections_Generic_Dictionary<string,_DialogLanguageConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                (*(code *)*puVar1)(pSVar61,11000,0,puVar1);
                                                (__this->fields).DialogLanguageConfigDic = pSVar61;
                                                pSVar62 = (
                                                  System_Collections_Generic_List_SurfTheInternetConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<SurfTheInternetConfig>_TypeInfo
                                                  );
                                                System_Collections_Generic_List<npcBriefConfig>___ctor
                                                          (pSVar62,
                                                  Method_System_Collections_Generic_List<SurfTheInternetConfig>__ctor__
                                                  );
                                                (__this->fields).SurfTheInternetConfigList = pSVar62
                                                ;
                                                pSVar63 = (
                                                  System_Collections_Generic_List_RankLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<RankLableConfig>_TypeInfo
                                                  );
                                                System_Collections_Generic_List<npcBriefConfig>___ctor
                                                          (pSVar63,
                                                  Method_System_Collections_Generic_List<RankLableConfig>__ctor__
                                                  );
                                                (__this->fields).RankLableConfigList = pSVar63;
                                                pSVar63 = (
                                                  System_Collections_Generic_List_RankLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<RankLableConfig>_TypeInfo
                                                  );
                                                System_Collections_Generic_List<npcBriefConfig>___ctor
                                                          (pSVar63,
                                                  Method_System_Collections_Generic_List<RankLableConfig>__ctor__
                                                  );
                                                (__this->fields).RankLableConfigList1 = pSVar63;
                                                pSVar63 = (
                                                  System_Collections_Generic_List_RankLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<RankLableConfig>_TypeInfo
                                                  );
                                                System_Collections_Generic_List<npcBriefConfig>___ctor
                                                          (pSVar63,
                                                  Method_System_Collections_Generic_List<RankLableConfig>__ctor__
                                                  );
                                                (__this->fields).RankLableConfigList4 = pSVar63;
                                                pSVar63 = (
                                                  System_Collections_Generic_List_RankLableConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<RankLableConfig>_TypeInfo
                                                  );
                                                System_Collections_Generic_List<npcBriefConfig>___ctor
                                                          (pSVar63,
                                                  Method_System_Collections_Generic_List<RankLableConfig>__ctor__
                                                  );
                                                (__this->fields).RankLableConfigList5 = pSVar63;
                                                pSVar64 = (
                                                  System_Collections_Generic_List_AbilityImproveConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<AbilityImproveConfig>_TypeInfo
                                                  );
                                                System_Collections_Generic_List<npcBriefConfig>___ctor
                                                          (pSVar64,
                                                  Method_System_Collections_Generic_List<AbilityImproveConfig>__ctor__
                                                  );
                                                (__this->fields).AbilityImproveConfigList = pSVar64;
                                                pSVar65 = (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<string,_int>_TypeInfo
                                                  );
                                                if (pSVar65 !=
                                                    (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                                                  puVar1 = (undefined8 *)
                                                           **(undefined8 **)
                                                             (*(longlong *)
                                                               (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar65,0,0,puVar1);
                                                  (__this->fields).AbilityImproveConfigHelpDic =
                                                       pSVar65;
                                                  pSVar66 = (
                                                  System_Collections_Generic_Dictionary_string__GameParamConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<string,_GameParamConfig>_TypeInfo
                                                  );
                                                  if (pSVar66 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_string__GameParamConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar66,0,0,puVar1);
                                                  (__this->fields).GameParamConfigDic = pSVar66;
                                                  pSVar67 = (
                                                  System_Collections_Generic_Dictionary_int__ZhanBuConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_ZhanBuConfig>_TypeInfo
                                                  );
                                                  if (pSVar67 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__ZhanBuConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_ZhanBuConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar67,0,0,puVar1);
                                                  (__this->fields).ZhanBuConfigDic = pSVar67;
                                                  pSVar68 = (
                                                  System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_GarbageOutputConfig>_TypeInfo
                                                  );
                                                  if (pSVar68 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_GarbageOutputConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar68,0,0,puVar1);
                                                  (__this->fields).GarbageOutputDic = pSVar68;
                                                  pSVar65 = (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<string,_int>_TypeInfo
                                                  );
                                                  if (pSVar65 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar65,0,0,puVar1);
                                                  (__this->fields).OnlineShopConfigDic = pSVar65;
                                                  pSVar69 = (
                                                  System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_OnlineShopEvaluateDes>_TypeInfo
                                                  );
                                                  if (pSVar69 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_OnlineShopEvaluateDes>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar69,0,0,puVar1);
                                                  (__this->fields).OnlineShopEvaluateDesDic =
                                                       pSVar69;
                                                  pSVar70 = (
                                                  System_Collections_Generic_List_ItemVegetablesConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<ItemVegetablesConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar70,
                                                  Method_System_Collections_Generic_List<ItemVegetablesConfig>__ctor__
                                                  );
                                                  (__this->fields).ItemVegetablesConfigList =
                                                       pSVar70;
                                                  pSVar71 = (
                                                  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<OnlineShopCreditScoreConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar71,
                                                  Method_System_Collections_Generic_List<OnlineShopCreditScoreConfig>__ctor__
                                                  );
                                                  (__this->fields).OnlineShopCreditScoreConfigList =
                                                       pSVar71;
                                                  pSVar72 = (
                                                  System_Collections_Generic_List_CustomerNameConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<CustomerNameConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar72,
                                                  Method_System_Collections_Generic_List<CustomerNameConfig>__ctor__
                                                  );
                                                  (__this->fields).CustomerNameConfigList = pSVar72;
                                                  pSVar73 = (
                                                  System_Collections_Generic_Dictionary_int__CookBook__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_CookBook>_TypeInfo
                                                  );
                                                  if (pSVar73 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__CookBook__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_CookBook>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar73,0,0,puVar1);
                                                  (__this->fields).cookBookDic = pSVar73;
                                                  pSVar74 = (
                                                  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_TypeInfo
                                                  );
                                                  if (pSVar74 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar74,0,0,puVar1);
                                                  (__this->fields).restaurantBorn = pSVar74;
                                                  pSVar65 = (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<string,_int>_TypeInfo
                                                  );
                                                  if (pSVar65 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar65,0,0,puVar1);
                                                  (__this->fields).restaurantConfig = pSVar65;
                                                  pSVar75 = (
                                                  System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_RestaurantEvaluateDes>_TypeInfo
                                                  );
                                                  if (pSVar75 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_RestaurantEvaluateDes>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar75,0,0,puVar1);
                                                  (__this->fields).restaurantEvaluateDic = pSVar75;
                                                  pSVar76 = (
                                                  System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_OnlingShopEventConfig>_TypeInfo
                                                  );
                                                  if (pSVar76 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_OnlingShopEventConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar76,0x14,0,puVar1);
                                                  (__this->fields).OnlingShopEventConfigDic =
                                                       pSVar76;
                                                  pSVar77 = (
                                                  System_Collections_Generic_List_OnlingShopEventConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<OnlingShopEventConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar77,
                                                  Method_System_Collections_Generic_List<OnlingShopEventConfig>__ctor__
                                                  );
                                                  (__this->fields).OnlingShopBestSellEvent = pSVar77
                                                  ;
                                                  pSVar77 = (
                                                  System_Collections_Generic_List_OnlingShopEventConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<OnlingShopEventConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar77,
                                                  Method_System_Collections_Generic_List<OnlingShopEventConfig>__ctor__
                                                  );
                                                  (__this->fields).OnlingShopUnSellEvent = pSVar77;
                                                  pSVar78 = (
                                                  System_Collections_Generic_List_HappyPlayConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<HappyPlayConfig>_TypeInfo
                                                  );
                                                  if (pSVar78 !=
                                                      (
                                                  System_Collections_Generic_List_HappyPlayConfig__o
                                                  *)0x0) {
                                                    lVar2 = *(longlong *)
                                                             (*(longlong *)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_List<HappyPlayConfig>__ctor__
                                                  + 0x18) + 0xc0) + 8);
                                                  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
                                                    FUN_180114120(lVar2);
                                                  }
                                                  pHVar79 = (HappyPlayConfig_array *)
                                                            FUN_18010dcc0(lVar2,0xc);
                                                  (pSVar78->fields)._items = pHVar79;
                                                  (__this->fields).HappyPlayConfigList = pSVar78;
                                                  pSVar65 = (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<string,_int>_TypeInfo
                                                  );
                                                  if (pSVar65 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar65,0,0,puVar1);
                                                  (__this->fields).StaffParaConfigDic = pSVar65;
                                                  pSVar80 = (
                                                  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>_TypeInfo
                                                  );
                                                  if (pSVar80 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar80,0,0,puVar1);
                                                  (__this->fields).StaffAttrsConfigDic = pSVar80;
                                                  pSVar81 = (
                                                  System_Collections_Generic_List_StaffJobConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<StaffJobConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar81,
                                                  Method_System_Collections_Generic_List<StaffJobConfig>__ctor__
                                                  );
                                                  (__this->fields).StaffJobConfigList = pSVar81;
                                                  pSVar82 = (
                                                  System_Collections_Generic_List_StaffNameConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_List<StaffNameConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar82,
                                                  Method_System_Collections_Generic_List<StaffNameConfig>__ctor__
                                                  );
                                                  (__this->fields).StaffNameConfigList = pSVar82;
                                                  pSVar83 = (
                                                  System_Collections_Generic_Dictionary_int__ItemStallConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_ItemStallConfig>_TypeInfo
                                                  );
                                                  if (pSVar83 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__ItemStallConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_ItemStallConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar83,0,0,puVar1);
                                                  (__this->fields).ItemStallConfigDic = pSVar83;
                                                  pSVar84 = (
                                                  System_Collections_Generic_Dictionary_int__StallPlaceConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_StallPlaceConfig>_TypeInfo
                                                  );
                                                  if (pSVar84 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__StallPlaceConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_StallPlaceConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar84,0,0,puVar1);
                                                  (__this->fields).StallPlaceConfigDic = pSVar84;
                                                  pSVar85 = (
                                                  System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_ItemJiaDianConfig>_TypeInfo
                                                  );
                                                  if (pSVar85 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_ItemJiaDianConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar85,0,0,puVar1);
                                                  (__this->fields).ItemJiaDianConfigDic = pSVar85;
                                                  pSVar86 = (
                                                  System_Collections_Generic_Dictionary_int__HouseConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_HouseConfig>_TypeInfo
                                                  );
                                                  if (pSVar86 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__HouseConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_HouseConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar86,0,0,puVar1);
                                                  (__this->fields).HouseConfigDic = pSVar86;
                                                  pSVar87 = (
                                                  System_Collections_Generic_Dictionary_int__ItemCarConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_ItemCarConfig>_TypeInfo
                                                  );
                                                  if (pSVar87 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__ItemCarConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_ItemCarConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar87,0,0,puVar1);
                                                  (__this->fields).ItemCarConfigDic = pSVar87;
                                                  pSVar88 = (
                                                  System_Collections_Generic_Dictionary_int__MapCoordinate__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_MapCoordinate>_TypeInfo
                                                  );
                                                  if (pSVar88 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__MapCoordinate__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_MapCoordinate>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar88,0,0,puVar1);
                                                  (__this->fields).MapCoordinatesDic = pSVar88;
                                                  pSVar89 = (
                                                  System_Collections_Generic_Dictionary_int__CarEquipConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_CarEquipConfig>_TypeInfo
                                                  );
                                                  if (pSVar89 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__CarEquipConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_CarEquipConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar89,0,0,puVar1);
                                                  (__this->fields).CarRepairEquipDic = pSVar89;
                                                  pSVar90 = (
                                                  System_Collections_Generic_List_CarToolConfig__o *
                                                  )FUN_18011e230(
                                                  System_Collections_Generic_List<CarToolConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar90,
                                                  Method_System_Collections_Generic_List<CarToolConfig>__ctor__
                                                  );
                                                  (__this->fields).CarRepairToolList = pSVar90;
                                                  pSVar91 = (
                                                  System_Collections_Generic_List_CarTagConfig__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<CarTagConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar91,
                                                  Method_System_Collections_Generic_List<CarTagConfig>__ctor__
                                                  );
                                                  (__this->fields).CarRepairTagList = pSVar91;
                                                  pSVar92 = (
                                                  System_Collections_Generic_List_CarBaseConfig__o *
                                                  )FUN_18011e230(
                                                  System_Collections_Generic_List<CarBaseConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar92,
                                                  Method_System_Collections_Generic_List<CarBaseConfig>__ctor__
                                                  );
                                                  (__this->fields).CarBaseConfigList = pSVar92;
                                                  pSVar93 = (
                                                  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_LocalBaoNewsConfig>_TypeInfo
                                                  );
                                                  if (pSVar93 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_LocalBaoNewsConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar93,0x32,0,puVar1);
                                                  (__this->fields).LocalBaoNewsDic = pSVar93;
                                                  pSVar94 = (
                                                  System_Collections_Generic_Dictionary_int__RankTargetConfig__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_RankTargetConfig>_TypeInfo
                                                  );
                                                  if (pSVar94 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__RankTargetConfig__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_RankTargetConfig>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar94,0,0,puVar1);
                                                  (__this->fields).RankTargetConfigDic = pSVar94;
                                                  pSVar95 = (
                                                  System_Collections_Generic_Dictionary_int__SweetWork__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_SweetWork>_TypeInfo
                                                  );
                                                  if (pSVar95 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__SweetWork__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_SweetWork>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar95,0,0,puVar1);
                                                  (__this->fields).SweetWorksDic = pSVar95;
                                                  pSVar96 = (
                                                  System_Collections_Generic_Dictionary_int__GameAchievement__o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_GameAchievement>_TypeInfo
                                                  );
                                                  if (pSVar96 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__GameAchievement__o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_GameAchievement>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar96,0,0,puVar1);
                                                  (__this->fields).GameAchievementDic = pSVar96;
                                                  pSVar97 = (
                                                  System_Collections_Generic_Dictionary_int__List_string___o
                                                  *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_List<string>>_TypeInfo
                                                  );
                                                  if (pSVar97 !=
                                                      (
                                                  System_Collections_Generic_Dictionary_int__List_string___o
                                                  *)0x0) {
                                                    puVar1 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_System_Collections_Generic_Dictionary<int,_List<string>>__ctor__
                                                  + 0x18) + 0xc0);
                                                  (*(code *)*puVar1)(pSVar97,0,0,puVar1);
                                                  (__this->fields).specialNpcContentDic = pSVar97;
                                                  pSVar98 = (
                                                  System_Collections_Generic_List_string__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<string>_TypeInfo);
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar98,
                                                  Method_System_Collections_Generic_List<string>__ctor__
                                                  );
                                                  (__this->fields).looptasklist = pSVar98;
                                                  if (DAT_1826cd9d8 == (code *)0x0) {
                                                    pcVar99 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Application::get_streamingAssetsPath()"
                                                  );
                                                  if (pcVar99 == (code *)0x0) {
                                                    uVar100 = FUN_180116240(
                                                  "UnityEngine.Application::get_streamingAssetsPath()"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar100,0);
                                                  }
                                                  DAT_1826cd9d8 = pcVar99;
                                                  }
                                                  uVar100 = (*DAT_1826cd9d8)();
                                                  pSVar101 = (System_String_o *)
                                                             System_String__Concat
                                                                       (uVar100,STR__T__2710748,0);
                                                  (__this->fields).fullpath = pSVar101;
                                                  pSVar98 = (
                                                  System_Collections_Generic_List_string__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<string>_TypeInfo);
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar98,
                                                  Method_System_Collections_Generic_List<string>__ctor__
                                                  );
                                                  (__this->fields).normalWeChatList = pSVar98;
                                                  pSVar98 = (
                                                  System_Collections_Generic_List_string__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<string>_TypeInfo);
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar98,
                                                  Method_System_Collections_Generic_List<string>__ctor__
                                                  );
                                                  (__this->fields).happyWeChatList = pSVar98;
                                                  pSVar98 = (
                                                  System_Collections_Generic_List_string__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<string>_TypeInfo);
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar98,
                                                  Method_System_Collections_Generic_List<string>__ctor__
                                                  );
                                                  (__this->fields).happyEmoWeChatList = pSVar98;
                                                  pSVar98 = (
                                                  System_Collections_Generic_List_string__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<string>_TypeInfo);
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar98,
                                                  Method_System_Collections_Generic_List<string>__ctor__
                                                  );
                                                  (__this->fields).angryWeChatList = pSVar98;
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


// ==== FrameWork.DataManager.<>c__DisplayClass209_0$$<GetOnLineCreditLevelByScore>b__0 @ 18062cbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_DataManager_<>c__DisplayClass209_0__<GetOnLineCreditLevelByScore>b__0
               (FrameWork_DataManager___c__DisplayClass209_0_o *__this,
               OnlineShopCreditScoreConfig_o *x,MethodInfo *method)

{
  if (x == (OnlineShopCreditScoreConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (__this->fields)._score <= (x->fields).score;
}


// ==== LOLMini.DataManager$$get_RebornTime @ 180ebbf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LOLMini_DataManager__get_RebornTime(MethodInfo *method)

{
  float fVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c787f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c787f = '\x01';
  }
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar1 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
  return fVar1 / DAT_1823663b4;
}


// ==== LOLMini.DataManager$$InitBattleData @ 180ebbf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_DataManager__InitBattleData
               (int32_t ending,System_Collections_Generic_List_int__o *red,
               System_Collections_Generic_List_int__o *blue,int32_t mid,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar3 = 0;
  if (DAT_1826c78cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78cc = '\x01';
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  LOLMini_DataManager_TypeInfo->static_fields->redHeroes = red;
  LOLMini_DataManager_TypeInfo->static_fields->buleHeroes = blue;
  LOLMini_DataManager_TypeInfo->static_fields->gameEnding = ending;
  LOLMini_DataManager_TypeInfo->static_fields->myTeam = 0;
  LOLMini_DataManager_TypeInfo->static_fields->myId = mid;
  if (red == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (red->fields)._size;
  lVar2 = 0x20;
  while( true ) {
    if ((int)uVar1 <= (int)uVar3) {
      return;
    }
    if (uVar1 <= uVar3) break;
    if (*(int *)((longlong)((red->fields)._items)->m_Items + lVar2 + -0x20) == mid) {
      if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LOLMini_DataManager_TypeInfo);
      }
      LOLMini_DataManager_TypeInfo->static_fields->myTeam = 1;
      return;
    }
    uVar3 = uVar3 + 1;
    lVar2 = lVar2 + 4;
  }
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== LOLMini.DataManager$$GetMyAi @ 180ebc110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_DataManager__GetMyAi(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7873 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7873 = '\x01';
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  switch(LOLMini_DataManager_TypeInfo->static_fields->gameEnding) {
  default:
    return 100;
  case 1:
    return 0x32;
  case 4:
    return 0x19;
  case 5:
    return 0x4b;
  }
}


// ==== LOLMini.DataManager$$GetMyTeamAi @ 180ebc200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_DataManager__GetMyTeamAi(int32_t index,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f3 = '\x01';
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  switch(LOLMini_DataManager_TypeInfo->static_fields->gameEnding) {
  case 0:
    iVar1 = 0x4b;
    if (index != 0) {
      iVar1 = 0x32;
    }
    return iVar1;
  case 1:
  case 2:
    if ((index != 0) && (index != 1)) {
      return 0x4b;
    }
    break;
  case 3:
    if ((index == 0) || (index == 1)) {
      return 0x19;
    }
    return 0x32;
  case 4:
    if (index != 0) {
      return 0x4b;
    }
    break;
  case 5:
    iVar1 = 0x19;
    if (index != 0) {
      iVar1 = 0x32;
    }
    return iVar1;
  }
  return 100;
}


// ==== LOLMini.DataManager$$GetEnemyTeamAi @ 180ebc340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_DataManager__GetEnemyTeamAi(int32_t index,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ea = '\x01';
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  switch(LOLMini_DataManager_TypeInfo->static_fields->gameEnding) {
  case 0:
  case 1:
  case 2:
    return 0x32;
  case 3:
    if ((index != 0) && (index != 1)) {
      return 0x4b;
    }
    break;
  case 4:
    if (index == 0) {
      return 0x4b;
    }
    iVar1 = 0x4b;
    if (index != 1) {
      iVar1 = 100;
    }
    return iVar1;
  case 5:
    if ((index != 0) && (index != 1)) {
      return 0x4b;
    }
  }
  return 100;
}


// ==== LOLMini.DataManager$$InitConfig @ 180ebc460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_DataManager__InitConfig(System_String_o *config,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  int32_t iVar3;
  System_Collections_Generic_Dictionary_int__Attr__o *pSVar4;
  LOLMini_LJsonValue_o *pLVar5;
  LOLMini_LJsonArray_o *__this;
  LOLMini_LJsonObject_o *o;
  LOLMini_Attr_o *pLVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15d04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f9 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_Dictionary_int__Attr__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_Attr>_TypeInfo);
  if (pSVar4 != (System_Collections_Generic_Dictionary_int__Attr__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_Attr>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar4,0,0,puVar1);
    if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_DataManager_TypeInfo);
    }
    LOLMini_DataManager_TypeInfo->static_fields->attrs = pSVar4;
    pLVar5 = LOLMini_LJson__Parse(config,(MethodInfo *)0x0);
    if (pLVar5 != (LOLMini_LJsonValue_o *)0x0) {
      __this = LOLMini_LJsonValue__ToArray(pLVar5,(MethodInfo *)0x0);
      uVar7 = 0;
      if (__this != (LOLMini_LJsonArray_o *)0x0) {
        lVar8 = 0x20;
        while( true ) {
          iVar3 = LOLMini_LJsonArray__get_Count(__this,(MethodInfo *)0x0);
          if (iVar3 <= (int)uVar7) {
            return;
          }
          if (DAT_1826c78a7 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df30 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df34 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c78a7 = '\x01';
          }
          pSVar2 = (__this->fields).value;
          if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) break;
          if ((uint)(pSVar2->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pLVar5 = *(LOLMini_LJsonValue_o **)
                    ((longlong)((pSVar2->fields)._items)->m_Items + lVar8 + -0x20);
          if (pLVar5 == (LOLMini_LJsonValue_o *)0x0) {
            o = (LOLMini_LJsonObject_o *)0x0;
          }
          else {
            o = LOLMini_LJsonValue__ToObject(pLVar5,(MethodInfo *)0x0);
          }
          pLVar6 = LOLMini_Attr__FromJson(o,(MethodInfo *)0x0);
          if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar4 = LOLMini_DataManager_TypeInfo->static_fields->attrs;
          if ((pLVar6 == (LOLMini_Attr_o *)0x0) ||
             (pSVar4 == (System_Collections_Generic_Dictionary_int__Attr__o *)0x0)) break;
          puVar1 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_Attr>_Add__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar1)(pSVar4,(pLVar6->fields).ID,pLVar6,2,puVar1);
          uVar7 = uVar7 + 1;
          lVar8 = lVar8 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.DataManager$$GetConfig @ 180ebc6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_Attr_o * LOLMini_DataManager__GetConfig(int32_t id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__Attr__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  LOLMini_Attr_o *pLVar4;
  uint uVar5;
  undefined8 uVar6;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7857 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15bd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7857 = '\x01';
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  pSVar1 = LOLMini_DataManager_TypeInfo->static_fields->attrs;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__Attr__o *)0x0) {
LAB_180ebc812:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_Attr>_TryGetValue__ + 0x18) +
              0xc0) + 0x88);
  uVar5 = (*(code *)*puVar2)(pSVar1,id,puVar2);
  if (-1 < (int)uVar5) {
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180ebc812;
    if ((uint)pSVar3->max_length <= uVar5) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pLVar4 = (LOLMini_Attr_o *)pSVar3->m_Items[(int)uVar5].fields.value;
    if (pLVar4 != (LOLMini_Attr_o *)0x0) {
      return pLVar4;
    }
  }
  local_res8[0] = id;
  uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar6 = System_String__Concat(STR_could_not_find_config__26e0b98,uVar6,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__LogError(uVar6,0);
  return (LOLMini_Attr_o *)0x0;
}


// ==== LOLMini.DataManager$$.cctor @ 180ebc820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_DataManager___cctor(MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__HeroData__o *pSVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ed = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__HeroData__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_HeroData>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_HeroData>__ctor__ + 0x18) + 0xc0
               );
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x10) = 1;
      *(undefined4 *)(lVar3 + 0x14) = 0x3f1;
      puVar1 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar1)(pSVar2,1,lVar3,2,puVar1);
      lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
      if (lVar3 != 0) {
        *(undefined4 *)(lVar3 + 0x10) = 2;
        *(undefined4 *)(lVar3 + 0x14) = 0x3f1;
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar2,2,lVar3,2,puVar1);
        lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
        if (lVar3 != 0) {
          *(undefined4 *)(lVar3 + 0x10) = 3;
          *(undefined4 *)(lVar3 + 0x14) = 0x3f1;
          puVar1 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar1)(pSVar2,3,lVar3,2,puVar1);
          lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
          if (lVar3 != 0) {
            *(undefined4 *)(lVar3 + 0x10) = 4;
            *(undefined4 *)(lVar3 + 0x14) = 0x3f1;
            puVar1 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__ + 0x18)
                        + 0xc0) + 0x90);
            (*(code *)*puVar1)(pSVar2,4,lVar3,2,puVar1);
            lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
            if (lVar3 != 0) {
              *(undefined4 *)(lVar3 + 0x10) = 5;
              *(undefined4 *)(lVar3 + 0x14) = 0x3f2;
              puVar1 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__ +
                            0x18) + 0xc0) + 0x90);
              (*(code *)*puVar1)(pSVar2,5,lVar3,2,puVar1);
              lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
              if (lVar3 != 0) {
                *(undefined4 *)(lVar3 + 0x10) = 6;
                *(undefined4 *)(lVar3 + 0x14) = 0x3f2;
                puVar1 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__ +
                              0x18) + 0xc0) + 0x90);
                (*(code *)*puVar1)(pSVar2,6,lVar3,2,puVar1);
                lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                if (lVar3 != 0) {
                  *(undefined4 *)(lVar3 + 0x10) = 7;
                  *(undefined4 *)(lVar3 + 0x14) = 0x3f2;
                  puVar1 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar1)(pSVar2,7,lVar3,2,puVar1);
                  lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                  if (lVar3 != 0) {
                    *(undefined4 *)(lVar3 + 0x10) = 8;
                    *(undefined4 *)(lVar3 + 0x14) = 0x3f2;
                    puVar1 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                  + 0x18) + 0xc0) + 0x90);
                    (*(code *)*puVar1)(pSVar2,8,lVar3,2,puVar1);
                    lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                    if (lVar3 != 0) {
                      *(undefined4 *)(lVar3 + 0x10) = 9;
                      *(undefined4 *)(lVar3 + 0x14) = 0x3f5;
                      puVar1 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                    + 0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar1)(pSVar2,9,lVar3,2,puVar1);
                      lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                      if (lVar3 != 0) {
                        *(undefined4 *)(lVar3 + 0x10) = 10;
                        *(undefined4 *)(lVar3 + 0x14) = 0x3f0;
                        puVar1 = *(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (
                                      Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                      + 0x18) + 0xc0) + 0x90);
                        (*(code *)*puVar1)(pSVar2,10,lVar3,2,puVar1);
                        lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                        if (lVar3 != 0) {
                          *(undefined4 *)(lVar3 + 0x10) = 0xb;
                          *(undefined4 *)(lVar3 + 0x14) = 0x3f5;
                          puVar1 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                        + 0x18) + 0xc0) + 0x90);
                          (*(code *)*puVar1)(pSVar2,0xb,lVar3,2,puVar1);
                          lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                          if (lVar3 != 0) {
                            *(undefined4 *)(lVar3 + 0x10) = 0xc;
                            *(undefined4 *)(lVar3 + 0x14) = 0x3f0;
                            puVar1 = *(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                          + 0x18) + 0xc0) + 0x90);
                            (*(code *)*puVar1)(pSVar2,0xc,lVar3,2,puVar1);
                            lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                            if (lVar3 != 0) {
                              *(undefined4 *)(lVar3 + 0x10) = 0xd;
                              *(undefined4 *)(lVar3 + 0x14) = 0x3f0;
                              puVar1 = *(undefined8 **)
                                        (*(longlong *)
                                          (*(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                            + 0x18) + 0xc0) + 0x90);
                              (*(code *)*puVar1)(pSVar2,0xd,lVar3,2,puVar1);
                              lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                              if (lVar3 != 0) {
                                *(undefined4 *)(lVar3 + 0x10) = 0xe;
                                *(undefined4 *)(lVar3 + 0x14) = 0x3f4;
                                puVar1 = *(undefined8 **)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                              + 0x18) + 0xc0) + 0x90);
                                (*(code *)*puVar1)(pSVar2,0xe,lVar3,2,puVar1);
                                lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                                if (lVar3 != 0) {
                                  *(undefined4 *)(lVar3 + 0x10) = 0xf;
                                  *(undefined4 *)(lVar3 + 0x14) = 0x3f4;
                                  puVar1 = *(undefined8 **)
                                            (*(longlong *)
                                              (*(longlong *)
                                                (
                                                Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                                + 0x18) + 0xc0) + 0x90);
                                  (*(code *)*puVar1)(pSVar2,0xf,lVar3,2,puVar1);
                                  lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                                  if (lVar3 != 0) {
                                    *(undefined4 *)(lVar3 + 0x10) = 0x10;
                                    *(undefined4 *)(lVar3 + 0x14) = 0x3f0;
                                    puVar1 = *(undefined8 **)
                                              (*(longlong *)
                                                (*(longlong *)
                                                  (
                                                  Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                    (*(code *)*puVar1)(pSVar2,0x10,lVar3,2,puVar1);
                                    lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                                    if (lVar3 != 0) {
                                      *(undefined4 *)(lVar3 + 0x10) = 0x11;
                                      *(undefined4 *)(lVar3 + 0x14) = 0x3f3;
                                      puVar1 = *(undefined8 **)
                                                (*(longlong *)
                                                  (*(longlong *)
                                                    (
                                                  Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                      (*(code *)*puVar1)(pSVar2,0x11,lVar3,2,puVar1);
                                      lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                                      if (lVar3 != 0) {
                                        *(undefined4 *)(lVar3 + 0x10) = 0x12;
                                        *(undefined4 *)(lVar3 + 0x14) = 0x3f3;
                                        puVar1 = *(undefined8 **)
                                                  (*(longlong *)
                                                    (*(longlong *)
                                                      (
                                                  Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                        (*(code *)*puVar1)(pSVar2,0x12,lVar3,2,puVar1);
                                        lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                                        if (lVar3 != 0) {
                                          *(undefined4 *)(lVar3 + 0x10) = 0x13;
                                          *(undefined4 *)(lVar3 + 0x14) = 0x3f4;
                                          puVar1 = *(undefined8 **)
                                                    (*(longlong *)
                                                      (*(longlong *)
                                                        (
                                                  Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                          (*(code *)*puVar1)(pSVar2,0x13,lVar3,2,puVar1);
                                          lVar3 = FUN_18011e230(LOLMini_HeroData_TypeInfo);
                                          if (lVar3 != 0) {
                                            *(undefined4 *)(lVar3 + 0x10) = 0x14;
                                            *(undefined4 *)(lVar3 + 0x14) = 0x3f4;
                                            puVar1 = *(undefined8 **)
                                                      (*(longlong *)
                                                        (*(longlong *)
                                                          (
                                                  Method_System_Collections_Generic_Dictionary<int,_HeroData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                            (*(code *)*puVar1)(pSVar2,0x14,lVar3,2,puVar1);
                                            LOLMini_DataManager_TypeInfo->static_fields->heroData =
                                                 pSVar2;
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.DataManager.<>c$$.cctor @ 181cf5690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_DataManager_<>c___cctor(MethodInfo *method)

{
  FrameWork_DataManager___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5741 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5368c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5741 = '\x01';
  }
  pFVar1 = (FrameWork_DataManager___c_o *)FUN_18011e230(FrameWork_DataManager_<>c_TypeInfo);
  FrameWork_DataManager_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FrameWork.DataManager.<>c$$<GetJudgeNightEvent>b__168_0 @ 181cf5710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_DataManager_<>c__<GetJudgeNightEvent>b__168_0
                  (FrameWork_DataManager___c_o *__this,ActionJudgeConfig_o *a,ActionJudgeConfig_o *b
                  ,MethodInfo *method)

{
  int32_t iVar1;
  
  if ((a == (ActionJudgeConfig_o *)0x0) || (b == (ActionJudgeConfig_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = -1;
  if ((a->fields).eventRank <= (b->fields).eventRank) {
    iVar1 = 1;
  }
  return iVar1;
}


