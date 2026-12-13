// ==== MTBGameOver$$Update @ 1806f83b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBGameOver__Update(MTBGameOver_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *__this_00;
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4251 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4251 = '\x01';
  }
  if ((__this->fields).isOver == false) {
    __this_00 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (__this_00 == (RZMTBGameMgr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar1 = RZMTBGameMgr__get_IsEnabled(__this_00,(MethodInfo *)0x0);
    if (bVar1) {
      MTBGameOver__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== MTBGameOver$$Loading @ 1806f8460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBGameOver__Loading(MTBGameOver_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  RZMTBUIDailyWork_o *__this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 local_res8 [2];
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2c8;
  float local_2c0;
  undefined8 local_2b8;
  float local_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  undefined4 local_290;
  undefined4 local_288;
  undefined4 local_284;
  float local_280;
  undefined4 local_278;
  undefined4 local_274;
  float local_270;
  undefined4 local_268;
  undefined4 local_264;
  float local_260;
  undefined4 local_258;
  undefined4 local_254;
  float local_250;
  undefined8 local_248;
  undefined4 local_240;
  undefined8 local_238;
  float local_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  float local_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  float local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  float local_1d0;
  float local_1c8 [4];
  float local_1b8 [4];
  float local_1a8 [4];
  undefined8 local_198;
  float local_190;
  undefined8 local_188;
  float local_180;
  undefined8 local_178;
  float local_170;
  undefined8 local_168;
  float local_160;
  undefined8 local_158;
  float local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  
  if (DAT_1826c4257 == '\0') {
    local_2e8 = 0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311d4 + DAT_1826bf490),&local_2e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4257 = '\x01';
  }
  fVar5 = DAT_182365e40;
  fVar4 = DAT_182365d18;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 0;
  iVar12 = 0;
  if ((__this->fields).length < 1) {
    return;
  }
  uVar21 = DAT_182365f50;
  do {
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (iVar12 < 1) {
      if (lVar8 == 0) goto LAB_1806f8f89;
      local_298 = 0;
      local_290 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar9;
      }
      (*DAT_1826cade8)(lVar8,&local_298);
      lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if (lVar8 == 0) goto LAB_1806f8f89;
      local_2c8 = 0;
      local_2c0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar9;
      }
      (*DAT_1826cade8)(lVar8,&local_2c8);
      fVar15 = local_2c0 - fVar5;
      lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if (lVar8 == 0) goto LAB_1806f8f89;
      local_2a8 = 0;
      local_2a0 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar9;
      }
      (*DAT_1826cade8)(lVar8,&local_2a8);
      lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if (lVar8 == 0) goto LAB_1806f8f89;
      local_2b8 = 0;
      local_2b0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar9;
      }
      (*DAT_1826cade8)(lVar8,&local_2b8);
      fVar13 = (local_2b0 - fVar5) - fVar4;
      uVar10 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
      uVar2 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar23 = (undefined4)local_2a8;
      local_288 = (undefined4)local_2a8;
      local_284 = 0x3e4ccccd;
      uVar6 = (undefined4)local_298;
      local_278 = (undefined4)local_298;
      local_274 = 0x3e4ccccd;
      uVar22 = 0;
      local_2e8 = uVar10;
      uStack_2e0 = uVar2;
      local_280 = fVar13;
      local_270 = fVar15;
      UnityEngine_Debug__DrawLine(&local_278,&local_288,&local_2e8,uVar21,0);
      local_res8[0] = 0;
      if (DAT_1826d2e80 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d2e80 = pcVar9;
      }
      (*DAT_1826d2e80)(local_res8);
      local_268 = uVar23;
      local_264 = 0x3e4ccccd;
      local_258 = uVar6;
      local_254 = 0x3e4ccccd;
      local_260 = fVar13;
      local_250 = fVar15;
      cVar7 = FUN_181c550a0(local_res8,&local_258,&local_268,&local_148,CONCAT44(uVar22,fVar4),
                            0xfffffffb,0);
      if (cVar7 != '\0') {
        uVar10 = FUN_181c55cd0(&local_148);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Inequality(uVar10);
        if (cVar7 != '\0') {
          puVar11 = &local_148;
          goto LAB_1806f8e79;
        }
      }
      goto LAB_1806f8ec5;
    }
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_248 = 0;
    local_240 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_248);
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_238 = 0;
    local_230 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_238);
    fVar15 = (float)iVar12 * DAT_182365db4;
    fVar13 = (float)local_248 - fVar15;
    fVar20 = local_230 - fVar5;
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_228 = 0;
    local_220 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_228);
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_218 = 0;
    local_210 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_218);
    fVar19 = (float)local_228 - fVar15;
    fVar16 = (local_210 - fVar5) - fVar4;
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_208 = 0;
    local_200 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_208);
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_1f8 = 0;
    local_1f0 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_1f8);
    fVar17 = (float)local_208 + fVar15;
    fVar18 = local_1f0 - fVar5;
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_1e8 = 0;
    local_1e0 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_1e8);
    lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar8 == 0) goto LAB_1806f8f89;
    local_1d8 = 0;
    local_1d0 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar8,&local_1d8);
    fVar15 = (float)local_1e8 + fVar15;
    fVar14 = (local_1d0 - fVar5) - fVar4;
    uVar10 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
    uVar2 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar21 = DAT_182365f50;
    local_198 = CONCAT44(0x3e4ccccd,fVar19);
    uVar3 = CONCAT44(0x3e4ccccd,fVar13);
    local_2e8 = uVar10;
    uStack_2e0 = uVar2;
    local_190 = fVar16;
    local_188 = uVar3;
    local_180 = fVar20;
    UnityEngine_Debug__DrawLine(&local_188,&local_198,&local_2e8,DAT_182365f50,0);
    local_2e8 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
    uStack_2e0 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
    local_1c8[1] = 0.2;
    local_1b8[1] = 0.2;
    uVar23 = 0;
    local_1c8[0] = fVar15;
    local_1c8[2] = fVar14;
    local_1b8[0] = fVar17;
    local_1b8[2] = fVar18;
    UnityEngine_Debug__DrawLine(local_1b8,local_1c8,&local_2e8,uVar21,0);
    local_res8[0] = 0;
    if (DAT_1826d2e80 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d2e80 = pcVar9;
    }
    (*DAT_1826d2e80)(local_res8);
    local_178 = CONCAT44(0x3e4ccccd,fVar19);
    uVar10 = CONCAT44(uVar23,fVar4);
    local_170 = fVar16;
    local_168 = uVar3;
    local_160 = fVar20;
    cVar7 = FUN_181c550a0(local_res8,&local_168,&local_178,&local_e8,uVar10,0xfffffffb,0);
    uVar23 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (cVar7 == '\0') {
      local_res8[0] = 0;
      if (DAT_1826d2e80 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d2e80 = pcVar9;
      }
      (*DAT_1826d2e80)(local_res8);
      local_1a8[1] = 0.2;
      local_158 = CONCAT44(0x3e4ccccd,fVar17);
      local_1a8[0] = fVar15;
      local_1a8[2] = fVar14;
      local_150 = fVar18;
      cVar7 = FUN_181c550a0(local_res8,&local_158,local_1a8,&local_118,CONCAT44(uVar23,fVar4),
                            0xfffffffb,0);
      if (cVar7 != '\0') {
        uVar10 = FUN_181c55cd0(&local_118);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Inequality(uVar10);
        if (cVar7 != '\0') {
          puVar11 = &local_118;
          goto LAB_1806f8e79;
        }
      }
    }
    else {
      uVar10 = FUN_181c55cd0(&local_e8);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar7 = UnityEngine_Object__op_Inequality(uVar10);
      if (cVar7 != '\0') {
        puVar11 = &local_e8;
LAB_1806f8e79:
        lVar8 = FUN_181c55cd0(puVar11);
        if (lVar8 == 0) {
LAB_1806f8f89:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar10 = UnityEngine_Component__GetComponent<Renderer>(lVar8);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Implicit(uVar10);
        if (cVar7 != '\0') {
          pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if ((pRVar1 != (RZMTBGameMgr_o *)0x0) &&
             (__this_00 = (pRVar1->fields)._UIManager_k__BackingField,
             __this_00 != (RZMTBUIDailyWork_o *)0x0)) {
            RZMTBUIDailyWork__DelayBlackScreen(__this_00,(MethodInfo *)0x0);
            pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
            if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
              RZMTBGameMgr__set_IsEnabled(pRVar1,false,(MethodInfo *)0x0);
              (__this->fields).isOver = true;
              return;
            }
          }
          goto LAB_1806f8f89;
        }
      }
    }
LAB_1806f8ec5:
    iVar12 = iVar12 + 1;
    if ((__this->fields).length <= iVar12) {
      return;
    }
  } while( true );
}


// ==== MTBGameOver$$.ctor @ 1806f90e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBGameOver___ctor(MTBGameOver_o *__this,MethodInfo *method)

{
  (__this->fields).length = 0x14;
  UnityEngine_Component___ctor(__this,0);
  return;
}


