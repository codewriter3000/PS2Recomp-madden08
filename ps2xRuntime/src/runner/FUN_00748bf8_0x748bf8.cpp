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

// Function: FUN_00748bf8
// Address: 0x748bf8 - 0x748c3c
void FUN_00748bf8_0x748bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748bf8_0x748bf8");
#endif

    switch (ctx->pc) {
        case 0x748c0cu: goto label_748c0c;
        case 0x748c1cu: goto label_748c1c;
        case 0x748c24u: goto label_748c24;
        case 0x748c2cu: goto label_748c2c;
        default: break;
    }

    ctx->pc = 0x748bf8u;

    // 0x748bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748bfc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x748bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x748c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748c04: 0xc1209c6  jal         func_482718
    ctx->pc = 0x748C04u;
    SET_GPR_U32(ctx, 31, 0x748C0Cu);
    ctx->pc = 0x748C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748C04u;
    // 0x748c08: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482718u, 0x748C04u, 0x748C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C0Cu;
label_748c0c:
    // 0x748c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x748C0Cu;
    {
        const bool branch_taken_0x748c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x748c0c) {
            ctx->pc = 0x748C24u;
            goto label_748c24;
        }
    }
    ctx->pc = 0x748C14u;
    // 0x748c14: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x748C14u;
    SET_GPR_U32(ctx, 31, 0x748C1Cu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x748C14u, 0x748C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C1Cu;
label_748c1c:
    // 0x748c1c: 0xc1f03ce  jal         func_7C0F38
    ctx->pc = 0x748C1Cu;
    SET_GPR_U32(ctx, 31, 0x748C24u);
    ctx->pc = 0x7C0F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0F38u, 0x748C1Cu, 0x748C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C24u;
label_748c24:
    // 0x748c24: 0xc1f03a8  jal         func_7C0EA0
    ctx->pc = 0x748C24u;
    SET_GPR_U32(ctx, 31, 0x748C2Cu);
    ctx->pc = 0x748C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748C24u;
    // 0x748c28: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EA0u, 0x748C24u, 0x748C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C2Cu;
label_748c2c:
    // 0x748c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748c30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748c34: 0x3e00008  jr          $ra
    ctx->pc = 0x748C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748C34u;
        // 0x748c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748C3Cu;
}
