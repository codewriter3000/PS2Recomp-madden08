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

// Function: FUN_007ad940
// Address: 0x7ad940 - 0x7adb18
void FUN_007ad940_0x7ad940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad940_0x7ad940");
#endif

    switch (ctx->pc) {
        case 0x7ad990u: goto label_7ad990;
        case 0x7ad9d8u: goto label_7ad9d8;
        case 0x7ada68u: goto label_7ada68;
        case 0x7ada88u: goto label_7ada88;
        case 0x7adad0u: goto label_7adad0;
        default: break;
    }

    ctx->pc = 0x7ad940u;

    // 0x7ad940: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7ad940u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ad944: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ad944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ad948: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x7ad948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7ad94c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x7ad94cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7ad950: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7ad950u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ad954: 0xe2400b  movn        $t0, $a3, $v0
    ctx->pc = 0x7ad954u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x7ad958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ad958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ad95c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x7ad95cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad960: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ad960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad964: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7AD964u;
    {
        const bool branch_taken_0x7ad964 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AD968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD964u;
        // 0x7ad968: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad964) {
            ctx->pc = 0x7AD970u;
            goto label_7ad970;
        }
    }
    ctx->pc = 0x7AD96Cu;
    // 0x7ad96c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7ad96cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ad970:
    // 0x7ad970: 0x55200001  bnel        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7AD970u;
    {
        const bool branch_taken_0x7ad970 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ad970) {
            ctx->pc = 0x7AD974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD970u;
            // 0x7ad974: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD978u;
            goto label_7ad978;
        }
    }
    ctx->pc = 0x7AD978u;
label_7ad978:
    // 0x7ad978: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7ad978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7ad97c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ad97cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ad980: 0x1900000a  blez        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AD980u;
    {
        const bool branch_taken_0x7ad980 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x7AD984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD980u;
        // 0x7ad984: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad980) {
            ctx->pc = 0x7AD9ACu;
            goto label_7ad9ac;
        }
    }
    ctx->pc = 0x7AD988u;
    // 0x7ad988: 0xc7818020  lwc1        $f1, -0x7FE0($gp)
    ctx->pc = 0x7ad988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ad98c: 0x0  nop
    ctx->pc = 0x7ad98cu;
    // NOP
label_7ad990:
    // 0x7ad990: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ad990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ad994: 0x0  nop
    ctx->pc = 0x7ad994u;
    // NOP
    // 0x7ad998: 0x0  nop
    ctx->pc = 0x7ad998u;
    // NOP
    // 0x7ad99c: 0x0  nop
    ctx->pc = 0x7ad99cu;
    // NOP
    // 0x7ad9a0: 0x0  nop
    ctx->pc = 0x7ad9a0u;
    // NOP
    // 0x7ad9a4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AD9A4u;
    {
        const bool branch_taken_0x7ad9a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD9A4u;
        // 0x7ad9a8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad9a4) {
            ctx->pc = 0x7AD990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad990;
        }
    }
    ctx->pc = 0x7AD9ACu;
label_7ad9ac:
    // 0x7ad9ac: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7ad9acu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x7ad9b0: 0x46006124  .word       0x46006124                   # cvt.w.s     $f4, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ad9b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7ad9b4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7ad9b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ad9b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7ad9b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ad9bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ad9bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ad9c0: 0xc7858024  lwc1        $f5, -0x7FDC($gp)
    ctx->pc = 0x7ad9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7ad9c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7ad9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7ad9c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7ad9c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7ad9cc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x7ad9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7ad9d0: 0x46006081  sub.s       $f2, $f12, $f0
    ctx->pc = 0x7ad9d0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x7ad9d4: 0x0  nop
    ctx->pc = 0x7ad9d4u;
    // NOP
label_7ad9d8:
    // 0x7ad9d8: 0x46056042  mul.s       $f1, $f12, $f5
    ctx->pc = 0x7ad9d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x7ad9dc: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ad9dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7ad9e0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7ad9e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ad9e4: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7ad9e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ad9e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7ad9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ad9ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ad9ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ad9f0: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x7ad9f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x7ad9f4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ad9f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7ad9f8: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x7ad9f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7ad9fc: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x7ad9fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x7ada00: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x7ada00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x7ada04: 0x460c1836  c.le.s      $f3, $f12
    ctx->pc = 0x7ada04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ada08: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x7ada08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x7ada0c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7ada0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ada10: 0x4501fff1  bc1t        . + 4 + (-0xF << 2)
    ctx->pc = 0x7ADA10u;
    {
        const bool branch_taken_0x7ada10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7ADA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA10u;
        // 0x7ada14: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada10) {
            ctx->pc = 0x7AD9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad9d8;
        }
    }
    ctx->pc = 0x7ADA18u;
    // 0x7ada18: 0x11200004  beqz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADA18u;
    {
        const bool branch_taken_0x7ada18 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA18u;
        // 0x7ada1c: 0x3a71821  addu        $v1, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada18) {
            ctx->pc = 0x7ADA2Cu;
            goto label_7ada2c;
        }
    }
    ctx->pc = 0x7ADA20u;
    // 0x7ada20: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7ada20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x7ada24: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7ada24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ada28: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7ada28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7ada2c:
    // 0x7ada2c: 0x11400014  beqz        $t2, . + 4 + (0x14 << 2)
    ctx->pc = 0x7ADA2Cu;
    {
        const bool branch_taken_0x7ada2c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA2Cu;
        // 0x7ada30: 0x24e9ffff  addiu       $t1, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada2c) {
            ctx->pc = 0x7ADA80u;
            goto label_7ada80;
        }
    }
    ctx->pc = 0x7ADA34u;
    // 0x7ada34: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADA34u;
    {
        const bool branch_taken_0x7ada34 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA34u;
        // 0x7ada38: 0x1073021  addu        $a2, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada34) {
            ctx->pc = 0x7ADA48u;
            goto label_7ada48;
        }
    }
    ctx->pc = 0x7ADA3Cu;
    // 0x7ada3c: 0x2542ffff  addiu       $v0, $t2, -0x1
    ctx->pc = 0x7ada3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x7ada40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7ADA40u;
    {
        const bool branch_taken_0x7ada40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA40u;
        // 0x7ada44: 0x463023  subu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada40) {
            ctx->pc = 0x7ADA4Cu;
            goto label_7ada4c;
        }
    }
    ctx->pc = 0x7ADA48u;
label_7ada48:
    // 0x7ada48: 0x1463023  subu        $a2, $t2, $a2
    ctx->pc = 0x7ada48u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
label_7ada4c:
    // 0x7ada4c: 0x18c0000c  blez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x7ADA4Cu;
    {
        const bool branch_taken_0x7ada4c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7ADA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA4Cu;
        // 0x7ada50: 0x24e9ffff  addiu       $t1, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada4c) {
            ctx->pc = 0x7ADA80u;
            goto label_7ada80;
        }
    }
    ctx->pc = 0x7ADA54u;
    // 0x7ada54: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7ada54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7ada58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7ADA58u;
    {
        const bool branch_taken_0x7ada58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA58u;
        // 0x7ada5c: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada58) {
            ctx->pc = 0x7ADA80u;
            goto label_7ada80;
        }
    }
    ctx->pc = 0x7ADA60u;
    // 0x7ada60: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x7ada60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ada64: 0x0  nop
    ctx->pc = 0x7ada64u;
    // NOP
label_7ada68:
    // 0x7ada68: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ada68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ada6c: 0x18c00004  blez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADA6Cu;
    {
        const bool branch_taken_0x7ada6c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7ADA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA6Cu;
        // 0x7ada70: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada6c) {
            ctx->pc = 0x7ADA80u;
            goto label_7ada80;
        }
    }
    ctx->pc = 0x7ADA74u;
    // 0x7ada74: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7ada74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7ada78: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7ADA78u;
    {
        const bool branch_taken_0x7ada78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ada78) {
            ctx->pc = 0x7ADA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADA78u;
            // 0x7ada7c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADA68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ada68;
        }
    }
    ctx->pc = 0x7ADA80u;
label_7ada80:
    // 0x7ada80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7ADA80u;
    {
        const bool branch_taken_0x7ada80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA80u;
        // 0x7ada84: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada80) {
            ctx->pc = 0x7ADA98u;
            goto label_7ada98;
        }
    }
    ctx->pc = 0x7ADA88u;
label_7ada88:
    // 0x7ada88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7ada88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ada8c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7ada8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7ada90: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x7ada90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ada94: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ada94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7ada98:
    // 0x7ada98: 0x4e00003  bltz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ADA98u;
    {
        const bool branch_taken_0x7ada98 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x7ADA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADA98u;
        // 0x7ada9c: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ada98) {
            ctx->pc = 0x7ADAA8u;
            goto label_7adaa8;
        }
    }
    ctx->pc = 0x7ADAA0u;
    // 0x7adaa0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7ADAA0u;
    {
        const bool branch_taken_0x7adaa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADAA0u;
        // 0x7adaa4: 0x3a71021  addu        $v0, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adaa0) {
            ctx->pc = 0x7ADA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ada88;
        }
    }
    ctx->pc = 0x7ADAA8u;
label_7adaa8:
    // 0x7adaa8: 0x11000018  beqz        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7ADAA8u;
    {
        const bool branch_taken_0x7adaa8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADAA8u;
        // 0x7adaac: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adaa8) {
            ctx->pc = 0x7ADB0Cu;
            goto label_7adb0c;
        }
    }
    ctx->pc = 0x7ADAB0u;
    // 0x7adab0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7ADAB0u;
    {
        const bool branch_taken_0x7adab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADAB0u;
        // 0x7adab4: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adab0) {
            ctx->pc = 0x7ADB0Cu;
            goto label_7adb0c;
        }
    }
    ctx->pc = 0x7ADAB8u;
    // 0x7adab8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7adab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7adabc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7adabcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7adac0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7adac0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adac4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7adac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7adac8: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x7adac8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7adacc: 0x0  nop
    ctx->pc = 0x7adaccu;
    // NOP
label_7adad0:
    // 0x7adad0: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7adad0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7adad4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7adad4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7adad8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x7adad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x7adadc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7adadcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adae0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7adae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7adae4: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7adae4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7adae8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7adae8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7adaec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7adaecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7adaf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7adaf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7adaf4: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x7adaf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7adaf8: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADAF8u;
    {
        const bool branch_taken_0x7adaf8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADAF8u;
        // 0x7adafc: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adaf8) {
            ctx->pc = 0x7ADB0Cu;
            goto label_7adb0c;
        }
    }
    ctx->pc = 0x7ADB00u;
    // 0x7adb00: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7adb00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7adb04: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x7ADB04u;
    {
        const bool branch_taken_0x7adb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7adb04) {
            ctx->pc = 0x7ADB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADB04u;
            // 0x7adb08: 0x46011082  mul.s       $f2, $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adad0;
        }
    }
    ctx->pc = 0x7ADB0Cu;
label_7adb0c:
    // 0x7adb0c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7adb0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adb10: 0x3e00008  jr          $ra
    ctx->pc = 0x7ADB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ADB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADB10u;
        // 0x7adb14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ADB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ADB18u;
}
