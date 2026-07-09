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

// Function: FUN_006cdc88
// Address: 0x6cdc88 - 0x6cdcc8
void FUN_006cdc88_0x6cdc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cdc88_0x6cdc88");
#endif

    switch (ctx->pc) {
        case 0x6cdca0u: goto label_6cdca0;
        case 0x6cdcb4u: goto label_6cdcb4;
        default: break;
    }

    ctx->pc = 0x6cdc88u;

    // 0x6cdc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cdc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cdc8c: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x6cdc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cdc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cdc94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdc98: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6CDC98u;
    SET_GPR_U32(ctx, 31, 0x6CDCA0u);
    ctx->pc = 0x6CDC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDC98u;
    // 0x6cdc9c: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6CDC98u, 0x6CDCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDCA0u;
label_6cdca0:
    // 0x6cdca0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CDCA0u;
    {
        const bool branch_taken_0x6cdca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDCA0u;
        // 0x6cdca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdca0) {
            ctx->pc = 0x6CDCBCu;
            goto label_6cdcbc;
        }
    }
    ctx->pc = 0x6CDCA8u;
    // 0x6cdca8: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x6cdca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdcac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6CDCACu;
    SET_GPR_U32(ctx, 31, 0x6CDCB4u);
    ctx->pc = 0x6CDCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDCACu;
    // 0x6cdcb0: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6CDCACu, 0x6CDCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDCB4u;
label_6cdcb4:
    // 0x6cdcb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6cdcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cdcb8: 0xa383beb0  sb          $v1, -0x4150($gp)
    ctx->pc = 0x6cdcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950576), (uint8_t)GPR_U32(ctx, 3));
label_6cdcbc:
    // 0x6cdcbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cdcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cdcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDCC0u;
        // 0x6cdcc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDCC8u;
}
