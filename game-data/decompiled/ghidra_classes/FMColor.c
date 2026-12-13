// ==== FMColor$$Start @ 1808d1040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Start(FMColor_o *__this,MethodInfo *method)

{
  char cVar1;
  int32_t iVar2;
  UnityEngine_Camera_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d20 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d20 = '\x01';
  }
  pUVar3 = (__this->fields).Cam;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    pUVar3 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
    (__this->fields).Cam = pUVar3;
  }
  pUVar3 = (__this->fields).Cam;
  pcVar4 = DAT_1826cdbf8;
  if ((__this->fields).Mode == 0) {
    if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_1808d11c9;
    if ((DAT_1826cdbf8 == (code *)0x0) &&
       (pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::set_depthTextureMode(UnityEngine.DepthTextureMode)"
                                      ), pcVar4 == (code *)0x0)) {
      uVar5 = FUN_180116240("UnityEngine.Camera::set_depthTextureMode(UnityEngine.DepthTextureMode)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
  }
  else {
    if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_1808d11c9;
    if ((DAT_1826cdbf8 == (code *)0x0) &&
       (pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::set_depthTextureMode(UnityEngine.DepthTextureMode)"
                                      ), pcVar4 == (code *)0x0)) {
      uVar5 = FUN_180116240("UnityEngine.Camera::set_depthTextureMode(UnityEngine.DepthTextureMode)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
  }
  DAT_1826cdbf8 = pcVar4;
  (*DAT_1826cdbf8)(pUVar3);
  pUVar3 = (__this->fields).Cam;
  if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826ce4a0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_depthTextureMode()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Camera::get_depthTextureMode()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ce4a0 = pcVar4;
    }
    iVar2 = (*DAT_1826ce4a0)(pUVar3);
    (__this->fields).CamDepthTextureMode = iVar2;
    FMColor__________(__this,(MethodInfo *)0x0);
    return;
  }
LAB_1808d11c9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$�������� @ 1808d1200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__________(FMColor_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4c87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c87 = '\x01';
  }
  pUVar7 = (__this->fields).LookupTexture;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar7,0,0);
  if (cVar2 == '\0') {
    pUVar7 = (__this->fields).LookupTexture;
    if (pUVar7 == (UnityEngine_Texture2D_o *)0x0) goto LAB_1808d13ed;
    lVar3 = UnityEngine_Object__get_name(pUVar7,0);
    plVar4 = (longlong *)FUN_18011de60(LutPack_TypeInfo,&(__this->fields).LutMode);
    if (plVar4 == (longlong *)0x0) goto LAB_1808d13ed;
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
          goto LAB_1808d1378;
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
LAB_1808d1378:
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
LAB_1808d13ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Update @ 1808d1400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Update(FMColor_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4d16 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d16 = '\x01';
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
      if (DAT_1826c4cbc == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23380 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23384 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cbc = '\x01';
      }
      lVar5 = FUN_18011e230(FMColor_<DebugSliderLerp>d__39_TypeInfo);
      *(undefined4 *)(lVar5 + 0x10) = 0;
      *(FMColor_o **)(lVar5 + 0x20) = __this;
      *(undefined4 *)(lVar5 + 0x28) = 0;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar5,0);
    }
  }
  FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColor$$OnDestroy @ 1808d1740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__OnDestroy(FMColor_o *__this,MethodInfo *method)

{
  UnityEngine_Texture3D_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d1d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2338c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d1d = '\x01';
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


// ==== FMColor$$SetIdentityLut @ 1808d1820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__SetIdentityLut(FMColor_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4d0e == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2339c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d0e = '\x01';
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
        if (lVar6 == 0) goto LAB_1808d1a99;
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
LAB_1808d1a99:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$ValidDimensions @ 1808d1ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FMColor__ValidDimensions(FMColor_o *__this,UnityEngine_Texture2D_o *tex2d,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c93 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c93 = '\x01';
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


// ==== FMColor$$Convert @ 1808d1c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FMColor__Convert(FMColor_o *__this,UnityEngine_Texture2D_o *lookupTexture,MethodInfo *method)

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
  
  if (DAT_1826c4c92 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2337c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c92 = '\x01';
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
      FMColor__SetIdentityLut(__this,(MethodInfo *)0x0);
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
      if (DAT_1826c4c93 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233c0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233c4 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4c93 = '\x01';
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


// ==== FMColor$$OnRenderImage @ 1808d2120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__OnRenderImage
               (FMColor_o *__this,UnityEngine_RenderTexture_o *source,
               UnityEngine_RenderTexture_o *destination,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Texture3D_o *pUVar2;
  UnityEngine_Material_o *pUVar3;
  FMFilterFog_o *pFVar4;
  FMFilterFresnel_o *pFVar5;
  FMFilterOutline_o *pFVar6;
  FMFilterFXAA_o *pFVar7;
  char cVar8;
  int32_t iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  longlong *plVar16;
  UnityEngine_Camera_o *pUVar17;
  undefined8 uVar18;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4cf5 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23394 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf5 = '\x01';
  }
  pUVar2 = (__this->fields).Converted3DLut;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar8 != '\0') {
    FMColor__SetIdentityLut(__this,(MethodInfo *)0x0);
  }
  pUVar2 = (__this->fields).Converted3DLut;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar8 != '\0') {
LAB_1808d2738:
    if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Graphics__Blit(source,destination,0);
    return;
  }
  pUVar3 = (__this->fields).material;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar8 != '\0') goto LAB_1808d2738;
  if ((__this->fields).Mode != 0) {
    if ((__this->fields).CamDepthTextureMode != 0) {
      pUVar17 = (__this->fields).Cam;
      if (pUVar17 == (UnityEngine_Camera_o *)0x0) goto LAB_1808d2787;
      UnityEngine_Camera__set_depthTextureMode(pUVar17,0,0);
      pUVar17 = (__this->fields).Cam;
      if (pUVar17 == (UnityEngine_Camera_o *)0x0) goto LAB_1808d2787;
      iVar9 = UnityEngine_Camera__get_depthTextureMode(pUVar17,0);
      (__this->fields).CamDepthTextureMode = iVar9;
    }
    iVar10 = UnityEngine_QualitySettings__get_activeColorSpace(0);
    pUVar3 = (__this->fields).material;
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetTexture(pUVar3,STR__MainTex_2700648,source,0);
      pUVar3 = (__this->fields).material;
      if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Graphics__Blit(source,destination,pUVar3,iVar10 == 1,0);
      return;
    }
    goto LAB_1808d2787;
  }
  if ((__this->fields).IgnoreSkybox == false) {
    pFVar4 = (__this->fields).FogSettings;
    if (pFVar4 == (FMFilterFog_o *)0x0) goto LAB_1808d2787;
    if (0.0 < (pFVar4->fields).Contribution) goto LAB_1808d22cb;
    pFVar5 = (__this->fields).FresnelSettings;
    if (pFVar5 == (FMFilterFresnel_o *)0x0) goto LAB_1808d2787;
    if (0.0 < (pFVar5->fields).Contribution) goto LAB_1808d22cb;
    pFVar6 = (__this->fields).OutlineSettings;
    if (pFVar6 == (FMFilterOutline_o *)0x0) goto LAB_1808d2787;
    if (0.0 < (pFVar6->fields).Contribution) goto LAB_1808d22cb;
    if ((__this->fields).CamDepthTextureMode != 0) {
      pUVar17 = (__this->fields).Cam;
      if (pUVar17 == (UnityEngine_Camera_o *)0x0) goto LAB_1808d2787;
      uVar18 = 0;
      goto LAB_1808d22e7;
    }
  }
  else {
LAB_1808d22cb:
    if ((__this->fields).CamDepthTextureMode != 2) {
      pUVar17 = (__this->fields).Cam;
      if (pUVar17 == (UnityEngine_Camera_o *)0x0) goto LAB_1808d2787;
      uVar18 = 2;
LAB_1808d22e7:
      UnityEngine_Camera__set_depthTextureMode(pUVar17,uVar18,0);
      pUVar17 = (__this->fields).Cam;
      if (pUVar17 == (UnityEngine_Camera_o *)0x0) goto LAB_1808d2787;
      iVar9 = UnityEngine_Camera__get_depthTextureMode(pUVar17,0);
      (__this->fields).CamDepthTextureMode = iVar9;
    }
  }
  if ((__this->fields).IgnoreSkybox == false) {
    pFVar4 = (__this->fields).FogSettings;
    if (pFVar4 == (FMFilterFog_o *)0x0) goto LAB_1808d2787;
    if (0.0 < (pFVar4->fields).Contribution) goto LAB_1808d2365;
    pFVar5 = (__this->fields).FresnelSettings;
    if (pFVar5 == (FMFilterFresnel_o *)0x0) goto LAB_1808d2787;
    if (0.0 < (pFVar5->fields).Contribution) goto LAB_1808d2365;
    pFVar6 = (__this->fields).OutlineSettings;
    if (pFVar6 == (FMFilterOutline_o *)0x0) goto LAB_1808d2787;
    uVar18 = 0;
    if (0.0 < (pFVar6->fields).Contribution) goto LAB_1808d2365;
  }
  else {
LAB_1808d2365:
    uVar18 = 0x10;
  }
  iVar10 = UnityEngine_QualitySettings__get_activeColorSpace(0);
  cVar8 = iVar10 == 1;
  if ((__this->fields).PaintBlurLevel < 1) {
    if (0 < (__this->fields).PaintRadius) {
      cVar8 = cVar8 + '\x02';
    }
    pUVar3 = (__this->fields).material;
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetTexture(pUVar3,STR__MainTex_2700648,source,0);
      pFVar7 = (__this->fields).FXAASettings;
      if (pFVar7 != (FMFilterFXAA_o *)0x0) {
        if ((pFVar7->fields).Enable == false) {
          pUVar3 = (__this->fields).material;
          if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Graphics__Blit(source,destination,pUVar3,cVar8,0);
          return;
        }
        if (source != (UnityEngine_RenderTexture_o *)0x0) {
          uVar11 = (*(source->klass->vtable)._4_get_width.methodPtr)
                             (source,(source->klass->vtable)._4_get_width.method);
          uVar12 = (*(source->klass->vtable)._6_get_height.methodPtr)
                             (source,(source->klass->vtable)._6_get_height.method);
          uVar13 = UnityEngine_RenderTexture__get_format(source,0);
          uVar18 = UnityEngine_RenderTexture__GetTemporary(uVar11,uVar12,uVar18,uVar13,0);
          pUVar3 = (__this->fields).material;
          if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Graphics__Blit(source,uVar18,pUVar3,cVar8,0);
          UnityEngine_Graphics__Blit(uVar18,destination,(__this->fields).FXAAMat,0);
          UnityEngine_RenderTexture__ReleaseTemporary(uVar18,0);
          return;
        }
      }
    }
  }
  else if (source != (UnityEngine_RenderTexture_o *)0x0) {
    iVar14 = (*(source->klass->vtable)._4_get_width.methodPtr)
                       (source,(source->klass->vtable)._4_get_width.method);
    iVar10 = (__this->fields).PaintBlurLevel;
    iVar15 = (*(source->klass->vtable)._6_get_height.methodPtr)
                       (source,(source->klass->vtable)._6_get_height.method);
    iVar1 = (__this->fields).PaintBlurLevel;
    uVar11 = UnityEngine_RenderTexture__get_format(source,0);
    plVar16 = (longlong *)
              UnityEngine_RenderTexture__GetTemporary
                        ((longlong)iVar14 / (longlong)(iVar10 + 1) & 0xffffffff,
                         (longlong)iVar15 / (longlong)(iVar1 + 1) & 0xffffffff,uVar18,uVar11,0);
    if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Graphics__Blit(source,plVar16,0);
    pUVar3 = (__this->fields).material;
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetTexture(pUVar3,STR__MainTex_2700648,plVar16,0);
      pFVar7 = (__this->fields).FXAASettings;
      if (pFVar7 != (FMFilterFXAA_o *)0x0) {
        if ((pFVar7->fields).Enable == false) {
          pUVar3 = (__this->fields).material;
          if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Graphics__Blit(plVar16,destination,pUVar3,cVar8 + '\x02',0);
          UnityEngine_RenderTexture__ReleaseTemporary(plVar16,0);
          return;
        }
        if (plVar16 != (longlong *)0x0) {
          uVar11 = (**(code **)(*plVar16 + 0x170))(plVar16,*(undefined8 *)(*plVar16 + 0x178));
          uVar12 = (**(code **)(*plVar16 + 400))(plVar16,*(undefined8 *)(*plVar16 + 0x198));
          uVar13 = UnityEngine_RenderTexture__get_format(plVar16,0);
          uVar18 = UnityEngine_RenderTexture__GetTemporary(uVar11,uVar12,uVar18,uVar13,0);
          pUVar3 = (__this->fields).material;
          if ((((UnityEngine_Graphics_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Graphics_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Graphics__Blit(plVar16,uVar18,pUVar3,cVar8 + '\x02',0);
          UnityEngine_Graphics__Blit(uVar18,destination,(__this->fields).FXAAMat,0);
          UnityEngine_RenderTexture__ReleaseTemporary(uVar18,0);
          UnityEngine_RenderTexture__ReleaseTemporary(plVar16,0);
          return;
        }
      }
    }
  }
LAB_1808d2787:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$UpdateMaterialSettings @ 1808d2790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__UpdateMaterialSettings(FMColor_o *__this,MethodInfo *method)

{
  UnityEngine_Texture2D_o *pUVar1;
  UnityEngine_Texture2D_o *pUVar2;
  FMFilterFXAA_o *pFVar3;
  bool bVar4;
  char cVar5;
  System_String_o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  UnityEngine_Material_o *pUVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint16_t *puVar14;
  int iVar15;
  uint16_t *puVar16;
  longlong *plVar17;
  
  if (DAT_1826c4d10 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d10 = '\x01';
  }
  iVar15 = (__this->fields).Mode;
  if (iVar15 == 0) {
    pSVar6 = STR_Hidden_FMColor_2700730;
LAB_1808d2827:
    (__this->fields).TargetShaderName = pSVar6;
  }
  else {
    if (iVar15 == 1) {
      pSVar6 = STR_Hidden_FMColorFast_27006a0;
      goto LAB_1808d2827;
    }
    if (iVar15 == 2) {
      pSVar6 = STR_Hidden_FMColorURP_27010e8;
      goto LAB_1808d2827;
    }
  }
  pUVar10 = (__this->fields).material;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pUVar10);
  if (cVar5 == '\0') {
    pUVar10 = (__this->fields).material;
    if (pUVar10 == (UnityEngine_Material_o *)0x0) goto LAB_1808d2cc2;
    if (DAT_1826cc328 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Material::get_shader()");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Material::get_shader()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cc328 = pcVar7;
    }
    lVar8 = (*DAT_1826cc328)(pUVar10);
    if (lVar8 == 0) goto LAB_1808d2cc2;
    pSVar9 = (System_String_o *)UnityEngine_Object__get_name(lVar8);
    pSVar6 = (__this->fields).TargetShaderName;
    if (pSVar9 != pSVar6) {
      if (((pSVar9 != (System_String_o *)0x0) && (pSVar6 != (System_String_o *)0x0)) &&
         (iVar15 = (pSVar9->fields).m_stringLength, iVar15 == (pSVar6->fields).m_stringLength)) {
        puVar14 = &(pSVar9->fields).m_firstChar;
        puVar16 = &(pSVar6->fields).m_firstChar;
        for (; 0xb < iVar15; iVar15 = iVar15 + -0xc) {
          if (((*(longlong *)puVar14 != *(longlong *)puVar16) ||
              (*(longlong *)(puVar14 + 4) != *(longlong *)(puVar16 + 4))) ||
             (*(longlong *)(puVar14 + 8) != *(longlong *)(puVar16 + 8))) {
            bVar4 = false;
            goto LAB_1808d2930;
          }
          puVar14 = puVar14 + 0xc;
          puVar16 = puVar16 + 0xc;
        }
        if (0 < iVar15) {
          lVar8 = (longlong)puVar16 - (longlong)puVar14;
          do {
            if (*(int *)puVar14 != *(int *)(lVar8 + (longlong)puVar14)) break;
            puVar14 = puVar14 + 2;
            iVar15 = iVar15 + -2;
          } while (0 < iVar15);
        }
        bVar4 = iVar15 < 1;
LAB_1808d2930:
        if (bVar4) goto LAB_1808d29b3;
      }
      if (DAT_1826cacc8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Shader::Find(System.String)");
        if (pcVar7 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Shader::Find(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        goto LAB_1808d2983;
      }
      goto LAB_1808d298a;
    }
  }
  else {
    pSVar6 = (__this->fields).TargetShaderName;
    if (DAT_1826cacc8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Shader::Find(System.String)");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Shader::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
LAB_1808d2983:
      DAT_1826cacc8 = pcVar7;
    }
LAB_1808d298a:
    (*DAT_1826cacc8)(pSVar6);
    pUVar10 = (UnityEngine_Material_o *)FUN_18011e230(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(pUVar10);
    (__this->fields).material = pUVar10;
  }
LAB_1808d29b3:
  iVar15 = (__this->fields).LutMode;
  if ((iVar15 != (__this->fields).previousLutMode) &&
     ((__this->fields).previousLutMode = iVar15, iVar15 != 0x5c)) {
    FMColor__________(__this,(MethodInfo *)0x0);
  }
  pUVar1 = (__this->fields).LookupTexture;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar5 == '\0') goto LAB_1808d2adc;
  pUVar1 = (__this->fields).LookupTexture;
  if (pUVar1 == (UnityEngine_Texture2D_o *)0x0) goto LAB_1808d2cc2;
  lVar8 = UnityEngine_Object__get_name(pUVar1,0);
  plVar11 = (longlong *)FUN_18011de60(LutPack_TypeInfo,&(__this->fields).LutMode);
  if (plVar11 == (longlong *)0x0) goto LAB_1808d2cc2;
  lVar12 = (**(code **)(*plVar11 + 0x160))(plVar11,*(undefined8 *)(*plVar11 + 0x168));
  (__this->fields).LutMode = (int32_t)plVar11[2];
  if (lVar8 != lVar12) {
    if (((lVar8 != 0) && (lVar12 != 0)) &&
       (iVar15 = *(int *)(lVar8 + 0x10), iVar15 == *(int *)(lVar12 + 0x10))) {
      plVar11 = (longlong *)(lVar8 + 0x14);
      plVar17 = (longlong *)(lVar12 + 0x14);
      for (; 0xb < iVar15; iVar15 = iVar15 + -0xc) {
        if (((*plVar11 != *plVar17) || (plVar11[1] != plVar17[1])) || (plVar11[2] != plVar17[2])) {
          bVar4 = false;
          goto LAB_1808d2ad8;
        }
        plVar11 = plVar11 + 3;
        plVar17 = plVar17 + 3;
      }
      if (0 < iVar15) {
        lVar8 = (longlong)plVar17 - (longlong)plVar11;
        do {
          if ((int)*plVar11 != *(int *)(lVar8 + (longlong)plVar11)) break;
          plVar11 = (longlong *)((longlong)plVar11 + 4);
          iVar15 = iVar15 + -2;
        } while (0 < iVar15);
      }
      bVar4 = iVar15 < 1;
LAB_1808d2ad8:
      if (bVar4) goto LAB_1808d2ae3;
    }
LAB_1808d2adc:
    (__this->fields).LutMode = 0x5c;
  }
LAB_1808d2ae3:
  pUVar1 = (__this->fields).LookupTexture;
  pUVar2 = (__this->fields).previousTexture;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pUVar1,pUVar2);
  if (cVar5 != '\0') {
    pUVar1 = (__this->fields).LookupTexture;
    (__this->fields).previousTexture = pUVar1;
    FMColor__Convert(__this,pUVar1,(MethodInfo *)0x0);
  }
  FMColor__SetMaterial(__this,(__this->fields).material,(MethodInfo *)0x0);
  pFVar3 = (__this->fields).FXAASettings;
  if (pFVar3 != (FMFilterFXAA_o *)0x0) {
    if ((pFVar3->fields).Enable == false) {
      return;
    }
    pUVar10 = (__this->fields).FXAAMat;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pUVar10,0,0);
    uVar13 = STR_Hidden_FMFXAA_27006d0;
    if (cVar5 != '\0') {
      if (DAT_1826cacc8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Shader::Find(System.String)");
        if (pcVar7 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Shader::Find(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cacc8 = pcVar7;
      }
      uVar13 = (*DAT_1826cacc8)(uVar13);
      pUVar10 = (UnityEngine_Material_o *)FUN_18011e230(UnityEngine_Material_TypeInfo);
      UnityEngine_Material___ctor(pUVar10,uVar13,0);
      (__this->fields).FXAAMat = pUVar10;
    }
    pUVar10 = (__this->fields).FXAAMat;
    pFVar3 = (__this->fields).FXAASettings;
    if ((pFVar3 != (FMFilterFXAA_o *)0x0) && (pUVar10 != (UnityEngine_Material_o *)0x0)) {
      UnityEngine_Material__SetFloat
                (pUVar10,STR__SubpixelBlending_2700f18,(pFVar3->fields).SubpixelBlending,0);
      pUVar10 = (__this->fields).FXAAMat;
      if (pUVar10 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat
                  (pUVar10,STR__DebugSlider_2700c58,(__this->fields).DebugSlider,0);
        pFVar3 = (__this->fields).FXAASettings;
        if (pFVar3 != (FMFilterFXAA_o *)0x0) {
          pUVar10 = (__this->fields).FXAAMat;
          if ((pFVar3->fields).LowQuality == false) {
            if (pUVar10 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__DisableKeyword(pUVar10,STR_LOW_QUALITY_2700ef8,0);
              return;
            }
          }
          else if (pUVar10 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__EnableKeyword(pUVar10,STR_LOW_QUALITY_2700ef8,0);
            return;
          }
        }
      }
    }
  }
LAB_1808d2cc2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$SetMaterial @ 1808d2d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__SetMaterial(FMColor_o *__this,UnityEngine_Material_o *_mat,MethodInfo *method)

{
  int iVar1;
  FMFilterBasic_o *pFVar2;
  FMFilterFog_o *pFVar3;
  FMFilterFresnel_o *pFVar4;
  FMFilterScanline_o *pFVar5;
  FMFilterVignette_o *pFVar6;
  FMFilterOutline_o *pFVar7;
  float fVar8;
  float fVar9;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4cd2 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd2 = '\x01';
  }
  if (_mat != (UnityEngine_Material_o *)0x0) {
    UnityEngine_Material__SetFloat(_mat,STR__PaintRadius_2700ca8);
    UnityEngine_Material__SetFloat(_mat,STR__PaintBlurLevel_27005f0);
    UnityEngine_Material__SetTexture(_mat,STR__ClutTex_2700bc8,(__this->fields).Converted3DLut,0);
    UnityEngine_Material__SetFloat(_mat,STR__EffectLut_2700bf8);
    iVar1 = (__this->fields).LutSize;
    UnityEngine_Material__SetFloat(_mat,STR__Scale_2700de0,(float)(iVar1 + -1) / (float)iVar1,0);
    fVar8 = DAT_182365f50;
    fVar9 = (float)(__this->fields).LutSize;
    UnityEngine_Material__SetFloat(_mat,STR__Offset_2700660,DAT_182365f50 / (fVar9 + fVar9),0);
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
                    (_mat,STR__Saturation_27009f8,(pFVar2->fields).Saturation + fVar8,0);
          pFVar2 = (__this->fields).BasicSettings;
          if (pFVar2 != (FMFilterBasic_o *)0x0) {
            UnityEngine_Material__SetFloat
                      (_mat,STR__Brightness_2700e28,(pFVar2->fields).Brightness + fVar8,0);
            pFVar2 = (__this->fields).BasicSettings;
            if ((((pFVar2 != (FMFilterBasic_o *)0x0) &&
                 (UnityEngine_Material__SetFloat
                            (_mat,STR__Contrast_2700970,(pFVar2->fields).Contrast + fVar8,0),
                 (__this->fields).BasicSettings != (FMFilterBasic_o *)0x0)) &&
                (UnityEngine_Material__SetFloat(_mat,STR__Sharpness_2700cc8),
                (__this->fields).FogSettings != (FMFilterFog_o *)0x0)) &&
               ((UnityEngine_Material__SetFloat(_mat,STR__EffectFog_2700678),
                (__this->fields).FogSettings != (FMFilterFog_o *)0x0 &&
                (UnityEngine_Material__SetFloat(_mat,STR__DepthLevel_27006b8),
                (__this->fields).FogSettings != (FMFilterFog_o *)0x0)))) {
              UnityEngine_Material__SetFloat(_mat,STR__DepthClippingFar_2700908);
              pFVar3 = (__this->fields).FogSettings;
              if (pFVar3 != (FMFilterFog_o *)0x0) {
                local_38._0_4_ = (pFVar3->fields).FogColor.fields.r;
                local_38._4_4_ = (pFVar3->fields).FogColor.fields.g;
                uStack_30._0_4_ = (pFVar3->fields).FogColor.fields.b;
                uStack_30._4_4_ = (pFVar3->fields).FogColor.fields.a;
                UnityEngine_Material__SetColor(_mat,STR__FogColor_2700760,&local_38,0);
                pFVar3 = (__this->fields).FogSettings;
                if (pFVar3 != (FMFilterFog_o *)0x0) {
                  local_38._0_4_ = (pFVar3->fields).ForegroundColor.fields.r;
                  local_38._4_4_ = (pFVar3->fields).ForegroundColor.fields.g;
                  uStack_30._0_4_ = (pFVar3->fields).ForegroundColor.fields.b;
                  uStack_30._4_4_ = (pFVar3->fields).ForegroundColor.fields.a;
                  UnityEngine_Material__SetColor(_mat,STR__ForegroundColor_2700bd0,&local_38,0);
                  if ((__this->fields).FresnelSettings != (FMFilterFresnel_o *)0x0) {
                    UnityEngine_Material__SetFloat(_mat,STR__FresnelPower_2701140);
                    pFVar4 = (__this->fields).FresnelSettings;
                    if (pFVar4 != (FMFilterFresnel_o *)0x0) {
                      local_38._0_4_ = (pFVar4->fields).FresnelColor.fields.r;
                      local_38._4_4_ = (pFVar4->fields).FresnelColor.fields.g;
                      uStack_30._0_4_ = (pFVar4->fields).FresnelColor.fields.b;
                      uStack_30._4_4_ = (pFVar4->fields).FresnelColor.fields.a;
                      UnityEngine_Material__SetColor(_mat,STR__FresnelColor_2700ef0,&local_38,0);
                      if ((((__this->fields).FresnelSettings != (FMFilterFresnel_o *)0x0) &&
                          (UnityEngine_Material__SetFloat(_mat,STR__EffectFresnel_2700ad8),
                          (__this->fields).FresnelSettings != (FMFilterFresnel_o *)0x0)) &&
                         (UnityEngine_Material__SetFloat(_mat,STR__FresnelScanlineX_2700758),
                         (__this->fields).FresnelSettings != (FMFilterFresnel_o *)0x0)) {
                        UnityEngine_Material__SetFloat(_mat,STR__FresnelScanlineY_2700b90);
                        UnityEngine_Material__SetFloat(_mat,STR__PixelSize_2701028);
                        UnityEngine_Material__SetFloat(_mat,STR__CelCuts_2700b00);
                        pFVar5 = (__this->fields).ScanlineSettings;
                        if (pFVar5 != (FMFilterScanline_o *)0x0) {
                          local_38._0_4_ = (pFVar5->fields).Color.fields.r;
                          local_38._4_4_ = (pFVar5->fields).Color.fields.g;
                          uStack_30._0_4_ = (pFVar5->fields).Color.fields.b;
                          uStack_30._4_4_ = (pFVar5->fields).Color.fields.a;
                          UnityEngine_Material__SetColor
                                    (_mat,STR__ScanlineColor_2700dd0,&local_38,0);
                          if ((((((__this->fields).ScanlineSettings != (FMFilterScanline_o *)0x0) &&
                                (UnityEngine_Material__SetFloat(_mat,STR__EffectScanline_2700e88),
                                (__this->fields).ScanlineSettings != (FMFilterScanline_o *)0x0)) &&
                               (UnityEngine_Material__SetFloat(_mat,STR__ScanlineX_2700d98),
                               (__this->fields).ScanlineSettings != (FMFilterScanline_o *)0x0)) &&
                              ((UnityEngine_Material__SetFloat(_mat,STR__ScanlineY_2700f90),
                               (__this->fields).GrainSettings != (FMFilterGrain_o *)0x0 &&
                               (UnityEngine_Material__SetFloat(_mat,STR__EffectGrain_2700608),
                               (__this->fields).GrainSettings != (FMFilterGrain_o *)0x0)))) &&
                             (UnityEngine_Material__SetFloat(_mat,STR__GrainSize_27005b8),
                             (__this->fields).VignetteSettings != (FMFilterVignette_o *)0x0)) {
                            UnityEngine_Material__SetFloat(_mat,STR__EffectVignette_27010d0);
                            pFVar6 = (__this->fields).VignetteSettings;
                            if (pFVar6 != (FMFilterVignette_o *)0x0) {
                              local_38._0_4_ = (pFVar6->fields).Color.fields.r;
                              local_38._4_4_ = (pFVar6->fields).Color.fields.g;
                              uStack_30._0_4_ = (pFVar6->fields).Color.fields.b;
                              uStack_30._4_4_ = (pFVar6->fields).Color.fields.a;
                              UnityEngine_Material__SetColor
                                        (_mat,STR__VignetteColor_2700568,&local_38,0);
                              pFVar7 = (__this->fields).OutlineSettings;
                              if (pFVar7 != (FMFilterOutline_o *)0x0) {
                                local_38._0_4_ = (pFVar7->fields).Color.fields.r;
                                local_38._4_4_ = (pFVar7->fields).Color.fields.g;
                                uStack_30._0_4_ = (pFVar7->fields).Color.fields.b;
                                uStack_30._4_4_ = (pFVar7->fields).Color.fields.a;
                                UnityEngine_Material__SetColor
                                          (_mat,STR__OutlineColor_2700ed8,&local_38,0);
                                if ((((__this->fields).OutlineSettings != (FMFilterOutline_o *)0x0)
                                    && (UnityEngine_Material__SetFloat
                                                  (_mat,STR__EffectOutline_2700dc8),
                                       (__this->fields).OutlineSettings != (FMFilterOutline_o *)0x0)
                                    ) && ((UnityEngine_Material__SetFloat
                                                     (_mat,STR__NormalMult_2700500),
                                          (__this->fields).OutlineSettings !=
                                          (FMFilterOutline_o *)0x0 &&
                                          ((UnityEngine_Material__SetFloat
                                                      (_mat,STR__NormalBias_2700560),
                                           (__this->fields).OutlineSettings !=
                                           (FMFilterOutline_o *)0x0 &&
                                           (UnityEngine_Material__SetFloat
                                                      (_mat,STR__DepthMult_2700920),
                                           (__this->fields).OutlineSettings !=
                                           (FMFilterOutline_o *)0x0)))))) {
                                  UnityEngine_Material__SetFloat(_mat,STR__DepthBias_2700eb0);
                                  UnityEngine_Material__SetFloat(_mat,STR__DebugSlider_2700c58);
                                  UnityEngine_Material__SetFloat(_mat,STR__IgnoreSkybox_27005c0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$DebugSliderLerp @ 1808d3390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FMColor__DebugSliderLerp(FMColor_o *__this,float _value,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4cbc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23384 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cbc = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FMColor_<DebugSliderLerp>d__39_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(float *)&pSVar1[2].monitor = _value;
  return pSVar1;
}


// ==== FMColor$$Action_NextLUT @ 1808d3430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_NextLUT(FMColor_o *__this,MethodInfo *method)

{
  Il2CppType *pIVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  int32_t iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c99 = '\x01';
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
  FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColor$$Action_PreviousLUT @ 1808d3540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_PreviousLUT(FMColor_o *__this,MethodInfo *method)

{
  Il2CppType *pIVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c97 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2336c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c97 = '\x01';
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
  FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColor$$ResetAllSettings @ 1808d3640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__ResetAllSettings(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterFresnel_o *pFVar2;
  FMFilterFog_o *pFVar3;
  FMFilterGrain_o *pFVar4;
  FMFilterVignette_o *pFVar5;
  FMFilterScanline_o *pFVar6;
  FMFilterOutline_o *pFVar7;
  FMFilterFXAA_o *pFVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).PaintRadius = 0;
  (__this->fields).PaintBlurLevel = 0;
  (__this->fields).LutContribution = 1.0;
  (__this->fields).PixelSize = 1;
  (__this->fields).CelCuts = 0xff;
  fVar11 = _UNK_18236763c;
  fVar10 = _UNK_182367638;
  fVar9 = _UNK_182367634;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).TintColor.fields.r = _DAT_182367630;
    (pFVar1->fields).TintColor.fields.g = fVar9;
    (pFVar1->fields).TintColor.fields.b = fVar10;
    (pFVar1->fields).TintColor.fields.a = fVar11;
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
              pFVar2 = (__this->fields).FresnelSettings;
              if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                (pFVar2->fields).Contribution = 0.0;
                pFVar2 = (__this->fields).FresnelSettings;
                if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                  (pFVar2->fields).FresnelPower = 1.0;
                  fVar11 = _UNK_18236705c;
                  fVar10 = _UNK_182367058;
                  fVar9 = _UNK_182367054;
                  pFVar2 = (__this->fields).FresnelSettings;
                  if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                    (pFVar2->fields).FresnelColor.fields.r = _DAT_182367050;
                    (pFVar2->fields).FresnelColor.fields.g = fVar9;
                    (pFVar2->fields).FresnelColor.fields.b = fVar10;
                    (pFVar2->fields).FresnelColor.fields.a = fVar11;
                    pFVar2 = (__this->fields).FresnelSettings;
                    if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                      (pFVar2->fields).FresnelScanlineX = 0;
                      pFVar2 = (__this->fields).FresnelSettings;
                      if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                        (pFVar2->fields).FresnelScanlineY = 0;
                        pFVar3 = (__this->fields).FogSettings;
                        if (pFVar3 != (FMFilterFog_o *)0x0) {
                          (pFVar3->fields).Contribution = 0.0;
                          pFVar3 = (__this->fields).FogSettings;
                          if (pFVar3 != (FMFilterFog_o *)0x0) {
                            (pFVar3->fields).DepthLevel = 1.0;
                            pFVar3 = (__this->fields).FogSettings;
                            if (pFVar3 != (FMFilterFog_o *)0x0) {
                              (pFVar3->fields).DepthClippingFar = 1.0;
                              fVar12 = _UNK_18236763c;
                              fVar11 = _UNK_182367638;
                              fVar10 = _UNK_182367634;
                              fVar9 = _DAT_182367630;
                              pFVar3 = (__this->fields).FogSettings;
                              if (pFVar3 != (FMFilterFog_o *)0x0) {
                                (pFVar3->fields).FogColor.fields.r = _DAT_182367630;
                                (pFVar3->fields).FogColor.fields.g = fVar10;
                                (pFVar3->fields).FogColor.fields.b = fVar11;
                                (pFVar3->fields).FogColor.fields.a = fVar12;
                                pFVar3 = (__this->fields).FogSettings;
                                if (pFVar3 != (FMFilterFog_o *)0x0) {
                                  (pFVar3->fields).ForegroundColor.fields.r = fVar9;
                                  (pFVar3->fields).ForegroundColor.fields.g = fVar10;
                                  (pFVar3->fields).ForegroundColor.fields.b = fVar11;
                                  (pFVar3->fields).ForegroundColor.fields.a = fVar12;
                                  pFVar4 = (__this->fields).GrainSettings;
                                  if (pFVar4 != (FMFilterGrain_o *)0x0) {
                                    (pFVar4->fields).Contribution = 0.0;
                                    pFVar4 = (__this->fields).GrainSettings;
                                    if (pFVar4 != (FMFilterGrain_o *)0x0) {
                                      (pFVar4->fields).Size = 1.0;
                                      pFVar5 = (__this->fields).VignetteSettings;
                                      if (pFVar5 != (FMFilterVignette_o *)0x0) {
                                        (pFVar5->fields).Contribution = 0.0;
                                        fVar11 = _UNK_182366f9c;
                                        fVar10 = _UNK_182366f98;
                                        fVar9 = _UNK_182366f94;
                                        pFVar5 = (__this->fields).VignetteSettings;
                                        if (pFVar5 != (FMFilterVignette_o *)0x0) {
                                          (pFVar5->fields).Color.fields.r = _DAT_182366f90;
                                          (pFVar5->fields).Color.fields.g = fVar9;
                                          (pFVar5->fields).Color.fields.b = fVar10;
                                          (pFVar5->fields).Color.fields.a = fVar11;
                                          pFVar6 = (__this->fields).ScanlineSettings;
                                          if (pFVar6 != (FMFilterScanline_o *)0x0) {
                                            (pFVar6->fields).Contribution = 0.0;
                                            fVar11 = _UNK_1823675cc;
                                            fVar10 = _UNK_1823675c8;
                                            fVar9 = _UNK_1823675c4;
                                            pFVar6 = (__this->fields).ScanlineSettings;
                                            if (pFVar6 != (FMFilterScanline_o *)0x0) {
                                              (pFVar6->fields).Color.fields.r = _DAT_1823675c0;
                                              (pFVar6->fields).Color.fields.g = fVar9;
                                              (pFVar6->fields).Color.fields.b = fVar10;
                                              (pFVar6->fields).Color.fields.a = fVar11;
                                              pFVar6 = (__this->fields).ScanlineSettings;
                                              if (pFVar6 != (FMFilterScanline_o *)0x0) {
                                                (pFVar6->fields).ScanlineX = 0;
                                                pFVar6 = (__this->fields).ScanlineSettings;
                                                if (pFVar6 != (FMFilterScanline_o *)0x0) {
                                                  (pFVar6->fields).ScanlineY = 0;
                                                  pFVar7 = (__this->fields).OutlineSettings;
                                                  if (pFVar7 != (FMFilterOutline_o *)0x0) {
                                                    (pFVar7->fields).Contribution = 0.0;
                                                    fVar11 = _UNK_182366f9c;
                                                    fVar10 = _UNK_182366f98;
                                                    fVar9 = _UNK_182366f94;
                                                    pFVar7 = (__this->fields).OutlineSettings;
                                                    if (pFVar7 != (FMFilterOutline_o *)0x0) {
                                                      (pFVar7->fields).Color.fields.r =
                                                           _DAT_182366f90;
                                                      (pFVar7->fields).Color.fields.g = fVar9;
                                                      (pFVar7->fields).Color.fields.b = fVar10;
                                                      (pFVar7->fields).Color.fields.a = fVar11;
                                                      pFVar7 = (__this->fields).OutlineSettings;
                                                      if (pFVar7 != (FMFilterOutline_o *)0x0) {
                                                        (pFVar7->fields).NormalMult = 1.0;
                                                        pFVar7 = (__this->fields).OutlineSettings;
                                                        if (pFVar7 != (FMFilterOutline_o *)0x0) {
                                                          (pFVar7->fields).NormalBias = 1.0;
                                                          pFVar7 = (__this->fields).OutlineSettings;
                                                          if (pFVar7 != (FMFilterOutline_o *)0x0) {
                                                            (pFVar7->fields).DepthMult = 1.0;
                                                            pFVar7 = (__this->fields).
                                                                     OutlineSettings;
                                                            if (pFVar7 != (FMFilterOutline_o *)0x0)
                                                            {
                                                              (pFVar7->fields).DepthBias = 1.0;
                                                              pFVar8 = (__this->fields).FXAASettings
                                                              ;
                                                              if (pFVar8 != (FMFilterFXAA_o *)0x0) {
                                                                (pFVar8->fields).Enable = false;
                                                                pFVar8 = (__this->fields).
                                                                         FXAASettings;
                                                                if (pFVar8 != (FMFilterFXAA_o *)0x0)
                                                                {
                                                                  (pFVar8->fields).SubpixelBlending
                                                                       = 1.0;
                                                                  pFVar8 = (__this->fields).
                                                                           FXAASettings;
                                                                  if (pFVar8 != (FMFilterFXAA_o *)
                                                                                0x0) {
                                                                    (pFVar8->fields).LowQuality =
                                                                         true;
                                                                    FMColor__UpdateMaterialSettings
                                                                              (__this,(MethodInfo *)
                                                                                      0x0);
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


// ==== FMColor$$Action_TemplateMinimum @ 1808d3910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateMinimum(FMColor_o *__this,MethodInfo *method)

{
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColor$$Action_TemplateToon @ 1808d3930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateToon(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterGrain_o *pFVar2;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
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
        FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateMono @ 1808d39a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateMono(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterGrain_o *pFVar2;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = -1.0;
    pFVar2 = (__this->fields).GrainSettings;
    if (pFVar2 != (FMFilterGrain_o *)0x0) {
      (pFVar2->fields).Contribution = 0.5;
      pFVar2 = (__this->fields).GrainSettings;
      if (pFVar2 != (FMFilterGrain_o *)0x0) {
        (pFVar2->fields).Size = 2.0;
        FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateContrast @ 1808d3a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateContrast(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 4;
  if (pFVar1 == (FMFilterBasic_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar1->fields).Contrast = 0.5;
  FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMColor$$Action_TemplateScanline @ 1808d3a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateScanline(FMColor_o *__this,MethodInfo *method)

{
  FMFilterScanline_o *pFVar1;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).ScanlineSettings;
  if (pFVar1 != (FMFilterScanline_o *)0x0) {
    (pFVar1->fields).Contribution = 0.125;
    pFVar1 = (__this->fields).ScanlineSettings;
    if (pFVar1 != (FMFilterScanline_o *)0x0) {
      (pFVar1->fields).ScanlineY = 3;
      FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateGrid @ 1808d3a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateGrid(FMColor_o *__this,MethodInfo *method)

{
  FMFilterScanline_o *pFVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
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
          FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePixelate @ 1808d3b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePixelate(FMColor_o *__this,MethodInfo *method)

{
  FMFilterGrain_o *pFVar1;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).GrainSettings;
  (__this->fields).PixelSize = 8;
  if (pFVar1 != (FMFilterGrain_o *)0x0) {
    (pFVar1->fields).Contribution = 0.5;
    pFVar1 = (__this->fields).GrainSettings;
    if (pFVar1 != (FMFilterGrain_o *)0x0) {
      (pFVar1->fields).Size = 1.0;
      FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateFilmGrain @ 1808d3b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateFilmGrain(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterGrain_o *pFVar2;
  FMFilterScanline_o *pFVar3;
  FMFilterVignette_o *pFVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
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
                      FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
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


// ==== FMColor$$Action_TemplateFresnelScanline @ 1808d3c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateFresnelScanline(FMColor_o *__this,MethodInfo *method)

{
  FMFilterFresnel_o *pFVar1;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).FresnelSettings;
  if (pFVar1 != (FMFilterFresnel_o *)0x0) {
    (pFVar1->fields).Contribution = 1.0;
    pFVar1 = (__this->fields).FresnelSettings;
    if (pFVar1 != (FMFilterFresnel_o *)0x0) {
      (pFVar1->fields).FresnelPower = 5.0;
      pFVar1 = (__this->fields).FresnelSettings;
      if (pFVar1 != (FMFilterFresnel_o *)0x0) {
        (pFVar1->fields).FresnelScanlineY = 2;
        FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateFresnelColor @ 1808d3cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateFresnelColor(FMColor_o *__this,MethodInfo *method)

{
  FMFilterFresnel_o *pFVar1;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).FresnelSettings;
  if (pFVar1 != (FMFilterFresnel_o *)0x0) {
    (pFVar1->fields).Contribution = 1.0;
    pFVar1 = (__this->fields).FresnelSettings;
    if (pFVar1 != (FMFilterFresnel_o *)0x0) {
      (pFVar1->fields).FresnelPower = 5.0;
      FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateFresnelGrid @ 1808d3d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateFresnelGrid(FMColor_o *__this,MethodInfo *method)

{
  FMFilterFresnel_o *pFVar1;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).FresnelSettings;
  if (pFVar1 != (FMFilterFresnel_o *)0x0) {
    (pFVar1->fields).Contribution = 1.0;
    pFVar1 = (__this->fields).FresnelSettings;
    if (pFVar1 != (FMFilterFresnel_o *)0x0) {
      (pFVar1->fields).FresnelPower = 5.0;
      pFVar1 = (__this->fields).FresnelSettings;
      if (pFVar1 != (FMFilterFresnel_o *)0x0) {
        (pFVar1->fields).FresnelScanlineX = 2;
        pFVar1 = (__this->fields).FresnelSettings;
        if (pFVar1 != (FMFilterFresnel_o *)0x0) {
          (pFVar1->fields).FresnelScanlineY = 2;
          FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateOutline @ 1808d3da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateOutline(FMColor_o *__this,MethodInfo *method)

{
  FMFilterOutline_o *pFVar1;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).OutlineSettings;
  if (pFVar1 != (FMFilterOutline_o *)0x0) {
    (pFVar1->fields).Contribution = 1.0;
    pFVar1 = (__this->fields).OutlineSettings;
    if (pFVar1 != (FMFilterOutline_o *)0x0) {
      (pFVar1->fields).NormalMult = 4.0;
      pFVar1 = (__this->fields).OutlineSettings;
      if (pFVar1 != (FMFilterOutline_o *)0x0) {
        (pFVar1->fields).NormalBias = 2.0;
        pFVar1 = (__this->fields).OutlineSettings;
        if (pFVar1 != (FMFilterOutline_o *)0x0) {
          (pFVar1->fields).DepthMult = 4.0;
          pFVar1 = (__this->fields).OutlineSettings;
          if (pFVar1 != (FMFilterOutline_o *)0x0) {
            (pFVar1->fields).DepthBias = 2.0;
            FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplateBest @ 1808d3e30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplateBest(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterFresnel_o *pFVar2;
  FMFilterFog_o *pFVar3;
  FMFilterGrain_o *pFVar4;
  FMFilterVignette_o *pFVar5;
  FMFilterScanline_o *pFVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).LutContribution = 1.0;
  (__this->fields).PixelSize = 1;
  (__this->fields).CelCuts = 0xc;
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
            pFVar2 = (__this->fields).FresnelSettings;
            if (pFVar2 != (FMFilterFresnel_o *)0x0) {
              (pFVar2->fields).Contribution = 0.25;
              pFVar3 = (__this->fields).FogSettings;
              if (pFVar3 != (FMFilterFog_o *)0x0) {
                (pFVar3->fields).Contribution = 1.0;
                pFVar4 = (__this->fields).GrainSettings;
                if (pFVar4 != (FMFilterGrain_o *)0x0) {
                  (pFVar4->fields).Contribution = 0.75;
                  pFVar5 = (__this->fields).VignetteSettings;
                  if (pFVar5 != (FMFilterVignette_o *)0x0) {
                    (pFVar5->fields).Contribution = 0.5;
                    pFVar2 = (__this->fields).FresnelSettings;
                    if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                      (pFVar2->fields).FresnelScanlineX = 0;
                      pFVar2 = (__this->fields).FresnelSettings;
                      if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                        (pFVar2->fields).FresnelScanlineY = 2;
                        pFVar6 = (__this->fields).ScanlineSettings;
                        if (pFVar6 != (FMFilterScanline_o *)0x0) {
                          (pFVar6->fields).Contribution = 0.1;
                          uVar8 = _UNK_1823675c8;
                          pFVar6 = (__this->fields).ScanlineSettings;
                          if (pFVar6 != (FMFilterScanline_o *)0x0) {
                            uVar7 = _UNK_1823675c4;
                            (pFVar6->fields).Color.fields.r = (float)_DAT_1823675c0;
                            uVar9 = _UNK_1823675c8;
                            (pFVar6->fields).Color.fields.g = (float)uVar7;
                            _UNK_1823675c8 = (undefined4)uVar8;
                            _UNK_1823675cc = SUB84(uVar8,4);
                            uVar7 = _UNK_1823675cc;
                            (pFVar6->fields).Color.fields.b = (float)_UNK_1823675c8;
                            _UNK_1823675c8 = uVar9;
                            (pFVar6->fields).Color.fields.a = (float)uVar7;
                            pFVar6 = (__this->fields).ScanlineSettings;
                            if (pFVar6 != (FMFilterScanline_o *)0x0) {
                              (pFVar6->fields).ScanlineX = 2;
                              pFVar6 = (__this->fields).ScanlineSettings;
                              if (pFVar6 != (FMFilterScanline_o *)0x0) {
                                (pFVar6->fields).ScanlineY = 0;
                                FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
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


// ==== FMColor$$Action_TemplatePaintSoft @ 1808d3f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintSoft(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterScanline_o *pFVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 0x40;
  (__this->fields).PaintRadius = 2;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Contrast = 0.25;
    pFVar2 = (__this->fields).ScanlineSettings;
    if (pFVar2 != (FMFilterScanline_o *)0x0) {
      (pFVar2->fields).Contribution = 0.025;
      uVar4 = _UNK_182367638;
      pFVar2 = (__this->fields).ScanlineSettings;
      if (pFVar2 != (FMFilterScanline_o *)0x0) {
        uVar3 = _UNK_182367634;
        (pFVar2->fields).Color.fields.r = (float)_DAT_182367630;
        uVar5 = _UNK_182367638;
        (pFVar2->fields).Color.fields.g = (float)uVar3;
        _UNK_182367638 = (undefined4)uVar4;
        _UNK_18236763c = SUB84(uVar4,4);
        uVar3 = _UNK_18236763c;
        (pFVar2->fields).Color.fields.b = (float)_UNK_182367638;
        _UNK_182367638 = uVar5;
        (pFVar2->fields).Color.fields.a = (float)uVar3;
        pFVar2 = (__this->fields).ScanlineSettings;
        if (pFVar2 != (FMFilterScanline_o *)0x0) {
          (pFVar2->fields).ScanlineY = 4;
          FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePaintHard @ 1808d4000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintHard(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterScanline_o *pFVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 0x40;
  (__this->fields).PaintRadius = 2;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Contrast = 0.25;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Sharpness = 0.75;
      pFVar2 = (__this->fields).ScanlineSettings;
      if (pFVar2 != (FMFilterScanline_o *)0x0) {
        (pFVar2->fields).Contribution = 0.025;
        uVar4 = _UNK_182367638;
        pFVar2 = (__this->fields).ScanlineSettings;
        if (pFVar2 != (FMFilterScanline_o *)0x0) {
          uVar3 = _UNK_182367634;
          (pFVar2->fields).Color.fields.r = (float)_DAT_182367630;
          uVar5 = _UNK_182367638;
          (pFVar2->fields).Color.fields.g = (float)uVar3;
          _UNK_182367638 = (undefined4)uVar4;
          _UNK_18236763c = SUB84(uVar4,4);
          uVar3 = _UNK_18236763c;
          (pFVar2->fields).Color.fields.b = (float)_UNK_182367638;
          _UNK_182367638 = uVar5;
          (pFVar2->fields).Color.fields.a = (float)uVar3;
          pFVar2 = (__this->fields).ScanlineSettings;
          if (pFVar2 != (FMFilterScanline_o *)0x0) {
            (pFVar2->fields).ScanlineY = 4;
            FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePaintMono @ 1808d40a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintMono(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterScanline_o *pFVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 0x40;
  (__this->fields).PaintRadius = 2;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = -1.0;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Contrast = 0.5;
      pFVar2 = (__this->fields).ScanlineSettings;
      if (pFVar2 != (FMFilterScanline_o *)0x0) {
        (pFVar2->fields).Contribution = 0.025;
        uVar4 = _UNK_182367638;
        pFVar2 = (__this->fields).ScanlineSettings;
        if (pFVar2 != (FMFilterScanline_o *)0x0) {
          uVar3 = _UNK_182367634;
          (pFVar2->fields).Color.fields.r = (float)_DAT_182367630;
          uVar5 = _UNK_182367638;
          (pFVar2->fields).Color.fields.g = (float)uVar3;
          _UNK_182367638 = (undefined4)uVar4;
          _UNK_18236763c = SUB84(uVar4,4);
          uVar3 = _UNK_18236763c;
          (pFVar2->fields).Color.fields.b = (float)_UNK_182367638;
          _UNK_182367638 = uVar5;
          (pFVar2->fields).Color.fields.a = (float)uVar3;
          pFVar2 = (__this->fields).ScanlineSettings;
          if (pFVar2 != (FMFilterScanline_o *)0x0) {
            (pFVar2->fields).ScanlineY = 4;
            FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePaintDraft @ 1808d4140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintDraft(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterFresnel_o *pFVar2;
  FMFilterScanline_o *pFVar3;
  FMFilterOutline_o *pFVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 4;
  (__this->fields).PaintRadius = 2;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = -1.0;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Brightness = -0.15;
      pFVar1 = (__this->fields).BasicSettings;
      if (pFVar1 != (FMFilterBasic_o *)0x0) {
        (pFVar1->fields).Contrast = 0.5;
        pFVar1 = (__this->fields).BasicSettings;
        if (pFVar1 != (FMFilterBasic_o *)0x0) {
          (pFVar1->fields).Sharpness = 0.25;
          pFVar2 = (__this->fields).FresnelSettings;
          if (pFVar2 != (FMFilterFresnel_o *)0x0) {
            (pFVar2->fields).Contribution = 1.0;
            pFVar2 = (__this->fields).FresnelSettings;
            if (pFVar2 != (FMFilterFresnel_o *)0x0) {
              (pFVar2->fields).FresnelPower = 5.0;
              uVar6 = _UNK_182367638;
              uVar8 = _DAT_182367630;
              pFVar2 = (__this->fields).FresnelSettings;
              if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                uVar5 = _UNK_182367634;
                (pFVar2->fields).FresnelColor.fields.r = (float)_DAT_182367630;
                uVar7 = _UNK_182367638;
                (pFVar2->fields).FresnelColor.fields.g = (float)uVar5;
                _UNK_182367638 = (undefined4)uVar6;
                _UNK_18236763c = SUB84(uVar6,4);
                uVar5 = _UNK_18236763c;
                (pFVar2->fields).FresnelColor.fields.b = (float)_UNK_182367638;
                _UNK_182367638 = uVar7;
                (pFVar2->fields).FresnelColor.fields.a = (float)uVar5;
                pFVar2 = (__this->fields).FresnelSettings;
                if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                  (pFVar2->fields).FresnelScanlineY = 2;
                  pFVar3 = (__this->fields).ScanlineSettings;
                  if (pFVar3 != (FMFilterScanline_o *)0x0) {
                    (pFVar3->fields).Contribution = 0.025;
                    uVar7 = _DAT_182367630;
                    pFVar3 = (__this->fields).ScanlineSettings;
                    if (pFVar3 != (FMFilterScanline_o *)0x0) {
                      _DAT_182367630 = (undefined4)uVar8;
                      _UNK_182367634 = SUB84(uVar8,4);
                      uVar5 = _UNK_182367634;
                      (pFVar3->fields).Color.fields.r = (float)_DAT_182367630;
                      _DAT_182367630 = uVar7;
                      uVar8 = _UNK_182367638;
                      (pFVar3->fields).Color.fields.g = (float)uVar5;
                      _UNK_182367638 = (undefined4)uVar6;
                      _UNK_18236763c = SUB84(uVar6,4);
                      uVar5 = _UNK_18236763c;
                      (pFVar3->fields).Color.fields.b = (float)_UNK_182367638;
                      _UNK_182367638 = uVar8;
                      (pFVar3->fields).Color.fields.a = (float)uVar5;
                      pFVar3 = (__this->fields).ScanlineSettings;
                      if (pFVar3 != (FMFilterScanline_o *)0x0) {
                        (pFVar3->fields).ScanlineY = 4;
                        pFVar4 = (__this->fields).OutlineSettings;
                        if (pFVar4 != (FMFilterOutline_o *)0x0) {
                          (pFVar4->fields).Contribution = 0.75;
                          FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePaintSoftMobile @ 1808d4270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintSoftMobile(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterScanline_o *pFVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 0x40;
  (__this->fields).PaintRadius = 1;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Contrast = 0.25;
    pFVar2 = (__this->fields).ScanlineSettings;
    if (pFVar2 != (FMFilterScanline_o *)0x0) {
      (pFVar2->fields).Contribution = 0.025;
      uVar4 = _UNK_182367638;
      pFVar2 = (__this->fields).ScanlineSettings;
      if (pFVar2 != (FMFilterScanline_o *)0x0) {
        uVar3 = _UNK_182367634;
        (pFVar2->fields).Color.fields.r = (float)_DAT_182367630;
        uVar5 = _UNK_182367638;
        (pFVar2->fields).Color.fields.g = (float)uVar3;
        _UNK_182367638 = (undefined4)uVar4;
        _UNK_18236763c = SUB84(uVar4,4);
        uVar3 = _UNK_18236763c;
        (pFVar2->fields).Color.fields.b = (float)_UNK_182367638;
        _UNK_182367638 = uVar5;
        (pFVar2->fields).Color.fields.a = (float)uVar3;
        pFVar2 = (__this->fields).ScanlineSettings;
        if (pFVar2 != (FMFilterScanline_o *)0x0) {
          (pFVar2->fields).ScanlineY = 4;
          FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePaintHardMobile @ 1808d4300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintHardMobile(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterScanline_o *pFVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 0x40;
  (__this->fields).PaintRadius = 1;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Contrast = 0.25;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Sharpness = 0.75;
      pFVar2 = (__this->fields).ScanlineSettings;
      if (pFVar2 != (FMFilterScanline_o *)0x0) {
        (pFVar2->fields).Contribution = 0.025;
        uVar4 = _UNK_182367638;
        pFVar2 = (__this->fields).ScanlineSettings;
        if (pFVar2 != (FMFilterScanline_o *)0x0) {
          uVar3 = _UNK_182367634;
          (pFVar2->fields).Color.fields.r = (float)_DAT_182367630;
          uVar5 = _UNK_182367638;
          (pFVar2->fields).Color.fields.g = (float)uVar3;
          _UNK_182367638 = (undefined4)uVar4;
          _UNK_18236763c = SUB84(uVar4,4);
          uVar3 = _UNK_18236763c;
          (pFVar2->fields).Color.fields.b = (float)_UNK_182367638;
          _UNK_182367638 = uVar5;
          (pFVar2->fields).Color.fields.a = (float)uVar3;
          pFVar2 = (__this->fields).ScanlineSettings;
          if (pFVar2 != (FMFilterScanline_o *)0x0) {
            (pFVar2->fields).ScanlineY = 4;
            FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePaintMonoMobile @ 1808d43a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintMonoMobile(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterScanline_o *pFVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 0x40;
  (__this->fields).PaintRadius = 1;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = -1.0;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Contrast = 0.5;
      pFVar2 = (__this->fields).ScanlineSettings;
      if (pFVar2 != (FMFilterScanline_o *)0x0) {
        (pFVar2->fields).Contribution = 0.025;
        uVar4 = _UNK_182367638;
        pFVar2 = (__this->fields).ScanlineSettings;
        if (pFVar2 != (FMFilterScanline_o *)0x0) {
          uVar3 = _UNK_182367634;
          (pFVar2->fields).Color.fields.r = (float)_DAT_182367630;
          uVar5 = _UNK_182367638;
          (pFVar2->fields).Color.fields.g = (float)uVar3;
          _UNK_182367638 = (undefined4)uVar4;
          _UNK_18236763c = SUB84(uVar4,4);
          uVar3 = _UNK_18236763c;
          (pFVar2->fields).Color.fields.b = (float)_UNK_182367638;
          _UNK_182367638 = uVar5;
          (pFVar2->fields).Color.fields.a = (float)uVar3;
          pFVar2 = (__this->fields).ScanlineSettings;
          if (pFVar2 != (FMFilterScanline_o *)0x0) {
            (pFVar2->fields).ScanlineY = 4;
            FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_TemplatePaintDraftMobile @ 1808d4440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_TemplatePaintDraftMobile(FMColor_o *__this,MethodInfo *method)

{
  FMFilterBasic_o *pFVar1;
  FMFilterFresnel_o *pFVar2;
  FMFilterScanline_o *pFVar3;
  FMFilterOutline_o *pFVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FMColor__ResetAllSettings(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).BasicSettings;
  (__this->fields).CelCuts = 4;
  (__this->fields).PaintRadius = 1;
  (__this->fields).PaintBlurLevel = 3;
  if (pFVar1 != (FMFilterBasic_o *)0x0) {
    (pFVar1->fields).Saturation = -1.0;
    pFVar1 = (__this->fields).BasicSettings;
    if (pFVar1 != (FMFilterBasic_o *)0x0) {
      (pFVar1->fields).Brightness = -0.15;
      pFVar1 = (__this->fields).BasicSettings;
      if (pFVar1 != (FMFilterBasic_o *)0x0) {
        (pFVar1->fields).Contrast = 0.5;
        pFVar1 = (__this->fields).BasicSettings;
        if (pFVar1 != (FMFilterBasic_o *)0x0) {
          (pFVar1->fields).Sharpness = 0.25;
          pFVar2 = (__this->fields).FresnelSettings;
          if (pFVar2 != (FMFilterFresnel_o *)0x0) {
            (pFVar2->fields).Contribution = 1.0;
            pFVar2 = (__this->fields).FresnelSettings;
            if (pFVar2 != (FMFilterFresnel_o *)0x0) {
              (pFVar2->fields).FresnelPower = 5.0;
              uVar6 = _UNK_182367638;
              uVar8 = _DAT_182367630;
              pFVar2 = (__this->fields).FresnelSettings;
              if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                uVar5 = _UNK_182367634;
                (pFVar2->fields).FresnelColor.fields.r = (float)_DAT_182367630;
                uVar7 = _UNK_182367638;
                (pFVar2->fields).FresnelColor.fields.g = (float)uVar5;
                _UNK_182367638 = (undefined4)uVar6;
                _UNK_18236763c = SUB84(uVar6,4);
                uVar5 = _UNK_18236763c;
                (pFVar2->fields).FresnelColor.fields.b = (float)_UNK_182367638;
                _UNK_182367638 = uVar7;
                (pFVar2->fields).FresnelColor.fields.a = (float)uVar5;
                pFVar2 = (__this->fields).FresnelSettings;
                if (pFVar2 != (FMFilterFresnel_o *)0x0) {
                  (pFVar2->fields).FresnelScanlineY = 2;
                  pFVar3 = (__this->fields).ScanlineSettings;
                  if (pFVar3 != (FMFilterScanline_o *)0x0) {
                    (pFVar3->fields).Contribution = 0.025;
                    uVar7 = _DAT_182367630;
                    pFVar3 = (__this->fields).ScanlineSettings;
                    if (pFVar3 != (FMFilterScanline_o *)0x0) {
                      _DAT_182367630 = (undefined4)uVar8;
                      _UNK_182367634 = SUB84(uVar8,4);
                      uVar5 = _UNK_182367634;
                      (pFVar3->fields).Color.fields.r = (float)_DAT_182367630;
                      _DAT_182367630 = uVar7;
                      uVar8 = _UNK_182367638;
                      (pFVar3->fields).Color.fields.g = (float)uVar5;
                      _UNK_182367638 = (undefined4)uVar6;
                      _UNK_18236763c = SUB84(uVar6,4);
                      uVar5 = _UNK_18236763c;
                      (pFVar3->fields).Color.fields.b = (float)_UNK_182367638;
                      _UNK_182367638 = uVar8;
                      (pFVar3->fields).Color.fields.a = (float)uVar5;
                      pFVar3 = (__this->fields).ScanlineSettings;
                      if (pFVar3 != (FMFilterScanline_o *)0x0) {
                        (pFVar3->fields).ScanlineY = 4;
                        pFVar4 = (__this->fields).OutlineSettings;
                        if (pFVar4 != (FMFilterOutline_o *)0x0) {
                          (pFVar4->fields).Contribution = 0.75;
                          FMColor__UpdateMaterialSettings(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMColor$$Action_ToggleFXAA @ 1808d4570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor__Action_ToggleFXAA(FMColor_o *__this,bool _value,MethodInfo *method)

{
  FMFilterFXAA_o *pFVar1;
  
  pFVar1 = (__this->fields).FXAASettings;
  if (pFVar1 == (FMFilterFXAA_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar1->fields).Enable = _value;
  return;
}


// ==== FMColor$$.ctor @ 1808d4590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor___ctor(FMColor_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  FMFilterBasic_o *pFVar4;
  FMFilterGrain_o *pFVar5;
  FMFilterVignette_o *pFVar6;
  FMFilterScanline_o *pFVar7;
  FMFilterFresnel_o *pFVar8;
  FMFilterFog_o *pFVar9;
  FMFilterOutline_o *pFVar10;
  FMFilterFXAA_o *pFVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d1e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d1e = '\x01';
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
  pFVar8 = (FMFilterFresnel_o *)FUN_18011e230(FMFilterFresnel_TypeInfo);
  (pFVar8->fields).FresnelPower = 1.0;
  fVar3 = _UNK_18236702c;
  fVar2 = _UNK_182367028;
  fVar1 = _UNK_182367024;
  (pFVar8->fields).FresnelColor.fields.r = _DAT_182367020;
  (pFVar8->fields).FresnelColor.fields.g = fVar1;
  (pFVar8->fields).FresnelColor.fields.b = fVar2;
  (pFVar8->fields).FresnelColor.fields.a = fVar3;
  (__this->fields).FresnelSettings = pFVar8;
  pFVar9 = (FMFilterFog_o *)FUN_18011e230(FMFilterFog_TypeInfo);
  (pFVar9->fields).DepthLevel = 1.0;
  (pFVar9->fields).DepthClippingFar = 1.0;
  fVar3 = _UNK_18236758c;
  fVar2 = _UNK_182367588;
  fVar1 = _UNK_182367584;
  (pFVar9->fields).FogColor.fields.r = _DAT_182367580;
  (pFVar9->fields).FogColor.fields.g = fVar1;
  (pFVar9->fields).FogColor.fields.b = fVar2;
  (pFVar9->fields).FogColor.fields.a = fVar3;
  fVar3 = _UNK_18236735c;
  fVar2 = _UNK_182367358;
  fVar1 = _UNK_182367354;
  (pFVar9->fields).ForegroundColor.fields.r = _DAT_182367350;
  (pFVar9->fields).ForegroundColor.fields.g = fVar1;
  (pFVar9->fields).ForegroundColor.fields.b = fVar2;
  (pFVar9->fields).ForegroundColor.fields.a = fVar3;
  (__this->fields).FogSettings = pFVar9;
  pFVar10 = (FMFilterOutline_o *)FUN_18011e230(FMFilterOutline_TypeInfo);
  fVar3 = _UNK_182366f9c;
  fVar2 = _UNK_182366f98;
  fVar1 = _UNK_182366f94;
  (pFVar10->fields).Color.fields.r = _DAT_182366f90;
  (pFVar10->fields).Color.fields.g = fVar1;
  (pFVar10->fields).Color.fields.b = fVar2;
  (pFVar10->fields).Color.fields.a = fVar3;
  (pFVar10->fields).NormalMult = 1.0;
  (pFVar10->fields).NormalBias = 1.0;
  (pFVar10->fields).DepthMult = 1.0;
  (pFVar10->fields).DepthBias = 1.0;
  (__this->fields).OutlineSettings = pFVar10;
  pFVar11 = (FMFilterFXAA_o *)FUN_18011e230(FMFilterFXAA_TypeInfo);
  (pFVar11->fields).SubpixelBlending = 1.0;
  (__this->fields).FXAASettings = pFVar11;
  (__this->fields).TargetShaderName = STR_Hidden_FMColor_2700730;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== FMColor.<DebugSliderLerp>d__39$$MoveNext @ 1808d4750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FMColor_<DebugSliderLerp>d__39__MoveNext
               (FMColor__DebugSliderLerp_d__39_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FMColor_o *pFVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4cd9 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f554 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd9 = '\x01';
  }
  pFVar3 = (__this->fields).__4__this;
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (pFVar3 == (FMColor_o *)0x0) goto LAB_1808d493f;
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
    if (pFVar3 == (FMColor_o *)0x0) {
LAB_1808d493f:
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


// ==== FMColor.<DebugSliderLerp>d__39$$System.Collections.IEnumerator.Reset @ 1808d4950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMColor_<DebugSliderLerp>d__39__System_Collections_IEnumerator_Reset
               (FMColor__DebugSliderLerp_d__39_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4d00 == '\0') {
    FUN_18011c880(0x9eab);
    DAT_1826c4d00 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_FMColor_<DebugSliderLerp>d__39_System_Collections_IEnumerator_Reset__);
}


