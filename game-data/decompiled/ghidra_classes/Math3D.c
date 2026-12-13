// ==== Math3D$$Init @ 1808592e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math3D__Init(MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49bf = '\x01';
  }
  lVar1 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar1,STR_Math3d_TempChild_270e470,0);
  if (lVar1 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(lVar1);
    if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    Math3D_TypeInfo->static_fields->tempChild = pUVar3;
    lVar1 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar1,STR_Math3d_TempParent_270e460,0);
    if (lVar1 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(lVar1);
      Math3D_TypeInfo->static_fields->tempParent = pUVar3;
      pUVar3 = Math3D_TypeInfo->static_fields->tempChild;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar1 = (*DAT_1826cda70)(pUVar3);
        if (lVar1 != 0) {
          if (DAT_1826cefa8 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Object::set_hideFlags(UnityEngine.HideFlags)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Object::set_hideFlags(UnityEngine.HideFlags)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cefa8 = pcVar2;
          }
          (*DAT_1826cefa8)(lVar1,0x3d);
          pUVar3 = Math3D_TypeInfo->static_fields->tempChild;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            uVar4 = (*DAT_1826cda70)(pUVar3);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (DAT_1826ceb38 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ceb38 = pcVar2;
            }
            (*DAT_1826ceb38)(uVar4);
            pUVar3 = Math3D_TypeInfo->static_fields->tempParent;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cda70 = pcVar2;
              }
              lVar1 = (*DAT_1826cda70)(pUVar3);
              if (lVar1 != 0) {
                if (DAT_1826cefa8 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0(
                                                "UnityEngine.Object::set_hideFlags(UnityEngine.HideFlags)"
                                                );
                  if (pcVar2 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.Object::set_hideFlags(UnityEngine.HideFlags)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826cefa8 = pcVar2;
                }
                (*DAT_1826cefa8)(lVar1,0x3d);
                pUVar3 = Math3D_TypeInfo->static_fields->tempParent;
                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826cda70 = pcVar2;
                  }
                  uVar4 = (*DAT_1826cda70)(pUVar3);
                  if (DAT_1826ceb38 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240(
                                           "UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826ceb38 = pcVar2;
                  }
                  (*DAT_1826ceb38)(uVar4);
                  pUVar3 = Math3D_TypeInfo->static_fields->tempChild;
                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                    UnityEngine_Transform__set_parent
                              (pUVar3,Math3D_TypeInfo->static_fields->tempParent,0);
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


// ==== Math3D$$AddVectorLength @ 180859760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__AddVectorLength
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,float size,
          MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c49da == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49da = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_48._0_4_ = (vector->fields).x;
  local_48._4_4_ = (vector->fields).y;
  local_40 = (vector->fields).z;
  fVar4 = (float)UnityEngine_Vector3__Magnitude(&local_48,0);
  fVar4 = (fVar4 + size) / fVar4;
  uVar1 = (vector->fields).x;
  uVar2 = (vector->fields).y;
  fVar3 = (vector->fields).z;
  (__return_storage_ptr__->fields).x = (float)uVar1 * fVar4;
  (__return_storage_ptr__->fields).y = (float)uVar2 * fVar4;
  (__return_storage_ptr__->fields).z = fVar3 * fVar4;
  return __return_storage_ptr__;
}


// ==== Math3D$$SetVectorLength @ 180859870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__SetVectorLength
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,float size,
          MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined8 local_58;
  float local_50;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4a0b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a0b = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_58._0_4_ = (vector->fields).x;
  local_58._4_4_ = (vector->fields).y;
  local_50 = (vector->fields).z;
  puVar3 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_38,&local_58,0);
  uVar1 = *puVar3;
  fVar2 = *(float *)(puVar3 + 1);
  (__return_storage_ptr__->fields).x = (float)uVar1 * size;
  (__return_storage_ptr__->fields).y = (float)((ulonglong)uVar1 >> 0x20) * size;
  (__return_storage_ptr__->fields).z = fVar2 * size;
  return __return_storage_ptr__;
}


// ==== Math3D$$SubtractRotation @ 180859980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion_o *
Math3D__SubtractRotation
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Quaternion_o *B,
          UnityEngine_Quaternion_o *A,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f8 = '\x01';
  }
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_38 = (A->fields).x;
  fStack_34 = (A->fields).y;
  fStack_30 = (A->fields).z;
  fStack_2c = (A->fields).w;
  if (DAT_1826ceea0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ceea0 = '\x01';
  }
  local_48 = 0;
  uStack_40 = 0;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826cea68 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Quaternion::Inverse_Injected(UnityEngine.Quaternion&,UnityEngine.Quaternion&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Quaternion::Inverse_Injected(UnityEngine.Quaternion&,UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cea68 = pcVar2;
  }
  (*DAT_1826cea68)(&local_38,&local_48);
  local_38 = (B->fields).x;
  fStack_34 = (B->fields).y;
  fStack_30 = (B->fields).z;
  fStack_2c = (B->fields).w;
  puVar3 = (undefined8 *)UnityEngine_Quaternion__op_Multiply(&local_28,&local_48,&local_38,0);
  uVar4 = *puVar3;
  uVar1 = puVar3[1];
  (__return_storage_ptr__->fields).x = (float)(int)uVar4;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__return_storage_ptr__->fields).z = (float)(int)uVar1;
  (__return_storage_ptr__->fields).w = (float)(int)((ulonglong)uVar1 >> 0x20);
  return __return_storage_ptr__;
}


// ==== Math3D$$PlanePlaneIntersection @ 180859b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__PlanePlaneIntersection
               (UnityEngine_Vector3_o *linePoint,UnityEngine_Vector3_o *lineVec,
               UnityEngine_Vector3_o *plane1Normal,UnityEngine_Vector3_o *plane1Position,
               UnityEngine_Vector3_o *plane2Normal,UnityEngine_Vector3_o *plane2Position,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  bool bVar19;
  undefined8 *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826c49be == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ed4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49be = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar20 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_88,0);
  fVar21 = *(float *)(puVar20 + 1);
  uVar9 = *puVar20;
  (linePoint->fields).x = (float)(int)uVar9;
  (linePoint->fields).y = (float)(int)((ulonglong)uVar9 >> 0x20);
  (linePoint->fields).z = fVar21;
  puVar20 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_88,0);
  uVar9 = *puVar20;
  (lineVec->fields).x = (float)(int)uVar9;
  (lineVec->fields).y = (float)(int)((ulonglong)uVar9 >> 0x20);
  uVar1 = (plane2Normal->fields).x;
  uVar10 = (plane2Normal->fields).y;
  uVar2 = (plane1Normal->fields).x;
  uVar11 = (plane1Normal->fields).y;
  fVar21 = (plane1Normal->fields).z;
  fVar22 = (plane2Normal->fields).z;
  (lineVec->fields).x = (float)uVar11 * (plane2Normal->fields).z - (float)uVar10 * fVar21;
  (lineVec->fields).y = fVar21 * (float)uVar1 - fVar22 * (float)uVar2;
  (lineVec->fields).z = (float)uVar10 * (float)uVar2 - (float)uVar11 * (float)uVar1;
  uVar3 = (lineVec->fields).x;
  uVar12 = (lineVec->fields).y;
  uVar4 = (plane2Normal->fields).x;
  uVar13 = (plane2Normal->fields).y;
  fVar21 = (plane2Normal->fields).z;
  fVar22 = (float)uVar13 * (lineVec->fields).z - (float)uVar12 * fVar21;
  fVar24 = fVar21 * (float)uVar3 - (lineVec->fields).z * (float)uVar4;
  fVar23 = (float)uVar12 * (float)uVar4 - (float)uVar13 * (float)uVar3;
  uVar5 = (plane1Normal->fields).x;
  uVar14 = (plane1Normal->fields).y;
  fVar21 = (float)uVar14 * fVar24 + (float)uVar5 * fVar22 + (plane1Normal->fields).z * fVar23;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (_DAT_182365c78 < (float)((uint)fVar21 & DAT_1823676f0)) {
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar6 = (plane2Position->fields).x;
    uVar15 = (plane2Position->fields).y;
    uVar7 = (plane1Position->fields).x;
    uVar16 = (plane1Position->fields).y;
    uVar8 = (plane1Normal->fields).x;
    uVar17 = (plane1Normal->fields).y;
    fVar21 = (((float)uVar16 - (float)uVar15) * (float)uVar17 +
              ((float)uVar7 - (float)uVar6) * (float)uVar8 +
             ((plane1Position->fields).z - (plane2Position->fields).z) * (plane1Normal->fields).z) /
             fVar21;
    fVar18 = (plane2Position->fields).z;
    (linePoint->fields).x = fVar21 * fVar22 + (float)uVar6;
    (linePoint->fields).y = fVar21 * fVar24 + (float)uVar15;
    (linePoint->fields).z = fVar21 * fVar23 + fVar18;
    bVar19 = true;
  }
  else {
    bVar19 = false;
  }
  return bVar19;
}


// ==== Math3D$$LinePlaneIntersection @ 180859e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__LinePlaneIntersection
               (UnityEngine_Vector3_o *intersection,UnityEngine_Vector3_o *linePoint,
               UnityEngine_Vector3_o *lineVec,UnityEngine_Vector3_o *planeNormal,
               UnityEngine_Vector3_o *planePoint,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 *puVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float local_88;
  UnityEngine_Vector3_Fields local_78;
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c49ce == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ea4 + DAT_1826bf490),local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ce = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(local_68,0);
  fVar12 = *(float *)(puVar8 + 1);
  uVar4 = *puVar8;
  (intersection->fields).x = (float)(int)uVar4;
  (intersection->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (intersection->fields).z = fVar12;
  uVar4._0_4_ = (linePoint->fields).x;
  uVar4._4_4_ = (linePoint->fields).y;
  uVar1 = (planePoint->fields).x;
  uVar5 = (planePoint->fields).y;
  uVar2 = (planeNormal->fields).x;
  local_78.z = (planeNormal->fields).z;
  local_78.x = (planeNormal->fields).x;
  local_78.y = (planeNormal->fields).y;
  local_68._0_4_ = (lineVec->fields).x;
  local_68._4_4_ = (lineVec->fields).y;
  local_60 = CONCAT44((int)((ulonglong)local_60 >> 0x20),(planeNormal->fields).z);
  fVar12 = (float)local_68._4_4_ * local_78.y + local_78.x * (float)local_68._0_4_ +
           (lineVec->fields).z * (planeNormal->fields).z;
  if (fVar12 == 0.0) {
    bVar7 = false;
  }
  else {
    fVar11 = local_78.y * ((float)uVar5 - (float)uVar4._4_4_);
    fVar10 = local_78.z * ((planePoint->fields).z - (linePoint->fields).z);
    if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050(Math3D_TypeInfo,uVar4,uVar1,local_68,local_78._0_8_);
    }
    local_78.x = (lineVec->fields).x;
    local_78.y = (lineVec->fields).y;
    local_78.z = (lineVec->fields).z;
    pUVar9 = Math3D__SetVectorLength
                       ((UnityEngine_Vector3_o *)local_68,(UnityEngine_Vector3_o *)&local_78,
                        (fVar11 + ((float)uVar1 - (float)(undefined4)uVar4) * (float)uVar2 + fVar10)
                        / fVar12,(MethodInfo *)0x0);
    uVar13._0_4_ = (pUVar9->fields).x;
    uVar13._4_4_ = (pUVar9->fields).y;
    fVar12 = (pUVar9->fields).z;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar3 = (linePoint->fields).x;
    uVar6 = (linePoint->fields).y;
    fVar10 = (linePoint->fields).z;
    (intersection->fields).x = (float)uVar13 + (float)uVar3;
    (intersection->fields).y = (float)((ulonglong)uVar13 >> 0x20) + (float)uVar6;
    (intersection->fields).z = fVar12 + fVar10;
    bVar7 = true;
  }
  return bVar7;
}


// ==== Math3D$$LineLineIntersection @ 18085a150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__LineLineIntersection
               (UnityEngine_Vector3_o *intersection,UnityEngine_Vector3_o *linePoint1,
               UnityEngine_Vector3_o *lineVec1,UnityEngine_Vector3_o *linePoint2,
               UnityEngine_Vector3_o *lineVec2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  
  if (DAT_1826c4a2a == '\0') {
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e94 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a2a = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar15 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_b8,0);
  fVar16 = *(float *)(puVar15 + 1);
  uVar7 = *puVar15;
  (intersection->fields).x = (float)(int)uVar7;
  (intersection->fields).y = (float)(int)((ulonglong)uVar7 >> 0x20);
  (intersection->fields).z = fVar16;
  uVar1 = (linePoint1->fields).x;
  uVar8 = (linePoint1->fields).y;
  uVar2 = (linePoint2->fields).x;
  uVar9 = (linePoint2->fields).y;
  fVar19 = (float)uVar2 - (float)uVar1;
  fVar18 = (float)uVar9 - (float)uVar8;
  fVar17 = (linePoint2->fields).z - (linePoint1->fields).z;
  uVar3 = (lineVec2->fields).x;
  uVar10 = (lineVec2->fields).y;
  uVar4 = (lineVec1->fields).x;
  uVar11 = (lineVec1->fields).y;
  fVar16 = (lineVec1->fields).z;
  fVar14 = (lineVec2->fields).z;
  fVar21 = (float)uVar11 * (lineVec2->fields).z - (float)uVar10 * fVar16;
  fVar20 = fVar16 * (float)uVar3 - fVar14 * (float)uVar4;
  fVar22 = (float)uVar10 * (float)uVar4 - (float)uVar11 * (float)uVar3;
  fVar16 = fVar21 * fVar19 + fVar20 * fVar18 + fVar17 * fVar22;
  if ((fVar16 < DAT_182365c48) && (DAT_182366900 < fVar16)) {
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar16 = (((float)uVar3 * fVar17 - fVar14 * fVar19) * fVar20 +
              (fVar14 * fVar18 - (float)uVar10 * fVar17) * fVar21 +
             ((float)uVar10 * fVar19 - (float)uVar3 * fVar18) * fVar22) /
             (fVar20 * fVar20 + fVar21 * fVar21 + fVar22 * fVar22);
    if ((0.0 <= fVar16) && (fVar16 <= DAT_182365f50)) {
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar5 = (lineVec1->fields).x;
      uVar12 = (lineVec1->fields).y;
      fVar14 = (lineVec1->fields).z;
      uVar6 = (linePoint1->fields).x;
      uVar13 = (linePoint1->fields).y;
      fVar17 = (linePoint1->fields).z;
      (intersection->fields).x = (float)uVar5 * fVar16 + (float)uVar6;
      (intersection->fields).y = (float)uVar12 * fVar16 + (float)uVar13;
      (intersection->fields).z = fVar14 * fVar16 + fVar17;
      return true;
    }
  }
  return false;
}


// ==== Math3D$$LineLineIntersection @ 18085a4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__LineLineIntersection
               (UnityEngine_Vector3_o *intersection,UnityEngine_Ray_o *ray1,UnityEngine_Ray_o *ray2,
               MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Vector3_Fields local_58;
  UnityEngine_Vector3_Fields local_48;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c4a58 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e9c + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a58 = '\x01';
  }
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_58.x = (ray2->fields).m_Direction.fields.x;
  local_58.y = (ray2->fields).m_Direction.fields.y;
  local_58.z = (ray2->fields).m_Direction.fields.z;
  local_48.x = (ray2->fields).m_Origin.fields.x;
  local_48.y = (ray2->fields).m_Origin.fields.y;
  local_48.z = (ray2->fields).m_Origin.fields.z;
  local_38.x = (ray1->fields).m_Direction.fields.x;
  local_38.y = (ray1->fields).m_Direction.fields.y;
  local_38.z = (ray1->fields).m_Direction.fields.z;
  local_28._0_4_ = (ray1->fields).m_Origin.fields.x;
  local_28._4_4_ = (ray1->fields).m_Origin.fields.y;
  local_28._8_4_ = (ray1->fields).m_Origin.fields.z;
  bVar1 = Math3D__LineLineIntersection
                    (intersection,(UnityEngine_Vector3_o *)local_28,
                     (UnityEngine_Vector3_o *)&local_38,(UnityEngine_Vector3_o *)&local_48,
                     (UnityEngine_Vector3_o *)&local_58,(MethodInfo *)0x0);
  return bVar1;
}


// ==== Math3D$$ClosestPointsOnTwoLines @ 18085a600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__ClosestPointsOnTwoLines
               (UnityEngine_Vector3_o *closestPointLine1,UnityEngine_Vector3_o *closestPointLine2,
               UnityEngine_Vector3_o *linePoint1,UnityEngine_Vector3_o *lineVec1,
               UnityEngine_Vector3_o *linePoint2,UnityEngine_Vector3_o *lineVec2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined8 *puVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  
  if (DAT_1826c49f4 == '\0') {
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e44 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f4 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar23 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
  fVar31 = *(float *)(puVar23 + 1);
  uVar11 = *puVar23;
  (closestPointLine1->fields).x = (float)(int)uVar11;
  (closestPointLine1->fields).y = (float)(int)((ulonglong)uVar11 >> 0x20);
  (closestPointLine1->fields).z = fVar31;
  puVar23 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
  fVar31 = *(float *)(puVar23 + 1);
  uVar11 = *puVar23;
  (closestPointLine2->fields).x = (float)(int)uVar11;
  (closestPointLine2->fields).y = (float)(int)((ulonglong)uVar11 >> 0x20);
  (closestPointLine2->fields).z = fVar31;
  uVar1 = (lineVec1->fields).x;
  uVar12 = (lineVec1->fields).y;
  fVar31 = (lineVec1->fields).z;
  fVar29 = (float)uVar12 * (float)uVar12 + (float)uVar1 * (float)uVar1 + fVar31 * fVar31;
  uVar2 = (lineVec2->fields).x;
  uVar13 = (lineVec2->fields).y;
  fVar30 = (lineVec2->fields).z;
  fVar28 = (float)uVar12 * (float)uVar13 + (float)uVar2 * (float)uVar1 + fVar31 * fVar30;
  fVar30 = (float)uVar13 * (float)uVar13 + (float)uVar2 * (float)uVar2 + fVar30 * fVar30;
  fVar31 = fVar30 * fVar29 - fVar28 * fVar28;
  if (fVar31 == 0.0) {
    bVar22 = false;
  }
  else {
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar3 = (linePoint2->fields).x;
    uVar14 = (linePoint2->fields).y;
    uVar4 = (linePoint1->fields).x;
    uVar15 = (linePoint1->fields).y;
    fVar24 = (linePoint1->fields).z - (linePoint2->fields).z;
    uVar5 = (lineVec1->fields).x;
    uVar16 = (lineVec1->fields).y;
    fVar26 = (float)uVar16 * ((float)uVar15 - (float)uVar14) +
             (float)uVar5 * ((float)uVar4 - (float)uVar3) + (lineVec1->fields).z * fVar24;
    uVar6 = (lineVec2->fields).x;
    uVar17 = (lineVec2->fields).y;
    fVar27 = (float)uVar17 * ((float)uVar15 - (float)uVar14) +
             (float)uVar6 * ((float)uVar4 - (float)uVar3) + (lineVec2->fields).z * fVar24;
    fVar25 = (fVar27 * fVar28 - fVar26 * fVar30) / fVar31;
    uVar7 = (lineVec1->fields).x;
    uVar18 = (lineVec1->fields).y;
    fVar30 = (lineVec1->fields).z;
    uVar8 = (linePoint1->fields).x;
    uVar19 = (linePoint1->fields).y;
    fVar24 = (linePoint1->fields).z;
    (closestPointLine1->fields).x = (float)uVar7 * fVar25 + (float)uVar8;
    (closestPointLine1->fields).y = (float)uVar18 * fVar25 + (float)uVar19;
    (closestPointLine1->fields).z = fVar30 * fVar25 + fVar24;
    fVar31 = (fVar27 * fVar29 - fVar26 * fVar28) / fVar31;
    uVar9 = (lineVec2->fields).x;
    uVar20 = (lineVec2->fields).y;
    fVar30 = (lineVec2->fields).z;
    uVar10 = (linePoint2->fields).x;
    uVar21 = (linePoint2->fields).y;
    fVar28 = (linePoint2->fields).z;
    (closestPointLine2->fields).x = (float)uVar9 * fVar31 + (float)uVar10;
    (closestPointLine2->fields).y = (float)uVar20 * fVar31 + (float)uVar21;
    (closestPointLine2->fields).z = fVar30 * fVar31 + fVar28;
    bVar22 = true;
  }
  return bVar22;
}


// ==== Math3D$$ProjectPointOnLine @ 18085a9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__ProjectPointOnLine
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *linePoint,
          UnityEngine_Vector3_o *lineVec,UnityEngine_Vector3_o *point,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4a3b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ef4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a3b = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (linePoint->fields).x;
  uVar4 = (linePoint->fields).y;
  uVar2 = (point->fields).x;
  uVar5 = (point->fields).y;
  uVar3 = (lineVec->fields).x;
  uVar6 = (lineVec->fields).y;
  fVar7 = (lineVec->fields).z;
  fVar9 = ((float)uVar5 - (float)uVar4) * (float)uVar6 +
          ((float)uVar2 - (float)uVar1) * (float)uVar3 +
          ((point->fields).z - (linePoint->fields).z) * fVar7;
  fVar8 = (linePoint->fields).z;
  (__return_storage_ptr__->fields).x = (float)uVar3 * fVar9 + (float)uVar1;
  (__return_storage_ptr__->fields).y = (float)uVar6 * fVar9 + (float)uVar4;
  (__return_storage_ptr__->fields).z = fVar7 * fVar9 + fVar8;
  return __return_storage_ptr__;
}


// ==== Math3D$$ProjectPointOnLineSegment @ 18085ab50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__ProjectPointOnLineSegment
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *linePoint1,
          UnityEngine_Vector3_o *linePoint2,UnityEngine_Vector3_o *point,MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  undefined8 *puVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_Fields local_98;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_Vector3_Fields local_78;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  if (DAT_1826c49d0 == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31eec + DAT_1826bf490),local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d0 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_88.x = (linePoint1->fields).x;
  local_88.y = (linePoint1->fields).y;
  local_98.x = (linePoint2->fields).x;
  local_98.y = (linePoint2->fields).y;
  local_78.z = (linePoint1->fields).z;
  local_98.z = (linePoint2->fields).z;
  local_88.z = (linePoint1->fields).z;
  fVar6 = local_98.x - local_88.x;
  fVar5 = local_98.y - local_88.y;
  fVar7 = local_98.z - local_88.z;
  local_78._0_8_ = local_88._0_8_;
  if (DAT_1826d21f6 == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_98.y = fVar5;
  local_98.x = fVar6;
  local_98.z = fVar7;
  puVar3 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_78,&local_98,0);
  uVar1 = *puVar3;
  fVar5 = *(float *)(puVar3 + 1);
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_88.x = (point->fields).x;
  local_88.y = (point->fields).y;
  local_88.z = (point->fields).z;
  local_78.x = (linePoint1->fields).x;
  local_78.y = (linePoint1->fields).y;
  local_78.z = (linePoint1->fields).z;
  local_98._0_8_ = uVar1;
  local_98.z = fVar5;
  pUVar4 = Math3D__ProjectPointOnLine
                     ((UnityEngine_Vector3_o *)local_68,(UnityEngine_Vector3_o *)&local_78,
                      (UnityEngine_Vector3_o *)&local_98,(UnityEngine_Vector3_o *)&local_88,
                      (MethodInfo *)0x0);
  uVar1._0_4_ = (pUVar4->fields).x;
  uVar1._4_4_ = (pUVar4->fields).y;
  fVar5 = (pUVar4->fields).z;
  local_88.x = (linePoint2->fields).x;
  local_88.y = (linePoint2->fields).y;
  local_88.z = (linePoint2->fields).z;
  local_98.x = (linePoint1->fields).x;
  local_98.y = (linePoint1->fields).y;
  local_98.z = (linePoint1->fields).z;
  local_78._0_8_ = uVar1;
  local_78.z = fVar5;
  iVar2 = Math3D__PointOnWhichSideOfLineSegment
                    ((UnityEngine_Vector3_o *)&local_98,(UnityEngine_Vector3_o *)&local_88,
                     (UnityEngine_Vector3_o *)&local_78,(MethodInfo *)0x0);
  if (iVar2 == 0) {
    (__return_storage_ptr__->fields).x = (float)uVar1;
    (__return_storage_ptr__->fields).y = uVar1._4_4_;
    (__return_storage_ptr__->fields).z = fVar5;
  }
  else if (iVar2 == 1) {
    fVar5 = (linePoint1->fields).y;
    (__return_storage_ptr__->fields).x = (linePoint1->fields).x;
    (__return_storage_ptr__->fields).y = fVar5;
    (__return_storage_ptr__->fields).z = (linePoint1->fields).z;
  }
  else if (iVar2 == 2) {
    fVar5 = (linePoint2->fields).y;
    (__return_storage_ptr__->fields).x = (linePoint2->fields).x;
    (__return_storage_ptr__->fields).y = fVar5;
    (__return_storage_ptr__->fields).z = (linePoint2->fields).z;
  }
  else {
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(local_68,0);
    uVar1 = *puVar3;
    (__return_storage_ptr__->fields).x = (float)(int)uVar1;
    (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
    (__return_storage_ptr__->fields).z = *(float *)(puVar3 + 1);
  }
  return __return_storage_ptr__;
}


// ==== Math3D$$ProjectPointOnPlane @ 18085ae60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__ProjectPointOnPlane
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *planeNormal,
          UnityEngine_Vector3_o *planePoint,UnityEngine_Vector3_o *point,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o *pUVar11;
  float local_88;
  float fStack_84;
  UnityEngine_Vector3_Fields local_78 [2];
  float local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4a4c == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31efc + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a4c = '\x01';
  }
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c49cf == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f1c + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49cf = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (planePoint->fields).x;
  uVar5 = (planePoint->fields).y;
  uVar2 = (point->fields).x;
  uVar6 = (point->fields).y;
  local_78[0].x = (planeNormal->fields).x;
  local_78[0].y = (planeNormal->fields).y;
  local_78[0].z = (planeNormal->fields).z;
  local_50 = CONCAT44((int)((ulonglong)local_50 >> 0x20),local_78[0].z);
  local_60 = local_78[0].z;
  local_58 = (undefined1  [8])local_78[0]._0_8_;
  pUVar11 = Math3D__SetVectorLength
                      ((UnityEngine_Vector3_o *)local_58,(UnityEngine_Vector3_o *)local_78,
                       (((float)uVar2 - (float)uVar1) * local_78[0].x +
                        local_78[0].y * ((float)uVar6 - (float)uVar5) +
                       local_78[0].z * ((point->fields).z - (planePoint->fields).z)) * DAT_182366964
                       ,(MethodInfo *)0x0);
  uVar3 = (pUVar11->fields).x;
  uVar7 = (pUVar11->fields).y;
  fVar9 = (pUVar11->fields).z;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = (point->fields).x;
  uVar8 = (point->fields).y;
  fVar10 = (point->fields).z;
  (__return_storage_ptr__->fields).x = (float)uVar3 + (float)uVar4;
  (__return_storage_ptr__->fields).y = (float)uVar7 + (float)uVar8;
  (__return_storage_ptr__->fields).z = fVar9 + fVar10;
  return __return_storage_ptr__;
}


// ==== Math3D$$ProjectVectorOnPlane @ 18085b0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__ProjectVectorOnPlane
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *planeNormal,
          UnityEngine_Vector3_o *vector,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49e0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e0 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (planeNormal->fields).x;
  uVar3 = (planeNormal->fields).y;
  uVar2 = (vector->fields).x;
  uVar4 = (vector->fields).y;
  fVar5 = (planeNormal->fields).z;
  fVar7 = (float)uVar4 * (float)uVar3 + (float)uVar1 * (float)uVar2 + (vector->fields).z * fVar5;
  fVar6 = (vector->fields).z;
  (__return_storage_ptr__->fields).x = (float)uVar2 - (float)uVar1 * fVar7;
  (__return_storage_ptr__->fields).y = (float)uVar4 - (float)uVar3 * fVar7;
  (__return_storage_ptr__->fields).z = fVar6 - fVar5 * fVar7;
  return __return_storage_ptr__;
}


// ==== Math3D$$SignedDistancePlanePoint @ 18085b250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__SignedDistancePlanePoint
                (UnityEngine_Vector3_o *planeNormal,UnityEngine_Vector3_o *planePoint,
                UnityEngine_Vector3_o *point,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c49cf == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f1c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49cf = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (planePoint->fields).x;
  uVar4 = (planePoint->fields).y;
  uVar2 = (point->fields).x;
  uVar5 = (point->fields).y;
  uVar3 = (planeNormal->fields).x;
  uVar6 = (planeNormal->fields).y;
  return ((float)uVar5 - (float)uVar4) * (float)uVar6 + ((float)uVar2 - (float)uVar1) * (float)uVar3
         + ((point->fields).z - (planePoint->fields).z) * (planeNormal->fields).z;
}


// ==== Math3D$$SignedDotProduct @ 18085b370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__SignedDotProduct
                (UnityEngine_Vector3_o *vectorA,UnityEngine_Vector3_o *vectorB,
                UnityEngine_Vector3_o *normal,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4a54 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f24 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a54 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (vectorA->fields).x;
  uVar4 = (vectorA->fields).y;
  uVar2 = (normal->fields).x;
  uVar5 = (normal->fields).y;
  fVar7 = (normal->fields).z;
  uVar3 = (vectorB->fields).x;
  uVar6 = (vectorB->fields).y;
  return ((float)uVar5 * (vectorA->fields).z - fVar7 * (float)uVar4) * (float)uVar3 +
         (fVar7 * (float)uVar1 - (vectorA->fields).z * (float)uVar2) * (float)uVar6 +
         ((float)uVar4 * (float)uVar2 - (float)uVar5 * (float)uVar1) * (vectorB->fields).z;
}


// ==== Math3D$$SignedVectorAngle @ 18085b4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__SignedVectorAngle
                (UnityEngine_Vector3_o *referenceVector,UnityEngine_Vector3_o *otherVector,
                UnityEngine_Vector3_o *normal,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  float local_e0;
  float local_d0;
  float local_c0;
  float local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  
  if (DAT_1826c49ec == '\0') {
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f2c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ec = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3._0_4_ = (referenceVector->fields).x;
  uVar3._4_4_ = (referenceVector->fields).y;
  uVar1 = (normal->fields).x;
  uVar4 = (normal->fields).y;
  local_d0 = (referenceVector->fields).z;
  local_c0 = (normal->fields).z;
  local_b0 = (normal->fields).z;
  local_a0 = CONCAT44((int)((ulonglong)local_a0 >> 0x20),(referenceVector->fields).z);
  local_f8._0_4_ = (otherVector->fields).x;
  local_f8._4_4_ = (otherVector->fields).y;
  local_f0 = (otherVector->fields).z;
  local_e0 = (referenceVector->fields).z;
  local_e8 = uVar3;
  fVar6 = (float)UnityEngine_Vector3__Angle(&local_e8,&local_f8,0);
  uVar2 = (otherVector->fields).x;
  uVar5 = (otherVector->fields).y;
  local_e0 = (otherVector->fields).z;
  fVar11 = (float)uVar4 * local_d0;
  fVar7 = (float)uVar3._4_4_ * local_c0;
  fVar9 = local_b0 * (float)(undefined4)uVar3;
  fVar8 = (float)local_a0 * (float)uVar1;
  fVar10 = ((float)uVar3._4_4_ * (float)uVar1 - (float)uVar4 * (float)(undefined4)uVar3) * local_e0;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((fVar11 - fVar7) * (float)uVar2 + (fVar9 - fVar8) * (float)uVar5 + fVar10 < 0.0) {
    fVar7 = DAT_182366964;
  }
  else {
    fVar7 = DAT_182365f50;
  }
  return fVar7 * fVar6;
}


// ==== Math3D$$AngleVectorPlane @ 18085b740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__AngleVectorPlane
                (UnityEngine_Vector3_o *vector,UnityEngine_Vector3_o *normal,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c49ff == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e34 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ff = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (normal->fields).x;
  uVar3 = (normal->fields).y;
  uVar2 = (vector->fields).x;
  uVar4 = (vector->fields).y;
  fVar5 = (vector->fields).z;
  fVar6 = (normal->fields).z;
  if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar7 = (double)FUN_180264980((double)((float)uVar4 * (float)uVar3 + (float)uVar1 * (float)uVar2 +
                                        fVar5 * fVar6));
  return DAT_182365fec - (float)dVar7;
}


// ==== Math3D$$DotProductAngle @ 18085b860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__DotProductAngle
                (UnityEngine_Vector3_o *vec1,UnityEngine_Vector3_o *vec2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4a41 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e5c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a41 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (vec2->fields).x;
  uVar3 = (vec2->fields).y;
  uVar2 = (vec1->fields).x;
  uVar4 = (vec1->fields).y;
  dVar5 = (double)((float)uVar4 * (float)uVar3 + (float)uVar1 * (float)uVar2 +
                  (vec1->fields).z * (vec2->fields).z);
  dVar6 = DAT_182366980;
  if (DAT_182366980 <= dVar5) {
    dVar6 = dVar5;
  }
  uVar7 = SUB84(DAT_182366070,0);
  uVar8 = (undefined4)((ulonglong)DAT_182366070 >> 0x20);
  if (dVar6 <= DAT_182366070) {
    uVar7 = SUB84(dVar6,0);
    uVar8 = (undefined4)((ulonglong)dVar6 >> 0x20);
  }
  if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar6 = (double)FUN_180264980(CONCAT44(uVar8,uVar7));
  return (float)dVar6;
}


// ==== Math3D$$PlaneFrom3Points @ 18085b990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math3D__PlaneFrom3Points
               (UnityEngine_Vector3_o *planeNormal,UnityEngine_Vector3_o *planePoint,
               UnityEngine_Vector3_o *pointA,UnityEngine_Vector3_o *pointB,
               UnityEngine_Vector3_o *pointC,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o local_128;
  UnityEngine_Vector3_Fields local_118;
  UnityEngine_Vector3_Fields local_108;
  UnityEngine_Vector3_Fields local_f8;
  undefined1 local_e8 [8];
  ulonglong local_e0;
  undefined8 local_d8;
  
  if (DAT_1826c49d5 == '\0') {
    local_e8._0_4_ = 0.0;
    local_e8._4_4_ = 0.0;
    local_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ecc + DAT_1826bf490),local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d5 = '\x01';
  }
  local_e8._0_4_ = 0.0;
  local_e8._4_4_ = 0.0;
  local_e0 = local_e0 & 0xffffffff00000000;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_f8,0);
  fVar17 = *(float *)(puVar8 + 1);
  uVar4 = *puVar8;
  (planeNormal->fields).x = (float)(int)uVar4;
  (planeNormal->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (planeNormal->fields).z = fVar17;
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_f8,0);
  fVar17 = *(float *)(puVar8 + 1);
  uVar4 = *puVar8;
  (planePoint->fields).x = (float)(int)uVar4;
  (planePoint->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (planePoint->fields).z = fVar17;
  local_118.x = (pointA->fields).x;
  local_118.y = (pointA->fields).y;
  uVar1 = (pointB->fields).x;
  uVar5 = (pointB->fields).y;
  fVar11 = (float)uVar1 - local_118.x;
  fVar9 = (float)uVar5 - local_118.y;
  fVar14 = (pointB->fields).z - (pointA->fields).z;
  local_f8.x = (pointC->fields).x;
  local_f8.y = (pointC->fields).y;
  local_118.z = (pointA->fields).z;
  local_f8.z = (pointC->fields).z;
  local_108.z = (pointA->fields).z;
  fVar13 = local_f8.x - local_118.x;
  fVar10 = local_f8.y - local_118.y;
  fVar16 = local_f8.z - local_108.z;
  local_128.fields.x = fVar16 * fVar9 - fVar10 * fVar14;
  local_128.fields.y = fVar13 * fVar14 - fVar16 * fVar11;
  local_128.fields.z = fVar10 * fVar11 - fVar13 * fVar9;
  local_108._0_8_ = local_118._0_8_;
  puVar8 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_f8,&local_128,0);
  fVar17 = *(float *)(puVar8 + 1);
  uVar4 = *puVar8;
  (planeNormal->fields).x = (float)(int)uVar4;
  (planeNormal->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (planeNormal->fields).z = fVar17;
  uVar2 = (pointA->fields).x;
  uVar6 = (pointA->fields).y;
  fVar17 = (pointA->fields).z;
  fVar12 = fVar11 * DAT_182365e44 + (float)uVar2;
  fVar11 = fVar9 * DAT_182365e44 + (float)uVar6;
  fVar15 = fVar14 * DAT_182365e44 + fVar17;
  fVar14 = fVar13 * DAT_182365e44 + (float)uVar2;
  fVar13 = fVar10 * DAT_182365e44 + (float)uVar6;
  fVar17 = fVar16 * DAT_182365e44 + fVar17;
  uVar3 = (pointC->fields).x;
  uVar7 = (pointC->fields).y;
  fVar9 = (pointC->fields).z;
  local_108.x = (pointB->fields).x;
  local_108.y = (pointB->fields).y;
  local_108.z = (pointB->fields).z;
  fVar18 = local_108.x - fVar14;
  fVar16 = local_108.y - fVar13;
  fVar10 = local_108.z - fVar17;
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    local_f8._0_8_ = local_108._0_8_;
    local_f8.z = local_108.z;
    FUN_180125050();
  }
  local_118.y = fVar13;
  local_118.x = fVar14;
  local_108.y = (float)uVar7 - fVar11;
  local_108.x = (float)uVar3 - fVar12;
  local_f8.y = fVar11;
  local_f8.x = fVar12;
  local_128.fields.x = fVar18;
  local_128.fields.y = fVar16;
  local_128.fields.z = fVar10;
  local_118.z = fVar17;
  local_108.z = fVar9 - fVar15;
  local_f8.z = fVar15;
  Math3D__ClosestPointsOnTwoLines
            (planePoint,(UnityEngine_Vector3_o *)local_e8,(UnityEngine_Vector3_o *)&local_f8,
             (UnityEngine_Vector3_o *)&local_108,(UnityEngine_Vector3_o *)&local_118,&local_128,
             (MethodInfo *)0x0);
  return;
}


// ==== Math3D$$GetForwardVector @ 18085be50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__GetForwardVector
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Quaternion_o *q,
          MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c49f9 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f9 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_forward(&local_48,0);
  local_48 = *puVar2;
  local_40 = *(undefined4 *)(puVar2 + 1);
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28._0_4_ = (q->fields).x;
  local_28._4_4_ = (q->fields).y;
  uStack_20._0_4_ = (q->fields).z;
  uStack_20._4_4_ = (q->fields).w;
  puVar2 = (undefined8 *)UnityEngine_Quaternion__op_Multiply(local_38,&local_28,&local_48,0);
  uVar1 = *puVar2;
  (__return_storage_ptr__->fields).x = (float)(int)uVar1;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__return_storage_ptr__->fields).z = *(float *)(puVar2 + 1);
  return __return_storage_ptr__;
}


// ==== Math3D$$GetUpVector @ 18085bf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__GetUpVector(UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Quaternion_o *q,
                   MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4a57 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a57 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_up(&local_48,0);
  local_48 = *puVar2;
  local_40 = *(undefined4 *)(puVar2 + 1);
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28._0_4_ = (q->fields).x;
  local_28._4_4_ = (q->fields).y;
  uStack_20._0_4_ = (q->fields).z;
  uStack_20._4_4_ = (q->fields).w;
  puVar2 = (undefined8 *)UnityEngine_Quaternion__op_Multiply(local_38,&local_28,&local_48,0);
  uVar1 = *puVar2;
  (__return_storage_ptr__->fields).x = (float)(int)uVar1;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__return_storage_ptr__->fields).z = *(float *)(puVar2 + 1);
  return __return_storage_ptr__;
}


// ==== Math3D$$GetRightVector @ 18085c090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__GetRightVector
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Quaternion_o *q,
          MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c49fb == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49fb = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_right(&local_48,0);
  local_48 = *puVar2;
  local_40 = *(undefined4 *)(puVar2 + 1);
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28._0_4_ = (q->fields).x;
  local_28._4_4_ = (q->fields).y;
  uStack_20._0_4_ = (q->fields).z;
  uStack_20._4_4_ = (q->fields).w;
  puVar2 = (undefined8 *)UnityEngine_Quaternion__op_Multiply(local_38,&local_28,&local_48,0);
  uVar1 = *puVar2;
  (__return_storage_ptr__->fields).x = (float)(int)uVar1;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__return_storage_ptr__->fields).z = *(float *)(puVar2 + 1);
  return __return_storage_ptr__;
}


// ==== Math3D$$QuaternionFromMatrix @ 18085c1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion_o *
Math3D__QuaternionFromMatrix
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Matrix4x4_o *m,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c49fe == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f0c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49fe = '\x01';
  }
  if (DAT_1826cc0e9 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32224 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cc0e9 = '\x01';
  }
  uVar5._0_4_ = (m->fields).m02;
  uVar5._4_4_ = (m->fields).m12;
  fVar1 = (m->fields).m22;
  if ((((UnityEngine_Vector4_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector4_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uStack_90 = CONCAT44(uStack_90._4_4_,fVar1);
  local_98 = uVar5;
  if (DAT_1826cc0e9 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32224 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cc0e9 = '\x01';
  }
  fVar1 = (m->fields).m01;
  fVar2 = (m->fields).m11;
  fVar3 = (m->fields).m21;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_78 = local_98;
  local_70 = CONCAT44(local_70._4_4_,(undefined4)uStack_90);
  local_88 = fVar1;
  local_84 = fVar2;
  local_80 = fVar3;
  if (DAT_1826ceb88 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afdc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ceb88 = '\x01';
  }
  local_98 = 0;
  uStack_90 = 0;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826ce920 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce920 = pcVar4;
  }
  (*DAT_1826ce920)(&local_78,&local_88,&local_98);
  (__return_storage_ptr__->fields).x = (float)(undefined4)local_98;
  (__return_storage_ptr__->fields).y = (float)local_98._4_4_;
  (__return_storage_ptr__->fields).z = (float)(undefined4)uStack_90;
  (__return_storage_ptr__->fields).w = (float)uStack_90._4_4_;
  return __return_storage_ptr__;
}


// ==== Math3D$$PositionFromMatrix @ 18085c470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math3D__PositionFromMatrix
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Matrix4x4_o *m,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cc0e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cc0e9 = '\x01';
  }
  fVar1 = (m->fields).m13;
  fVar2 = (m->fields).m23;
  (__return_storage_ptr__->fields).x = (m->fields).m03;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}


// ==== Math3D$$LookRotationExtended @ 18085c510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math3D__LookRotationExtended
               (UnityEngine_GameObject_o **gameObjectInOut,UnityEngine_Vector3_o *alignWithVector,
               UnityEngine_Vector3_o *alignWithNormal,UnityEngine_Vector3_o *customForward,
               UnityEngine_Vector3_o *customUp,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_98;
  float fStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4a0f == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31eb4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a0f = '\x01';
  }
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_88._0_4_ = (alignWithNormal->fields).x;
  local_88._4_4_ = (alignWithNormal->fields).y;
  local_80 = (alignWithNormal->fields).z;
  local_98._0_4_ = (alignWithVector->fields).x;
  local_98._4_4_ = (alignWithVector->fields).y;
  fStack_90 = (alignWithVector->fields).z;
  if (DAT_1826ceb88 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afdc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ceb88 = '\x01';
  }
  local_58 = 0;
  uStack_50 = 0;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826ce920 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce920 = pcVar2;
  }
  (*DAT_1826ce920)(&local_98,&local_88,&local_58);
  local_98._0_4_ = (customUp->fields).x;
  local_98._4_4_ = (customUp->fields).y;
  fStack_90 = (customUp->fields).z;
  local_88._0_4_ = (customForward->fields).x;
  local_88._4_4_ = (customForward->fields).y;
  local_80 = (customForward->fields).z;
  if (DAT_1826ceb88 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afdc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ceb88 = '\x01';
  }
  local_78 = 0;
  uStack_70 = 0;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826ce920 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce920 = pcVar2;
  }
  (*DAT_1826ce920)(&local_88,&local_98,&local_78);
  pUVar1 = *gameObjectInOut;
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
    local_98 = local_78;
    fStack_90 = (float)uStack_70;
    uStack_8c = uStack_70._4_4_;
    if (DAT_1826ceea0 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afc8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afcc + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826ceea0 = '\x01';
    }
    local_78 = 0;
    uStack_70 = 0;
    if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826cea68 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Quaternion::Inverse_Injected(UnityEngine.Quaternion&,UnityEngine.Quaternion&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Quaternion::Inverse_Injected(UnityEngine.Quaternion&,UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cea68 = pcVar2;
    }
    (*DAT_1826cea68)(&local_98,&local_78);
    puVar4 = (undefined8 *)UnityEngine_Quaternion__op_Multiply(&local_98,&local_58,&local_78,0);
    if (lVar3 != 0) {
      local_58 = *puVar4;
      uStack_50 = puVar4[1];
      if (DAT_1826cab28 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cab28 = pcVar2;
      }
      (*DAT_1826cab28)(lVar3,&local_58);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Math3D$$TransformWithParent @ 18085c940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math3D__TransformWithParent
               (UnityEngine_Quaternion_o *childRotation,UnityEngine_Vector3_o *childPosition,
               UnityEngine_Quaternion_o *parentRotation,UnityEngine_Vector3_o *parentPosition,
               UnityEngine_Quaternion_o *startParentRotation,
               UnityEngine_Vector3_o *startParentPosition,
               UnityEngine_Quaternion_o *startChildRotation,
               UnityEngine_Vector3_o *startChildPosition,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined8 *puVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4a05 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f3c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a05 = '\x01';
  }
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pfVar6 = (float *)UnityEngine_Quaternion__get_identity(&local_38,0);
  fVar1 = pfVar6[1];
  fVar4 = pfVar6[2];
  fVar5 = pfVar6[3];
  (childRotation->fields).x = *pfVar6;
  (childRotation->fields).y = fVar1;
  (childRotation->fields).z = fVar4;
  (childRotation->fields).w = fVar5;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
  fVar1 = *(float *)(puVar7 + 1);
  uVar9 = *puVar7;
  (childPosition->fields).x = (float)(int)uVar9;
  (childPosition->fields).y = (float)(int)((ulonglong)uVar9 >> 0x20);
  (childPosition->fields).z = fVar1;
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Math3D_TypeInfo);
  }
  pUVar2 = Math3D_TypeInfo->static_fields->tempParent;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_38._0_4_ = (startParentRotation->fields).x;
    local_38._4_4_ = (startParentRotation->fields).y;
    uStack_30._0_4_ = (startParentRotation->fields).z;
    uStack_30._4_4_ = (startParentRotation->fields).w;
    if (DAT_1826cab28 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cab28 = pcVar8;
    }
    (*DAT_1826cab28)(pUVar2,&local_38);
    pUVar2 = Math3D_TypeInfo->static_fields->tempParent;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_48._0_4_ = (startParentPosition->fields).x;
      local_48._4_4_ = (startParentPosition->fields).y;
      local_40 = (startParentPosition->fields).z;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb220 = pcVar8;
      }
      (*DAT_1826cb220)(pUVar2,&local_48);
      pUVar2 = Math3D_TypeInfo->static_fields->tempParent;
      if (DAT_1826d21d4 == '\0') {
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56be0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56be4 + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d21d4 = '\x01';
      }
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(UnityEngine_Vector3_TypeInfo);
      }
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_48._0_4_ = (pUVar3->oneVector).fields.x;
        local_48._4_4_ = (pUVar3->oneVector).fields.y;
        local_40 = (pUVar3->oneVector).fields.z;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(pUVar2,&local_48);
        pUVar2 = Math3D_TypeInfo->static_fields->tempChild;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          local_38._0_4_ = (startChildRotation->fields).x;
          local_38._4_4_ = (startChildRotation->fields).y;
          uStack_30._0_4_ = (startChildRotation->fields).z;
          uStack_30._4_4_ = (startChildRotation->fields).w;
          if (DAT_1826cab28 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cab28 = pcVar8;
          }
          (*DAT_1826cab28)(pUVar2,&local_38);
          pUVar2 = Math3D_TypeInfo->static_fields->tempChild;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            local_48._0_4_ = (startChildPosition->fields).x;
            local_48._4_4_ = (startChildPosition->fields).y;
            local_40 = (startChildPosition->fields).z;
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cb220 = pcVar8;
            }
            (*DAT_1826cb220)(pUVar2,&local_48);
            pUVar2 = Math3D_TypeInfo->static_fields->tempChild;
            if (DAT_1826d21d4 == '\0') {
              local_38 = 0;
              uStack_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56be0 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56be4 + DAT_1826bf490),
                            &local_38);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d21d4 = '\x01';
            }
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(UnityEngine_Vector3_TypeInfo);
            }
            pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              local_48._0_4_ = (pUVar3->oneVector).fields.x;
              local_48._4_4_ = (pUVar3->oneVector).fields.y;
              local_40 = (pUVar3->oneVector).fields.z;
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cae70 = pcVar8;
              }
              (*DAT_1826cae70)(pUVar2,&local_48);
              pUVar2 = Math3D_TypeInfo->static_fields->tempParent;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                local_38._0_4_ = (parentRotation->fields).x;
                local_38._4_4_ = (parentRotation->fields).y;
                uStack_30._0_4_ = (parentRotation->fields).z;
                uStack_30._4_4_ = (parentRotation->fields).w;
                if (DAT_1826cab28 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cab28 = pcVar8;
                }
                (*DAT_1826cab28)(pUVar2,&local_38);
                pUVar2 = Math3D_TypeInfo->static_fields->tempParent;
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  local_48._0_4_ = (parentPosition->fields).x;
                  local_48._4_4_ = (parentPosition->fields).y;
                  local_40 = (parentPosition->fields).z;
                  if (DAT_1826cb220 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cb220 = pcVar8;
                  }
                  (*DAT_1826cb220)(pUVar2,&local_48);
                  pUVar2 = Math3D_TypeInfo->static_fields->tempChild;
                  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                    local_38 = 0;
                    uStack_30 = 0;
                    if (DAT_1826cb1e0 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cb1e0 = pcVar8;
                    }
                    (*DAT_1826cb1e0)(pUVar2,&local_38);
                    (childRotation->fields).x = (float)local_38;
                    (childRotation->fields).y = local_38._4_4_;
                    (childRotation->fields).z = (float)uStack_30;
                    (childRotation->fields).w = uStack_30._4_4_;
                    pUVar2 = Math3D_TypeInfo->static_fields->tempChild;
                    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                      local_48 = 0;
                      local_40 = 0.0;
                      if (DAT_1826cade8 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cade8 = pcVar8;
                      }
                      (*DAT_1826cade8)(pUVar2,&local_48);
                      (childPosition->fields).x = (float)(undefined4)local_48;
                      (childPosition->fields).y = (float)local_48._4_4_;
                      (childPosition->fields).z = local_40;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Math3D$$PreciseAlign @ 18085cfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math3D__PreciseAlign
               (UnityEngine_GameObject_o **gameObjectInOut,UnityEngine_Vector3_o *alignWithVector,
               UnityEngine_Vector3_o *alignWithNormal,UnityEngine_Vector3_o *alignWithPosition,
               UnityEngine_Vector3_o *triangleForward,UnityEngine_Vector3_o *triangleNormal,
               UnityEngine_Vector3_o *trianglePosition,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields local_98;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_Vector3_Fields local_78;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  if (DAT_1826c49b8 == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ee4 + DAT_1826bf490),local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b8 = '\x01';
  }
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_98.x = (triangleNormal->fields).x;
  local_98.y = (triangleNormal->fields).y;
  local_98.z = (triangleNormal->fields).z;
  local_88.x = (triangleForward->fields).x;
  local_88.y = (triangleForward->fields).y;
  local_88.z = (triangleForward->fields).z;
  local_78.x = (alignWithNormal->fields).x;
  local_78.y = (alignWithNormal->fields).y;
  local_78.z = (alignWithNormal->fields).z;
  local_68._0_4_ = (alignWithVector->fields).x;
  local_68._4_4_ = (alignWithVector->fields).y;
  local_68._8_4_ = (alignWithVector->fields).z;
  Math3D__LookRotationExtended
            (gameObjectInOut,(UnityEngine_Vector3_o *)local_68,(UnityEngine_Vector3_o *)&local_78,
             (UnityEngine_Vector3_o *)&local_88,(UnityEngine_Vector3_o *)&local_98,(MethodInfo *)0x0
            );
  pUVar3 = *gameObjectInOut;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar5 = (*DAT_1826cbf40)(pUVar3);
    if (lVar5 != 0) {
      local_68._0_4_ = (trianglePosition->fields).x;
      local_68._4_4_ = (trianglePosition->fields).y;
      local_68._8_4_ = (trianglePosition->fields).z;
      local_98.x = 0.0;
      local_98.y = 0.0;
      local_98.z = 0.0;
      if (DAT_1826cac28 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac28 = pcVar4;
      }
      (*DAT_1826cac28)(lVar5,local_68,&local_98);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar1 = (alignWithPosition->fields).x;
      uVar2 = (alignWithPosition->fields).y;
      fVar9 = (alignWithPosition->fields).z;
      local_68._8_4_ = fVar9;
      fVar8 = (float)uVar1 - local_98.x;
      fVar7 = (float)uVar2 - local_98.y;
      fVar9 = fVar9 - local_98.z;
      pUVar3 = *gameObjectInOut;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar3);
        if (lVar5 != 0) {
          local_98.y = fVar7;
          local_98.x = fVar8;
          local_98.z = fVar9;
          UnityEngine_Transform__Translate(lVar5,&local_98,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Math3D$$VectorsToTransform @ 18085d2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math3D__VectorsToTransform
               (UnityEngine_GameObject_o **gameObjectInOut,UnityEngine_Vector3_o *positionVector,
               UnityEngine_Vector3_o *directionVector,UnityEngine_Vector3_o *normalVector,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float fStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c49b6 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31f44 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b6 = '\x01';
  }
  pUVar1 = *gameObjectInOut;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      local_68._0_4_ = (positionVector->fields).x;
      local_68._4_4_ = (positionVector->fields).y;
      local_60 = (positionVector->fields).z;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb220 = pcVar2;
      }
      (*DAT_1826cb220)(lVar3,&local_68);
      pUVar1 = *gameObjectInOut;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(pUVar1);
        if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_68._0_4_ = (normalVector->fields).x;
        local_68._4_4_ = (normalVector->fields).y;
        local_60 = (normalVector->fields).z;
        local_58._0_4_ = (directionVector->fields).x;
        local_58._4_4_ = (directionVector->fields).y;
        fStack_50 = (directionVector->fields).z;
        if (DAT_1826ceb88 == '\0') {
          local_30 = 0;
          local_28 = 0;
          local_20 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afd8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3afdc + DAT_1826bf490),
                        &local_30);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826ceb88 = '\x01';
        }
        local_48 = 0;
        uStack_40 = 0;
        if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (DAT_1826ce920 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Quaternion::LookRotation_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&,UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ce920 = pcVar2;
        }
        (*DAT_1826ce920)(&local_58,&local_68,&local_48);
        if (lVar3 != 0) {
          local_58 = local_48;
          fStack_50 = (float)(undefined4)uStack_40;
          uStack_4c = uStack_40._4_4_;
          if (DAT_1826cab28 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cab28 = pcVar2;
          }
          (*DAT_1826cab28)(lVar3,&local_58);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Math3D$$PointOnWhichSideOfLineSegment @ 18085d5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Math3D__PointOnWhichSideOfLineSegment
                  (UnityEngine_Vector3_o *linePoint1,UnityEngine_Vector3_o *linePoint2,
                  UnityEngine_Vector3_o *point,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int32_t iVar7;
  float fVar8;
  float fVar9;
  float local_88;
  float fStack_84;
  float local_80;
  float local_78;
  float fStack_74;
  float local_70;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c49ed == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31edc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ed = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (linePoint1->fields).x;
  uVar4 = (linePoint1->fields).y;
  uVar2 = (linePoint2->fields).x;
  uVar5 = (linePoint2->fields).y;
  local_70 = (linePoint2->fields).z - (linePoint1->fields).z;
  _local_78 = CONCAT44((float)uVar5 - (float)uVar4,(float)uVar2 - (float)uVar1);
  uVar3 = (point->fields).x;
  uVar6 = (point->fields).y;
  local_60 = (linePoint1->fields).z;
  local_80 = (point->fields).z - local_60;
  _local_88 = CONCAT44((float)uVar6 - (float)uVar4,(float)uVar3 - (float)uVar1);
  if (0.0 < ((float)uVar6 - (float)uVar4) * ((float)uVar5 - (float)uVar4) +
            ((float)uVar3 - (float)uVar1) * ((float)uVar2 - (float)uVar1) + local_80 * local_70) {
    fVar8 = (float)FUN_181c174b0(&local_88);
    fVar9 = (float)FUN_181c174b0(&local_78);
    iVar7 = 0;
    if (fVar9 < fVar8) {
      iVar7 = 2;
    }
  }
  else {
    iVar7 = 1;
  }
  return iVar7;
}


// ==== Math3D$$MouseDistanceToLine @ 18085d790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__MouseDistanceToLine
                (UnityEngine_Vector3_o *linePoint1,UnityEngine_Vector3_o *linePoint2,
                MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uVar4;
  float fVar5;
  UnityEngine_Vector3_Fields local_78;
  UnityEngine_Vector3_Fields local_68;
  UnityEngine_Vector3_Fields local_58;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c4a10 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ec4 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a10 = '\x01';
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdb48 = pcVar1;
  }
  lVar2 = (*DAT_1826cdb48)();
  local_78.x = 0.0;
  local_78.y = 0.0;
  local_78.z = 0.0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ac8 = pcVar1;
  }
  (*DAT_1826d4ac8)(&local_78);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68.x = (linePoint1->fields).x;
  local_68.y = (linePoint1->fields).y;
  local_68.z = (linePoint1->fields).z;
  local_58.x = 0.0;
  local_58.y = 0.0;
  local_58.z = 0.0;
  if (DAT_1826cdd90 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdd90 = pcVar1;
  }
  (*DAT_1826cdd90)(lVar2,&local_68,2,&local_58);
  local_48.x = (linePoint2->fields).x;
  local_48.y = (linePoint2->fields).y;
  local_48.z = (linePoint2->fields).z;
  local_68.x = 0.0;
  local_68.y = 0.0;
  local_68.z = 0.0;
  if (DAT_1826cdd90 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdd90 = pcVar1;
  }
  (*DAT_1826cdd90)(lVar2,&local_48,2,&local_68);
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_48.x = local_78.x;
  local_48.y = local_78.y;
  local_48.z = local_78.z;
  local_38._0_4_ = local_68.x;
  local_38._4_4_ = local_68.y;
  local_38._8_4_ = local_68.z;
  local_68.x = local_58.x;
  local_68.y = local_58.y;
  local_68.z = local_58.z;
  pUVar3 = Math3D__ProjectPointOnLineSegment
                     ((UnityEngine_Vector3_o *)&local_58,(UnityEngine_Vector3_o *)&local_68,
                      (UnityEngine_Vector3_o *)local_38,(UnityEngine_Vector3_o *)&local_48,
                      (MethodInfo *)0x0);
  uVar4._0_4_ = (pUVar3->fields).x;
  uVar4._4_4_ = (pUVar3->fields).y;
  local_38._0_8_ = uVar4;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_58.y = uVar4._4_4_ - local_78.y;
  local_58.x = (float)local_38._0_4_ - local_78.x;
  local_58.z = 0.0 - local_78.z;
  fVar5 = (float)FUN_181c174b0(&local_58);
  return fVar5;
}


// ==== Math3D$$MouseDistanceToCircle @ 18085da70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__MouseDistanceToCircle(UnityEngine_Vector3_o *point,float radius,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c49ca == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ebc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ca = '\x01';
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdb48 = pcVar1;
  }
  lVar2 = (*DAT_1826cdb48)();
  local_58 = 0;
  local_50 = 0.0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4ac8 = pcVar1;
  }
  (*DAT_1826d4ac8)(&local_58);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48._0_4_ = (point->fields).x;
  local_48._4_4_ = (point->fields).y;
  local_40 = CONCAT44(local_40._4_4_,(point->fields).z);
  local_68 = 0;
  local_60 = 0.0;
  if (DAT_1826cdd90 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdd90 = pcVar1;
  }
  (*DAT_1826cdd90)(lVar2,&local_48,2,&local_68);
  local_48 = local_68;
  fVar4 = local_68._4_4_;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_68 = CONCAT44(fVar4 - local_58._4_4_,(float)local_48 - (float)local_58);
  local_60 = 0.0 - local_50;
  fVar4 = (float)FUN_181c174b0(&local_68);
  return fVar4 - radius;
}


// ==== Math3D$$IsLineInRectangle @ 18085dc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__IsLineInRectangle
               (UnityEngine_Vector3_o *linePoint1,UnityEngine_Vector3_o *linePoint2,
               UnityEngine_Vector3_o *rectA,UnityEngine_Vector3_o *rectB,
               UnityEngine_Vector3_o *rectC,UnityEngine_Vector3_o *rectD,MethodInfo *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_Vector3_Fields local_78;
  UnityEngine_Vector3_Fields local_68;
  UnityEngine_Vector3_Fields local_58;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  if (DAT_1826c49b4 == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e84 + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b4 = '\x01';
  }
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_88.x = (rectD->fields).x;
  local_88.y = (rectD->fields).y;
  local_88.z = (rectD->fields).z;
  local_78.x = (rectB->fields).x;
  local_78.y = (rectB->fields).y;
  local_78.z = (rectB->fields).z;
  local_68.x = (rectC->fields).x;
  local_68.y = (rectC->fields).y;
  local_68.z = (rectC->fields).z;
  local_58.x = (rectA->fields).x;
  local_58.y = (rectA->fields).y;
  local_58.z = (rectA->fields).z;
  local_48._0_4_ = (linePoint1->fields).x;
  local_48._4_4_ = (linePoint1->fields).y;
  local_48._8_4_ = (linePoint1->fields).z;
  bVar1 = Math3D__IsPointInRectangle
                    ((UnityEngine_Vector3_o *)local_48,(UnityEngine_Vector3_o *)&local_58,
                     (UnityEngine_Vector3_o *)&local_68,(UnityEngine_Vector3_o *)&local_78,
                     (UnityEngine_Vector3_o *)&local_88,(MethodInfo *)0x0);
  if (!bVar1) {
    if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    local_48._0_4_ = (rectD->fields).x;
    local_48._4_4_ = (rectD->fields).y;
    local_48._8_4_ = (rectD->fields).z;
    local_58.x = (rectB->fields).x;
    local_58.y = (rectB->fields).y;
    local_58.z = (rectB->fields).z;
    local_68.x = (rectC->fields).x;
    local_68.y = (rectC->fields).y;
    local_68.z = (rectC->fields).z;
    local_78.x = (rectA->fields).x;
    local_78.y = (rectA->fields).y;
    local_78.z = (rectA->fields).z;
    local_88.x = (linePoint2->fields).x;
    local_88.y = (linePoint2->fields).y;
    local_88.z = (linePoint2->fields).z;
    bVar1 = Math3D__IsPointInRectangle
                      ((UnityEngine_Vector3_o *)&local_88,(UnityEngine_Vector3_o *)&local_78,
                       (UnityEngine_Vector3_o *)&local_68,(UnityEngine_Vector3_o *)&local_58,
                       (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
    if (!bVar1) {
      if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48._0_4_ = (rectB->fields).x;
      local_48._4_4_ = (rectB->fields).y;
      local_58.x = (rectA->fields).x;
      local_58.y = (rectA->fields).y;
      local_58.z = (rectA->fields).z;
      local_68.x = (linePoint2->fields).x;
      local_68.y = (linePoint2->fields).y;
      local_68.z = (linePoint2->fields).z;
      local_78.x = (linePoint1->fields).x;
      local_78.y = (linePoint1->fields).y;
      local_78.z = (linePoint1->fields).z;
      local_48._8_4_ = (rectB->fields).z;
      bVar1 = Math3D__AreLineSegmentsCrossing
                        ((UnityEngine_Vector3_o *)&local_78,(UnityEngine_Vector3_o *)&local_68,
                         (UnityEngine_Vector3_o *)&local_58,(UnityEngine_Vector3_o *)local_48,
                         (MethodInfo *)0x0);
      local_48._0_4_ = (rectC->fields).x;
      local_48._4_4_ = (rectC->fields).y;
      local_48._8_4_ = (rectC->fields).z;
      local_58.x = (rectB->fields).x;
      local_58.y = (rectB->fields).y;
      local_58.z = (rectB->fields).z;
      local_68.x = (linePoint2->fields).x;
      local_68.y = (linePoint2->fields).y;
      local_68.z = (linePoint2->fields).z;
      local_78.x = (linePoint1->fields).x;
      local_78.y = (linePoint1->fields).y;
      local_78.z = (linePoint1->fields).z;
      bVar2 = Math3D__AreLineSegmentsCrossing
                        ((UnityEngine_Vector3_o *)&local_78,(UnityEngine_Vector3_o *)&local_68,
                         (UnityEngine_Vector3_o *)&local_58,(UnityEngine_Vector3_o *)local_48,
                         (MethodInfo *)0x0);
      local_48._0_4_ = (rectD->fields).x;
      local_48._4_4_ = (rectD->fields).y;
      local_48._8_4_ = (rectD->fields).z;
      local_58.x = (rectC->fields).x;
      local_58.y = (rectC->fields).y;
      local_58.z = (rectC->fields).z;
      local_68.x = (linePoint2->fields).x;
      local_68.y = (linePoint2->fields).y;
      local_68.z = (linePoint2->fields).z;
      local_78.x = (linePoint1->fields).x;
      local_78.y = (linePoint1->fields).y;
      local_78.z = (linePoint1->fields).z;
      bVar3 = Math3D__AreLineSegmentsCrossing
                        ((UnityEngine_Vector3_o *)&local_78,(UnityEngine_Vector3_o *)&local_68,
                         (UnityEngine_Vector3_o *)&local_58,(UnityEngine_Vector3_o *)local_48,
                         (MethodInfo *)0x0);
      local_48._0_4_ = (rectA->fields).x;
      local_48._4_4_ = (rectA->fields).y;
      local_48._8_4_ = (rectA->fields).z;
      local_58.x = (rectD->fields).x;
      local_58.y = (rectD->fields).y;
      local_58.z = (rectD->fields).z;
      local_68.x = (linePoint2->fields).x;
      local_68.y = (linePoint2->fields).y;
      local_68.z = (linePoint2->fields).z;
      local_78.x = (linePoint1->fields).x;
      local_78.y = (linePoint1->fields).y;
      local_78.z = (linePoint1->fields).z;
      bVar4 = Math3D__AreLineSegmentsCrossing
                        ((UnityEngine_Vector3_o *)&local_78,(UnityEngine_Vector3_o *)&local_68,
                         (UnityEngine_Vector3_o *)&local_58,(UnityEngine_Vector3_o *)local_48,
                         (MethodInfo *)0x0);
      return ((bVar4 || bVar1) || bVar3) || bVar2;
    }
  }
  return true;
}


// ==== Math3D$$IsPointInRectangle @ 18085e030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__IsPointInRectangle
               (UnityEngine_Vector3_o *point,UnityEngine_Vector3_o *rectA,
               UnityEngine_Vector3_o *rectC,UnityEngine_Vector3_o *rectB,
               UnityEngine_Vector3_o *rectD,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields local_128;
  UnityEngine_Vector3_Fields local_118;
  UnityEngine_Vector3_Fields local_108;
  undefined1 local_f8 [16];
  float local_e8;
  float local_e4;
  float local_e0;
  UnityEngine_Vector3_Fields local_d8;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  
  if (DAT_1826c4a23 == '\0') {
    local_c8._0_4_ = 0.0;
    local_c8._4_4_ = 0.0;
    local_c8._8_8_ = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e8c + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a23 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_128.x = (rectA->fields).x;
  local_128.y = (rectA->fields).y;
  local_118.x = (rectC->fields).x;
  local_118.y = (rectC->fields).y;
  local_128.z = (rectA->fields).z;
  local_118.z = (rectC->fields).z;
  local_108.z = (rectA->fields).z;
  fVar9 = local_118.x - local_128.x;
  fVar8 = local_118.y - local_128.y;
  fVar11 = local_118.z - local_108.z;
  local_108._0_8_ = local_128._0_8_;
  local_e8 = fVar9;
  local_e4 = fVar8;
  local_e0 = fVar11;
  fVar6 = (float)FUN_181c174b0(&local_e8);
  fVar6 = (float)((uint)(fVar6 * DAT_182365e44) ^ DAT_182367740);
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c49da == '\0') {
    local_c8._0_4_ = 0.0;
    local_c8._4_4_ = 0.0;
    local_c8._8_8_ = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e2c + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49da = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_108.y = fVar8;
  local_108.x = fVar9;
  local_108.z = fVar11;
  fVar7 = (float)UnityEngine_Vector3__Magnitude(&local_108,0);
  fVar7 = (fVar7 + fVar6) / fVar7;
  local_128.x = (rectA->fields).x;
  local_128.y = (rectA->fields).y;
  fVar10 = fVar9 * fVar7 + local_128.x;
  fVar9 = fVar8 * fVar7 + local_128.y;
  fVar11 = fVar11 * fVar7 + (rectA->fields).z;
  local_118.x = (rectB->fields).x;
  local_118.y = (rectB->fields).y;
  local_128.z = (rectA->fields).z;
  local_118.z = (rectB->fields).z;
  fVar12 = local_118.x - local_128.x;
  fVar7 = local_118.y - local_128.y;
  fVar13 = local_118.z - (rectA->fields).z;
  local_108.y = fVar7;
  local_108.x = fVar12;
  local_108.z = fVar13;
  fVar6 = (float)FUN_181c174b0(&local_108);
  fVar6 = fVar6 * DAT_182365e44;
  local_128.x = (rectA->fields).x;
  local_128.y = (rectA->fields).y;
  local_118.x = (rectD->fields).x;
  local_118.y = (rectD->fields).y;
  local_128.z = (rectA->fields).z;
  local_118.z = (rectD->fields).z;
  local_108.z = (rectA->fields).z;
  local_b0 = local_118.x - local_128.x;
  fStack_ac = local_118.y - local_128.y;
  local_a8 = local_118.z - local_108.z;
  local_108._0_8_ = local_128._0_8_;
  fVar8 = (float)FUN_181c174b0(&local_b0);
  fVar8 = fVar8 * DAT_182365e44;
  local_108.y = fVar9;
  local_108.x = fVar10;
  local_108.z = fVar11;
  if (DAT_1826d21f6 == '\0') {
    local_c8._0_4_ = 0.0;
    local_c8._4_4_ = 0.0;
    local_c8._8_8_ = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_118.y = fVar7;
  local_118.x = fVar12;
  local_118.z = fVar13;
  puVar4 = (undefined8 *)UnityEngine_Vector3__Normalize(local_f8,&local_118,0);
  local_d8.x = (point->fields).x;
  local_d8.y = (point->fields).y;
  local_d8.z = (point->fields).z;
  local_128._0_8_ = *puVar4;
  local_128.z = *(float *)(puVar4 + 1);
  local_118.y = fVar9;
  local_118.x = fVar10;
  uVar2._0_4_ = (point->fields).x;
  uVar2._4_4_ = (point->fields).y;
  local_118.z = fVar11;
  pUVar5 = Math3D__ProjectPointOnLine
                     ((UnityEngine_Vector3_o *)local_c8,(UnityEngine_Vector3_o *)&local_118,
                      (UnityEngine_Vector3_o *)&local_128,(UnityEngine_Vector3_o *)&local_d8,
                      (MethodInfo *)0x0);
  local_128.x = (pUVar5->fields).x;
  local_128.y = (pUVar5->fields).y;
  local_118.z = (pUVar5->fields).z;
  local_d8.z = (point->fields).z;
  local_128.z = (pUVar5->fields).z;
  local_e8 = local_128.x - (float)uVar2;
  local_e4 = local_128.y - uVar2._4_4_;
  local_e0 = local_128.z - local_d8.z;
  local_118._0_8_ = local_128._0_8_;
  local_d8._0_8_ = uVar2;
  fVar9 = (float)FUN_181c174b0(&local_e8);
  if (DAT_1826d21f6 == '\0') {
    local_c8._0_4_ = 0.0;
    local_c8._4_4_ = 0.0;
    local_c8._8_8_ = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_128.y = fStack_ac;
  local_128.x = local_b0;
  local_128.z = local_a8;
  puVar4 = (undefined8 *)UnityEngine_Vector3__Normalize(local_c8,&local_128,0);
  local_128.z = (point->fields).z;
  local_d8._0_8_ = *puVar4;
  local_d8.z = *(float *)(puVar4 + 1);
  local_118.x = local_108.x;
  local_118.y = local_108.y;
  local_118.z = local_108.z;
  local_128._0_8_ = uVar2;
  pUVar5 = Math3D__ProjectPointOnLine
                     ((UnityEngine_Vector3_o *)local_c8,(UnityEngine_Vector3_o *)&local_118,
                      (UnityEngine_Vector3_o *)&local_d8,(UnityEngine_Vector3_o *)&local_128,
                      (MethodInfo *)0x0);
  uVar1 = (pUVar5->fields).x;
  uVar3 = (pUVar5->fields).y;
  local_d8.z = (point->fields).z;
  local_128.z = (pUVar5->fields).z;
  local_e8 = (float)uVar1 - (float)uVar2;
  local_e4 = (float)uVar3 - uVar2._4_4_;
  local_e0 = local_128.z - local_d8.z;
  fVar11 = (float)FUN_181c174b0(&local_e8);
  return fVar11 <= fVar6 && fVar9 <= fVar8;
}


// ==== Math3D$$AreLineSegmentsCrossing @ 18085e6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__AreLineSegmentsCrossing
               (UnityEngine_Vector3_o *pointA1,UnityEngine_Vector3_o *pointA2,
               UnityEngine_Vector3_o *pointB1,UnityEngine_Vector3_o *pointB2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  bool bVar10;
  int32_t iVar11;
  int32_t iVar12;
  undefined8 *puVar13;
  UnityEngine_Vector3_Fields local_d8;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined8 local_b8;
  UnityEngine_Vector3_Fields local_a8;
  undefined1 local_98 [16];
  undefined8 local_88;
  UnityEngine_Vector3_Fields local_78;
  UnityEngine_Vector3_Fields local_68 [5];
  
  if (DAT_1826c49c9 == '\0') {
    local_c8._0_4_ = 0.0;
    local_c8._4_4_ = 0.0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e3c + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c9 = '\x01';
  }
  local_78.x = 0.0;
  local_78.y = 0.0;
  local_78.z = 0.0;
  local_68[0].x = 0.0;
  local_68[0].y = 0.0;
  local_68[0].z = 0.0;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (pointA1->fields).x;
  uVar5 = (pointA1->fields).y;
  uVar2 = (pointA2->fields).x;
  uVar6 = (pointA2->fields).y;
  fVar7 = (pointA2->fields).z;
  fVar8 = (pointA1->fields).z;
  local_98._0_4_ = (pointB1->fields).x;
  local_98._4_4_ = (pointB1->fields).y;
  local_d8.x = (pointB2->fields).x;
  local_d8.y = (pointB2->fields).y;
  local_c0 = CONCAT44((int)((ulonglong)local_c0 >> 0x20),(pointB1->fields).z);
  local_d8.z = (pointB2->fields).z;
  local_98._8_4_ = (pointB1->fields).z;
  local_a8.y = local_d8.y - (float)local_98._4_4_;
  local_a8.x = local_d8.x - (float)local_98._0_4_;
  local_a8.z = local_d8.z - (float)local_98._8_4_;
  local_c8 = (undefined1  [8])local_98._0_8_;
  if (DAT_1826d21f6 == '\0') {
    local_c8._0_4_ = 0.0;
    local_c8._4_4_ = 0.0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_d8.y = (float)uVar6 - (float)uVar5;
  local_d8.x = (float)uVar2 - (float)uVar1;
  local_d8.z = fVar7 - fVar8;
  puVar13 = (undefined8 *)UnityEngine_Vector3__Normalize(local_c8,&local_d8,0);
  uVar3 = *puVar13;
  fVar7 = *(float *)(puVar13 + 1);
  if (DAT_1826d21f6 == '\0') {
    local_98._0_4_ = 0.0;
    local_98._4_4_ = 0.0;
    local_98._8_8_ = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_98._0_4_ = local_a8.x;
  local_98._4_4_ = local_a8.y;
  local_98._8_4_ = local_a8.z;
  puVar13 = (undefined8 *)UnityEngine_Vector3__Normalize(local_c8,local_98,0);
  uVar4 = *puVar13;
  uVar9 = *(undefined4 *)(puVar13 + 1);
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_98._8_4_ = uVar9;
  local_d8.x = (pointB1->fields).x;
  local_d8.y = (pointB1->fields).y;
  local_d8.z = (pointB1->fields).z;
  local_c8._0_4_ = (pointA1->fields).x;
  local_c8._4_4_ = (pointA1->fields).y;
  local_c0 = CONCAT44(local_c0._4_4_,(pointA1->fields).z);
  local_a8._0_8_ = uVar3;
  local_a8.z = fVar7;
  local_98._0_8_ = uVar4;
  bVar10 = Math3D__ClosestPointsOnTwoLines
                     ((UnityEngine_Vector3_o *)&local_78,(UnityEngine_Vector3_o *)local_68,
                      (UnityEngine_Vector3_o *)local_c8,(UnityEngine_Vector3_o *)&local_a8,
                      (UnityEngine_Vector3_o *)&local_d8,(UnityEngine_Vector3_o *)local_98,
                      (MethodInfo *)0x0);
  if (bVar10) {
    if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    local_c8._0_4_ = local_78.x;
    local_c8._4_4_ = local_78.y;
    local_c0._0_4_ = local_78.z;
    local_98._0_4_ = (pointA2->fields).x;
    local_98._4_4_ = (pointA2->fields).y;
    local_d8.x = (pointA1->fields).x;
    local_d8.y = (pointA1->fields).y;
    local_d8.z = (pointA1->fields).z;
    local_98._8_4_ = (pointA2->fields).z;
    iVar11 = Math3D__PointOnWhichSideOfLineSegment
                       ((UnityEngine_Vector3_o *)&local_d8,(UnityEngine_Vector3_o *)local_98,
                        (UnityEngine_Vector3_o *)local_c8,(MethodInfo *)0x0);
    local_c8._0_4_ = local_68[0].x;
    local_c8._4_4_ = local_68[0].y;
    local_c0 = CONCAT44(local_c0._4_4_,local_68[0].z);
    local_98._0_4_ = (pointB2->fields).x;
    local_98._4_4_ = (pointB2->fields).y;
    local_98._8_4_ = (pointB2->fields).z;
    local_d8.x = (pointB1->fields).x;
    local_d8.y = (pointB1->fields).y;
    local_d8.z = (pointB1->fields).z;
    iVar12 = Math3D__PointOnWhichSideOfLineSegment
                       ((UnityEngine_Vector3_o *)&local_d8,(UnityEngine_Vector3_o *)local_98,
                        (UnityEngine_Vector3_o *)local_c8,(MethodInfo *)0x0);
    if (iVar11 == 0) {
      return iVar12 == 0;
    }
  }
  return false;
}


// ==== Math3D$$LinearAcceleration @ 18085eb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math3D__LinearAcceleration
               (UnityEngine_Vector3_o *vector,UnityEngine_Vector3_o *position,int32_t samples,
               MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined8 *puVar13;
  UnityEngine_Vector3_array *pUVar14;
  System_Single_array *pSVar15;
  code *pcVar16;
  undefined8 uVar17;
  Math3D_c *pMVar18;
  UnityEngine_Vector3_c *pUVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  
  uVar22 = 0;
  if (DAT_1826c4a26 == '\0') {
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31ea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31eac + DAT_1826bf490),&local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a26 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_d8,0);
  uVar17 = *puVar13;
  fVar28 = *(float *)(puVar13 + 1);
  puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_d8,0);
  fVar24 = *(float *)(puVar13 + 1);
  uVar6 = *puVar13;
  (vector->fields).x = (float)(int)uVar6;
  (vector->fields).y = (float)(int)((ulonglong)uVar6 >> 0x20);
  (vector->fields).z = fVar24;
  iVar23 = 3;
  if (2 < samples) {
    iVar23 = samples;
  }
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (Math3D_TypeInfo->static_fields->positionRegister == (UnityEngine_Vector3_array *)0x0) {
    pUVar14 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,iVar23);
    if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    Math3D_TypeInfo->static_fields->positionRegister = pUVar14;
    pSVar15 = (System_Single_array *)FUN_18010dcc0(float___TypeInfo,iVar23);
    Math3D_TypeInfo->static_fields->posTimeRegister = pSVar15;
  }
  uVar20 = 0;
  while( true ) {
    if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    pUVar14 = Math3D_TypeInfo->static_fields->positionRegister;
    if (pUVar14 == (UnityEngine_Vector3_array *)0x0) goto LAB_18085f30f;
    if ((int)pUVar14->max_length + -1 <= (int)uVar20) break;
    if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    pUVar14 = Math3D_TypeInfo->static_fields->positionRegister;
    if (pUVar14 == (UnityEngine_Vector3_array *)0x0) goto LAB_18085f30f;
    uVar21 = (uint)pUVar14->max_length;
    if (uVar21 <= uVar20 + 1) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if (uVar21 <= uVar20) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    fVar24 = pUVar14->m_Items[(longlong)(int)uVar20 + 1].fields.y;
    pUVar14->m_Items[(int)uVar20].fields.x = pUVar14->m_Items[(longlong)(int)uVar20 + 1].fields.x;
    pUVar14->m_Items[(int)uVar20].fields.y = fVar24;
    pUVar14->m_Items[(int)uVar20].fields.z = pUVar14->m_Items[(longlong)(int)uVar20 + 1].fields.z;
    pSVar15 = Math3D_TypeInfo->static_fields->posTimeRegister;
    if (pSVar15 == (System_Single_array *)0x0) goto LAB_18085f30f;
    uVar21 = (uint)pSVar15->max_length;
    if (uVar21 <= uVar20 + 1) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if (uVar21 <= uVar20) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar15->m_Items[(int)uVar20] = pSVar15->m_Items[(longlong)(int)uVar20 + 1];
    uVar20 = uVar20 + 1;
  }
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar14 = Math3D_TypeInfo->static_fields->positionRegister;
  if (pUVar14 != (UnityEngine_Vector3_array *)0x0) {
    uVar20 = (uint)pUVar14->max_length;
    if (uVar20 <= uVar20 - 1) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    fVar24 = (position->fields).y;
    pUVar14->m_Items[(longlong)(int)uVar20 + -1].fields.x = (position->fields).x;
    pUVar14->m_Items[(longlong)(int)uVar20 + -1].fields.y = fVar24;
    pUVar14->m_Items[(longlong)(int)uVar20 + -1].fields.z = (position->fields).z;
    pSVar15 = Math3D_TypeInfo->static_fields->posTimeRegister;
    if (pSVar15 != (System_Single_array *)0x0) {
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar16 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cb258 = pcVar16;
      }
      fVar24 = (float)(*DAT_1826cb258)();
      uVar20 = (uint)pSVar15->max_length;
      if (uVar20 <= uVar20 - 1) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar15->m_Items[(longlong)(int)uVar20 + -1] = fVar24;
      piVar1 = &Math3D_TypeInfo->static_fields->positionSamplesTaken;
      *piVar1 = *piVar1 + 1;
      if (Math3D_TypeInfo->static_fields->positionSamplesTaken < iVar23) {
        return false;
      }
      fStack_114 = (float)((ulonglong)uVar17 >> 0x20);
      local_118 = (float)uVar17;
      pMVar18 = Math3D_TypeInfo;
      pUVar19 = UnityEngine_Vector3_TypeInfo;
      while( true ) {
        if ((((pMVar18->_2).bitflags2 & 2) != 0) && ((pMVar18->_2).cctor_finished == 0)) {
          FUN_180125050();
          pMVar18 = Math3D_TypeInfo;
          pUVar19 = UnityEngine_Vector3_TypeInfo;
        }
        pUVar14 = pMVar18->static_fields->positionRegister;
        if (pUVar14 == (UnityEngine_Vector3_array *)0x0) goto LAB_18085f30f;
        if ((int)pUVar14->max_length + -2 <= (int)uVar22) break;
        if ((((pMVar18->_2).bitflags2 & 2) != 0) && ((pMVar18->_2).cctor_finished == 0)) {
          FUN_180125050();
          pMVar18 = Math3D_TypeInfo;
          pUVar19 = UnityEngine_Vector3_TypeInfo;
        }
        pUVar14 = pMVar18->static_fields->positionRegister;
        if (pUVar14 == (UnityEngine_Vector3_array *)0x0) goto LAB_18085f30f;
        uVar21 = uVar22 + 1;
        uVar20 = (uint)pUVar14->max_length;
        if (uVar20 <= uVar21) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        uVar2 = pUVar14->m_Items[(longlong)(int)uVar22 + 1].fields.x;
        uVar7 = pUVar14->m_Items[(longlong)(int)uVar22 + 1].fields.y;
        fVar24 = pUVar14->m_Items[(longlong)(int)uVar22 + 1].fields.z;
        if (uVar20 <= uVar22) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        uVar3 = pUVar14->m_Items[(int)uVar22].fields.x;
        uVar8 = pUVar14->m_Items[(int)uVar22].fields.y;
        fVar25 = pUVar14->m_Items[(int)uVar22].fields.z;
        if ((((pUVar19->_2).bitflags2 & 2) != 0) && ((pUVar19->_2).cctor_finished == 0)) {
          FUN_180125050(pUVar19);
          pMVar18 = Math3D_TypeInfo;
          pUVar19 = UnityEngine_Vector3_TypeInfo;
        }
        pSVar15 = pMVar18->static_fields->posTimeRegister;
        if (pSVar15 == (System_Single_array *)0x0) goto LAB_18085f30f;
        uVar20 = (uint)pSVar15->max_length;
        if (uVar20 <= uVar21) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (uVar20 <= uVar22) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        fVar26 = pSVar15->m_Items[(longlong)(int)uVar22 + 1] - pSVar15->m_Items[(int)uVar22];
        if (fVar26 == 0.0) {
          return false;
        }
        if ((((pUVar19->_2).bitflags2 & 2) != 0) && ((pUVar19->_2).cctor_finished == 0)) {
          FUN_180125050(pUVar19);
          pMVar18 = Math3D_TypeInfo;
          pUVar19 = UnityEngine_Vector3_TypeInfo;
        }
        if ((((pMVar18->_2).bitflags2 & 2) != 0) && ((pMVar18->_2).cctor_finished == 0)) {
          FUN_180125050();
          pMVar18 = Math3D_TypeInfo;
          pUVar19 = UnityEngine_Vector3_TypeInfo;
        }
        pUVar14 = pMVar18->static_fields->positionRegister;
        if (pUVar14 == (UnityEngine_Vector3_array *)0x0) goto LAB_18085f30f;
        uVar20 = (uint)pUVar14->max_length;
        if (uVar20 <= uVar22 + 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (uVar20 <= uVar21) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        uVar4 = pUVar14->m_Items[(longlong)(int)uVar22 + 1].fields.x;
        uVar9 = pUVar14->m_Items[(longlong)(int)uVar22 + 1].fields.y;
        uVar5 = pUVar14->m_Items[(longlong)(int)uVar22 + 2].fields.x;
        uVar10 = pUVar14->m_Items[(longlong)(int)uVar22 + 2].fields.y;
        fVar11 = pUVar14->m_Items[(longlong)(int)uVar22 + 2].fields.z;
        fVar12 = pUVar14->m_Items[(longlong)(int)uVar22 + 1].fields.z;
        pSVar15 = pMVar18->static_fields->posTimeRegister;
        if (pSVar15 == (System_Single_array *)0x0) goto LAB_18085f30f;
        uVar20 = (uint)pSVar15->max_length;
        if (uVar20 <= uVar22 + 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (uVar20 <= uVar21) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        fVar27 = pSVar15->m_Items[(longlong)(int)uVar22 + 2] -
                 pSVar15->m_Items[(longlong)(int)uVar22 + 1];
        if (fVar27 == 0.0) {
          return false;
        }
        if ((((pUVar19->_2).bitflags2 & 2) != 0) && ((pUVar19->_2).cctor_finished == 0)) {
          FUN_180125050(pUVar19);
          pMVar18 = Math3D_TypeInfo;
          pUVar19 = UnityEngine_Vector3_TypeInfo;
        }
        local_118 = (((float)uVar5 - (float)uVar4) / fVar27 - ((float)uVar2 - (float)uVar3) / fVar26
                    ) + local_118;
        fStack_114 = (((float)uVar10 - (float)uVar9) / fVar27 -
                     ((float)uVar7 - (float)uVar8) / fVar26) + fStack_114;
        fVar28 = ((fVar11 - fVar12) / fVar27 - (fVar24 - fVar25) / fVar26) + fVar28;
        uVar22 = uVar22 + 1;
      }
      if ((((pMVar18->_2).bitflags2 & 2) != 0) && ((pMVar18->_2).cctor_finished == 0)) {
        FUN_180125050();
        pMVar18 = Math3D_TypeInfo;
        pUVar19 = UnityEngine_Vector3_TypeInfo;
      }
      pUVar14 = pMVar18->static_fields->positionRegister;
      if (pUVar14 != (UnityEngine_Vector3_array *)0x0) {
        if ((((pUVar19->_2).bitflags2 & 2) != 0) && ((pUVar19->_2).cctor_finished == 0)) {
          FUN_180125050(pUVar19);
          pMVar18 = Math3D_TypeInfo;
        }
        fVar24 = (float)((int)pUVar14->max_length + -2);
        pSVar15 = pMVar18->static_fields->posTimeRegister;
        if (pSVar15 != (System_Single_array *)0x0) {
          uVar22 = (uint)pSVar15->max_length;
          if (uVar22 <= uVar22 - 1) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if (uVar22 == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          fVar25 = pSVar15->m_Items[(longlong)(int)uVar22 + -1] - pSVar15->m_Items[0];
          (vector->fields).x = (local_118 / fVar24) / fVar25;
          (vector->fields).y = (fStack_114 / fVar24) / fVar25;
          (vector->fields).z = (fVar28 / fVar24) / fVar25;
          return true;
        }
      }
    }
  }
LAB_18085f30f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Math3D$$LinearFunction2DBasic @ 18085f420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__LinearFunction2DBasic(float x,float Qx,float Qy,MethodInfo *method)

{
  return (Qy / Qx) * x;
}


// ==== Math3D$$LinearFunction2DFull @ 18085f430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__LinearFunction2DFull(float x,float Px,float Py,float Qx,float Qy,MethodInfo *method)

{
  return ((Qy - Py) / (Qx - Px)) * (x - Px) + Py;
}


// ==== Math3D$$DistanceFromPoint2Ray @ 18085f460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__DistanceFromPoint2Ray
                (UnityEngine_Vector3_o *point,UnityEngine_Ray_o *ray,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float local_78;
  float fStack_74;
  float local_70;
  float local_60;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c49bc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e4c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49bc = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (ray->fields).m_Origin.fields.x;
  uVar4 = (ray->fields).m_Origin.fields.y;
  uVar2 = (point->fields).x;
  uVar5 = (point->fields).y;
  fVar7 = (point->fields).z - (ray->fields).m_Origin.fields.z;
  uVar3 = (ray->fields).m_Direction.fields.x;
  uVar6 = (ray->fields).m_Direction.fields.y;
  local_60 = (ray->fields).m_Direction.fields.z;
  _local_78 = CONCAT44(((float)uVar2 - (float)uVar1) * local_60 - fVar7 * (float)uVar3,
                       fVar7 * (float)uVar6 - ((float)uVar5 - (float)uVar4) * local_60);
  local_70 = ((float)uVar5 - (float)uVar4) * (float)uVar3 -
             ((float)uVar2 - (float)uVar1) * (float)uVar6;
  local_50 = local_60;
  fVar7 = (float)FUN_181c174b0(&local_78);
  return fVar7;
}


// ==== Math3D$$DistanceFromPoint2Ray @ 18085f5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math3D__DistanceFromPoint2Ray
                (UnityEngine_Vector3_o *point,UnityEngine_Vector3_o *startingPoint,
                UnityEngine_Vector3_o *rayDirection,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  
  if (DAT_1826c4a39 == '\0') {
    local_38 = 0;
    local_30 = 0.0;
    fStack_2c = 0.0;
    local_28 = 0.0;
    fStack_24 = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e54 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a39 = '\x01';
  }
  FUN_181c16870(rayDirection);
  local_38._0_4_ = (startingPoint->fields).x;
  local_38._4_4_ = (startingPoint->fields).y;
  local_30 = (startingPoint->fields).z;
  if (DAT_1826d21f6 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_78._0_4_ = (rayDirection->fields).x;
  local_78._4_4_ = (rayDirection->fields).y;
  local_70 = CONCAT44(local_70._4_4_,(rayDirection->fields).z);
  puVar3 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_58,&local_78,0);
  fStack_2c = (float)*puVar3;
  local_28 = (float)((ulonglong)*puVar3 >> 0x20);
  fStack_24 = *(float *)(puVar3 + 1);
  if ((((Math3D_TypeInfo->_2).bitflags2 & 2) != 0) && ((Math3D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c49bc == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31e4c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49bc = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (point->fields).x;
  uVar2 = (point->fields).y;
  fVar4 = (point->fields).z - local_30;
  local_78 = CONCAT44(((float)uVar1 - (float)local_38) * fStack_24 - fVar4 * fStack_2c,
                      fVar4 * local_28 - ((float)uVar2 - local_38._4_4_) * fStack_24);
  local_70 = CONCAT44(local_70._4_4_,
                      ((float)uVar2 - local_38._4_4_) * fStack_2c -
                      ((float)uVar1 - (float)local_38) * local_28);
  fVar4 = (float)FUN_181c174b0(&local_78);
  return fVar4;
}


