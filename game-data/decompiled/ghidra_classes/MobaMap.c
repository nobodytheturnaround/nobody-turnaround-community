// ==== MobaMap$$ExportMapData @ 180759290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MobaMap__ExportMapData(MobaMap_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2Int_o grid;
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Vector2_o UVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  MobaMap_c *pMVar12;
  int iVar13;
  int iVar14;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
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
  
  if (DAT_1826c43fa == '\0') {
    local_c8.x = 0.0;
    local_c8.y = 0.0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x331f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x331f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43fa = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    UnityEngine_Transform__Find(lVar5,STR_Grid_272ac20);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      UnityEngine_Transform__Find(lVar5,STR_data_26deab0);
      lVar5 = UnityEngine_ScriptableObject__CreateInstance<PlayerConnection>
                        (Method_UnityEngine_ScriptableObject_CreateInstance<MapPath>__);
      if ((((MobaMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MobaMap_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar6 = FUN_18010dcc0(byte___TypeInfo,
                            MobaMap_TypeInfo->static_fields->mapGridH *
                            MobaMap_TypeInfo->static_fields->mapGridW);
      uVar1 = DAT_182365c88;
      iVar14 = 0;
      pMVar12 = MobaMap_TypeInfo;
      while( true ) {
        if ((((pMVar12->_2).bitflags2 & 2) != 0) && ((pMVar12->_2).cctor_finished == 0)) {
          FUN_180125050();
          pMVar12 = MobaMap_TypeInfo;
        }
        if (pMVar12->static_fields->mapGridW <= iVar14) break;
        iVar13 = 0;
        while( true ) {
          if ((((pMVar12->_2).bitflags2 & 2) != 0) && ((pMVar12->_2).cctor_finished == 0)) {
            FUN_180125050();
            pMVar12 = MobaMap_TypeInfo;
          }
          if (pMVar12->static_fields->mapGridH <= iVar13) break;
          lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          grid.fields.m_Y = iVar13;
          grid.fields.m_X = iVar14;
          UVar8 = (UnityEngine_Vector2_Fields)MobaMap__GetGridPos(__this,grid,(MethodInfo *)0x0);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (lVar7 == 0) goto LAB_180759699;
          local_c0 = local_c0 & 0xffffffff00000000;
          local_e8 = 0;
          local_e0 = 0;
          local_c8 = UVar8;
          if (DAT_1826cac28 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cac28 = pcVar4;
          }
          (*DAT_1826cac28)(lVar7,&local_c8,&local_e8);
          local_d8 = (undefined4)local_e8;
          uStack_d4 = local_e8._4_4_;
          UVar9 = UnityEngine_Vector2__get_right((MethodInfo *)0x0);
          if ((((UnityEngine_Physics2D_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Physics2D_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar10 = (undefined4 *)
                    UnityEngine_Physics2D__Raycast
                              (local_80,CONCAT44(uStack_d4,local_d8),UVar9.fields,uVar1,0);
          local_a8 = *puVar10;
          uStack_a4 = puVar10[1];
          uStack_a0 = puVar10[2];
          uStack_9c = puVar10[3];
          local_98 = puVar10[4];
          uStack_94 = puVar10[5];
          uStack_90 = puVar10[6];
          uStack_8c = puVar10[7];
          local_88 = puVar10[8];
          uVar11 = FUN_181c46020(&local_a8);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar2 = UnityEngine_Object__op_Inequality(uVar11);
          if (cVar2 != '\0') {
            if ((((MobaMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((MobaMap_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(MobaMap_TypeInfo);
            }
            if (lVar6 == 0) goto LAB_180759699;
            uVar3 = iVar13 * MobaMap_TypeInfo->static_fields->mapGridW + iVar14;
            if (*(uint *)(lVar6 + 0x18) <= uVar3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            *(undefined1 *)((longlong)(int)uVar3 + 0x20 + lVar6) = 1;
          }
          iVar13 = iVar13 + 1;
          pMVar12 = MobaMap_TypeInfo;
        }
        iVar14 = iVar14 + 1;
      }
      if (lVar5 != 0) {
        *(longlong *)(lVar5 + 0x18) = lVar6;
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__LogWarning(STR_______272a8f8,0);
        return;
      }
    }
  }
LAB_180759699:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MobaMap$$GetGridPos @ 1807596f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
MobaMap__GetGridPos(MobaMap_o *__this,UnityEngine_Vector2Int_o grid,MethodInfo *method)

{
  int iVar1;
  MobaMap_StaticFields *pMVar2;
  UnityEngine_Vector2_Fields UVar3;
  int iStackX_14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4436 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x331f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x331fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4436 = '\x01';
  }
  if ((((MobaMap_TypeInfo->_2).bitflags2 & 2) != 0) && ((MobaMap_TypeInfo->_2).cctor_finished == 0))
  {
    FUN_180125050();
  }
  pMVar2 = MobaMap_TypeInfo->static_fields;
  iVar1 = pMVar2->gridLenth;
  iStackX_14 = grid.fields.m_Y;
  UVar3.y = (pMVar2->startY - (float)(iVar1 / 2)) - (float)(iVar1 * iStackX_14);
  UVar3.x = (float)(iVar1 * grid.fields.m_X) + (float)(iVar1 / 2) + pMVar2->startX;
  return (UnityEngine_Vector2_o)UVar3;
}


// ==== MobaMap$$GetPosGrid @ 1807597e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2Int_o
MobaMap__GetPosGrid(MobaMap_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  int iVar1;
  MobaMap_StaticFields *pMVar2;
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
  
  if (DAT_1826c43ff == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33204 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ff = '\x01';
  }
  if ((((MobaMap_TypeInfo->_2).bitflags2 & 2) != 0) && ((MobaMap_TypeInfo->_2).cctor_finished == 0))
  {
    FUN_180125050(MobaMap_TypeInfo);
  }
  pMVar2 = MobaMap_TypeInfo->static_fields;
  iVar5 = pMVar2->gridLenth;
  fVar9 = (float)(pMVar2->mapWidth / 2);
  fStackX_24 = pos.fields.y;
  lVar3 = (longlong)(int)((float)((uint)fStackX_24 ^ DAT_182367740) + fVar9);
  uVar4 = lVar3 / (longlong)iVar5;
  uVar8 = uVar4 & 0xffffffff;
  iVar1 = pMVar2->mapGridW;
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
  uVar7 = MobaMap_TypeInfo->static_fields->mapGridH - 1;
  iVar5 = (int)uVar4;
  if (iVar5 < 0) {
    uVar8 = 0;
  }
  else if ((int)uVar7 < iVar5) {
    uVar8 = (ulonglong)uVar7;
  }
  return (UnityEngine_Vector2Int_o)(uVar8 << 0x20 | uVar6);
}


// ==== MobaMap$$.cctor @ 180759940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MobaMap___cctor(MethodInfo *method)

{
  MobaMap_StaticFields *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c444a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3320c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c444a = '\x01';
  }
  MobaMap_TypeInfo->static_fields->mapWidth = 1000;
  MobaMap_TypeInfo->static_fields->mapHeight = 1000;
  MobaMap_TypeInfo->static_fields->gridLenth = 10;
  pMVar1 = MobaMap_TypeInfo->static_fields;
  pMVar1->mapGridW = pMVar1->mapWidth / pMVar1->gridLenth;
  pMVar1 = MobaMap_TypeInfo->static_fields;
  pMVar1->mapGridH = pMVar1->mapHeight / pMVar1->gridLenth;
  MobaMap_TypeInfo->static_fields->startX = (float)-(MobaMap_TypeInfo->static_fields->mapWidth / 2);
  MobaMap_TypeInfo->static_fields->startY = (float)(MobaMap_TypeInfo->static_fields->mapHeight / 2);
  return;
}


