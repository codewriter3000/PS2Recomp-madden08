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

// Function: FUN_0025d370
// Address: 0x25d370 - 0x25d390
void FUN_0025d370_0x25d370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025d370_0x25d370");
#endif

    switch (ctx->pc) {
        case 0x25d384u: goto label_25d384;
        default: break;
    }

    ctx->pc = 0x25d370u;

    // 0x25d370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d374: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25d374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d37c: 0xc0973e6  jal         func_25CF98
    ctx->pc = 0x25D37Cu;
    SET_GPR_U32(ctx, 31, 0x25D384u);
    ctx->pc = 0x25D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D37Cu;
    // 0x25d380: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF98u, 0x25D37Cu, 0x25D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D384u;
label_25d384:
    // 0x25d384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d388: 0x3e00008  jr          $ra
    ctx->pc = 0x25D388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D388u;
        // 0x25d38c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D390u;
}
