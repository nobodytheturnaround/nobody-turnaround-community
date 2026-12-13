// ==== KITKnifeRay$$Init @ 180965380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeRay__Init(KITKnifeRay_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  (__this->fields).isLoading = true;
  (__this->fields).length = 0x28;
  (__this->fields).rayObj = (UnityEngine_GameObject_o *)0x0;
  return;
}


// ==== KITKnifeRay$$Update @ 1809653a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeRay__Update(KITKnifeRay_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (((__this->fields).isUpdate != false) && ((__this->fields).isLoading != false)) {
    if (DAT_1826c5055 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce20 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce24 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5055 = '\x01';
    }
    lVar1 = FUN_18011e230(KITKnifeRay_<Loading>d__10_TypeInfo);
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(KITKnifeRay_o **)(lVar1 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  }
  return;
}


// ==== KITKnifeRay$$Loading @ 180965440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * KITKnifeRay__Loading(KITKnifeRay_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5055 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5055 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(KITKnifeRay_<Loading>d__10_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITKnifeRay$$IsCreate @ 1809654d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeRay__IsCreate(KITKnifeRay_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  int32_t iVar1;
  KITChopGameManager_o *pKVar2;
  KITChopGo_o *pKVar3;
  UnityEngine_Transform_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  KITLineRenderer_o *__this_00;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_48;
  float local_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c5029 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5029 = '\x01';
  }
  uVar7._0_4_ = (__this->fields).curPos.fields.x;
  uVar7._4_4_ = (__this->fields).curPos.fields.y;
  fVar8 = (__this->fields).curPos.fields.z;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_38._0_4_ = (pos->fields).x;
  local_38._4_4_ = (pos->fields).y;
  local_38._8_4_ = (pos->fields).z;
  local_48 = uVar7;
  local_40 = fVar8;
  fVar8 = (float)UnityEngine_Vector3__Distance(local_38,&local_48);
  if (fVar8 <= DAT_182365c9c) {
    return;
  }
  fVar8 = (pos->fields).y;
  (__this->fields).curPos.fields.x = (pos->fields).x;
  (__this->fields).curPos.fields.y = fVar8;
  (__this->fields).curPos.fields.z = (pos->fields).z;
  pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar2 != (KITChopGameManager_o *)0x0) &&
     (pKVar3 = (pKVar2->fields).chopGo, pKVar3 != (KITChopGo_o *)0x0)) {
    if (DAT_1826c5039 == '\0') {
      local_38._0_4_ = 0.0;
      local_38._4_4_ = 0.0;
      local_38._8_8_ = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbd8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbdc + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5039 = '\x01';
    }
    pUVar4 = (pKVar3->fields).LINETrans;
    iVar1 = (pKVar3->fields).count;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(pUVar4,iVar1);
      if ((lVar6 != 0) &&
         (__this_00 = (KITLineRenderer_o *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar6,Method_UnityEngine_Component_GetComponent<KITLineRenderer>__)
         , __this_00 != (KITLineRenderer_o *)0x0)) {
        local_38._0_4_ = (pos->fields).x;
        local_38._4_4_ = (pos->fields).y;
        local_38._8_4_ = (pos->fields).z;
        KITLineRenderer__AddPosition(__this_00,(UnityEngine_Vector3_o *)local_38,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITKnifeRay$$OnStop @ 1809656f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeRay__OnStop(KITKnifeRay_o *__this,MethodInfo *method)

{
  (__this->fields).isSaveLoding = (__this->fields).isLoading;
  (__this->fields).isSaveUpdate = (__this->fields).isUpdate;
  (__this->fields).isLoading = false;
  (__this->fields).isUpdate = false;
  return;
}


// ==== KITKnifeRay$$GameContinue @ 180965710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeRay__GameContinue(KITKnifeRay_o *__this,MethodInfo *method)

{
  (__this->fields).isLoading = (__this->fields).isSaveLoding;
  (__this->fields).isUpdate = (__this->fields).isSaveUpdate;
  return;
}


// ==== KITKnifeRay$$OnContinue @ 180965720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeRay__OnContinue(KITKnifeRay_o *__this,MethodInfo *method)

{
  (__this->fields).isLoading = true;
  (__this->fields).isUpdate = true;
  return;
}


// ==== KITKnifeRay.<Loading>d__10$$MoveNext @ 180965730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITKnifeRay_<Loading>d__10__MoveNext(KITKnifeRay__Loading_d__10_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  KITKnifeRay_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  KITChopGameManager_o *pKVar3;
  KITChopGo_o *pKVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  Il2CppObject *pIVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_res8 [2];
  undefined8 in_stack_fffffffffffffdd0;
  undefined4 uVar23;
  undefined8 local_218;
  float local_210;
  undefined8 local_208;
  float local_200;
  UnityEngine_Vector3_Fields local_1f8;
  UnityEngine_Vector3_Fields local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1b8;
  float local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined1 local_198 [16];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined4 local_170;
  uint local_160;
  UnityEngine_Vector3_Fields local_158;
  undefined8 local_148;
  float local_140;
  UnityEngine_Vector3_Fields local_138;
  UnityEngine_Vector3_Fields local_128;
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffdd0 >> 0x20);
  if (DAT_1826c502c == '\0') {
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe8c + DAT_1826bf490),&local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c502c = '\x01';
  }
  local_118._0_4_ = 0.0;
  local_118._4_4_ = 0.0;
  local_118._8_8_ = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_198._0_4_ = 0.0;
  local_198._4_4_ = 0.0;
  local_198._8_8_ = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  local_170 = 0;
  iVar14 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar14 != 0) {
    if (iVar14 == 1) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (KITKnifeRay_o *)0x0) goto LAB_18096604b;
      (__this_00->fields).isLoading = true;
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 != (KITKnifeRay_o *)0x0) {
    (__this_00->fields).isLoading = false;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb258 = pcVar8;
    }
    fVar15 = (float)(*DAT_1826cb258)();
    (__this_00->fields).count = 0;
    pUVar2 = (__this_00->fields).StartTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_1f8.x = 0.0;
      local_1f8.y = 0.0;
      local_1f8.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar8;
      }
      (*DAT_1826cade8)(pUVar2,&local_1f8);
      pUVar2 = (__this_00->fields).StartTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        puVar9 = (undefined8 *)UnityEngine_Transform__get_up(&local_1d8,pUVar2,0);
        local_208 = *puVar9;
        local_200 = *(float *)(puVar9 + 1);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar6 = DAT_182367740;
        fVar16 = DAT_182365d78;
        fVar17 = (float)((uint)(float)local_208 ^ DAT_182367740) * DAT_182365d78;
        fVar19 = (float)((uint)local_208._4_4_ ^ DAT_182367740) * DAT_182365d78;
        fVar20 = (float)((uint)local_200 ^ DAT_182367740) * DAT_182365d78;
        local_res8[0] = 0;
        if (DAT_1826d2e80 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d2e80 = pcVar8;
        }
        (*DAT_1826d2e80)(local_res8);
        local_218 = CONCAT44(fVar19,fVar17);
        local_1e8.x = local_1f8.x;
        local_1e8.y = local_1f8.y;
        local_1e8.z = local_1f8.z;
        local_210 = fVar20;
        cVar7 = FUN_181c550a0(local_res8,&local_1e8,&local_218,local_118,DAT_1823668bc,
                              CONCAT44(uVar23,0xfffffffb),0);
        if (cVar7 != '\0') {
          uVar10 = FUN_181c55cd0(local_118);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar7 = UnityEngine_Object__op_Inequality(uVar10,0);
          if (cVar7 != '\0') {
            lVar11 = FUN_181c55cd0(local_118);
            if (lVar11 == 0) goto LAB_18096604b;
            pUVar12 = (UnityEngine_GameObject_o *)
                      UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar11,0);
            (__this_00->fields).rayObj = pUVar12;
            (__this_00->fields).curPos.fields.x = (float)local_118._0_4_;
            (__this_00->fields).curPos.fields.y = (float)local_118._4_4_;
            (__this_00->fields).curPos.fields.z = (float)local_118._8_4_;
            pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
            if ((pKVar3 == (KITChopGameManager_o *)0x0) ||
               (pKVar4 = (pKVar3->fields).chopGo, pKVar4 == (KITChopGo_o *)0x0)) goto LAB_18096604b;
            local_1e8.x = (float)local_118._0_4_;
            local_1e8.y = (float)local_118._4_4_;
            local_1e8.z = (float)local_118._8_4_;
            KITChopGo__CreateLineRenderer
                      (pKVar4,(UnityEngine_Vector3_o *)&local_1e8,(__this_00->fields).count,
                       (MethodInfo *)0x0);
            piVar1 = &(__this_00->fields).count;
            *piVar1 = *piVar1 + 1;
          }
        }
        pUVar2 = (__this_00->fields).StartTrans;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          local_218 = 0;
          local_210 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cade8 = pcVar8;
          }
          (*DAT_1826cade8)(pUVar2,&local_218);
          pUVar2 = (__this_00->fields).EndTrans;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            local_1b8 = 0;
            local_1b0 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cade8 = pcVar8;
            }
            (*DAT_1826cade8)(pUVar2,&local_1b8);
            (__this_00->fields).zLen = (local_210 - local_1b0) / (float)(__this_00->fields).length;
            iVar14 = 1;
            while (iVar14 <= (__this_00->fields).length) {
              pUVar2 = (__this_00->fields).StartTrans;
              if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18096604b;
              local_208 = 0;
              local_200 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cade8 = pcVar8;
              }
              (*DAT_1826cade8)(pUVar2,&local_208);
              fVar17 = (__this_00->fields).zLen;
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar19 = (float)local_208 - 0.0;
              fVar20 = local_208._4_4_ - 0.0;
              fVar17 = local_200 - (float)iVar14 * fVar17;
              pUVar2 = (__this_00->fields).StartTrans;
              if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18096604b;
              puVar9 = (undefined8 *)UnityEngine_Transform__get_up(&local_e8,pUVar2,0);
              uVar5 = _UNK_182366fc8;
              uVar10 = _DAT_182366fc0;
              local_1d8 = *puVar9;
              local_160 = *(uint *)(puVar9 + 1);
              uStack_1d0 = CONCAT44((int)((ulonglong)uStack_1d0 >> 0x20),local_160);
              fVar21 = (float)((uint)local_1d8 ^ uVar6) * fVar16;
              fVar18 = (float)((uint)((ulonglong)local_1d8 >> 0x20) ^ uVar6) * fVar16;
              fVar22 = (float)(local_160 ^ uVar6) * fVar16;
              local_1f8.y = fVar18;
              local_1f8.x = fVar21;
              local_218 = CONCAT44(fVar20,fVar19);
              local_210 = fVar17;
              local_1f8.z = fVar22;
              if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if (DAT_1826cdf70 == '\0') {
                local_1d8 = 0;
                uStack_1d0 = 0;
                local_1c8 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185e8 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185ec + DAT_1826bf490),
                              &local_1d8);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826cdf70 = '\x01';
              }
              if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_1d8 = uVar10;
              uStack_1d0 = uVar5;
              local_1e8.y = fVar20;
              local_1e8.x = fVar19;
              uVar23 = 0;
              local_1e8.z = fVar17;
              local_1a8 = fVar21;
              local_1a4 = fVar18;
              local_1a0 = fVar22;
              UnityEngine_Debug__DrawRay(&local_1e8,&local_1a8,&local_1d8,DAT_182365f50,1,0);
              local_res8[0] = 0;
              if (DAT_1826d2e80 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826d2e80 = pcVar8;
              }
              (*DAT_1826d2e80)(local_res8);
              local_158.x = local_1f8.x;
              local_158.y = local_1f8.y;
              local_158.z = local_1f8.z;
              local_148 = local_218;
              local_140 = local_210;
              cVar7 = FUN_181c550a0(local_res8,&local_148,&local_158,local_198,DAT_1823668bc,
                                    CONCAT44(uVar23,0xfffffffb),0);
              if (cVar7 == '\0') {
LAB_180965f33:
                iVar14 = iVar14 + 1;
              }
              else {
                uVar10 = FUN_181c55cd0(local_198);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar7 = UnityEngine_Object__op_Inequality(uVar10);
                if (cVar7 == '\0') goto LAB_180965f33;
                lVar11 = FUN_181c55cd0(local_198);
                if (lVar11 == 0) goto LAB_18096604b;
                uVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                   (lVar11,0);
                pUVar12 = (__this_00->fields).rayObj;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar7 = UnityEngine_Object__op_Inequality(uVar10,pUVar12);
                if (cVar7 != '\0') {
                  lVar11 = FUN_181c55cd0(local_198);
                  if (lVar11 != 0) {
                    pUVar12 = (UnityEngine_GameObject_o *)
                              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                        (lVar11,0);
                    (__this_00->fields).rayObj = pUVar12;
                    pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
                    if ((pKVar3 != (KITChopGameManager_o *)0x0) &&
                       (pKVar4 = (pKVar3->fields).chopGo, pKVar4 != (KITChopGo_o *)0x0)) {
                      local_128.x = (float)local_198._0_4_;
                      local_128.y = (float)local_198._4_4_;
                      local_128.z = (float)local_198._8_4_;
                      KITChopGo__CreateLineRenderer
                                (pKVar4,(UnityEngine_Vector3_o *)&local_128,
                                 (__this_00->fields).count,(MethodInfo *)0x0);
                      piVar1 = &(__this_00->fields).count;
                      *piVar1 = *piVar1 + 1;
                      goto LAB_180965f33;
                    }
                  }
                  goto LAB_18096604b;
                }
                local_138.x = (float)local_198._0_4_;
                local_138.y = (float)local_198._4_4_;
                local_138.z = (float)local_198._8_4_;
                KITKnifeRay__IsCreate
                          (__this_00,(UnityEngine_Vector3_o *)&local_138,(MethodInfo *)0x0);
                iVar14 = iVar14 + 1;
              }
            }
            pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
            if ((pKVar3 != (KITChopGameManager_o *)0x0) &&
               (pKVar4 = (pKVar3->fields).chopGo, pKVar4 != (KITChopGo_o *)0x0)) {
              KITChopGo__CloseLineRenderer(pKVar4,(__this_00->fields).count,(MethodInfo *)0x0);
              if (DAT_1826cb258 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cb258 = pcVar8;
              }
              fVar16 = (float)(*DAT_1826cb258)();
              pIVar13 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
              *(float *)&pIVar13[1].klass = fVar16 - fVar15;
              (__this->fields).__2__current = pIVar13;
              (__this->fields).__1__state = 1;
              return true;
            }
          }
        }
      }
    }
  }
LAB_18096604b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITKnifeRay.<Loading>d__10$$System.Collections.IEnumerator.Reset @ 180966100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeRay_<Loading>d__10__System_Collections_IEnumerator_Reset
               (KITKnifeRay__Loading_d__10_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c501c == '\0') {
    FUN_18011c880(0x9fd2);
    DAT_1826c501c = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_KITKnifeRay_<Loading>d__10_System_Collections_IEnumerator_Reset__);
}


