// ==== RZUIFlippable$$set_horizontal @ 1805bcdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFlippable__set_horizontal(RZUIFlippable_o *__this,bool value,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ae1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c37c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae1 = '\x01';
  }
  (__this->fields).m_Horizontal = value;
  plVar1 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Graphic>__);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001805bce89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x2f0))(plVar1,*(undefined8 *)(*plVar1 + 0x2f8));
  return;
}


// ==== RZUIFlippable$$set_vertical @ 1805bcea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFlippable__set_vertical(RZUIFlippable_o *__this,bool value,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b17 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b17 = '\x01';
  }
  (__this->fields).m_Veritical = value;
  plVar1 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Graphic>__);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001805bcf39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x2f0))(plVar1,*(undefined8 *)(*plVar1 + 0x2f8));
  return;
}


// ==== RZUIFlippable$$OnValidate @ 1805bcf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFlippable__OnValidate(RZUIFlippable_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b23 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b23 = '\x01';
  }
  plVar1 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Graphic>__);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001805bcfd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x2f0))(plVar1,*(undefined8 *)(*plVar1 + 0x2f8));
  return;
}


// ==== RZUIFlippable$$ModifyVertices @ 1805bcff0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFlippable__ModifyVertices
               (RZUIFlippable_o *__this,System_Collections_Generic_List_UIVertex__o *verts,
               MethodInfo *method)

{
  float *pfVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  UnityEngine_UIVertex_array *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  code *pcVar13;
  longlong *plVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong *plVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  
  uVar18 = 0;
  if (DAT_1826c3a8d == '\0') {
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c36c + DAT_1826bf490),&local_1e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a8d = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cdc30 = pcVar13;
  }
  plVar14 = (longlong *)(*DAT_1826cdc30)(__this);
  fVar12 = DAT_182365e44;
  plVar17 = (longlong *)0x0;
  if ((plVar14 != (longlong *)0x0) &&
     ((UnityEngine_RectTransform_c *)*plVar14 == UnityEngine_RectTransform_TypeInfo)) {
    plVar17 = plVar14;
  }
  if (verts == (System_Collections_Generic_List_UIVertex__o *)0x0) {
LAB_1805bd2a0:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = 0;
  do {
    uVar3 = (verts->fields)._size;
    if ((int)uVar3 <= (int)uVar18) {
      return;
    }
    if (uVar3 <= uVar18) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar5 = (verts->fields)._items;
    pfVar1 = (float *)((longlong)&pUVar5->m_Items[0].fields.position.fields.x + lVar16);
    fVar20 = *pfVar1;
    fStack_164 = pfVar1[1];
    fStack_160 = pfVar1[2];
    fStack_15c = pfVar1[3];
    puVar2 = (undefined8 *)((longlong)&pUVar5->m_Items[0].fields.normal.fields.y + lVar16);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    puVar2 = (undefined8 *)((longlong)&pUVar5->m_Items[0].fields.tangent.fields.z + lVar16);
    uVar8 = *puVar2;
    uVar9 = puVar2[1];
    puVar2 = (undefined8 *)((longlong)&pUVar5->m_Items[0].fields.uv0.fields.x + lVar16);
    uVar10 = *puVar2;
    uVar11 = puVar2[1];
    uVar15 = *(undefined8 *)((longlong)&pUVar5->m_Items[0].fields.uv2.fields.x + lVar16);
    uVar4 = *(undefined4 *)((longlong)&pUVar5->m_Items[0].fields.uv3.fields.x + lVar16);
    local_168 = fVar20;
    if ((__this->fields).m_Horizontal != false) {
      local_1b8 = fVar20;
      fStack_1b4 = fStack_164;
      fStack_1b0 = fStack_160;
      fStack_1ac = fStack_15c;
      if (plVar17 == (longlong *)0x0) goto LAB_1805bd2a0;
      local_1d0 = 0;
      uStack_1c8 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                       );
        if (pcVar13 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ce680 = pcVar13;
      }
      (*DAT_1826ce680)(plVar17,&local_1d0);
      fVar20 = ((float)uStack_1c8 * fVar12 + (float)local_1d0) - local_168;
      fVar20 = fVar20 + fVar20 + local_1b8;
    }
    if ((__this->fields).m_Veritical != false) {
      if (plVar17 == (longlong *)0x0) goto LAB_1805bd2a0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                       );
        if (pcVar13 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ce680 = pcVar13;
      }
      (*DAT_1826ce680)(plVar17,&local_1e8);
      fVar19 = (uStack_1e0._4_4_ * fVar12 + local_1e8._4_4_) - fStack_164;
      fStack_164 = fVar19 + fVar19 + fStack_164;
    }
    fStack_110 = fStack_160;
    fStack_10c = fStack_15c;
    local_168 = fVar20;
    local_118 = fVar20;
    fStack_114 = fStack_164;
    local_108 = uVar6;
    uStack_100 = uVar7;
    local_f8 = uVar8;
    uStack_f0 = uVar9;
    local_e8 = uVar10;
    uStack_e0 = uVar11;
    local_d8 = uVar15;
    local_d0 = uVar4;
    FUN_18000ec40(verts,uVar18,&local_118);
    uVar18 = uVar18 + 1;
    lVar16 = lVar16 + 0x4c;
  } while( true );
}


// ==== RZUIFlippable$$ModifyMesh @ 1805bd300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFlippable__ModifyMesh
               (RZUIFlippable_o *__this,UnityEngine_UI_VertexHelper_o *verts,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  System_Collections_Generic_List_UIVertex__o *verts_00;
  
  if (DAT_1826c3ade == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c364 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ade = '\x01';
  }
  verts_00 = (System_Collections_Generic_List_UIVertex__o *)
             FUN_18011e230(System_Collections_Generic_List<UIVertex>_TypeInfo);
  lVar2 = Method_System_Collections_Generic_List<UIVertex>__ctor__;
  if (verts_00 != (System_Collections_Generic_List_UIVertex__o *)0x0) {
    lVar1 = **(longlong **)
              (*(longlong *)(Method_System_Collections_Generic_List<UIVertex>__ctor__ + 0x18) + 0xc0
              );
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    if ((*(byte *)(lVar1 + 0x12f) & 2) != 0) {
      lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      if (*(int *)(lVar1 + 0xe0) == 0) {
        lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
        if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar1);
        }
        FUN_180125050(lVar1);
      }
    }
    lVar2 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    (verts_00->fields)._items = (UnityEngine_UIVertex_array *)**(undefined8 **)(lVar2 + 0xb8);
    if (verts != (UnityEngine_UI_VertexHelper_o *)0x0) {
      UnityEngine_UI_VertexHelper__GetUIVertexStream(verts,verts_00);
      RZUIFlippable__ModifyVertices(__this,verts_00,(MethodInfo *)0x0);
      UnityEngine_UI_VertexHelper__InitializeListIfRequired(verts,0);
      UnityEngine_CanvasRenderer__SplitUIVertexStreams
                (verts_00,(verts->fields).m_Positions,(verts->fields).m_Colors,
                 (verts->fields).m_Uv0S,(verts->fields).m_Uv1S,(verts->fields).m_Uv2S,
                 (verts->fields).m_Uv3S,(verts->fields).m_Normals,(verts->fields).m_Tangents,
                 (verts->fields).m_Indices,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


