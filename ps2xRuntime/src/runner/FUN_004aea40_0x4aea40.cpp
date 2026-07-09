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

// Function: FUN_004aea40
// Address: 0x4aea40 - 0x4aea80
void FUN_004aea40_0x4aea40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aea40_0x4aea40");
#endif

    switch (ctx->pc) {
        case 0x4aea54u: goto label_4aea54;
        case 0x4aea70u: goto label_4aea70;
        default: break;
    }

    ctx->pc = 0x4aea40u;

    // 0x4aea40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4aea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4aea44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4aea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4aea48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aea48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aea4c: 0xc1ca7d2  jal         func_729F48
    ctx->pc = 0x4AEA4Cu;
    SET_GPR_U32(ctx, 31, 0x4AEA54u);
    ctx->pc = 0x4AEA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEA4Cu;
    // 0x4aea50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729F48u, 0x4AEA4Cu, 0x4AEA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEA54u;
label_4aea54:
    // 0x4aea54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4aea54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aea58: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AEA58u;
    {
        const bool branch_taken_0x4aea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4aea58) {
            ctx->pc = 0x4AEA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEA58u;
            // 0x4aea5c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEA74u;
            goto label_4aea74;
        }
    }
    ctx->pc = 0x4AEA60u;
    // 0x4aea60: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AEA60u;
    {
        const bool branch_taken_0x4aea60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AEA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEA60u;
        // 0x4aea64: 0xaf904fa8  sw          $s0, 0x4FA8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20392), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aea60) {
            ctx->pc = 0x4AEA70u;
            goto label_4aea70;
        }
    }
    ctx->pc = 0x4AEA68u;
    // 0x4aea68: 0xc1ca7de  jal         func_729F78
    ctx->pc = 0x4AEA68u;
    SET_GPR_U32(ctx, 31, 0x4AEA70u);
    ctx->pc = 0x729F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729F78u, 0x4AEA68u, 0x4AEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEA70u;
label_4aea70:
    // 0x4aea70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4aea70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4aea74:
    // 0x4aea74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aea78: 0x3e00008  jr          $ra
    ctx->pc = 0x4AEA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEA78u;
        // 0x4aea7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AEA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AEA80u;
}
