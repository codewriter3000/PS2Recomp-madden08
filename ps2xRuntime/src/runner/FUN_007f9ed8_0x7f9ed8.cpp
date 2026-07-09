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

// Function: FUN_007f9ed8
// Address: 0x7f9ed8 - 0x7f9ef8
void FUN_007f9ed8_0x7f9ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f9ed8_0x7f9ed8");
#endif

    switch (ctx->pc) {
        case 0x7f9eecu: goto label_7f9eec;
        default: break;
    }

    ctx->pc = 0x7f9ed8u;

    // 0x7f9ed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f9ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f9edc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f9edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f9ee0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f9ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9ee4: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F9EE4u;
    SET_GPR_U32(ctx, 31, 0x7F9EECu);
    ctx->pc = 0x7F9EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9EE4u;
    // 0x7f9ee8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F9EE4u, 0x7F9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9EECu;
label_7f9eec:
    // 0x7f9eec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f9eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f9ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9EF0u;
        // 0x7f9ef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9EF8u;
}
