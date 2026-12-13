// ==== HSVUtil$$ConvertRgbToHsv @ 1807b53a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HsvColor_o *
HSVUtil__ConvertRgbToHsv
          (HsvColor_o *__return_storage_ptr__,UnityEngine_Color_o *color,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  HsvColor_o *pHVar3;
  HsvColor_o local_28;
  
  pHVar3 = HSVUtil__ConvertRgbToHsv
                     (&local_28,(double)(int)((color->fields).r * DAT_18236676c),
                      (double)(int)((color->fields).g * DAT_18236676c),
                      (double)(int)((color->fields).b * DAT_18236676c),(MethodInfo *)0x0);
  dVar2 = (pHVar3->fields).S;
  dVar1 = (pHVar3->fields).V;
  (__return_storage_ptr__->fields).H = (pHVar3->fields).H;
  (__return_storage_ptr__->fields).S = dVar2;
  (__return_storage_ptr__->fields).V = dVar1;
  return __return_storage_ptr__;
}


// ==== HSVUtil$$ConvertRgbToHsv @ 1807b5420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HsvColor_o *
HSVUtil__ConvertRgbToHsv
          (HsvColor_o *__return_storage_ptr__,double r,double b,double g,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826c46d6 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26efc + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46d6 = '\x01';
  }
  (__return_storage_ptr__->fields).H = 0.0;
  (__return_storage_ptr__->fields).S = 0.0;
  (__return_storage_ptr__->fields).V = 0.0;
  dVar1 = 0.0;
  if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_Math__Min(SUB84(r,0),g,0);
  dVar6 = (double)System_Math__Min(uVar3,b,0);
  uVar3 = System_Math__Max(SUB84(r,0),g,0);
  dVar4 = (double)System_Math__Max(uVar3,b,0);
  dVar6 = dVar4 - dVar6;
  dVar2 = DAT_182366370;
  if (dVar4 == 0.0) {
    dVar5 = 0.0;
  }
  else {
    dVar5 = dVar6 / dVar4;
    if (dVar5 != 0.0) {
      if (r == dVar4) {
        dVar1 = (g - b) / dVar6;
      }
      else if (g == dVar4) {
        dVar1 = (b - r) / dVar6 + DAT_1823660a0;
      }
      else if (b == dVar4) {
        dVar1 = (r - g) / dVar6 + DAT_1823660d8;
      }
      dVar2 = dVar1 * _DAT_1823661a0;
      if (dVar2 <= 0.0) {
        dVar2 = dVar2 + DAT_182366370;
      }
    }
  }
  (__return_storage_ptr__->fields).H = DAT_182366370 - dVar2;
  (__return_storage_ptr__->fields).S = dVar5;
  (__return_storage_ptr__->fields).V = dVar4 / _DAT_1823662e8;
  return __return_storage_ptr__;
}


// ==== HSVUtil$$ConvertHsvToRgb @ 1807b5600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
HSVUtil__ConvertHsvToRgb
          (UnityEngine_Color_o *__return_storage_ptr__,double h,double s,double v,float alpha,
          MethodInfo *method)

{
  double dVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = 0.0;
  dVar4 = v;
  if (s == 0.0) {
    dVar6 = v;
    goto LAB_1807b56d8;
  }
  if (h != DAT_182366370) {
    dVar6 = h / _DAT_1823661a0;
  }
  iVar3 = (int)dVar6;
  dVar5 = (DAT_182366070 - s) * v;
  dVar1 = (DAT_182366070 - (dVar6 - (double)iVar3) * s) * v;
  dVar6 = (DAT_182366070 - (DAT_182366070 - (dVar6 - (double)iVar3)) * s) * v;
  if (iVar3 == 0) {
LAB_1807b56d0:
    dVar2 = dVar5;
  }
  else {
    if (iVar3 == 1) {
      dVar4 = dVar1;
      dVar6 = v;
      goto LAB_1807b56d0;
    }
    dVar4 = dVar5;
    if (iVar3 == 2) {
      dVar2 = dVar6;
      dVar6 = v;
    }
    else {
      dVar2 = v;
      if (iVar3 == 3) {
        dVar6 = dVar1;
      }
      else if (iVar3 == 4) {
        dVar4 = dVar6;
        dVar6 = dVar5;
      }
      else {
        dVar4 = v;
        dVar2 = dVar1;
        dVar6 = dVar5;
      }
    }
  }
  v = dVar2;
LAB_1807b56d8:
  (__return_storage_ptr__->fields).r = (float)dVar4;
  (__return_storage_ptr__->fields).g = (float)dVar6;
  (__return_storage_ptr__->fields).b = (float)v;
  (__return_storage_ptr__->fields).a = alpha;
  return __return_storage_ptr__;
}


