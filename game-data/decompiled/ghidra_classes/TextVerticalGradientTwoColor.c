// ==== TextVerticalGradientTwoColor$$.ctor @ 1804125a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextVerticalGradientTwoColor___ctor(TextVerticalGradientTwoColor_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = _UNK_18236703c;
  fVar7 = _UNK_182367038;
  fVar6 = _UNK_182367034;
  fVar5 = _DAT_182367030;
  fVar4 = _UNK_182366fcc;
  fVar3 = _UNK_182366fc8;
  fVar2 = _UNK_182366fc4;
  fVar1 = _DAT_182366fc0;
  (__this->fields).colorTop.fields.r = _DAT_182366fc0;
  (__this->fields).colorTop.fields.g = fVar2;
  (__this->fields).colorTop.fields.b = fVar3;
  (__this->fields).colorTop.fields.a = fVar4;
  (__this->fields).colorBottom.fields.r = fVar5;
  (__this->fields).colorBottom.fields.g = fVar6;
  (__this->fields).colorBottom.fields.b = fVar7;
  (__this->fields).colorBottom.fields.a = fVar8;
  UnityEngine_Component___ctor(fVar1,0);
  return;
}


// ==== TextVerticalGradientTwoColor$$setColor @ 1804125c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextVerticalGradientTwoColor__setColor
               (System_Collections_Generic_List_UIVertex__o *verts,int32_t index,
               UnityEngine_Color32_o c,MethodInfo *method)

{
  undefined8 *puVar1;
  int32_t *piVar2;
  undefined4 uVar3;
  UnityEngine_UIVertex_array *pUVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c30b1 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b48c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b1 = '\x01';
  }
  if (verts != (System_Collections_Generic_List_UIVertex__o *)0x0) {
    if ((uint)(verts->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar4 = (verts->fields)._items;
    uVar5 = *(undefined4 *)
             ((longlong)&pUVar4->m_Items[0].fields.position + (longlong)index * 0x4c + 4);
    uVar6 = *(undefined4 *)
             ((longlong)&pUVar4->m_Items[0].fields.position + (longlong)index * 0x4c + 8);
    uVar7 = *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.normal + (longlong)index * 0x4c);
    uVar8 = *(undefined4 *)
             ((longlong)&pUVar4->m_Items[0].fields.normal + (longlong)index * 0x4c + 4);
    uVar9 = *(undefined4 *)
             ((longlong)&pUVar4->m_Items[0].fields.normal + (longlong)index * 0x4c + 8);
    uVar10 = *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.tangent + (longlong)index * 0x4c);
    uVar11 = *(undefined4 *)
              ((longlong)&pUVar4->m_Items[0].fields.tangent + (longlong)index * 0x4c + 4);
    puVar1 = (undefined8 *)
             ((longlong)&pUVar4->m_Items[0].fields.tangent + (longlong)index * 0x4c + 8);
    local_38 = *(undefined4 *)puVar1;
    uStack_34 = *(undefined4 *)
                 ((longlong)&pUVar4->m_Items[0].fields.tangent + (longlong)index * 0x4c + 0xc);
    uVar16 = *puVar1;
    uStack_2c = *(undefined4 *)
                 ((longlong)&pUVar4->m_Items[0].fields.color + (longlong)index * 0x4c + 4);
    uVar12 = *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv0 + (longlong)index * 0x4c);
    uVar13 = *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv0 + (longlong)index * 0x4c + 4);
    uVar14 = *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv1 + (longlong)index * 0x4c);
    uVar15 = *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv1 + (longlong)index * 0x4c + 4);
    uVar17 = *(undefined8 *)((longlong)&pUVar4->m_Items[0].fields.uv2 + (longlong)index * 0x4c);
    uVar3 = *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv3 + (longlong)index * 0x4c);
    iStack_30 = c.fields.rgba;
    if (pUVar4 != (UnityEngine_UIVertex_array *)0x0) {
      if ((uint)pUVar4->max_length <= (uint)index) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.position + (longlong)index * 0x4c) =
           *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.position + (longlong)index * 0x4c);
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.position + (longlong)index * 0x4c + 4) =
           uVar5;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.position + (longlong)index * 0x4c + 8) =
           uVar6;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.normal + (longlong)index * 0x4c) = uVar7;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.normal + (longlong)index * 0x4c + 4) =
           uVar8;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.normal + (longlong)index * 0x4c + 8) =
           uVar9;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.tangent + (longlong)index * 0x4c) =
           uVar10;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.tangent + (longlong)index * 0x4c + 4) =
           uVar11;
      *(undefined8 *)((longlong)&pUVar4->m_Items[0].fields.tangent + (longlong)index * 0x4c + 8) =
           uVar16;
      *(ulonglong *)((longlong)&pUVar4->m_Items[0].fields.color + (longlong)index * 0x4c) =
           CONCAT44(uStack_2c,iStack_30);
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv0 + (longlong)index * 0x4c) = uVar12;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv0 + (longlong)index * 0x4c + 4) =
           uVar13;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv1 + (longlong)index * 0x4c) = uVar14;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv1 + (longlong)index * 0x4c + 4) =
           uVar15;
      *(undefined8 *)((longlong)&pUVar4->m_Items[0].fields.uv2 + (longlong)index * 0x4c) = uVar17;
      *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.uv3 + (longlong)index * 0x4c) = uVar3;
      piVar2 = &(verts->fields)._version;
      *piVar2 = *piVar2 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TextVerticalGradientTwoColor$$ModifyVertices @ 1804126d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextVerticalGradientTwoColor__ModifyVertices
               (TextVerticalGradientTwoColor_o *__this,
               System_Collections_Generic_List_UIVertex__o *verts,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int index;
  UnityEngine_Color32_o c;
  UnityEngine_Color32_o c_00;
  UnityEngine_Color32_o c_01;
  UnityEngine_Color32_o c_02;
  UnityEngine_Color32_o c_03;
  UnityEngine_Color32_o c_04;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar2 = 0;
  if (DAT_1826c3116 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3116 = '\x01';
  }
  if (verts == (System_Collections_Generic_List_UIVertex__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  index = 2;
  while (iVar2 < (verts->fields)._size) {
    local_28._0_4_ = (__this->fields).colorTop.fields.r;
    local_28._4_4_ = (__this->fields).colorTop.fields.g;
    uStack_20._0_4_ = (__this->fields).colorTop.fields.b;
    uStack_20._4_4_ = (__this->fields).colorTop.fields.a;
    uVar1 = UnityEngine_Color32__op_Implicit(&local_28,0);
    c.fields.r = 0;
    c.fields.g = 0;
    c.fields.b = 0;
    c.fields.a = 0;
    c.fields.rgba = uVar1;
    TextVerticalGradientTwoColor__setColor(verts,index + -2,c,(MethodInfo *)0x0);
    local_28._0_4_ = (__this->fields).colorTop.fields.r;
    local_28._4_4_ = (__this->fields).colorTop.fields.g;
    uStack_20._0_4_ = (__this->fields).colorTop.fields.b;
    uStack_20._4_4_ = (__this->fields).colorTop.fields.a;
    uVar1 = UnityEngine_Color32__op_Implicit(&local_28,0);
    c_00.fields.r = 0;
    c_00.fields.g = 0;
    c_00.fields.b = 0;
    c_00.fields.a = 0;
    c_00.fields.rgba = uVar1;
    TextVerticalGradientTwoColor__setColor(verts,index + -1,c_00,(MethodInfo *)0x0);
    local_28._0_4_ = (__this->fields).colorBottom.fields.r;
    local_28._4_4_ = (__this->fields).colorBottom.fields.g;
    uStack_20._0_4_ = (__this->fields).colorBottom.fields.b;
    uStack_20._4_4_ = (__this->fields).colorBottom.fields.a;
    uVar1 = UnityEngine_Color32__op_Implicit(&local_28,0);
    c_01.fields.r = 0;
    c_01.fields.g = 0;
    c_01.fields.b = 0;
    c_01.fields.a = 0;
    c_01.fields.rgba = uVar1;
    TextVerticalGradientTwoColor__setColor(verts,index,c_01,(MethodInfo *)0x0);
    local_28._0_4_ = (__this->fields).colorBottom.fields.r;
    local_28._4_4_ = (__this->fields).colorBottom.fields.g;
    uStack_20._0_4_ = (__this->fields).colorBottom.fields.b;
    uStack_20._4_4_ = (__this->fields).colorBottom.fields.a;
    uVar1 = UnityEngine_Color32__op_Implicit(&local_28,0);
    c_02.fields.r = 0;
    c_02.fields.g = 0;
    c_02.fields.b = 0;
    c_02.fields.a = 0;
    c_02.fields.rgba = uVar1;
    TextVerticalGradientTwoColor__setColor(verts,index + 1,c_02,(MethodInfo *)0x0);
    local_28._0_4_ = (__this->fields).colorBottom.fields.r;
    local_28._4_4_ = (__this->fields).colorBottom.fields.g;
    uStack_20._0_4_ = (__this->fields).colorBottom.fields.b;
    uStack_20._4_4_ = (__this->fields).colorBottom.fields.a;
    uVar1 = UnityEngine_Color32__op_Implicit(&local_28,0);
    c_03.fields.r = 0;
    c_03.fields.g = 0;
    c_03.fields.b = 0;
    c_03.fields.a = 0;
    c_03.fields.rgba = uVar1;
    TextVerticalGradientTwoColor__setColor(verts,index + 2,c_03,(MethodInfo *)0x0);
    local_28._0_4_ = (__this->fields).colorTop.fields.r;
    local_28._4_4_ = (__this->fields).colorTop.fields.g;
    uStack_20._0_4_ = (__this->fields).colorTop.fields.b;
    uStack_20._4_4_ = (__this->fields).colorTop.fields.a;
    uVar1 = UnityEngine_Color32__op_Implicit(&local_28,0);
    c_04.fields.r = 0;
    c_04.fields.g = 0;
    c_04.fields.b = 0;
    c_04.fields.a = 0;
    c_04.fields.rgba = uVar1;
    TextVerticalGradientTwoColor__setColor(verts,index + 3,c_04,(MethodInfo *)0x0);
    iVar2 = index + 4;
    index = index + 6;
  }
  return;
}


// ==== TextVerticalGradientTwoColor$$ModifyMesh @ 180412870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextVerticalGradientTwoColor__ModifyMesh
               (TextVerticalGradientTwoColor_o *__this,UnityEngine_UI_VertexHelper_o *vh,
               MethodInfo *method)

{
  char cVar1;
  undefined4 uVar2;
  System_Collections_Generic_List_UIVertex__o *verts;
  
  if (DAT_1826c30dd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b47c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30dd = '\x01';
  }
  cVar1 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsActive.method);
  if (cVar1 != '\0') {
    if (vh == (UnityEngine_UI_VertexHelper_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = UnityEngine_UI_VertexHelper__get_currentVertCount(vh,0);
    verts = (System_Collections_Generic_List_UIVertex__o *)
            FUN_18011e230(System_Collections_Generic_List<UIVertex>_TypeInfo);
    FUN_18000ecd0(verts,uVar2);
    UnityEngine_UI_VertexHelper__GetUIVertexStream(vh,verts);
    TextVerticalGradientTwoColor__ModifyVertices(__this,verts,(MethodInfo *)0x0);
    UnityEngine_UI_VertexHelper__Clear(vh,0);
    if (verts != (System_Collections_Generic_List_UIVertex__o *)0x0) {
      UnityEngine_UI_VertexHelper__InitializeListIfRequired(vh,0);
      UnityEngine_CanvasRenderer__SplitUIVertexStreams
                (verts,(vh->fields).m_Positions,(vh->fields).m_Colors,(vh->fields).m_Uv0S,
                 (vh->fields).m_Uv1S,(vh->fields).m_Uv2S,(vh->fields).m_Uv3S,(vh->fields).m_Normals,
                 (vh->fields).m_Tangents,(vh->fields).m_Indices,0);
    }
  }
  return;
}


