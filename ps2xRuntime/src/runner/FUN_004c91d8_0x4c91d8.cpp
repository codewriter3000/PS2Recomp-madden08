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

// Function: FUN_004c91d8
// Address: 0x4c91d8 - 0x4c9300
void FUN_004c91d8_0x4c91d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c91d8_0x4c91d8");
#endif

    switch (ctx->pc) {
        case 0x4c91f4u: goto label_4c91f4;
        case 0x4c9234u: goto label_4c9234;
        case 0x4c9274u: goto label_4c9274;
        case 0x4c92ccu: goto label_4c92cc;
        case 0x4c92d8u: goto label_4c92d8;
        default: break;
    }

    ctx->pc = 0x4c91d8u;

    // 0x4c91d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4c91d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4c91dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4c91dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4c91e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4c91e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4c91e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c91e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c91e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4c91e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4c91ec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C91ECu;
    SET_GPR_U32(ctx, 31, 0x4C91F4u);
    ctx->pc = 0x4C91F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C91ECu;
    // 0x4c91f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C91ECu, 0x4C91F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C91F4u;
label_4c91f4:
    // 0x4c91f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c91f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c91f8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c91f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c91fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c91fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c9200: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c9200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9204: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9208: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4c9208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4c920c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4c920cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4c9210: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4c9210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9214: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4c9214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9218: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4c9218u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4c921c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c921cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9220: 0x0  nop
    ctx->pc = 0x4c9220u;
    // NOP
    // 0x4c9224: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x4C9224u;
    {
        const bool branch_taken_0x4c9224 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c9224) {
            ctx->pc = 0x4C92BCu;
            goto label_4c92bc;
        }
    }
    ctx->pc = 0x4C922Cu;
    // 0x4c922c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C922Cu;
    SET_GPR_U32(ctx, 31, 0x4C9234u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C922Cu, 0x4C9234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9234u;
label_4c9234:
    // 0x4c9234: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c9234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9238: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c9238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c923c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c923cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c9240: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c9240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9244: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9248: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4c9248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4c924c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4c924cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4c9250: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4c9250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9254: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4c9254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9258: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4c9258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4c925c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c925cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9260: 0x0  nop
    ctx->pc = 0x4c9260u;
    // NOP
    // 0x4c9264: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4C9264u;
    {
        const bool branch_taken_0x4c9264 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c9264) {
            ctx->pc = 0x4C92BCu;
            goto label_4c92bc;
        }
    }
    ctx->pc = 0x4C926Cu;
    // 0x4c926c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C926Cu;
    SET_GPR_U32(ctx, 31, 0x4C9274u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C926Cu, 0x4C9274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9274u;
label_4c9274:
    // 0x4c9274: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c9274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9278: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4c9278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c927c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c927cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9280: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9284: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c9284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c9288: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c9288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c928c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4c928cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4c9290: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c9290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c9294: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c9294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9298: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4c9298u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4c929c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c929cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c92a0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4c92a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c92a4: 0x0  nop
    ctx->pc = 0x4c92a4u;
    // NOP
    // 0x4c92a8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4C92A8u;
    {
        const bool branch_taken_0x4c92a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c92a8) {
            ctx->pc = 0x4C92BCu;
            goto label_4c92bc;
        }
    }
    ctx->pc = 0x4C92B0u;
    // 0x4c92b0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4c92b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4c92b4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x4c92b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x4c92b8: 0x2c510009  sltiu       $s1, $v0, 0x9
    ctx->pc = 0x4c92b8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_4c92bc:
    // 0x4c92bc: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C92BCu;
    {
        const bool branch_taken_0x4c92bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c92bc) {
            ctx->pc = 0x4C92C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C92BCu;
            // 0x4c92c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C92ECu;
            goto label_4c92ec;
        }
    }
    ctx->pc = 0x4C92C4u;
    // 0x4c92c4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C92C4u;
    SET_GPR_U32(ctx, 31, 0x4C92CCu);
    ctx->pc = 0x4C92C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C92C4u;
    // 0x4c92c8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C92C4u, 0x4C92CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C92CCu;
label_4c92cc:
    // 0x4c92cc: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c92ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c92d0: 0xc168212  jal         func_5A0848
    ctx->pc = 0x4C92D0u;
    SET_GPR_U32(ctx, 31, 0x4C92D8u);
    ctx->pc = 0x4C92D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C92D0u;
    // 0x4c92d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0848u, 0x4C92D0u, 0x4C92D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C92D8u;
label_4c92d8:
    // 0x4c92d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c92d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c92dc: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x4c92dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4c92e0: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C92E0u;
    {
        const bool branch_taken_0x4c92e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C92E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C92E0u;
        // 0x4c92e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c92e0) {
            ctx->pc = 0x4C92ECu;
            goto label_4c92ec;
        }
    }
    ctx->pc = 0x4C92E8u;
    // 0x4c92e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c92e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c92ec:
    // 0x4c92ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4c92ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c92f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4c92f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c92f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4c92f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c92f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4C92F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C92FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C92F8u;
        // 0x4c92fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C92F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C9300u;
}
