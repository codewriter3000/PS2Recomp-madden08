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

// Function: FUN_00577498
// Address: 0x577498 - 0x5774b8
void FUN_00577498_0x577498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577498_0x577498");
#endif

    switch (ctx->pc) {
        case 0x5774acu: goto label_5774ac;
        default: break;
    }

    ctx->pc = 0x577498u;

    // 0x577498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x577498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57749c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57749cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5774a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5774a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5774a4: 0xc15dcf6  jal         func_5773D8
    ctx->pc = 0x5774A4u;
    SET_GPR_U32(ctx, 31, 0x5774ACu);
    ctx->pc = 0x5774A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5774A4u;
    // 0x5774a8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5773D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5773D8u, 0x5774A4u, 0x5774ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5774ACu;
label_5774ac:
    // 0x5774ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5774acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5774b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5774B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5774B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5774B0u;
        // 0x5774b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5774B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5774B8u;
}
