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

// Function: FUN_00825b50
// Address: 0x825b50 - 0x825b98
void FUN_00825b50_0x825b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00825b50_0x825b50");
#endif

    switch (ctx->pc) {
        case 0x825b68u: goto label_825b68;
        case 0x825b70u: goto label_825b70;
        case 0x825b80u: goto label_825b80;
        default: break;
    }

    ctx->pc = 0x825b50u;

    // 0x825b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x825b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x825b54: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x825b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x825b58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825b5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x825b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x825b60: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x825B60u;
    SET_GPR_U32(ctx, 31, 0x825B68u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x825B60u, 0x825B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825B68u;
label_825b68:
    // 0x825b68: 0xc2096b8  jal         func_825AE0
    ctx->pc = 0x825B68u;
    SET_GPR_U32(ctx, 31, 0x825B70u);
    ctx->pc = 0x825B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825B68u;
    // 0x825b6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825AE0u, 0x825B68u, 0x825B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825B70u;
label_825b70:
    // 0x825b70: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x825B70u;
    {
        const bool branch_taken_0x825b70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x825B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825B70u;
        // 0x825b74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825b70) {
            ctx->pc = 0x825B80u;
            goto label_825b80;
        }
    }
    ctx->pc = 0x825B78u;
    // 0x825b78: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x825B78u;
    SET_GPR_U32(ctx, 31, 0x825B80u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x825B78u, 0x825B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825B80u;
label_825b80:
    // 0x825b80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x825b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825b84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x825b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825b88: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825b90: 0x3e00008  jr          $ra
    ctx->pc = 0x825B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825B90u;
        // 0x825b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825B98u;
}
