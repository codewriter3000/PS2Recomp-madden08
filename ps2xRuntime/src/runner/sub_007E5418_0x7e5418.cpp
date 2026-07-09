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

// Function: sub_007E5418
// Address: 0x7e5418 - 0x7e54e8
void sub_007E5418_0x7e5418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5418_0x7e5418");
#endif

    switch (ctx->pc) {
        case 0x7e5448u: goto label_7e5448;
        case 0x7e5468u: goto label_7e5468;
        case 0x7e54acu: goto label_7e54ac;
        default: break;
    }

    ctx->pc = 0x7e5418u;

    // 0x7e5418: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7e5418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7e541c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7e541cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7e5420: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7e5420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7e5424: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e5424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5428: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7e5428u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e542c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7e542cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7e5430: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7e5430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7e5434: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7e5434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7e5438: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7e5438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7e543c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e543cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e5440: 0xc1fa5fc  jal         func_7E97F0
    ctx->pc = 0x7E5440u;
    SET_GPR_U32(ctx, 31, 0x7E5448u);
    ctx->pc = 0x7E5444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5440u;
    // 0x7e5444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E97F0u, 0x7E5440u, 0x7E5448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5448u;
label_7e5448:
    // 0x7e5448: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7e5448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e544c: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7E544Cu;
    {
        const bool branch_taken_0x7e544c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7E5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E544Cu;
        // 0x7e5450: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e544c) {
            ctx->pc = 0x7E54C0u;
            goto label_7e54c0;
        }
    }
    ctx->pc = 0x7E5454u;
    // 0x7e5454: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7e5454u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x7e5458: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x7e5458u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7e545c: 0x3652fffd  ori         $s2, $s2, 0xFFFD
    ctx->pc = 0x7e545cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
    // 0x7e5460: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7e5460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5464: 0x0  nop
    ctx->pc = 0x7e5464u;
    // NOP
label_7e5468:
    // 0x7e5468: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e546c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7e546cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7e5470: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x7e5470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e5474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e5474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5478: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e5478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7e547c: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x7e547cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e5480: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e5480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7e5484: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x7e5484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x7e5488: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x7e5488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x7e548c: 0x26060074  addiu       $a2, $s0, 0x74
    ctx->pc = 0x7e548cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x7e5490: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e5490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5494: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7e5494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5498: 0x3529fff6  ori         $t1, $t1, 0xFFF6
    ctx->pc = 0x7e5498u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65526);
    // 0x7e549c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e549cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e54a0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e54a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e54a4: 0xc1f8dd4  jal         func_7E3750
    ctx->pc = 0x7E54A4u;
    SET_GPR_U32(ctx, 31, 0x7E54ACu);
    ctx->pc = 0x7E54A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E54A4u;
    // 0x7e54a8: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3750u, 0x7E54A4u, 0x7E54ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E54ACu;
label_7e54ac:
    // 0x7e54ac: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7e54acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7e54b0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e54b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e54b4: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x7e54b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x7e54b8: 0x1620ffeb  bnez        $s1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7E54B8u;
    {
        const bool branch_taken_0x7e54b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E54BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E54B8u;
        // 0x7e54bc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e54b8) {
            ctx->pc = 0x7E5468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5468;
        }
    }
    ctx->pc = 0x7E54C0u;
label_7e54c0:
    // 0x7e54c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7e54c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e54c4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7e54c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e54c8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7e54c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e54cc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7e54ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e54d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7e54d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e54d4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7e54d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e54d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e54d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e54dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E54DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E54DCu;
        // 0x7e54e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E54DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E54E4u;
    // 0x7e54e4: 0x0  nop
    ctx->pc = 0x7e54e4u;
    // NOP
}
