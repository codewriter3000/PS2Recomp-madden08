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

// Function: FUN_004b9cb0
// Address: 0x4b9cb0 - 0x4b9cd0
void FUN_004b9cb0_0x4b9cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b9cb0_0x4b9cb0");
#endif

    switch (ctx->pc) {
        case 0x4b9cc4u: goto label_4b9cc4;
        default: break;
    }

    ctx->pc = 0x4b9cb0u;

    // 0x4b9cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b9cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b9cb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4b9cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b9cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b9cbc: 0xc12e724  jal         func_4B9C90
    ctx->pc = 0x4B9CBCu;
    SET_GPR_U32(ctx, 31, 0x4B9CC4u);
    ctx->pc = 0x4B9CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9CBCu;
    // 0x4b9cc0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9C90u, 0x4B9CBCu, 0x4B9CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9CC4u;
label_4b9cc4:
    // 0x4b9cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9CC8u;
        // 0x4b9ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9CD0u;
}
