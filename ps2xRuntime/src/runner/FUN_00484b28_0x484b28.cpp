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

// Function: FUN_00484b28
// Address: 0x484b28 - 0x484b60
void FUN_00484b28_0x484b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484b28_0x484b28");
#endif

    switch (ctx->pc) {
        case 0x484b3cu: goto label_484b3c;
        case 0x484b44u: goto label_484b44;
        case 0x484b50u: goto label_484b50;
        default: break;
    }

    ctx->pc = 0x484b28u;

    // 0x484b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484b2c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x484b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x484b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484b34: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x484B34u;
    SET_GPR_U32(ctx, 31, 0x484B3Cu);
    ctx->pc = 0x484B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484B34u;
    // 0x484b38: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x484B34u, 0x484B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B3Cu;
label_484b3c:
    // 0x484b3c: 0xc12371a  jal         func_48DC68
    ctx->pc = 0x484B3Cu;
    SET_GPR_U32(ctx, 31, 0x484B44u);
    ctx->pc = 0x48DC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DC68u, 0x484B3Cu, 0x484B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B44u;
label_484b44:
    // 0x484b44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x484b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x484b48: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x484B48u;
    SET_GPR_U32(ctx, 31, 0x484B50u);
    ctx->pc = 0x484B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484B48u;
    // 0x484b4c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x484B48u, 0x484B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484B50u;
label_484b50:
    // 0x484b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484b58: 0x3e00008  jr          $ra
    ctx->pc = 0x484B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484B58u;
        // 0x484b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484B60u;
}
