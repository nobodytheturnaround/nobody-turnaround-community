// ==== NPCBirthAsset.<AsyncLoad>d__16$$MoveNext -> FUN_1804f3bb0 @ 1804f3bb0

void FUN_1804f3bb0(undefined4 *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36ec == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f334 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ec = '\x01';
  }
  lVar4 = UnityEngine_Resources__LoadAsync<TriggerNodeAsset>
                    (STR_assetdata_mapconf_newnpcbirthdata_2710af8,
                     Method_UnityEngine_Resources_LoadAsync<NPCBirthAsset>__);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  uVar2 = *(undefined8 *)(lVar4 + 0x28);
  if (DAT_1826cb348 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Resources::Load(System.String,System.Type)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Resources::Load(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb348 = pcVar5;
  }
  plVar6 = (longlong *)(*DAT_1826cb348)(uVar7,uVar2);
  plVar8 = (longlong *)0x0;
  if (plVar6 != (longlong *)0x0) {
    bVar1 = (NPCBirthAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar6 + 0x128) < bVar1) ||
       (*(NPCBirthAsset_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        NPCBirthAsset_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      plVar8 = plVar6;
    }
  }
  *param_1 = 0xfffffffe;
  FUN_181411bc0(param_1 + 2,plVar8,Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_SetResult__);
  return;
}


// ==== NPCBirthAsset.<AsyncLoadNPC2>d__14$$MoveNext -> FUN_1804f3d40 @ 1804f3d40

void FUN_1804f3d40(undefined4 *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3679 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f2f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f2f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3679 = '\x01';
  }
  lVar4 = UnityEngine_Resources__LoadAsync<TriggerNodeAsset>
                    (STR_assetdata_mapconf_newnpc2birthdata_2710b08,
                     Method_UnityEngine_Resources_LoadAsync<NPCBirthAsset>__);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  uVar2 = *(undefined8 *)(lVar4 + 0x28);
  if (DAT_1826cb348 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Resources::Load(System.String,System.Type)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Resources::Load(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb348 = pcVar5;
  }
  plVar6 = (longlong *)(*DAT_1826cb348)(uVar7,uVar2);
  plVar8 = (longlong *)0x0;
  if (plVar6 != (longlong *)0x0) {
    bVar1 = (NPCBirthAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar6 + 0x128) < bVar1) ||
       (*(NPCBirthAsset_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        NPCBirthAsset_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      plVar8 = plVar6;
    }
  }
  *param_1 = 0xfffffffe;
  FUN_181411bc0(param_1 + 2,plVar8,Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_SetResult__);
  return;
}


// ==== NPCBirthAsset.<AsyncLoadNormal>d__17$$MoveNext -> FUN_1804f3ed0 @ 1804f3ed0

void FUN_1804f3ed0(undefined4 *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3697 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f304 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3697 = '\x01';
  }
  lVar4 = UnityEngine_Resources__LoadAsync<TriggerNodeAsset>
                    (STR_assetdata_mapconf_newnormalnpcbirthd_2710a98,
                     Method_UnityEngine_Resources_LoadAsync<NPCBirthAsset>__);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  uVar2 = *(undefined8 *)(lVar4 + 0x28);
  if (DAT_1826cb348 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Resources::Load(System.String,System.Type)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Resources::Load(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb348 = pcVar5;
  }
  plVar6 = (longlong *)(*DAT_1826cb348)(uVar7,uVar2);
  plVar8 = (longlong *)0x0;
  if (plVar6 != (longlong *)0x0) {
    bVar1 = (NPCBirthAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar6 + 0x128) < bVar1) ||
       (*(NPCBirthAsset_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        NPCBirthAsset_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      plVar8 = plVar6;
    }
  }
  *param_1 = 0xfffffffe;
  FUN_181411bc0(param_1 + 2,plVar8,Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_SetResult__);
  return;
}


// ==== NPCBirthAsset.<AsyncLoadRich>d__15$$MoveNext -> FUN_1804f4060 @ 1804f4060

void FUN_1804f4060(undefined4 *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36da == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f314 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36da = '\x01';
  }
  lVar4 = UnityEngine_Resources__LoadAsync<TriggerNodeAsset>
                    (STR_assetdata_mapconf_newrichnpcbirthdat_2711438,
                     Method_UnityEngine_Resources_LoadAsync<NPCBirthAsset>__);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  uVar2 = *(undefined8 *)(lVar4 + 0x28);
  if (DAT_1826cb348 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Resources::Load(System.String,System.Type)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Resources::Load(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb348 = pcVar5;
  }
  plVar6 = (longlong *)(*DAT_1826cb348)(uVar7,uVar2);
  plVar8 = (longlong *)0x0;
  if (plVar6 != (longlong *)0x0) {
    bVar1 = (NPCBirthAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar6 + 0x128) < bVar1) ||
       (*(NPCBirthAsset_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        NPCBirthAsset_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      plVar8 = plVar6;
    }
  }
  *param_1 = 0xfffffffe;
  FUN_181411bc0(param_1 + 2,plVar8,Method_ET_ETAsyncTaskMethodBuilder<NPCBirthAsset>_SetResult__);
  return;
}


