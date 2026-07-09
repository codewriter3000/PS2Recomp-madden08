#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0072ca28
// Address: 0x72ca28 - 0x72cc60
void FUN_0072ca28_0x72ca28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072ca28_0x72ca28");
#endif

    ctx->pc = 0x72ca28u;

    // 0x72ca28: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72ca28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x72ca2c: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x72ca2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x72ca30: 0x18e0007c  blez        $a3, . + 4 + (0x7C << 2)
    ctx->pc = 0x72CA30u;
    {
        const bool branch_taken_0x72ca30 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x72CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CA30u;
        // 0x72ca34: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ca30) {
            ctx->pc = 0x72CC24u;
            goto label_72cc24;
        }
    }
    ctx->pc = 0x72CA38u;
    // 0x72ca38: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x72ca38u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72ca3c: 0x0  nop
    ctx->pc = 0x72ca3cu;
    // NOP
    // 0x72ca40: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x72ca40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x72ca44: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x72ca44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x72ca48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72ca48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72ca4c: 0x0  nop
    ctx->pc = 0x72ca4cu;
    // NOP
    // 0x72ca50: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72ca50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72ca54: 0x0  nop
    ctx->pc = 0x72ca54u;
    // NOP
    // 0x72ca58: 0x4501007e  bc1t        . + 4 + (0x7E << 2)
    ctx->pc = 0x72CA58u;
    {
        const bool branch_taken_0x72ca58 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x72CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CA58u;
        // 0x72ca5c: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ca58) {
            ctx->pc = 0x72CC54u;
            goto label_72cc54;
        }
    }
    ctx->pc = 0x72CA60u;
    // 0x72ca60: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x72ca60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x72ca64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72CA64u;
    {
        const bool branch_taken_0x72ca64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CA64u;
        // 0x72ca68: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ca64) {
            ctx->pc = 0x72CA84u;
            goto label_72ca84;
        }
    }
    ctx->pc = 0x72CA6Cu;
    // 0x72ca6c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x72ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x72ca70: 0x28e30005  slti        $v1, $a3, 0x5
    ctx->pc = 0x72ca70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x72ca74: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x72ca74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x72ca78: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x72ca78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x72ca7c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x72CA7Cu;
    {
        const bool branch_taken_0x72ca7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CA7Cu;
        // 0x72ca80: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ca7c) {
            ctx->pc = 0x72CC58u;
            goto label_72cc58;
        }
    }
    ctx->pc = 0x72CA84u;
label_72ca84:
    // 0x72ca84: 0x28e20019  slti        $v0, $a3, 0x19
    ctx->pc = 0x72ca84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x72ca88: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x72CA88u;
    {
        const bool branch_taken_0x72ca88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CA88u;
        // 0x72ca8c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ca88) {
            ctx->pc = 0x72CAE0u;
            goto label_72cae0;
        }
    }
    ctx->pc = 0x72CA90u;
    // 0x72ca90: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x72ca90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x72ca94: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x72ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x72ca98: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x72ca98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x72ca9c: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x72ca9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x72caa0: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x72caa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x72caa4: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72caa4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72caa8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x72caa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72caac: 0x24e2fff6  addiu       $v0, $a3, -0xA
    ctx->pc = 0x72caacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967286));
    // 0x72cab0: 0x34c50004  ori         $a1, $a2, 0x4
    ctx->pc = 0x72cab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    // 0x72cab4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x72cab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72cab8: 0x24e3fff1  addiu       $v1, $a3, -0xF
    ctx->pc = 0x72cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967281));
    // 0x72cabc: 0xa2300a  movz        $a2, $a1, $v0
    ctx->pc = 0x72cabcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x72cac0: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x72cac0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72cac4: 0x34c20008  ori         $v0, $a2, 0x8
    ctx->pc = 0x72cac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x72cac8: 0x24e5ffec  addiu       $a1, $a3, -0x14
    ctx->pc = 0x72cac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967276));
    // 0x72cacc: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x72caccu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x72cad0: 0x85202b  sltu        $a0, $a0, $a1
    ctx->pc = 0x72cad0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72cad4: 0x34c20010  ori         $v0, $a2, 0x10
    ctx->pc = 0x72cad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x72cad8: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x72CAD8u;
    {
        const bool branch_taken_0x72cad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CAD8u;
        // 0x72cadc: 0x44300a  movz        $a2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cad8) {
            ctx->pc = 0x72CC58u;
            goto label_72cc58;
        }
    }
    ctx->pc = 0x72CAE0u;
label_72cae0:
    // 0x72cae0: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x72cae0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x72cae4: 0x28e20032  slti        $v0, $a3, 0x32
    ctx->pc = 0x72cae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x72cae8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x72CAE8u;
    {
        const bool branch_taken_0x72cae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CAE8u;
        // 0x72caec: 0x34c60001  ori         $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cae8) {
            ctx->pc = 0x72CB4Cu;
            goto label_72cb4c;
        }
    }
    ctx->pc = 0x72CAF0u;
    // 0x72caf0: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x72caf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x72caf4: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x72caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x72caf8: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x72caf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x72cafc: 0x34630021  ori         $v1, $v1, 0x21
    ctx->pc = 0x72cafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33);
    // 0x72cb00: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72cb00u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72cb04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x72cb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72cb08: 0x24e2ffe2  addiu       $v0, $a3, -0x1E
    ctx->pc = 0x72cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967266));
    // 0x72cb0c: 0xc72025  or          $a0, $a2, $a3
    ctx->pc = 0x72cb0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x72cb10: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x72cb10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72cb14: 0x24e3ffdd  addiu       $v1, $a3, -0x23
    ctx->pc = 0x72cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967261));
    // 0x72cb18: 0x82300a  movz        $a2, $a0, $v0
    ctx->pc = 0x72cb18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x72cb1c: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x72cb1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72cb20: 0x34c40080  ori         $a0, $a2, 0x80
    ctx->pc = 0x72cb20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x72cb24: 0x24e2ffd8  addiu       $v0, $a3, -0x28
    ctx->pc = 0x72cb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967256));
    // 0x72cb28: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x72cb28u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x72cb2c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x72cb2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72cb30: 0x34c30100  ori         $v1, $a2, 0x100
    ctx->pc = 0x72cb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
    // 0x72cb34: 0x24e4ffd3  addiu       $a0, $a3, -0x2D
    ctx->pc = 0x72cb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967251));
    // 0x72cb38: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72cb38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72cb3c: 0xa4282b  sltu        $a1, $a1, $a0
    ctx->pc = 0x72cb3cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x72cb40: 0x34c20200  ori         $v0, $a2, 0x200
    ctx->pc = 0x72cb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)512);
    // 0x72cb44: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x72CB44u;
    {
        const bool branch_taken_0x72cb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CB44u;
        // 0x72cb48: 0x45300a  movz        $a2, $v0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cb44) {
            ctx->pc = 0x72CC58u;
            goto label_72cc58;
        }
    }
    ctx->pc = 0x72CB4Cu;
label_72cb4c:
    // 0x72cb4c: 0x28e2004b  slti        $v0, $a3, 0x4B
    ctx->pc = 0x72cb4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x72cb50: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x72CB50u;
    {
        const bool branch_taken_0x72cb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CB50u;
        // 0x72cb54: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cb50) {
            ctx->pc = 0x72CBACu;
            goto label_72cbac;
        }
    }
    ctx->pc = 0x72CB58u;
    // 0x72cb58: 0x24e3ffce  addiu       $v1, $a3, -0x32
    ctx->pc = 0x72cb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967246));
    // 0x72cb5c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x72cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x72cb60: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x72cb60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72cb64: 0x34420401  ori         $v0, $v0, 0x401
    ctx->pc = 0x72cb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1025);
    // 0x72cb68: 0x24e4ffc9  addiu       $a0, $a3, -0x37
    ctx->pc = 0x72cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967241));
    // 0x72cb6c: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x72cb6cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x72cb70: 0xa4202b  sltu        $a0, $a1, $a0
    ctx->pc = 0x72cb70u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x72cb74: 0x34c30800  ori         $v1, $a2, 0x800
    ctx->pc = 0x72cb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2048);
    // 0x72cb78: 0x24e2ffc4  addiu       $v0, $a3, -0x3C
    ctx->pc = 0x72cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967236));
    // 0x72cb7c: 0x64300a  movz        $a2, $v1, $a0
    ctx->pc = 0x72cb7cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72cb80: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x72cb80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72cb84: 0x34c31000  ori         $v1, $a2, 0x1000
    ctx->pc = 0x72cb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x72cb88: 0x24e4ffbf  addiu       $a0, $a3, -0x41
    ctx->pc = 0x72cb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967231));
    // 0x72cb8c: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72cb8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72cb90: 0xa4282b  sltu        $a1, $a1, $a0
    ctx->pc = 0x72cb90u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x72cb94: 0x34c32000  ori         $v1, $a2, 0x2000
    ctx->pc = 0x72cb94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x72cb98: 0x28e40046  slti        $a0, $a3, 0x46
    ctx->pc = 0x72cb98u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x72cb9c: 0x65300a  movz        $a2, $v1, $a1
    ctx->pc = 0x72cb9cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72cba0: 0x34c24000  ori         $v0, $a2, 0x4000
    ctx->pc = 0x72cba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16384);
    // 0x72cba4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x72CBA4u;
    {
        const bool branch_taken_0x72cba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CBA4u;
        // 0x72cba8: 0x44300a  movz        $a2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cba4) {
            ctx->pc = 0x72CC58u;
            goto label_72cc58;
        }
    }
    ctx->pc = 0x72CBACu;
label_72cbac:
    // 0x72cbac: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x72cbacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x72cbb0: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x72cbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x72cbb4: 0x67182a  slt         $v1, $v1, $a3
    ctx->pc = 0x72cbb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x72cbb8: 0x34848001  ori         $a0, $a0, 0x8001
    ctx->pc = 0x72cbb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32769);
    // 0x72cbbc: 0x24e2ffb0  addiu       $v0, $a3, -0x50
    ctx->pc = 0x72cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967216));
    // 0x72cbc0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72cbc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72cbc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72CBC4u;
    {
        const bool branch_taken_0x72cbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CBC4u;
        // 0x72cbc8: 0x83300a  movz        $a2, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cbc4) {
            ctx->pc = 0x72CBD4u;
            goto label_72cbd4;
        }
    }
    ctx->pc = 0x72CBCCu;
    // 0x72cbcc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x72cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x72cbd0: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x72cbd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_72cbd4:
    // 0x72cbd4: 0x24e2ffab  addiu       $v0, $a3, -0x55
    ctx->pc = 0x72cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967211));
    // 0x72cbd8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72cbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72cbdc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72CBDCu;
    {
        const bool branch_taken_0x72cbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CBDCu;
        // 0x72cbe0: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cbdc) {
            ctx->pc = 0x72CBE8u;
            goto label_72cbe8;
        }
    }
    ctx->pc = 0x72CBE4u;
    // 0x72cbe4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x72cbe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_72cbe8:
    // 0x72cbe8: 0x24e2ffa6  addiu       $v0, $a3, -0x5A
    ctx->pc = 0x72cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967206));
    // 0x72cbec: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72cbecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72cbf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72CBF0u;
    {
        const bool branch_taken_0x72cbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CBF0u;
        // 0x72cbf4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cbf0) {
            ctx->pc = 0x72CBFCu;
            goto label_72cbfc;
        }
    }
    ctx->pc = 0x72CBF8u;
    // 0x72cbf8: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x72cbf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_72cbfc:
    // 0x72cbfc: 0x24e2ffa1  addiu       $v0, $a3, -0x5F
    ctx->pc = 0x72cbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967201));
    // 0x72cc00: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72cc00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72cc04: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72CC04u;
    {
        const bool branch_taken_0x72cc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CC04u;
        // 0x72cc08: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cc04) {
            ctx->pc = 0x72CC10u;
            goto label_72cc10;
        }
    }
    ctx->pc = 0x72CC0Cu;
    // 0x72cc0c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x72cc0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_72cc10:
    // 0x72cc10: 0x28e20064  slti        $v0, $a3, 0x64
    ctx->pc = 0x72cc10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72cc14: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x72CC14u;
    {
        const bool branch_taken_0x72cc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CC14u;
        // 0x72cc18: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cc14) {
            ctx->pc = 0x72CC58u;
            goto label_72cc58;
        }
    }
    ctx->pc = 0x72CC1Cu;
    // 0x72cc1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72CC1Cu;
    {
        const bool branch_taken_0x72cc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CC1Cu;
        // 0x72cc20: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cc1c) {
            ctx->pc = 0x72CC58u;
            goto label_72cc58;
        }
    }
    ctx->pc = 0x72CC24u;
label_72cc24:
    // 0x72cc24: 0x4e3000b  bgezl       $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x72CC24u;
    {
        const bool branch_taken_0x72cc24 = (GPR_S32(ctx, 7) >= 0);
        if (branch_taken_0x72cc24) {
            ctx->pc = 0x72CC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72CC24u;
            // 0x72cc28: 0x3c060200  lui         $a2, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72CC54u;
            goto label_72cc54;
        }
    }
    ctx->pc = 0x72CC2Cu;
    // 0x72cc2c: 0x28e2fffd  slti        $v0, $a3, -0x3
    ctx->pc = 0x72cc2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x72cc30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72CC30u;
    {
        const bool branch_taken_0x72cc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CC30u;
        // 0x72cc34: 0x3c060400  lui         $a2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cc30) {
            ctx->pc = 0x72CC54u;
            goto label_72cc54;
        }
    }
    ctx->pc = 0x72CC38u;
    // 0x72cc38: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x72cc38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x72cc3c: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x72cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x72cc40: 0x28e3fff7  slti        $v1, $a3, -0x9
    ctx->pc = 0x72cc40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967287) ? 1 : 0);
    // 0x72cc44: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x72cc44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x72cc48: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x72cc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x72cc4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72CC4Cu;
    {
        const bool branch_taken_0x72cc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CC4Cu;
        // 0x72cc50: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cc4c) {
            ctx->pc = 0x72CC58u;
            goto label_72cc58;
        }
    }
    ctx->pc = 0x72CC54u;
label_72cc54:
    // 0x72cc54: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x72cc54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
label_72cc58:
    // 0x72cc58: 0x3e00008  jr          $ra
    ctx->pc = 0x72CC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CC58u;
        // 0x72cc5c: 0xad060000  sw          $a2, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72CC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72CC60u;
}
