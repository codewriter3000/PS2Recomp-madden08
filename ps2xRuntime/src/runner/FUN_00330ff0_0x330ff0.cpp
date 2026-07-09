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

// Function: FUN_00330ff0
// Address: 0x330ff0 - 0x331010
void FUN_00330ff0_0x330ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00330ff0_0x330ff0");
#endif

    switch (ctx->pc) {
        case 0x331004u: goto label_331004;
        default: break;
    }

    ctx->pc = 0x330ff0u;

    // 0x330ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x330ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x330ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x330ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330ffc: 0xc0cc3e8  jal         func_330FA0
    ctx->pc = 0x330FFCu;
    SET_GPR_U32(ctx, 31, 0x331004u);
    ctx->pc = 0x331000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330FFCu;
    // 0x331000: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x330FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330FA0u, 0x330FFCu, 0x331004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331004u;
label_331004:
    // 0x331004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x331004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x331008: 0x3e00008  jr          $ra
    ctx->pc = 0x331008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331008u;
        // 0x33100c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331010u;
}
