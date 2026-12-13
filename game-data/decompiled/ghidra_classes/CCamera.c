// ==== CCamera$$GetWidth @ 1803974c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CCamera__GetWidth(CCamera_o *__this,MethodInfo *method)

{
  return (__this->fields).width;
}


// ==== CCamera$$Awake @ 180ae8d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCamera__Awake(CCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c5a2d == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde4c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a2d = '\x01';
  }
  pUVar1 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields).cam = pUVar1;
  fVar6 = (__this->fields).minWidth;
  fVar5 = (__this->fields).maxWidth;
  (__this->fields).matchWidth = fVar6 == fVar5;
  fVar7 = (__this->fields).minHeight;
  if ((__this->fields).landscape == false) {
    fVar2 = fVar6;
    fVar3 = fVar5;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar2 = (__this->fields).minWidth;
      fVar3 = (__this->fields).maxWidth;
    }
    if (fVar6 <= fVar5) {
      fVar6 = fVar5;
    }
    (__this->fields).minAspect = fVar7 / fVar6;
    if (fVar3 <= fVar2) {
      fVar2 = fVar3;
    }
    fVar5 = (__this->fields).maxHeight;
  }
  else {
    fVar3 = (__this->fields).maxHeight;
    fVar2 = fVar7;
    fVar4 = fVar3;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar5 = (__this->fields).maxWidth;
      fVar2 = (__this->fields).minHeight;
      fVar4 = (__this->fields).maxHeight;
    }
    if (fVar3 <= fVar7) {
      fVar7 = fVar3;
    }
    (__this->fields).minAspect = fVar6 / fVar7;
    if (fVar2 <= fVar4) {
      fVar2 = fVar4;
    }
  }
  (__this->fields).maxAspect = fVar5 / fVar2;
  CCamera__UpdateCamera(__this,(MethodInfo *)0x0);
  return;
}


// ==== CCamera$$Update @ 180ae8f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCamera__Update(CCamera_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  iVar1 = (__this->fields).screenWidth;
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb768 = pcVar3;
  }
  iVar2 = (*DAT_1826cb768)();
  if (iVar1 == iVar2) {
    iVar1 = (__this->fields).screenHeight;
    if (DAT_1826ca920 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ca920 = pcVar3;
    }
    iVar2 = (*DAT_1826ca920)();
    if (iVar1 == iVar2) {
      return;
    }
  }
  CCamera__UpdateCamera(__this,(MethodInfo *)0x0);
  return;
}


// ==== CCamera$$UpdateCamera @ 180ae8fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCamera__UpdateCamera(CCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  int32_t iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb768 = pcVar6;
  }
  iVar3 = (*DAT_1826cb768)();
  (__this->fields).screenWidth = iVar3;
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ca920 = pcVar6;
  }
  iVar3 = (*DAT_1826ca920)();
  (__this->fields).screenHeight = iVar3;
  if ((__this->fields).landscape == false) {
    if (DAT_1826ca920 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca920 = pcVar6;
    }
    iVar4 = (*DAT_1826ca920)();
    if (DAT_1826cb768 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb768 = pcVar6;
    }
    iVar5 = (*DAT_1826cb768)();
    (__this->fields).aspect = (float)iVar4 / (float)iVar5;
    CCamera__SetUpForPortrait(__this,(MethodInfo *)0x0);
  }
  else {
    if (DAT_1826cb768 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb768 = pcVar6;
    }
    iVar4 = (*DAT_1826cb768)();
    if (DAT_1826ca920 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca920 = pcVar6;
    }
    iVar5 = (*DAT_1826ca920)();
    (__this->fields).aspect = (float)iVar4 / (float)iVar5;
    CCamera__SetUpForLandscape(__this,(MethodInfo *)0x0);
  }
  pUVar2 = (__this->fields).cam;
  if (pUVar2 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ce198 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Camera::get_orthographicSize()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Camera::get_orthographicSize()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ce198 = pcVar6;
  }
  fVar8 = (float)(*DAT_1826ce198)(pUVar2);
  fVar8 = fVar8 * DAT_18236675c;
  fVar1 = (__this->fields).aspect;
  (__this->fields).virtualHeight = fVar8;
  if ((__this->fields).landscape == false) {
    fVar8 = fVar8 / fVar1;
  }
  else {
    fVar8 = fVar8 * fVar1;
  }
  (__this->fields).virtualWidth = fVar8;
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onScreenSizeChanged;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== CCamera$$SetUpForPortrait @ 180ae9250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCamera__SetUpForPortrait(CCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c59e3 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde5c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e3 = '\x01';
  }
  fVar4 = (__this->fields).aspect;
  fVar8 = (__this->fields).minAspect;
  fVar7 = (__this->fields).maxAspect;
  fVar5 = fVar4;
  fVar6 = fVar7;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
    fVar5 = (__this->fields).aspect;
    fVar6 = (__this->fields).maxAspect;
  }
  if ((fVar8 <= fVar4) && (fVar8 = fVar4, fVar7 < fVar4)) {
    fVar8 = fVar7;
  }
  if ((__this->fields).matchWidth == false) {
    fVar7 = (__this->fields).minHeight / DAT_18236675c;
    fVar4 = fVar7 / fVar8;
  }
  else {
    fVar4 = (__this->fields).minWidth / DAT_18236675c;
    fVar7 = fVar4 * fVar8;
  }
  (__this->fields).height = fVar7;
  (__this->fields).width = fVar4;
  pUVar1 = (__this->fields).cam;
  if (fVar6 <= fVar5) {
    fVar7 = fVar4 * fVar5;
  }
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ce220 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::set_orthographicSize(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::set_orthographicSize(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce220 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae93a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce220)(pUVar1,fVar7);
  return;
}


// ==== CCamera$$SetUpForLandscape @ 180ae93d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCamera__SetUpForLandscape(CCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c5a3d == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a3d = '\x01';
  }
  fVar4 = (__this->fields).aspect;
  fVar8 = (__this->fields).minAspect;
  fVar7 = (__this->fields).maxAspect;
  fVar5 = fVar4;
  fVar6 = fVar8;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
    fVar5 = (__this->fields).aspect;
    fVar6 = (__this->fields).minAspect;
  }
  if ((fVar8 <= fVar4) && (fVar8 = fVar4, fVar7 < fVar4)) {
    fVar8 = fVar7;
  }
  if ((__this->fields).matchWidth == false) {
    fVar7 = (__this->fields).minHeight / DAT_18236675c;
    fVar4 = fVar7 * fVar8;
  }
  else {
    fVar4 = (__this->fields).minWidth / DAT_18236675c;
    fVar7 = fVar4 / fVar8;
  }
  (__this->fields).height = fVar7;
  (__this->fields).width = fVar4;
  pUVar1 = (__this->fields).cam;
  if (fVar5 < fVar6) {
    fVar7 = fVar4 / fVar5;
  }
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ce220 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::set_orthographicSize(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::set_orthographicSize(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce220 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae9522. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce220)(pUVar1,fVar7);
  return;
}


// ==== CCamera$$GetHeight @ 180ae9550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CCamera__GetHeight(CCamera_o *__this,MethodInfo *method)

{
  return (__this->fields).height;
}


