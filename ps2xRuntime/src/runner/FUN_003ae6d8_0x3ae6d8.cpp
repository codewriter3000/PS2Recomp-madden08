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

// Function: FUN_003ae6d8
// Address: 0x3ae6d8 - 0x3ae710
void FUN_003ae6d8_0x3ae6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ae6d8_0x3ae6d8");
#endif

    switch (ctx->pc) {
        case 0x3ae700u: goto label_3ae700;
        default: break;
    }

    ctx->pc = 0x3ae6d8u;

    // 0x3ae6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ae6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ae6dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3ae6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ae6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ae6e4: 0x8c820258  lw          $v0, 0x258($a0)
    ctx->pc = 0x3ae6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 600)));
    // 0x3ae6e8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3AE6E8u;
    {
        const bool branch_taken_0x3ae6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3AE6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE6E8u;
        // 0x3ae6ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae6e8) {
            ctx->pc = 0x3AE704u;
            goto label_3ae704;
        }
    }
    ctx->pc = 0x3AE6F0u;
    // 0x3ae6f0: 0x8c85007c  lw          $a1, 0x7C($a0)
    ctx->pc = 0x3ae6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x3ae6f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ae6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae6f8: 0xc0eb99a  jal         func_3AE668
    ctx->pc = 0x3AE6F8u;
    SET_GPR_U32(ctx, 31, 0x3AE700u);
    ctx->pc = 0x3AE6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE6F8u;
    // 0x3ae6fc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE668u, 0x3AE6F8u, 0x3AE700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE700u;
label_3ae700:
    // 0x3ae700: 0x8c4200fc  lw          $v0, 0xFC($v0)
    ctx->pc = 0x3ae700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_3ae704:
    // 0x3ae704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ae708: 0x3e00008  jr          $ra
    ctx->pc = 0x3AE708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE708u;
        // 0x3ae70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE710u;
}
