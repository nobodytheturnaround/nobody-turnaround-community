// ==== DartsCom$$get_m_collider @ 1803c2e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Collider_o * DartsCom__get_m_collider(DartsCom_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f19 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f19 = '\x01';
  }
  pUVar1 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
  return pUVar1;
}


// ==== DartsCom$$Update @ 1803c2ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCom__Update(DartsCom_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  if ((__this->fields).isShow != false) {
    fVar6 = (__this->fields).nowtime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb4a8)();
    fVar5 = fVar5 + fVar6;
    (__this->fields).nowtime = fVar5;
    if ((__this->fields).isLoading != false) {
      fVar6 = (__this->fields).tempotime * DAT_182365e44;
      iVar1 = (__this->fields).minMet;
      iVar2 = (__this->fields).maxMet - iVar1;
      if (fVar5 <= fVar6) {
        fVar6 = (float)iVar2 * (fVar5 / fVar6) + (float)iVar1;
      }
      else {
        fVar6 = (DAT_182365f50 - (fVar5 - fVar6) / fVar6) * (float)iVar2 + (float)iVar1;
      }
      DartsCom__setMatMetallic(__this,fVar6 / DAT_18236676c,(MethodInfo *)0x0);
    }
    fVar6 = (__this->fields).nowtime;
    fVar5 = (__this->fields).tempotime;
    if (fVar5 <= fVar6) {
      (__this->fields).isLoading = false;
    }
    if (fVar5 + DAT_182365d78 <= fVar6) {
      (__this->fields).isLoading = true;
      (__this->fields).nowtime = 0.0;
    }
  }
  return;
}


// ==== DartsCom$$setMatMetallic @ 1803c2fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCom__setMatMetallic(DartsCom_o *__this,float length,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float local_38 [12];
  
  if (DAT_1826c2f3f == '\0') {
    local_38[0] = 0.0;
    local_38[1] = 0.0;
    local_38[2] = 0.0;
    local_38[3] = 0.0;
    local_38[4] = 0.0;
    local_38[5] = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154b4 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f3f = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
  if (lVar1 != 0) {
    if (DAT_1826ced68 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterial()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Renderer::GetMaterial()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ced68 = pcVar2;
    }
    lVar1 = (*DAT_1826ced68)(lVar1);
    if (lVar1 != 0) {
      puVar3 = (undefined4 *)
               UnityEngine_Material__GetColor(local_38,lVar1,STR__EmissionColor_26dc3a8,0);
      local_38[1] = length;
      local_38[0] = length;
      local_38[3] = (float)*puVar3;
      local_38[2] = length;
      UnityEngine_Material__SetColor(lVar1,STR__EmissionColor_26dc3a8,local_38,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsCom$$ChangeMat @ 1803c3120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCom__ChangeMat(DartsCom_o *__this,UnityEngine_Material_o *mat,bool _isShow,
                        MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f18 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f18 = '\x01';
  }
  (__this->fields).isShow = _isShow;
  (__this->fields).isLoading = _isShow;
  if (_isShow) {
    (__this->fields).nowtime = 0.0;
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ce9b0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce9b0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803c31f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce9b0)(lVar1,mat);
  return;
}


// ==== DartsCom$$.ctor @ 1803c3220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCom___ctor(DartsCom_o *__this,MethodInfo *method)

{
  (__this->fields).minMet = 0x5e;
  (__this->fields).maxMet = 0xbf;
  (__this->fields).tempotime = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


