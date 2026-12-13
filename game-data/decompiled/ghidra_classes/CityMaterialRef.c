// ==== CityMaterialRef$$EnableRain @ 181d4b040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityMaterialRef__EnableRain(CityMaterialRef_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Material_array *pUVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826d5829 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5829 = '\x01';
  }
  pUVar2 = (__this->fields).materials;
  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pUVar2->max_length;
      if ((int)uVar1 <= (int)uVar4) {
        return;
      }
      if (uVar1 <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (pUVar2->m_Items[(int)uVar4] == (UnityEngine_Material_o *)0x0) break;
      UnityEngine_Material__SetInt(pUVar2->m_Items[(int)uVar4],STR__Raindropsint_26fb958,4);
      uVar4 = uVar4 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityMaterialRef$$DisAbleRain @ 181d4b110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityMaterialRef__DisAbleRain(CityMaterialRef_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Material_array *pUVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826d589d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1100c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d589d = '\x01';
  }
  pUVar2 = (__this->fields).materials;
  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pUVar2->max_length;
      if ((int)uVar1 <= (int)uVar4) {
        return;
      }
      if (uVar1 <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (pUVar2->m_Items[(int)uVar4] == (UnityEngine_Material_o *)0x0) break;
      UnityEngine_Material__SetInt(pUVar2->m_Items[(int)uVar4],STR__Raindropsint_26fb958,0,0);
      uVar4 = uVar4 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


