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

// Function: FUN_003b9610
// Address: 0x3b9610 - 0x3b9650
void FUN_003b9610_0x3b9610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9610_0x3b9610");
#endif

    switch (ctx->pc) {
        case 0x3b962cu: goto label_3b962c;
        case 0x3b9634u: goto label_3b9634;
        case 0x3b9644u: goto label_3b9644;
        default: break;
    }

    ctx->pc = 0x3b9610u;

    // 0x3b9610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9614: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9618: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B9618u;
    {
        const bool branch_taken_0x3b9618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9618u;
        // 0x3b961c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9618) {
            ctx->pc = 0x3B963Cu;
            goto label_3b963c;
        }
    }
    ctx->pc = 0x3B9620u;
    // 0x3b9620: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b9620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b9624: 0xc0eef2c  jal         func_3BBCB0
    ctx->pc = 0x3B9624u;
    SET_GPR_U32(ctx, 31, 0x3B962Cu);
    ctx->pc = 0x3B9628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9624u;
    // 0x3b9628: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBCB0u, 0x3B9624u, 0x3B962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B962Cu;
label_3b962c:
    // 0x3b962c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B962Cu;
    SET_GPR_U32(ctx, 31, 0x3B9634u);
    ctx->pc = 0x3B9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B962Cu;
    // 0x3b9630: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B962Cu, 0x3B9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9634u;
label_3b9634:
    // 0x3b9634: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9634u;
    {
        const bool branch_taken_0x3b9634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9634u;
        // 0x3b9638: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9634) {
            ctx->pc = 0x3B9648u;
            goto label_3b9648;
        }
    }
    ctx->pc = 0x3B963Cu;
label_3b963c:
    // 0x3b963c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B963Cu;
    SET_GPR_U32(ctx, 31, 0x3B9644u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B963Cu, 0x3B9644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9644u;
label_3b9644:
    // 0x3b9644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9648:
    // 0x3b9648: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9648u;
        // 0x3b964c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9650u;
}
