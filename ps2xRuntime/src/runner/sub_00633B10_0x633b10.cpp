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

// Function: sub_00633B10
// Address: 0x633b10 - 0x633b50
void sub_00633B10_0x633b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633B10_0x633b10");
#endif

    switch (ctx->pc) {
        case 0x633b20u: goto label_633b20;
        case 0x633b30u: goto label_633b30;
        case 0x633b40u: goto label_633b40;
        default: break;
    }

    ctx->pc = 0x633b10u;

    // 0x633b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x633b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x633b18: 0xc18ce7a  jal         func_6339E8
    ctx->pc = 0x633B18u;
    SET_GPR_U32(ctx, 31, 0x633B20u);
    ctx->pc = 0x6339E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6339E8u, 0x633B18u, 0x633B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633B20u;
label_633b20:
    // 0x633b20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x633B20u;
    {
        const bool branch_taken_0x633b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x633B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633B20u;
        // 0x633b24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633b20) {
            ctx->pc = 0x633B44u;
            goto label_633b44;
        }
    }
    ctx->pc = 0x633B28u;
    // 0x633b28: 0xc18ced4  jal         func_633B50
    ctx->pc = 0x633B28u;
    SET_GPR_U32(ctx, 31, 0x633B30u);
    ctx->pc = 0x633B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633B50u, 0x633B28u, 0x633B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633B30u;
label_633b30:
    // 0x633b30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x633B30u;
    {
        const bool branch_taken_0x633b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x633B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633B30u;
        // 0x633b34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633b30) {
            ctx->pc = 0x633B44u;
            goto label_633b44;
        }
    }
    ctx->pc = 0x633B38u;
    // 0x633b38: 0xc18cfcc  jal         func_633F30
    ctx->pc = 0x633B38u;
    SET_GPR_U32(ctx, 31, 0x633B40u);
    ctx->pc = 0x633F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633F30u, 0x633B38u, 0x633B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633B40u;
label_633b40:
    // 0x633b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x633b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_633b44:
    // 0x633b44: 0x3e00008  jr          $ra
    ctx->pc = 0x633B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633B44u;
        // 0x633b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633B4Cu;
    // 0x633b4c: 0x0  nop
    ctx->pc = 0x633b4cu;
    // NOP
}
