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

// Function: FUN_005c32a0
// Address: 0x5c32a0 - 0x5c3390
void FUN_005c32a0_0x5c32a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c32a0_0x5c32a0");
#endif

    switch (ctx->pc) {
        case 0x5c32c4u: goto label_5c32c4;
        case 0x5c3300u: goto label_5c3300;
        case 0x5c3378u: goto label_5c3378;
        default: break;
    }

    ctx->pc = 0x5c32a0u;

    // 0x5c32a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c32a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c32a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c32a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c32a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c32a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c32ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5c32acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c32b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c32b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c32b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5c32b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c32b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c32b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c32bc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5C32BCu;
    SET_GPR_U32(ctx, 31, 0x5C32C4u);
    ctx->pc = 0x5C32C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C32BCu;
    // 0x5c32c0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5C32BCu, 0x5C32C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C32C4u;
label_5c32c4:
    // 0x5c32c4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C32C4u;
    {
        const bool branch_taken_0x5c32c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C32C4u;
        // 0x5c32c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c32c4) {
            ctx->pc = 0x5C32F4u;
            goto label_5c32f4;
        }
    }
    ctx->pc = 0x5C32CCu;
    // 0x5c32cc: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x5c32ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c32d0: 0x261000b4  addiu       $s0, $s0, 0xB4
    ctx->pc = 0x5c32d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x5c32d4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5c32d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c32d8: 0x2a030169  slti        $v1, $s0, 0x169
    ctx->pc = 0x5c32d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)361) ? 1 : 0);
    // 0x5c32dc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5c32dcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5c32e0: 0x2602fe98  addiu       $v0, $s0, -0x168
    ctx->pc = 0x5c32e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966936));
    // 0x5c32e4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5c32e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5c32e8: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x5c32e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x5c32ec: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x5c32ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5c32f0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5c32f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_5c32f4:
    // 0x5c32f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c32f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c32f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C32F8u;
    SET_GPR_U32(ctx, 31, 0x5C3300u);
    ctx->pc = 0x5C32FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C32F8u;
    // 0x5c32fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C32F8u, 0x5C3300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3300u;
label_5c3300:
    // 0x5c3300: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x5c3300u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c3304: 0x0  nop
    ctx->pc = 0x5c3304u;
    // NOP
    // 0x5c3308: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5c3308u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5c330c: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x5c330cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x5c3310: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x5c3310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x5c3314: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5c3314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5c3318: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5c3318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c331c: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x5c331cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x5c3320: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x5c3320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5c3324: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5c3324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3328: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5c3328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5c332c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5c332cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5c3330: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x5c3330u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x5c3334: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5c3334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5c3338: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5c3338u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5c333c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5c333cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c3340: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5c3340u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5c3344: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5c3344u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x5c3348: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x5c3348u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5c334c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c334cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3350: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5c3350u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5c3354: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x5c3354u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x5c3358: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5c3358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c335c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5c335cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5c3360: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x5c3360u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5c3364: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5c3364u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5c3368: 0xa3a80002  sb          $t0, 0x2($sp)
    ctx->pc = 0x5c3368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x5c336c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5c336cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c3370: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5C3370u;
    SET_GPR_U32(ctx, 31, 0x5C3378u);
    ctx->pc = 0x5C3374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3370u;
    // 0x5c3374: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5C3370u, 0x5C3378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3378u;
label_5c3378:
    // 0x5c3378: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c3378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c337c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c337cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c3380: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c3380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3384: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c3384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3388: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3388u;
        // 0x5c338c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3390u;
}
