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

// Function: FUN_007d9e60
// Address: 0x7d9e60 - 0x7d9e88
void FUN_007d9e60_0x7d9e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d9e60_0x7d9e60");
#endif

    switch (ctx->pc) {
        case 0x7d9e7cu: goto label_7d9e7c;
        default: break;
    }

    ctx->pc = 0x7d9e60u;

    // 0x7d9e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d9e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d9e64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7d9e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9e68: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x7d9e68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7d9e6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d9e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9e70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d9e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d9e74: 0xc1edbd0  jal         func_7B6F40
    ctx->pc = 0x7D9E74u;
    SET_GPR_U32(ctx, 31, 0x7D9E7Cu);
    ctx->pc = 0x7D9E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9E74u;
    // 0x7d9e78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6F40u, 0x7D9E74u, 0x7D9E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9E7Cu;
label_7d9e7c:
    // 0x7d9e7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d9e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9e80: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9E80u;
        // 0x7d9e84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9E88u;
}
