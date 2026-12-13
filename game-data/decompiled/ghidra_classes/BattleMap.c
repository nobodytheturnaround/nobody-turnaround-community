// ==== LOLMini.BattleMap$$Awake @ 180eb98f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_BattleMap__Awake(LOLMini_BattleMap_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d1 = '\x01';
  }
  if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_BattleMap_TypeInfo);
  }
  LOLMini_BattleMap_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== LOLMini.BattleMap$$Start @ 180eb9990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_BattleMap__Start(LOLMini_BattleMap_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  MapPath_o *pMVar3;
  System_Byte_array *pSVar4;
  undefined8 *puVar5;
  LOLMini_MapData_o *pLVar6;
  System_Collections_Generic_Dictionary_int__int__o *pSVar7;
  LOLMini_VectorHeap_o *pLVar8;
  LOLMini_VectorHeap_IndexNode_array *pLVar9;
  System_Collections_Generic_List_MoveDirection__o *pSVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7926 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdb0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdb4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7926 = '\x01';
  }
  pMVar3 = (__this->fields).mapPath;
  if (pMVar3 != (MapPath_o *)0x0) {
    pSVar4 = (pMVar3->fields).bytes;
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_BattleMap_TypeInfo);
    }
    iVar1 = LOLMini_BattleMap_TypeInfo->static_fields->mapGridW;
    iVar2 = LOLMini_BattleMap_TypeInfo->static_fields->mapGridH;
    pLVar6 = (LOLMini_MapData_o *)FUN_18011e230(LOLMini_MapData_TypeInfo);
    if (DAT_1826c78dd == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31878 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3187c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c78dd = '\x01';
    }
    pSVar7 = (System_Collections_Generic_Dictionary_int__int__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
    if (pSVar7 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      puVar5 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) + 0xc0);
      (*(code *)*puVar5)(pSVar7,0,0,puVar5);
      (pLVar6->fields).path_deeps = pSVar7;
      pLVar8 = (LOLMini_VectorHeap_o *)FUN_18011e230(LOLMini_VectorHeap_TypeInfo);
      if (DAT_1826c7933 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cd8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cdc + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7933 = '\x01';
      }
      pLVar9 = (LOLMini_VectorHeap_IndexNode_array *)
               FUN_18010dcc0(LOLMini_VectorHeap_IndexNode___TypeInfo,0x3ff);
      (pLVar8->fields).mItems = pLVar9;
      (pLVar6->fields).index_heap = pLVar8;
      pSVar10 = (System_Collections_Generic_List_MoveDirection__o *)
                FUN_18011e230(System_Collections_Generic_List<MoveDirection>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar10,Method_System_Collections_Generic_List<MoveDirection>__ctor__);
      (pLVar6->fields).path_nodes = pSVar10;
      (pLVar6->fields).width = iVar1;
      (pLVar6->fields).height = iVar2;
      (pLVar6->fields).map_data = pSVar4;
      LOLMini_BattleMap_TypeInfo->static_fields->mapdata = pLVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.BattleMap$$GetGridPos @ 180eb9bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
LOLMini_BattleMap__GetGridPos
          (LOLMini_BattleMap_o *__this,UnityEngine_Vector2Int_o grid,MethodInfo *method)

{
  int iVar1;
  LOLMini_BattleMap_StaticFields *pLVar2;
  UnityEngine_Vector2_Fields UVar3;
  int iStackX_14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7869 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbda0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbda4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7869 = '\x01';
  }
  if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields;
  iVar1 = pLVar2->gridLenth;
  iStackX_14 = grid.fields.m_Y;
  UVar3.y = (pLVar2->startY - (float)(iVar1 / 2)) - (float)(iVar1 * iStackX_14);
  UVar3.x = (float)(iVar1 * grid.fields.m_X) + (float)(iVar1 / 2) + pLVar2->startX;
  return (UnityEngine_Vector2_o)UVar3;
}


// ==== LOLMini.BattleMap$$GetPosGrid @ 180eb9cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2Int_o
LOLMini_BattleMap__GetPosGrid
          (LOLMini_BattleMap_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  int iVar1;
  LOLMini_BattleMap_StaticFields *pLVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  float fVar9;
  float local_res20;
  float fStackX_24;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c78a8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbda8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a8 = '\x01';
  }
  if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_BattleMap_TypeInfo);
  }
  pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields;
  iVar5 = pLVar2->gridLenth;
  fVar9 = (float)(pLVar2->mapWidth / 2);
  fStackX_24 = pos.fields.y;
  lVar3 = (longlong)(int)((float)((uint)fStackX_24 ^ DAT_182367740) + fVar9);
  uVar4 = lVar3 / (longlong)iVar5;
  uVar8 = uVar4 & 0xffffffff;
  iVar1 = pLVar2->mapGridW;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Mathf_TypeInfo,lVar3 % (longlong)iVar5 & 0xffffffff);
  }
  uVar7 = iVar1 - 1;
  local_res20 = pos.fields.x;
  uVar6 = (longlong)(int)(local_res20 + fVar9) / (longlong)iVar5;
  iVar5 = (int)uVar6;
  uVar6 = uVar6 & 0xffffffff;
  if (iVar5 < 0) {
    uVar6 = 0;
  }
  else if ((int)uVar7 < iVar5) {
    uVar6 = (ulonglong)uVar7;
  }
  uVar7 = LOLMini_BattleMap_TypeInfo->static_fields->mapGridH - 1;
  iVar5 = (int)uVar4;
  if (iVar5 < 0) {
    uVar8 = 0;
  }
  else if ((int)uVar7 < iVar5) {
    uVar8 = (ulonglong)uVar7;
  }
  return (UnityEngine_Vector2Int_o)(uVar8 << 0x20 | uVar6);
}


// ==== LOLMini.BattleMap$$ExportMapData @ 180eb9e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_BattleMap__ExportMapData(LOLMini_BattleMap_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2Int_o grid;
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  System_Collections_Generic_List_Ray__o *pSVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  UnityEngine_Vector2_Fields UVar8;
  code *pcVar9;
  UnityEngine_Vector2_o UVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  LOLMini_BattleMap_c *pLVar13;
  int iVar14;
  int iVar15;
  undefined8 local_d8;
  undefined4 local_d0;
  UnityEngine_Vector2_Fields local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined1 local_80 [72];
  
  if (DAT_1826c792e == '\0') {
    local_c8.x = 0.0;
    local_c8.y = 0.0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c792e = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Ray__o *)
           FUN_18011e230(System_Collections_Generic_List<Ray>_TypeInfo);
  FUN_1800740c0(pSVar4);
  (__this->fields).rays = pSVar4;
  lVar5 = UnityEngine_ScriptableObject__CreateInstance<PlayerConnection>
                    (Method_UnityEngine_ScriptableObject_CreateInstance<MapPath>__);
  if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar6 = FUN_18010dcc0(byte___TypeInfo,
                        LOLMini_BattleMap_TypeInfo->static_fields->mapGridH *
                        LOLMini_BattleMap_TypeInfo->static_fields->mapGridW);
  uVar1 = DAT_182365d18;
  iVar15 = 0;
  pLVar13 = LOLMini_BattleMap_TypeInfo;
  while( true ) {
    if ((((pLVar13->_2).bitflags2 & 2) != 0) && ((pLVar13->_2).cctor_finished == 0)) {
      FUN_180125050();
      pLVar13 = LOLMini_BattleMap_TypeInfo;
    }
    if (pLVar13->static_fields->mapGridW <= iVar15) break;
    iVar14 = 0;
    while( true ) {
      if ((((pLVar13->_2).bitflags2 & 2) != 0) && ((pLVar13->_2).cctor_finished == 0)) {
        FUN_180125050();
        pLVar13 = LOLMini_BattleMap_TypeInfo;
      }
      if (pLVar13->static_fields->mapGridH <= iVar14) break;
      lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      grid.fields.m_Y = iVar14;
      grid.fields.m_X = iVar15;
      UVar8 = (UnityEngine_Vector2_Fields)
              LOLMini_BattleMap__GetGridPos(__this,grid,(MethodInfo *)0x0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (lVar7 == 0) goto LAB_180eba1b4;
      local_c0 = local_c0 & 0xffffffff00000000;
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = UVar8;
      if (DAT_1826cac28 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cac28 = pcVar9;
      }
      (*DAT_1826cac28)(lVar7,&local_c8,&local_d8);
      uVar12 = local_d8;
      UVar10 = UnityEngine_Vector2__get_right((MethodInfo *)0x0);
      if ((((UnityEngine_Physics2D_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Physics2D_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar11 = (undefined4 *)UnityEngine_Physics2D__Raycast(local_80,uVar12,UVar10.fields,uVar1,0);
      local_a8 = *puVar11;
      uStack_a4 = puVar11[1];
      uStack_a0 = puVar11[2];
      uStack_9c = puVar11[3];
      local_98 = puVar11[4];
      uStack_94 = puVar11[5];
      uStack_90 = puVar11[6];
      uStack_8c = puVar11[7];
      local_88 = puVar11[8];
      uVar12 = FUN_181c46020(&local_a8);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(uVar12);
      if (cVar2 != '\0') {
        if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(LOLMini_BattleMap_TypeInfo);
        }
        if (lVar6 == 0) goto LAB_180eba1b4;
        uVar3 = iVar14 * LOLMini_BattleMap_TypeInfo->static_fields->mapGridW + iVar15;
        if (*(uint *)(lVar6 + 0x18) <= uVar3) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        *(undefined1 *)((longlong)(int)uVar3 + 0x20 + lVar6) = 1;
      }
      iVar14 = iVar14 + 1;
      pLVar13 = LOLMini_BattleMap_TypeInfo;
    }
    iVar15 = iVar15 + 1;
  }
  if (lVar5 != 0) {
    *(longlong *)(lVar5 + 0x18) = lVar6;
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR_______272a8f8,0);
    return;
  }
LAB_180eba1b4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.BattleMap$$.ctor @ 180eba1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_BattleMap___ctor(LOLMini_BattleMap_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Ray__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c786b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdc0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c786b = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_Ray__o *)
           FUN_18011e230(System_Collections_Generic_List<Ray>_TypeInfo);
  FUN_1800740c0(pSVar1);
  (__this->fields).rays = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== LOLMini.BattleMap$$.cctor @ 180eba280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_BattleMap___cctor(MethodInfo *method)

{
  LOLMini_BattleMap_StaticFields *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7918 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdb8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7918 = '\x01';
  }
  LOLMini_BattleMap_TypeInfo->static_fields->mapWidth = 1000;
  LOLMini_BattleMap_TypeInfo->static_fields->mapHeight = 1000;
  LOLMini_BattleMap_TypeInfo->static_fields->gridLenth = 5;
  pLVar1 = LOLMini_BattleMap_TypeInfo->static_fields;
  pLVar1->mapGridW = pLVar1->mapWidth / pLVar1->gridLenth;
  pLVar1 = LOLMini_BattleMap_TypeInfo->static_fields;
  pLVar1->mapGridH = pLVar1->mapHeight / pLVar1->gridLenth;
  LOLMini_BattleMap_TypeInfo->static_fields->startX =
       (float)-(LOLMini_BattleMap_TypeInfo->static_fields->mapWidth / 2);
  LOLMini_BattleMap_TypeInfo->static_fields->startY =
       (float)(LOLMini_BattleMap_TypeInfo->static_fields->mapHeight / 2);
  return;
}


