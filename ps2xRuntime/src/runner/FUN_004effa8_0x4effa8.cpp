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

// Function: FUN_004effa8
// Address: 0x4effa8 - 0x4efff8
void FUN_004effa8_0x4effa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004effa8_0x4effa8");
#endif

    switch (ctx->pc) {
        case 0x4effc0u: goto label_4effc0;
        default: break;
    }

    ctx->pc = 0x4effa8u;

    // 0x4effa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4effa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4effac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4effacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4effb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4effb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4effb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4effb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4effb8: 0xc13ed96  jal         func_4FB658
    ctx->pc = 0x4EFFB8u;
    SET_GPR_U32(ctx, 31, 0x4EFFC0u);
    ctx->pc = 0x4EFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFFB8u;
    // 0x4effbc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB658u, 0x4EFFB8u, 0x4EFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFFC0u;
label_4effc0:
    // 0x4effc0: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4effc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4effc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4effc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4effc8: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x4effc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x4effcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4effccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4effd0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EFFD0u;
    {
        const bool branch_taken_0x4effd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EFFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFFD0u;
        // 0x4effd4: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4effd0) {
            ctx->pc = 0x4EFFDCu;
            goto label_4effdc;
        }
    }
    ctx->pc = 0x4EFFD8u;
    // 0x4effd8: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x4effd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_4effdc:
    // 0x4effdc: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x4effdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4effe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4effe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4effe4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4effe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4effe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4effe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4effec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4effecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4efff0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EFFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFFF0u;
        // 0x4efff4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EFFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EFFF8u;
}
