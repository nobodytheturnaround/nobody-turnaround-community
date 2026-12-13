// ==== FMColorFast$$Start @ 1808d49a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Start(FMColorFast_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ce6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2332c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce6 = '\x01';
  }
  pUVar2 = (__this->fields).Cam;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    pUVar2 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
    (__this->fields).Cam = pUVar2;
  }
  pUVar2 = (__this->fields).Cam;
  if (pUVar2 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdbf8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Camera::set_depthTextureMode(UnityEngine.DepthTextureMode)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Camera::set_depthTextureMode(UnityEngine.DepthTextureMode)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdbf8 = pcVar3;
  }
  (*DAT_1826cdbf8)(pUVar2);
  FMColorFast__________(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColorFast$$�������� @ 1808d4ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__________(FMColorFast_o *__this,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_Texture2D_o *pUVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cc6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc6 = '\x01';
  }
  pUVar7 = (__this->fields).LookupTexture;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar7,0,0);
  if (cVar2 == '\0') {
    pUVar7 = (__this->fields).LookupTexture;
    if (pUVar7 == (UnityEngine_Texture2D_o *)0x0) goto LAB_1808d4cad;
    lVar3 = UnityEngine_Object__get_name(pUVar7,0);
    plVar4 = (longlong *)FUN_18011de60(LutPack_TypeInfo,&(__this->fields).LutMode);
    if (plVar4 == (longlong *)0x0) goto LAB_1808d4cad;
    lVar5 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
    (__this->fields).LutMode = (int32_t)plVar4[2];
    if (lVar3 == lVar5) {
      return;
    }
    if (((lVar3 != 0) && (lVar5 != 0)) &&
       (iVar8 = *(int *)(lVar3 + 0x10), iVar8 == *(int *)(lVar5 + 0x10))) {
      plVar4 = (longlong *)(lVar3 + 0x14);
      plVar9 = (longlong *)(lVar5 + 0x14);
      for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
        if (((*plVar4 != *plVar9) || (plVar4[1] != plVar9[1])) || (plVar4[2] != plVar9[2])) {
          bVar1 = false;
          goto LAB_1808d4c38;
        }
        plVar4 = plVar4 + 3;
        plVar9 = plVar9 + 3;
      }
      if (0 < iVar8) {
        lVar3 = (longlong)plVar9 - (longlong)plVar4;
        do {
          if ((int)*plVar4 != *(int *)(lVar3 + (longlong)plVar4)) break;
          plVar4 = (longlong *)((longlong)plVar4 + 4);
          iVar8 = iVar8 + -2;
        } while (0 < iVar8);
      }
      bVar1 = iVar8 < 1;
LAB_1808d4c38:
      if (bVar1) {
        return;
      }
    }
  }
  plVar4 = (longlong *)FUN_18011de60(LutPack_TypeInfo,&(__this->fields).LutMode);
  if (plVar4 != (longlong *)0x0) {
    uVar6 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
    (__this->fields).LutMode = (int32_t)plVar4[2];
    uVar6 = System_String__Concat(STR_LUT__2700a38,uVar6,0);
    pUVar7 = (UnityEngine_Texture2D_o *)
             UnityEngine_Resources__Load<object>
                       (uVar6,Method_UnityEngine_Resources_Load<Texture2D>__);
    (__this->fields).LookupTexture = pUVar7;
    return;
  }
LAB_1808d4cad:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$Update @ 1808d4cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Update(FMColorFast_o *__this,MethodInfo *method)

{
  float fVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4ce5 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2333c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce5 = '\x01';
  }
  if (DAT_1826cdd18 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Application::get_isPlaying()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Application::get_isPlaying()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdd18 = pcVar4;
  }
  cVar2 = (*DAT_1826cdd18)();
  if ((cVar2 != '\0') && ((__this->fields).EnableTouchSlider != false)) {
    local_48 = 0;
    local_40 = local_40 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4ac8 = pcVar4;
    }
    (*DAT_1826d4ac8)(&local_48);
    if (DAT_1826cb768 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb768 = pcVar4;
    }
    iVar3 = (*DAT_1826cb768)();
    fVar7 = (float)local_48 / (float)iVar3;
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4a70 = pcVar4;
    }
    cVar2 = (*DAT_1826d4a70)(0);
    if (cVar2 != '\0') {
      fVar1 = (__this->fields).DebugSlider;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((double)(float)((uint)(fVar1 - fVar7) & DAT_1823676f0) < DAT_182365fa8) {
        (__this->fields).AllowSlide = true;
      }
    }
    if (DAT_1826d4b38 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButton(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::GetMouseButton(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4b38 = pcVar4;
    }
    cVar2 = (*DAT_1826d4b38)(0);
    if ((cVar2 != '\0') && ((__this->fields).AllowSlide != false)) {
      (__this->fields).DebugSlider = fVar7;
    }
    if (DAT_1826d4af0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4af0 = pcVar4;
    }
    cVar2 = (*DAT_1826d4af0)(0);
    if ((cVar2 != '\0') && ((__this->fields).AllowSlide != false)) {
      if (DAT_1826c4d18 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23300 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23304 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4d18 = '\x01';
      }
      lVar5 = FUN_18011e230(FMColorFast_<DebugSliderLerp>d__28_TypeInfo);
      *(undefined4 *)(lVar5 + 0x10) = 0;
      *(FMColorFast_o **)(lVar5 + 0x20) = __this;
      *(undefined4 *)(lVar5 + 0x28) = 0;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar5,0);
    }
  }
  FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColorFast$$OnDestroy @ 1808d5000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__OnDestroy(FMColorFast_o *__this,MethodInfo *method)

{
  UnityEngine_Texture3D_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cbd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2330c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cbd = '\x01';
  }
  pUVar1 = (__this->fields).Converted3DLut;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).Converted3DLut;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__DestroyImmediate(pUVar1,0);
  }
  (__this->fields).Converted3DLut = (UnityEngine_Texture3D_o *)0x0;
  return;
}


// ==== FMColorFast$$SetIdentityLut @ 1808d50e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__SetIdentityLut(FMColorFast_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  float fVar2;
  char cVar3;
  int32_t iVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Texture3D_o *pUVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4cf3 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2331c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf3 = '\x01';
  }
  if (DAT_1826cb660 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::Supports3DTextures()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.SystemInfo::Supports3DTextures()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb660 = pcVar5;
  }
  cVar3 = (*DAT_1826cb660)();
  if (cVar3 == '\0') {
    return;
  }
  pUVar7 = (__this->fields).Converted3DLut;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar7,0,0);
  if (cVar3 != '\0') {
    pUVar7 = (__this->fields).Converted3DLut;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__DestroyImmediate(pUVar7,0);
  }
  lVar6 = FUN_18010dcc0(UnityEngine_Color___TypeInfo,0x8000);
  fVar2 = DAT_182365cbc;
  uVar13 = 0;
  do {
    iVar11 = 0;
    uVar12 = uVar13;
    do {
      iVar10 = 0;
      uVar9 = uVar12;
      do {
        if (lVar6 == 0) goto LAB_1808d5359;
        local_28 = CONCAT44((float)iVar11 * fVar2,(float)(int)uVar13 * fVar2);
        uStack_20 = CONCAT44(0x3f800000,(float)iVar10 * fVar2);
        if (*(uint *)(lVar6 + 0x18) <= uVar9) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        puVar1 = (undefined8 *)(lVar6 + ((longlong)(int)uVar9 + 2) * 0x10);
        *puVar1 = local_28;
        puVar1[1] = uStack_20;
        iVar10 = iVar10 + 1;
        uVar9 = uVar9 + 0x400;
      } while (iVar10 < 0x20);
      iVar11 = iVar11 + 1;
      uVar12 = uVar12 + 0x20;
    } while (iVar11 < 0x20);
    uVar13 = uVar13 + 1;
  } while ((int)uVar13 < 0x20);
  pUVar7 = (UnityEngine_Texture3D_o *)FUN_18011e230(UnityEngine_Texture3D_TypeInfo);
  UnityEngine_Texture3D___ctor(pUVar7,0x20,0x20,0x20,3,0,0);
  (__this->fields).Converted3DLut = pUVar7;
  if (pUVar7 != (UnityEngine_Texture3D_o *)0x0) {
    UnityEngine_Texture3D__SetPixels(pUVar7,lVar6,0);
    pUVar7 = (__this->fields).Converted3DLut;
    if (pUVar7 != (UnityEngine_Texture3D_o *)0x0) {
      UnityEngine_Texture3D__Apply(pUVar7,0);
      pUVar7 = (__this->fields).Converted3DLut;
      if (pUVar7 != (UnityEngine_Texture3D_o *)0x0) {
        iVar4 = (*(pUVar7->klass->vtable)._4_get_width.methodPtr)
                          (pUVar7,(pUVar7->klass->vtable)._4_get_width.method);
        (__this->fields).LutSize = iVar4;
        pUVar7 = (__this->fields).Converted3DLut;
        if (pUVar7 != (UnityEngine_Texture3D_o *)0x0) {
          UnityEngine_Texture__set_wrapMode(pUVar7,1);
          return;
        }
      }
    }
  }
LAB_1808d5359:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$ValidDimensions @ 1808d5380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FMColorFast__ValidDimensions
               (FMColorFast_o *__this,UnityEngine_Texture2D_o *tex2d,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c9a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c9a = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(tex2d,0,0);
  if (cVar1 == '\0') {
    if (tex2d == (UnityEngine_Texture2D_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = (*(tex2d->klass->vtable)._6_get_height.methodPtr)
                      (tex2d,(tex2d->klass->vtable)._6_get_height.method);
    iVar3 = (*(tex2d->klass->vtable)._4_get_width.methodPtr)
                      (tex2d,(tex2d->klass->vtable)._4_get_width.method);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar4 = (float)iVar3;
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1802694f4(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    iVar3 = UnityEngine_Mathf__FloorToInt(fVar4,0);
    if (iVar2 == iVar3) {
      return true;
    }
  }
  return false;
}


// ==== FMColorFast$$Convert @ 1808d54c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FMColorFast__Convert
               (FMColorFast_o *__this,UnityEngine_Texture2D_o *lookupTexture,MethodInfo *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int32_t iVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  UnityEngine_Texture3D_o *pUVar16;
  undefined8 uVar17;
  int iVar18;
  float fVar19;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4c94 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232fc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c94 = '\x01';
  }
  if (DAT_1826cb660 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::Supports3DTextures()");
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.SystemInfo::Supports3DTextures()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cb660 = pcVar13;
  }
  cVar6 = (*DAT_1826cb660)();
  if (cVar6 != '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Equality(lookupTexture,0,0);
    if (cVar6 != '\0') {
      FMColorFast__SetIdentityLut(__this,(MethodInfo *)0x0);
      return true;
    }
    pUVar16 = (__this->fields).Converted3DLut;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pUVar16,0,0);
    if (cVar6 != '\0') {
      pUVar16 = (__this->fields).Converted3DLut;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__DestroyImmediate(pUVar16,0);
    }
    if (lookupTexture == (UnityEngine_Texture2D_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cb1d0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Texture::get_mipmapCount()");
      if (pcVar13 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Texture::get_mipmapCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cb1d0 = pcVar13;
    }
    iVar7 = (*DAT_1826cb1d0)(lookupTexture);
    if (iVar7 < 2) {
      iVar7 = (*(lookupTexture->klass->vtable)._6_get_height.methodPtr)
                        (lookupTexture,(lookupTexture->klass->vtable)._6_get_height.method);
      if (DAT_1826c4c9a == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23340 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23344 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4c9a = '\x01';
      }
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(lookupTexture,0,0);
      if (cVar6 == '\0') {
        iVar8 = (*(lookupTexture->klass->vtable)._6_get_height.methodPtr)
                          (lookupTexture,(lookupTexture->klass->vtable)._6_get_height.method);
        iVar9 = (*(lookupTexture->klass->vtable)._4_get_width.methodPtr)
                          (lookupTexture,(lookupTexture->klass->vtable)._4_get_width.method);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar19 = (float)iVar9;
        if (fVar19 < 0.0) {
          fVar19 = (float)FUN_1802694f4(fVar19);
        }
        else {
          fVar19 = SQRT(fVar19);
        }
        iVar9 = UnityEngine_Mathf__FloorToInt(fVar19,0);
        if (iVar8 == iVar9) {
          lVar14 = UnityEngine_Texture2D__GetPixels(lookupTexture,0);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar15 = FUN_18010dcc0(UnityEngine_Color___TypeInfo,*(undefined4 *)(lVar14 + 0x18));
          for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
            for (iVar9 = 0; iVar9 < iVar7; iVar9 = iVar9 + 1) {
              for (iVar18 = 0; iVar18 < iVar7; iVar18 = iVar18 + 1) {
                uVar10 = (((iVar7 - iVar9) + -1) * iVar7 + iVar18) * iVar7 + iVar8;
                if (*(uint *)(lVar14 + 0x18) <= uVar10) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uVar11 = (iVar18 * iVar7 + iVar9) * iVar7 + iVar8;
                if (*(uint *)(lVar15 + 0x18) <= uVar11) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                puVar1 = (undefined4 *)(lVar14 + ((longlong)(int)uVar10 + 2) * 0x10);
                uVar3 = puVar1[1];
                uVar4 = puVar1[2];
                uVar5 = puVar1[3];
                puVar2 = (undefined4 *)(lVar15 + ((longlong)(int)uVar11 + 2) * 0x10);
                *puVar2 = *puVar1;
                puVar2[1] = uVar3;
                puVar2[2] = uVar4;
                puVar2[3] = uVar5;
              }
            }
          }
          pUVar16 = (UnityEngine_Texture3D_o *)FUN_18011e230(UnityEngine_Texture3D_TypeInfo);
          UnityEngine_Texture3D___ctor(pUVar16,iVar7,iVar7,iVar7,5,0,0);
          (__this->fields).Converted3DLut = pUVar16;
          if (pUVar16 == (UnityEngine_Texture3D_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_Texture3D__SetPixels(pUVar16,lVar15,0);
          pUVar16 = (__this->fields).Converted3DLut;
          if (pUVar16 == (UnityEngine_Texture3D_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_Texture3D__Apply(pUVar16,0);
          pUVar16 = (__this->fields).Converted3DLut;
          if (pUVar16 == (UnityEngine_Texture3D_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar12 = (*(pUVar16->klass->vtable)._4_get_width.methodPtr)
                             (pUVar16,(pUVar16->klass->vtable)._4_get_width.method);
          (__this->fields).LutSize = iVar12;
          pUVar16 = (__this->fields).Converted3DLut;
          if (pUVar16 == (UnityEngine_Texture3D_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_Texture__set_wrapMode(pUVar16,1);
          return true;
        }
      }
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(STR_Lookup_texture_dimensions_must_be_a__2700998,0);
    }
    else {
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(STR_Lookup_texture_must_not_have_mipmaps_2700c78,0);
    }
  }
  return false;
}


// ==== FMColorFast$$OnRenderImage @ 1808d59e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__OnRenderImage
               (FMColorFast_o *__this,UnityEngine_RenderTexture_o *source,
               UnityEngine_RenderTexture_o *destination,MethodInfo *method)

{
  UnityEngine_Texture3D_o *pUVar1;
  UnityEngine_Material_o *pUVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cee = '\x01';
  }
  pUVar1 = (__this->fields).Converted3DLut;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar3 != '\0') {
    FMColorFast__SetIdentityLut(__this,(MethodInfo *)0x0);
  }
  pUVar1 = (__this->fields).Converted3DLut;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar3 == '\0') {
    pUVar2 = (__this->fields).material;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar3 == '\0') {
      if (DAT_1826cf0c0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.QualitySettings::get_activeColorSpace()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.QualitySettings::get_activeColorSpace()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cf0c0 = pcVar5;
      }
      iVar4 = (*DAT_1826cf0c0)();
      pUVar2 = (__this->fields).material;
      if (pUVar2 == (UnityEngine_Material_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Material__SetTexture(pUVar2,STR__MainTex_2700648,source,0);
      pUVar2 = (__this->fields).material;
      if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Graphics__Blit(source,destination,pUVar2,iVar4 == 1,0);
      return;
    }
  }
  if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Graphics__Blit(source,destination,0);
  return;
}


// ==== FMColorFast$$UpdateMaterialSettings @ 1808d5c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__UpdateMaterialSettings(FMColorFast_o *__this,MethodInfo *method)

{
  UnityEngine_Texture2D_o *pUVar1;
  UnityEngine_Texture2D_o *pUVar2;
  bool bVar3;
  char cVar4;
  code *pcVar5;
  UnityEngine_Material_o *pUVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  longlong *plVar12;
  
  if (DAT_1826c4cba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23330 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cba = '\x01';
  }
  pUVar6 = (__this->fields).material;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar6);
  uVar10 = STR_Hidden_FMColorFast_27006a0;
  if (cVar4 != '\0') {
    if (DAT_1826cacc8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Shader::Find(System.String)");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Shader::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cacc8 = pcVar5;
    }
    (*DAT_1826cacc8)(uVar10);
    pUVar6 = (UnityEngine_Material_o *)FUN_18011e230(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(pUVar6);
    (__this->fields).material = pUVar6;
  }
  iVar11 = (__this->fields).LutMode;
  if ((iVar11 != (__this->fields).previousLutMode) &&
     ((__this->fields).previousLutMode = iVar11, iVar11 != 0x5c)) {
    FMColorFast__________(__this,(MethodInfo *)0x0);
  }
  pUVar1 = (__this->fields).LookupTexture;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar4 != '\0') {
    pUVar1 = (__this->fields).LookupTexture;
    if (pUVar1 == (UnityEngine_Texture2D_o *)0x0) {
LAB_1808d5ebd:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = UnityEngine_Object__get_name(pUVar1,0);
    plVar8 = (longlong *)FUN_18011de60(LutPack_TypeInfo,&(__this->fields).LutMode);
    if (plVar8 == (longlong *)0x0) goto LAB_1808d5ebd;
    lVar9 = (**(code **)(*plVar8 + 0x160))(plVar8,*(undefined8 *)(*plVar8 + 0x168));
    (__this->fields).LutMode = (int32_t)plVar8[2];
    if (lVar7 == lVar9) goto LAB_1808d5e33;
    if (((lVar7 != 0) && (lVar9 != 0)) &&
       (iVar11 = *(int *)(lVar7 + 0x10), iVar11 == *(int *)(lVar9 + 0x10))) {
      plVar8 = (longlong *)(lVar7 + 0x14);
      plVar12 = (longlong *)(lVar9 + 0x14);
      for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
        if (((*plVar8 != *plVar12) || (plVar8[1] != plVar12[1])) || (plVar8[2] != plVar12[2])) {
          bVar3 = false;
          goto LAB_1808d5e28;
        }
        plVar8 = plVar8 + 3;
        plVar12 = plVar12 + 3;
      }
      if (0 < iVar11) {
        lVar7 = (longlong)plVar12 - (longlong)plVar8;
        do {
          if ((int)*plVar8 != *(int *)(lVar7 + (longlong)plVar8)) break;
          plVar8 = (longlong *)((longlong)plVar8 + 4);
          iVar11 = iVar11 + -2;
        } while (0 < iVar11);
      }
      bVar3 = iVar11 < 1;
LAB_1808d5e28:
      if (bVar3) goto LAB_1808d5e33;
    }
  }
  (__this->fields).LutMode = 0x5c;
LAB_1808d5e33:
  pUVar1 = (__this->fields).LookupTexture;
  pUVar2 = (__this->fields).previousTexture;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,pUVar2);
  if (cVar4 != '\0') {
    pUVar1 = (__this->fields).LookupTexture;
    (__this->fields).previousTexture = pUVar1;
    FMColorFast__Convert(__this,pUVar1,(MethodInfo *)0x0);
  }
  FMColorFast__SetMaterial(__this,(__this->fields).material,(MethodInfo *)0x0);
  return;
}


// ==== FMColorFast$$SetMaterial @ 1808d5ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__SetMaterial(FMColorFast_o *__this,UnityEngine_Material_o *_mat,MethodInfo *method)

{
  int iVar1;
  FMFilterBasic_o *pFVar2;
  FMFilterScanline_o *pFVar3;
  FMFilterVignette_o *pFVar4;
  float fVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4cc1 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23324 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc1 = '\x01';
  }
  if (_mat != (UnityEngine_Material_o *)0x0) {
    UnityEngine_Material__SetTexture(_mat,STR__ClutTex_2700bc8,(__this->fields).Converted3DLut,0);
    UnityEngine_Material__SetFloat(_mat,STR__EffectLut_2700bf8);
    iVar1 = (__this->fields).LutSize;
    UnityEngine_Material__SetFloat(_mat,STR__Scale_2700de0,(float)(iVar1 + -1) / (float)iVar1,0);
    fVar5 = DAT_182365f50;
    fVar6 = (float)(__this->fields).LutSize;
    UnityEngine_Material__SetFloat(_mat,STR__Offset_2700660,DAT_182365f50 / (fVar6 + fVar6),0);
    pFVar2 = (__this->fields).BasicSettings;
    if (pFVar2 != (FMFilterBasic_o *)0x0) {
      local_38._0_4_ = (pFVar2->fields).TintColor.fields.r;
      local_38._4_4_ = (pFVar2->fields).TintColor.fields.g;
      uStack_30._0_4_ = (pFVar2->fields).TintColor.fields.b;
      uStack_30._4_4_ = (pFVar2->fields).TintColor.fields.a;
      UnityEngine_Material__SetColor(_mat,STR__TintColor_2700c60,&local_38,0);
      if ((__this->fields).BasicSettings != (FMFilterBasic_o *)0x0) {
        UnityEngine_Material__SetFloat(_mat,STR__Hue_2700ea0);
        pFVar2 = (__this->fields).BasicSettings;
        if (pFVar2 != (FMFilterBasic_o *)0x0) {
          UnityEngine_Material__SetFloat
                    (_mat,STR__Saturation_27009f8,(pFVar2->fields).Saturation + fVar5,0);
          pFVar2 = (__this->fields).BasicSettings;
          if (pFVar2 != (FMFilterBasic_o *)0x0) {
            UnityEngine_Material__SetFloat
                      (_mat,STR__Brightness_2700e28,(pFVar2->fields).Brightness + fVar5,0);
            pFVar2 = (__this->fields).BasicSettings;
            if (pFVar2 != (FMFilterBasic_o *)0x0) {
              UnityEngine_Material__SetFloat
                        (_mat,STR__Contrast_2700970,(pFVar2->fields).Contrast + fVar5,0);
              if ((__this->fields).BasicSettings != (FMFilterBasic_o *)0x0) {
                UnityEngine_Material__SetFloat(_mat,STR__Sharpness_2700cc8);
                UnityEngine_Material__SetFloat(_mat,STR__PixelSize_2701028);
                UnityEngine_Material__SetFloat(_mat,STR__CelCuts_2700b00);
                pFVar3 = (__this->fields).ScanlineSettings;
                if (pFVar3 != (FMFilterScanline_o *)0x0) {
                  local_38._0_4_ = (pFVar3->fields).Color.fields.r;
                  local_38._4_4_ = (pFVar3->fields).Color.fields.g;
                  uStack_30._0_4_ = (pFVar3->fields).Color.fields.b;
                  uStack_30._4_4_ = (pFVar3->fields).Color.fields.a;
                  UnityEngine_Material__SetColor(_mat,STR__ScanlineColor_2700dd0,&local_38,0);
                  if ((__this->fields).ScanlineSettings != (FMFilterScanline_o *)0x0) {
                    UnityEngine_Material__SetFloat(_mat,STR__EffectScanline_2700e88);
                    if ((__this->fields).ScanlineSettings != (FMFilterScanline_o *)0x0) {
                      UnityEngine_Material__SetFloat(_mat,STR__ScanlineX_2700d98);
                      if ((__this->fields).ScanlineSettings != (FMFilterScanline_o *)0x0) {
                        UnityEngine_Material__SetFloat(_mat,STR__ScanlineY_2700f90);
                        if ((__this->fields).GrainSettings != (FMFilterGrain_o *)0x0) {
                          UnityEngine_Material__SetFloat(_mat,STR__EffectGrain_2700608);
                          if ((__this->fields).GrainSettings != (FMFilterGrain_o *)0x0) {
                            UnityEngine_Material__SetFloat(_mat,STR__GrainSize_27005b8);
                            if ((__this->fields).VignetteSettings != (FMFilterVignette_o *)0x0) {
                              UnityEngine_Material__SetFloat(_mat,STR__EffectVignette_27010d0);
                              pFVar4 = (__this->fields).VignetteSettings;
                              if (pFVar4 != (FMFilterVignette_o *)0x0) {
                                local_38._0_4_ = (pFVar4->fields).Color.fields.r;
                                local_38._4_4_ = (pFVar4->fields).Color.fields.g;
                                uStack_30._0_4_ = (pFVar4->fields).Color.fields.b;
                                uStack_30._4_4_ = (pFVar4->fields).Color.fields.a;
                                UnityEngine_Material__SetColor
                                          (_mat,STR__VignetteColor_2700568,&local_38,0);
                                UnityEngine_Material__SetFloat(_mat,STR__DebugSlider_2700c58);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$DebugSliderLerp @ 1808d6250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FMColorFast__DebugSliderLerp(FMColorFast_o *__this,float _value,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4d18 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23304 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d18 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FMColorFast_<DebugSliderLerp>d__28_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(float *)&pSVar1[2].monitor = _value;
  return pSVar1;
}


// ==== FMColorFast$$Action_NextLUT @ 1808d62f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_NextLUT(FMColorFast_o *__this,MethodInfo *method)

{
  Il2CppType *pIVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  int32_t iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cab = '\x01';
  }
  pIVar1 = LutPack_var;
  iVar4 = (__this->fields).LutMode + 1;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar2 = System_Type__GetTypeFromHandle(pIVar1);
  if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = System_Enum__GetNames(uVar2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar5 = 0;
  if (iVar4 < *(int *)(lVar3 + 0x18) + -1) {
    iVar5 = iVar4;
  }
  (__this->fields).LutMode = iVar5;
  (__this->fields).LutContribution = 1.0;
  FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColorFast$$Action_PreviousLUT @ 1808d6400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_PreviousLUT(FMColorFast_o *__this,MethodInfo *method)

{
  Il2CppType *pIVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ca9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca9 = '\x01';
  }
  pIVar1 = LutPack_var;
  iVar2 = (__this->fields).LutMode + -1;
  if (iVar2 < 0) {
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar3 = System_Type__GetTypeFromHandle(pIVar1);
    if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar4 = System_Enum__GetNames(uVar3);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = *(int *)(lVar4 + 0x18) + -2;
  }
  (__this->fields).LutMode = iVar2;
  (__this->fields).LutContribution = 1.0;
  FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColorFast$$ResetAllSettings @ 1808d6500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__ResetAllSettings(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterGrain_o *pFVar2;
  FMFilterVignette_o *pFVar3;
  FMFilterScanline_o *pFVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).LutContribution = 1.0;
  (__this->fields).PixelSize = 1;
  (__this->fields).CelCuts = 0xff;
  fVar7 = _UNK_18236763c;
  fVar6 = _UNK_182367638;
  fVar5 = _UNK_182367634;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).TintColor.fields.r = _DAT_182367630;
    (pFVar1->fields).TintColor.fields.g = fVar5;
    (pFVar1->fields).TintColor.fields.b = fVar6;
    (pFVar1->fields).TintColor.fields.a = fVar7;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Hue = 0.0;
      pFVar1 = (__this->fields).BasicSettings;
      if (pFVar1 != (FMFilterBasic_o *)0x0) {
        (pFVar1->fields).Saturation = 0.0;
        pFVar1 = (__this->fields).BasicSettings;
        if (pFVar1 != (FMFilterBasic_o *)0x0) {
          (pFVar1->fields).Brightness = 0.0;
          pFVar1 = (__this->fields).BasicSettings;
          if (pFVar1 != (FMFilterBasic_o *)0x0) {
            (pFVar1->fields).Contrast = 0.0;
            pFVar1 = (__this->fields).BasicSettings;
            if (pFVar1 != (FMFilterBasic_o *)0x0) {
              (pFVar1->fields).Sharpness = 0.0;
              pFVar2 = (__this->fields).GrainSettings;
              if (pFVar2 != (FMFilterGrain_o *)0x0) {
                (pFVar2->fields).Contribution = 0.0;
                pFVar2 = (__this->fields).GrainSettings;
                if (pFVar2 != (FMFilterGrain_o *)0x0) {
                  (pFVar2->fields).Size = 1.0;
                  pFVar3 = (__this->fields).VignetteSettings;
                  if (pFVar3 != (FMFilterVignette_o *)0x0) {
                    (pFVar3->fields).Contribution = 0.0;
                    fVar7 = _UNK_182366f9c;
                    fVar6 = _UNK_182366f98;
                    fVar5 = _UNK_182366f94;
                    pFVar3 = (__this->fields).VignetteSettings;
                    if (pFVar3 != (FMFilterVignette_o *)0x0) {
                      (pFVar3->fields).Color.fields.r = _DAT_182366f90;
                      (pFVar3->fields).Color.fields.g = fVar5;
                      (pFVar3->fields).Color.fields.b = fVar6;
                      (pFVar3->fields).Color.fields.a = fVar7;
                      pFVar4 = (__this->fields).ScanlineSettings;
                      if (pFVar4 != (FMFilterScanline_o *)0x0) {
                        (pFVar4->fields).Contribution = 0.0;
                        fVar7 = _UNK_1823675cc;
                        fVar6 = _UNK_1823675c8;
                        fVar5 = _UNK_1823675c4;
                        pFVar4 = (__this->fields).ScanlineSettings;
                        if (pFVar4 != (FMFilterScanline_o *)0x0) {
                          (pFVar4->fields).Color.fields.r = _DAT_1823675c0;
                          (pFVar4->fields).Color.fields.g = fVar5;
                          (pFVar4->fields).Color.fields.b = fVar6;
                          (pFVar4->fields).Color.fields.a = fVar7;
                          pFVar4 = (__this->fields).ScanlineSettings;
                          if (pFVar4 != (FMFilterScanline_o *)0x0) {
                            (pFVar4->fields).ScanlineX = 0;
                            pFVar4 = (__this->fields).ScanlineSettings;
                            if (pFVar4 != (FMFilterScanline_o *)0x0) {
                              (pFVar4->fields).ScanlineY = 0;
                              FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$Action_TemplateMinimum @ 1808d6610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplateMinimum(FMColorFast_o *__this,MethodInfo *method)

{
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColorFast$$Action_TemplateToon @ 1808d6630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplateToon(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterGrain_o *pFVar2;
  
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 8;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = 0.5;
    pFVar2 = (__this->fields).GrainSettings;
    if (pFVar2 != (FMFilterGrain_o *)0x0) {
      (pFVar2->fields).Contribution = 0.5;
      pFVar2 = (__this->fields).GrainSettings;
      if (pFVar2 != (FMFilterGrain_o *)0x0) {
        (pFVar2->fields).Size = 2.0;
        FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$Action_TemplateMono @ 1808d6690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplateMono(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterGrain_o *pFVar2;
  
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = -1.0;
    pFVar2 = (__this->fields).GrainSettings;
    if (pFVar2 != (FMFilterGrain_o *)0x0) {
      (pFVar2->fields).Contribution = 0.5;
      pFVar2 = (__this->fields).GrainSettings;
      if (pFVar2 != (FMFilterGrain_o *)0x0) {
        (pFVar2->fields).Size = 2.0;
        FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$Action_TemplateContrast @ 1808d66f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplateContrast(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 4;
  if (pFVar1 == (FMFilterBasic_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar1->fields).Contrast = 0.5;
  FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColorFast$$Action_TemplateScanline @ 1808d6730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplateScanline(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterScanline_o *pFVar1;
  
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).ScanlineSettings;
  if (pFVar1 != (FMFilterScanline_o *)0x0) {
    (pFVar1->fields).Contribution = 0.125;
    pFVar1 = (__this->fields).ScanlineSettings;
    if (pFVar1 != (FMFilterScanline_o *)0x0) {
      (pFVar1->fields).ScanlineY = 3;
      FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$Action_TemplateGrid @ 1808d6780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplateGrid(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterScanline_o *pFVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).ScanlineSettings;
  if (pFVar1 != (FMFilterScanline_o *)0x0) {
    (pFVar1->fields).Contribution = 0.125;
    uVar3 = _UNK_182366f98;
    pFVar1 = (__this->fields).ScanlineSettings;
    if (pFVar1 != (FMFilterScanline_o *)0x0) {
      uVar2 = _UNK_182366f94;
      (pFVar1->fields).Color.fields.r = (float)_DAT_182366f90;
      uVar4 = _UNK_182366f98;
      (pFVar1->fields).Color.fields.g = (float)uVar2;
      _UNK_182366f98 = (undefined4)uVar3;
      _UNK_182366f9c = SUB84(uVar3,4);
      uVar2 = _UNK_182366f9c;
      (pFVar1->fields).Color.fields.b = (float)_UNK_182366f98;
      _UNK_182366f98 = uVar4;
      (pFVar1->fields).Color.fields.a = (float)uVar2;
      pFVar1 = (__this->fields).ScanlineSettings;
      if (pFVar1 != (FMFilterScanline_o *)0x0) {
        (pFVar1->fields).ScanlineX = 4;
        pFVar1 = (__this->fields).ScanlineSettings;
        if (pFVar1 != (FMFilterScanline_o *)0x0) {
          (pFVar1->fields).ScanlineY = 4;
          FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$Action_TemplatePixelate @ 1808d67f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplatePixelate(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterGrain_o *pFVar1;
  
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).GrainSettings;
  (__this->fields).PixelSize = 8;
  if (pFVar1 != (FMFilterGrain_o *)0x0) {
    (pFVar1->fields).Contribution = 0.5;
    pFVar1 = (__this->fields).GrainSettings;
    if (pFVar1 != (FMFilterGrain_o *)0x0) {
      (pFVar1->fields).Size = 1.0;
      FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColorFast$$Action_TemplateFilmGrain @ 1808d6840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast__Action_TemplateFilmGrain(FMColorFast_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterGrain_o *pFVar2;
  FMFilterScanline_o *pFVar3;
  FMFilterVignette_o *pFVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  FMColorFast__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = -0.25;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Brightness = -0.25;
      pFVar1 = (__this->fields).BasicSettings;
      if (pFVar1 != (FMFilterBasic_o *)0x0) {
        (pFVar1->fields).Contrast = 0.25;
        pFVar2 = (__this->fields).GrainSettings;
        if (pFVar2 != (FMFilterGrain_o *)0x0) {
          (pFVar2->fields).Contribution = 0.8;
          pFVar2 = (__this->fields).GrainSettings;
          if (pFVar2 != (FMFilterGrain_o *)0x0) {
            (pFVar2->fields).Size = 2.5;
            pFVar3 = (__this->fields).ScanlineSettings;
            if (pFVar3 != (FMFilterScanline_o *)0x0) {
              (pFVar3->fields).Contribution = 0.1;
              uVar6 = _UNK_182367638;
              pFVar3 = (__this->fields).ScanlineSettings;
              if (pFVar3 != (FMFilterScanline_o *)0x0) {
                uVar5 = _UNK_182367634;
                (pFVar3->fields).Color.fields.r = (float)_DAT_182367630;
                uVar7 = _UNK_182367638;
                (pFVar3->fields).Color.fields.g = (float)uVar5;
                _UNK_182367638 = (undefined4)uVar6;
                _UNK_18236763c = SUB84(uVar6,4);
                uVar5 = _UNK_18236763c;
                (pFVar3->fields).Color.fields.b = (float)_UNK_182367638;
                _UNK_182367638 = uVar7;
                (pFVar3->fields).Color.fields.a = (float)uVar5;
                pFVar3 = (__this->fields).ScanlineSettings;
                if (pFVar3 != (FMFilterScanline_o *)0x0) {
                  (pFVar3->fields).ScanlineY = 4;
                  pFVar4 = (__this->fields).VignetteSettings;
                  if (pFVar4 != (FMFilterVignette_o *)0x0) {
                    (pFVar4->fields).Contribution = 0.75;
                    uVar6 = _UNK_182366f98;
                    pFVar4 = (__this->fields).VignetteSettings;
                    if (pFVar4 != (FMFilterVignette_o *)0x0) {
                      uVar5 = _UNK_182366f94;
                      (pFVar4->fields).Color.fields.r = (float)_DAT_182366f90;
                      uVar7 = _UNK_182366f98;
                      (pFVar4->fields).Color.fields.g = (float)uVar5;
                      _UNK_182366f98 = (undefined4)uVar6;
                      _UNK_182366f9c = SUB84(uVar6,4);
                      uVar5 = _UNK_182366f9c;
                      (pFVar4->fields).Color.fields.b = (float)_UNK_182366f98;
                      _UNK_182366f98 = uVar7;
                      (pFVar4->fields).Color.fields.a = (float)uVar5;
                      FMColorFast__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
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


// ==== FMColorFast$$.ctor @ 1808d6920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast___ctor(FMColorFast_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  FMFilterBasic_o *pFVar4;
  FMFilterGrain_o *pFVar5;
  FMFilterVignette_o *pFVar6;
  FMFilterScanline_o *pFVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2334c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cff = '\x01';
  }
  (__this->fields).LutContribution = 1.0;
  (__this->fields).PixelSize = 1;
  (__this->fields).CelCuts = 0xff;
  pFVar4 = (FMFilterBasic_o *)FUN_18011e230(FMFilterBasic_TypeInfo);
  fVar3 = _UNK_18236763c;
  fVar2 = _UNK_182367638;
  fVar1 = _UNK_182367634;
  (pFVar4->fields).TintColor.fields.r = _DAT_182367630;
  (pFVar4->fields).TintColor.fields.g = fVar1;
  (pFVar4->fields).TintColor.fields.b = fVar2;
  (pFVar4->fields).TintColor.fields.a = fVar3;
  (__this->fields).BasicSettings = pFVar4;
  pFVar5 = (FMFilterGrain_o *)FUN_18011e230(FMFilterGrain_TypeInfo);
  (pFVar5->fields).Size = 1.0;
  (__this->fields).GrainSettings = pFVar5;
  pFVar6 = (FMFilterVignette_o *)FUN_18011e230(FMFilterVignette_TypeInfo);
  fVar3 = _UNK_182366f9c;
  fVar2 = _UNK_182366f98;
  fVar1 = _UNK_182366f94;
  (pFVar6->fields).Color.fields.r = _DAT_182366f90;
  (pFVar6->fields).Color.fields.g = fVar1;
  (pFVar6->fields).Color.fields.b = fVar2;
  (pFVar6->fields).Color.fields.a = fVar3;
  (__this->fields).VignetteSettings = pFVar6;
  pFVar7 = (FMFilterScanline_o *)FUN_18011e230(FMFilterScanline_TypeInfo);
  fVar3 = _UNK_1823675cc;
  fVar2 = _UNK_1823675c8;
  fVar1 = _UNK_1823675c4;
  (pFVar7->fields).Color.fields.r = _DAT_1823675c0;
  (pFVar7->fields).Color.fields.g = fVar1;
  (pFVar7->fields).Color.fields.b = fVar2;
  (pFVar7->fields).Color.fields.a = fVar3;
  (__this->fields).ScanlineSettings = pFVar7;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== FMColorFast.<DebugSliderLerp>d__28$$MoveNext @ 1808d6a10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FMColorFast_<DebugSliderLerp>d__28__MoveNext
               (FMColorFast__DebugSliderLerp_d__28_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FMColorFast_o *pFVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4cc7 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f544 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc7 = '\x01';
  }
  pFVar3 = (__this->fields).__4__this;
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (pFVar3 == (FMColorFast_o *)0x0) goto LAB_1808d6bff;
    (pFVar3->fields).AllowSlide = false;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        (__this->fields).__1__state = -1;
        return false;
      }
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pFVar3 == (FMColorFast_o *)0x0) {
LAB_1808d6bff:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  fVar8 = (pFVar3->fields).DebugSlider;
  fVar1 = (__this->fields)._value;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((double)(float)((uint)(fVar8 - fVar1) & DAT_1823676f0) <= _DAT_182365f60) {
    (pFVar3->fields).DebugSlider = (__this->fields)._value;
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 2;
  }
  else {
    fVar8 = (pFVar3->fields).DebugSlider;
    fVar1 = (__this->fields)._value;
    if (DAT_1826cab38 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cab38 = pcVar4;
    }
    fVar7 = (float)(*DAT_1826cab38)();
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = (float)UnityEngine_Mathf__Lerp(fVar8,fVar1,fVar7 * DAT_182366598,0);
    (pFVar3->fields).DebugSlider = fVar8;
    pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForFixedUpdate_TypeInfo);
    (__this->fields).__2__current = pIVar5;
    (__this->fields).__1__state = 1;
  }
  return true;
}


// ==== FMColorFast.<DebugSliderLerp>d__28$$System.Collections.IEnumerator.Reset @ 1808d6c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColorFast_<DebugSliderLerp>d__28__System_Collections_IEnumerator_Reset
               (FMColorFast__DebugSliderLerp_d__28_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4cf6 == '\0') {
    FUN_18011c880(0x9ea9);
    DAT_1826c4cf6 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_FMColorFast_<DebugSliderLerp>d__28_System_Collections_IEnumerator_Reset__);
}


