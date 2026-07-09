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

// Function: FUN_00484ca8
// Address: 0x484ca8 - 0x484cd8
void FUN_00484ca8_0x484ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484ca8_0x484ca8");
#endif

    switch (ctx->pc) {
        case 0x484cb8u: goto label_484cb8;
        case 0x484cc0u: goto label_484cc0;
        case 0x484cc8u: goto label_484cc8;
        default: break;
    }

    ctx->pc = 0x484ca8u;

    // 0x484ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484cac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484cb0: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x484CB0u;
    SET_GPR_U32(ctx, 31, 0x484CB8u);
    ctx->pc = 0x484CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484CB0u;
    // 0x484cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x484CB0u, 0x484CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484CB8u;
label_484cb8:
    // 0x484cb8: 0xc1d6624  jal         func_759890
    ctx->pc = 0x484CB8u;
    SET_GPR_U32(ctx, 31, 0x484CC0u);
    ctx->pc = 0x484CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484CB8u;
    // 0x484cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759890u, 0x484CB8u, 0x484CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484CC0u;
label_484cc0:
    // 0x484cc0: 0xc1d57b0  jal         func_755EC0
    ctx->pc = 0x484CC0u;
    SET_GPR_U32(ctx, 31, 0x484CC8u);
    ctx->pc = 0x484CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484CC0u;
    // 0x484cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755EC0u, 0x484CC0u, 0x484CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484CC8u;
label_484cc8:
    // 0x484cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x484CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484CD0u;
        // 0x484cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484CD8u;
}
