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

// Function: FUN_00486bb8
// Address: 0x486bb8 - 0x486bd8
void FUN_00486bb8_0x486bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486bb8_0x486bb8");
#endif

    switch (ctx->pc) {
        case 0x486bc8u: goto label_486bc8;
        default: break;
    }

    ctx->pc = 0x486bb8u;

    // 0x486bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486bc0: 0xc179a7e  jal         func_5E69F8
    ctx->pc = 0x486BC0u;
    SET_GPR_U32(ctx, 31, 0x486BC8u);
    ctx->pc = 0x5E69F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E69F8u, 0x486BC0u, 0x486BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486BC8u;
label_486bc8:
    // 0x486bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x486BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486BD0u;
        // 0x486bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486BD8u;
}
