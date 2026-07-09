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

// Function: sub_0083A680
// Address: 0x83a680 - 0x83a740
void sub_0083A680_0x83a680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A680_0x83a680");
#endif

    switch (ctx->pc) {
        case 0x83a6a8u: goto label_83a6a8;
        case 0x83a6b0u: goto label_83a6b0;
        case 0x83a6b8u: goto label_83a6b8;
        case 0x83a6c8u: goto label_83a6c8;
        case 0x83a6f0u: goto label_83a6f0;
        default: break;
    }

    ctx->pc = 0x83a680u;

    // 0x83a680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83a680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83a684: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83a688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83a688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83a68c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83a68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a690: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83a690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83a694: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83a694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a698: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83a698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83a69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a6a0: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83A6A0u;
    SET_GPR_U32(ctx, 31, 0x83A6A8u);
    ctx->pc = 0x83A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A6A0u;
    // 0x83a6a4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83A6A0u, 0x83A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A6A8u;
label_83a6a8:
    // 0x83a6a8: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x83A6A8u;
    SET_GPR_U32(ctx, 31, 0x83A6B0u);
    ctx->pc = 0x83A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A6A8u;
    // 0x83a6ac: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x83A6A8u, 0x83A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A6B0u;
label_83a6b0:
    // 0x83a6b0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x83A6B0u;
    SET_GPR_U32(ctx, 31, 0x83A6B8u);
    ctx->pc = 0x83A6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A6B0u;
    // 0x83a6b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83A6B0u, 0x83A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A6B8u;
label_83a6b8:
    // 0x83a6b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83a6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a6bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83a6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a6c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83A6C0u;
    SET_GPR_U32(ctx, 31, 0x83A6C8u);
    ctx->pc = 0x83A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A6C0u;
    // 0x83a6c4: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83A6C0u, 0x83A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A6C8u;
label_83a6c8:
    // 0x83a6c8: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x83A6C8u;
    {
        const bool branch_taken_0x83a6c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A6C8u;
        // 0x83a6cc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a6c8) {
            ctx->pc = 0x83A720u;
            goto label_83a720;
        }
    }
    ctx->pc = 0x83A6D0u;
    // 0x83a6d0: 0x3c024658  lui         $v0, 0x4658
    ctx->pc = 0x83a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18008 << 16));
    // 0x83a6d4: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x83a6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x83a6d8: 0x34424253  ori         $v0, $v0, 0x4253
    ctx->pc = 0x83a6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16979);
    // 0x83a6dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x83a6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x83a6e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83a6e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83a6e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x83a6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x83a6e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x83a6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x83a6ec: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x83a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_83a6f0:
    // 0x83a6f0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x83a6f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x83a6f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83a6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x83a6f8: 0x0  nop
    ctx->pc = 0x83a6f8u;
    // NOP
    // 0x83a6fc: 0x0  nop
    ctx->pc = 0x83a6fcu;
    // NOP
    // 0x83a700: 0x0  nop
    ctx->pc = 0x83a700u;
    // NOP
    // 0x83a704: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83A704u;
    {
        const bool branch_taken_0x83a704 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x83A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A704u;
        // 0x83a708: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a704) {
            ctx->pc = 0x83A6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a6f0;
        }
    }
    ctx->pc = 0x83A70Cu;
    // 0x83a70c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83a710: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x83a710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
    // 0x83a714: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x83a714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x83a718: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x83a718u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x83a71c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83a720:
    // 0x83a720: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83a720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83a724: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83a724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83a728: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83a728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83a72c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83a72cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a734: 0x3e00008  jr          $ra
    ctx->pc = 0x83A734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A734u;
        // 0x83a738: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A73Cu;
    // 0x83a73c: 0x0  nop
    ctx->pc = 0x83a73cu;
    // NOP
}
